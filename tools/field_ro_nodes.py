"""Link FieldRo scenegraph constructors with shared hash slots and split literal pools."""

import re
import struct
import subprocess

from cpp_loader import extract, pack_relative_branches, write_branch_destination
from scenegraph_initializer import encode_address_delta, rotate_right


def word(data, offset):
    return struct.unpack_from("<I", data, offset)[0]


def branch_target(instruction, offset):
    delta = instruction & 0xffffff
    return offset + 8 + 4 * ((delta ^ 0x800000) - 0x800000)


def instruction_ranges(prefix, obj, variant, size):
    """Read the ARMCC mapping symbols for this function and its inline pools."""
    listing = subprocess.run([prefix + "readelf", "-sW", str(obj)],
                             check=True, capture_output=True, text=True).stdout
    func = re.search(rf"\b00000000\s+(\d+)\s+FUNC\s+GLOBAL\s+\w+\s+(\d+)\s+{variant}$",
                     listing, re.M)
    if not func:
        raise ValueError(f"missing complete section for {variant}")
    markers = sorted((int(offset, 16), kind) for offset, kind in re.findall(
        rf"\b([0-9a-f]+)\s+0\s+NOTYPE\s+LOCAL\s+DEFAULT\s+{func[2]}\s+\$([ad])$",
        listing, re.M))
    if not markers or markers[0] != (0, "a"):
        raise ValueError(f"missing ARM entry for {variant}")
    # ARMCC sometimes excludes a final literal pool from the function size.
    if int(func[1]) != size and markers[-1] != (int(func[1]), "d"):
        raise ValueError(f"unaccounted section tail for {variant}")
    markers.append((size, "end"))
    return [(start, end) for (start, kind), (end, _) in zip(markers, markers[1:])
            if kind == "a"]


def coalesce_pools(image, relocations, code_ranges, variant):
    # ARMCC emits [guard, string, write pointer, read pointer]. The loader
    # binds both pointers to one slot immediately before the aligned string.
    addresses = {}
    for offset, (kind, symbol) in relocations.items():
        if kind != "R_ARM_ABS32":
            continue
        if offset % 4 or word(image, offset) or symbol in addresses:
            raise ValueError(f"unexpected loader pointer for {symbol}")
        addresses[symbol] = offset
    order = list(range(0, len(image), 4))
    if variant == "offset":
        # The vector address separates the zero and nonzero components.
        pointer = addresses["initial_vector"]
        index = pointer // 4
        order[index - 1:index + 1] = [pointer, pointer - 4]
    elif variant in ("positive", "negative"):
        # The three-component initializer places the vector base before zero.
        pointer = addresses["initial_float"]
        if word(image, pointer - 4):
            raise ValueError("expected zero as first vector component")
        index = pointer // 4
        order[index - 1:index + 1] = [pointer, pointer - 4]
    elif "initial_float" not in addresses and variant not in ("array", "array_late"):
        # Most layouts without a float initializer place the prime first.
        guard = addresses["dag_inheritance_guard"]
        if word(image, guard + 4) != 0x1000193:
            raise ValueError("missing hash multiplier after DAG guard")
        index = guard // 4
        order[index:index + 2] = [guard + 4, guard]
    aliases = {}
    for symbol, read in addresses.items():
        if not symbol.endswith("_hash_for_inheritance"):
            continue
        name = symbol.removesuffix("_for_inheritance")
        write = addresses[name]
        string = addresses[name + "_guard"] + 4
        # A split pool can put the read alias after the final return.
        if (read <= write or image[string:string+4] != b"Node"
                or (image.index(0, string) + 4) & ~3 != write):
            raise ValueError(f"unexpected name pool for {name}")
        order.remove(read)
        order.remove(write)
        order.insert(order.index(string), write)
        aliases[read] = write

    mapping = {old: i * 4 for i, old in enumerate(order)}
    for read, write in aliases.items():
        mapping[read] = mapping[write]
    result = bytearray().join(image[i:i+4] for i in order)
    instructions = {i for begin, end in code_ranges for i in range(begin, end, 4)}
    if instructions.intersection(addresses.values()):
        raise ValueError("loader slot inside constructor instructions")
    return result, mapping, instructions


def bind_constructor(image, relocations, code_ranges, start, veneers, variant):
    result, mapping, instructions = coalesce_pools(image, relocations, code_ranges, variant)
    branches = {}
    for old in instructions:
        offset = mapping[old]
        original = word(image, old)
        pc = old + 8
        if old in relocations:
            kind, symbol = relocations[old]
            if symbol not in veneers:
                raise ValueError(f"unexpected constructor target {symbol}")
            branches[offset] = (kind, f"cro_target_FieldRo_veneer_{veneers[symbol]:06x}")
        elif original & 0x0f000000 == 0x0a000000:
            target = branch_target(original, old)
            if target not in instructions:
                raise ValueError(f"branch into constructor pool at {old:#x}")
            write_branch_destination(result, offset, original, offset, mapping[target])
        elif original & 0x0fff0000 in (0x028f0000, 0x024f0000):
            sign = 1 if original & 0x00800000 else -1
            target = pc + sign * rotate_right(original & 255, ((original >> 8) & 15) * 2)
            if image[target:target+4] != b"Node":
                raise ValueError(f"missing type name at {target:#x}")
            immediate = encode_address_delta(sign * (mapping[target] - offset - 8))
            struct.pack_into("<I", result, offset, (original & ~0xfff) | immediate)
        elif original & 0x0f7f0000 == 0x051f0000 or original & 0x0f3f0f00 == 0x0d1f0a00:
            scale, mask = (4, 255) if original & 0x08000000 else (1, 4095)
            sign = 1 if original & 0x00800000 else -1
            target = pc + sign * scale * (original & mask)
            distance = mapping[target] - offset - 8
            if target in instructions or distance % scale or abs(distance) > mask * scale:
                raise ValueError(f"invalid constructor literal at {old:#x}")
            direction = 0x00800000 if distance >= 0 else 0
            operand = (original & ~(mask | 0x00800000)) | direction | (abs(distance) // scale)
            struct.pack_into("<I", result, offset, operand)
    return pack_relative_branches(result, branches, "FieldRo", start, len(result))


# These layouts keep the cached hash slot in r0 and its cursor in r1.
SLOT_FIRST = {
    "zero_vector": "animation",
    "vertical": "resource",
    "six_early": "resource",
    "object_child_float": "resource",
    "external_float": "resource",
    "six": "animation",
    "six_early_float": "animation",
    "five_early_float": "animation",
}


def place_cached_hash(prefix, hashes, node, image, relocations, ranges):
    cached, symbols = extract(prefix, hashes, "i.field_ro_nodes_cached")
    begin, end = 0xb0, 0xe4
    # The window contains a slot load, an ADR, a multiplier load and a
    # local back edge. Rebind the three pool references to this node.
    if (symbols.get(begin + 8 + (word(cached, begin) & 4095)) != ("R_ARM_ABS32", "resource_hash")
            or branch_target(word(cached, end - 4), end - 4) != begin + 12
            or any(begin <= i < end for i in symbols)):
        raise ValueError("invalid cached hash window")
    slot, = [i for i, ref in relocations.items() if ref == ("R_ARM_ABS32", node + "_hash")]
    site, = [i for first, last in ranges for i in range(first, last - (end - begin) + 1, 4)
             if word(image, i) & 0xffff0000 == 0xe59f0000
             and i + 8 + (word(image, i) & 4095) == slot]
    if (word(image, site + 48) != word(cached, end - 4)
            or any(site <= i < site + 52 for i in relocations)):
        raise ValueError(f"invalid {node} cache loop at {site:#x}")
    window = cached[begin:end]
    for offset in (0, 4, 16):
        old, new = word(image, site + offset), word(window, offset)
        if old & 0xffff0000 != new & 0xffff0000:
            raise ValueError(f"incompatible pool load at {site + offset:#x}")
        struct.pack_into("<I", window, offset, (new & ~4095) | (old & 4095))
    image[site:site + len(window)] = window


def place_nodes(prefix, obj, hashes, variant, start, veneers):
    image, relocations = extract(prefix, obj, "i." + variant)
    scheduled, other_relocs = extract(prefix, hashes, "i.field_ro_nodes_lookahead")
    # Use the complete loop from the lookahead specialization, keeping each
    # site's own PC-relative multiplier load. The loop back edge targets it.
    begin, end = 0xe4, 0x100
    if (any(begin <= i < end for i in other_relocs)
            or branch_target(word(scheduled, end - 4), end - 4) != begin):
        raise ValueError("invalid lookahead loop")
    ranges = instruction_ranges(prefix, obj, variant, len(image))
    layout = variant.removeprefix("field_ro_nodes_")
    node = SLOT_FIRST.get(layout)
    if node:
        place_cached_hash(prefix, hashes, node, image, relocations, ranges)
    windows = [edge - 24 for first, last in ranges for edge in range(first + 24, last, 4)
               if word(image, edge) == word(scheduled, end - 4)]
    names = [name for _, name in relocations.values()]
    cached = sum(name.endswith("_hash_guard") for name in names)
    if len(windows) != names.count("generate_inheritance") - cached:
        raise ValueError(f"unexpected hash loop count in {variant}")
    for site in windows:
        load = word(image, site)
        sign = 1 if load & 0x00800000 else -1
        multiplier = site + 8 + sign * (load & 4095)
        if (load & 0xff7ff000 != word(scheduled, begin) & 0xff7ff000
                or not 0 <= multiplier <= len(image) - 4
                or word(image, multiplier) != 0x1000193
                or any(site <= i < site + 28 for i in relocations)):
            raise ValueError(f"incompatible hash loop at {site:#x}")
        image[site + 4:site + 28] = scheduled[begin + 4:end]
    return bind_constructor(image, relocations, ranges, start, veneers, layout)
