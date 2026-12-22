"""Place compiler-generated scenegraph initializers at their CRO addresses."""

import argparse
import csv
from pathlib import Path
import struct

from cpp_loader import extract, pack_relative_branches


NODES = ("dag", "resource", "animation")
VENEER_SYMBOLS = ("guard_acquire", "guard_release", "generate_inheritance")
LAYOUTS = {
    "with_float": (0x224, (0, 4, "initial_float"), (0x5c, 0x108, 0x1b4),
                   "i.ariizumi_initialize_inheritance"),
    "inheritance_only": (0x218, ("dag_inheritance_guard", 4), (0x50, 0xfc, 0x1a8),
                         "i.kisekae_initialize_inheritance"),
    "with_float_4": (0x224, (0, 4, "initial_float"), (0x5c, 0x108, 0x1b4),
                     "i.battle_initialize_inheritance_float_4"),
    "with_float_8": (0x224, (0, 4, "initial_float"), (0x5c, 0x108, 0x1b4),
                     "i.battle_initialize_inheritance_float_8"),
    "with_float_48": (0x224, (0, 4, "initial_float"), (0x5c, 0x108, 0x1b4),
                      "i.battle_initialize_inheritance_float_48"),
    "with_float_72": (0x224, (0, 4, "initial_float"), (0x5c, 0x108, 0x1b4),
                      "i.battle_initialize_inheritance_float_72"),
    "with_12_fields": (0x28c, (4, "initial_member", "initial_table", 12),
                       (0xc4, 0x170, 0x21c), "i.battle_initialize_inheritance_fields"),
    "with_11_fields": (0x284, (4, "initial_member", "initial_table", 12),
                       (0xbc, 0x168, 0x214), "i.battle_initialize_inheritance_fields"),
}


def rotate_right(value, shift):
    return ((value >> shift) | (value << (32 - shift))) & 0xffffffff


def encode_address_delta(delta):
    for rotation in range(16):
        immediate = rotate_right(delta, 32 - 2 * rotation)
        if immediate <= 0xff:
            return (rotation << 8) | immediate
    raise ValueError(f"ARM ADR cannot reach an offset of {delta:#x}")


def place_initializer(image, relocations, module, initializer, variant, veneers):
    code_size, pool_prefix, name_offsets, section = LAYOUTS[variant]
    if len(image) <= code_size or len(image) % 4:
        raise ValueError(f"unexpected {section} section extent")
    addresses = {}
    branches = {}
    for offset, (kind, symbol) in relocations.items():
        if kind == "R_ARM_ABS32" and offset >= code_size:
            if offset % 4 or image[offset:offset + 4] != bytes(4) or symbol in addresses:
                raise ValueError(f"unexpected initializer literal for {symbol}")
            addresses[symbol] = offset
        elif kind in ("R_ARM_CALL", "R_ARM_JUMP24") and symbol in veneers:
            branches[offset] = (kind, f"cro_target_{module}_veneer_{veneers[symbol]:06x}")
        else:
            raise ValueError(f"unexpected initializer relocation {kind} for {symbol}")

    input_refs = {}
    import_slots = {}
    result = bytearray(image[:code_size])

    def place(old, size):
        if (old < code_size or old % 4 or old + size > len(image)
                or any(pos in input_refs for pos in range(old, old + size, 4))):
            raise ValueError(f"invalid initializer pool range {old:#x} + {size:#x}")
        destination = len(result)
        input_refs.update({old + i: destination + i for i in range(0, size, 4)})
        result.extend(image[old:old + size])
        return destination

    def place_address(symbol, alias=None):
        if symbol not in addresses or (alias is not None and alias not in addresses):
            raise ValueError(f"missing compiler literal for {symbol}")
        destination = place(addresses.pop(symbol), 4)
        if alias is not None:
            old = addresses.pop(alias)
            if old in input_refs:
                raise ValueError(f"overlapping compiler literal for {alias}")
            input_refs[old] = destination
        import_slots[symbol] = initializer + destination

    # Keep the compiler's constants and restore the loader's pool order. The
    # write and read aliases for each hash bind to a single loader patch.
    for item in pool_prefix:
        if isinstance(item, int):
            place(code_size + item, 4)
        else:
            place_address(item)
    for node, adr_offset in zip(NODES, name_offsets):
        if f"{node}_inheritance_guard" not in import_slots:
            place_address(f"{node}_inheritance_guard")
        place_address(f"{node}_hash_guard")
        place_address(f"{node}_hash", f"{node}_hash_for_inheritance")

        word, = struct.unpack_from("<I", image, adr_offset)
        if word & 0xfffff000 != 0xe28f0000:
            raise ValueError(f"expected an ARM ADR for the {node} type name")
        start = adr_offset + 8 + rotate_right(word & 0xff, ((word >> 8) & 15) * 2)
        end = image.find(b"\0", start)
        if end < start:
            raise ValueError(f"unterminated {node} type name")
        place(start, ((end - start + 1) + 3) & ~3)
        place_address(f"{node}_inheritance")

    if addresses or set(input_refs) != set(range(code_size, len(image), 4)):
        raise ValueError("unexpected initializer pool layout")

    # Set only PC-relative fields. Other instruction bits and local branches
    # keep their compiler-emitted values.
    for offset in range(0, code_size, 4):
        word, = struct.unpack_from("<I", result, offset)
        pc = offset + 8
        if word & 0xffff0000 == 0xe59f0000:
            old = pc + (word & 0xfff)
            delta = input_refs[old] - pc
            if not 0 <= delta < 0x1000:
                raise ValueError("initializer pool is out of ARM LDR range")
            word = (word & ~0xfff) | delta
        elif word & 0xffff0f00 == 0xed9f0a00:
            old = pc + 4 * (word & 0xff)
            delta = input_refs[old] - pc
            if not 0 <= delta < 0x400 or delta % 4:
                raise ValueError("initializer pool is out of VFP VLDR range")
            word = (word & ~0xff) | (delta // 4)
        elif word & 0xfffff000 == 0xe28f0000:
            old = pc + rotate_right(word & 0xff, ((word >> 8) & 15) * 2)
            word = (word & ~0xfff) | encode_address_delta(input_refs[old] - pc)
        else:
            continue
        struct.pack_into("<I", result, offset, word)

    return pack_relative_branches(result, branches, module, initializer, len(result)), import_slots


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("prefix")
    parser.add_argument("function")
    parser.add_argument("object", type=Path)
    parser.add_argument("sites", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--hashes", type=Path)
    args = parser.parse_args()

    with args.sites.open() as stream:
        entries = [row for row in csv.DictReader(stream, delimiter="\t")
                   if row["function"] == args.function]
    if len(entries) != 1:
        raise ValueError(f"expected one scenegraph initializer site for {args.function}")

    entry, = entries
    variant = entry["variant"]
    start = int(entry["file_offset"], 0)
    size = int(entry["size"], 0)
    veneers = {name: int(entry[name], 0) for name in VENEER_SYMBOLS}
    if variant.startswith("field_ro_nodes_"):
        from field_ro_nodes import place_nodes
        if entry["module"] != "FieldRo" or not args.hashes:
            raise ValueError("FieldRo node constructors need the hash provider")
        code = place_nodes(args.prefix, args.object, args.hashes, variant, start, veneers)
    else:
        section = LAYOUTS[variant][3]
        code, _ = place_initializer(*extract(args.prefix, args.object, section),
                                    entry["module"], start, variant, veneers)
    if len(code) != size:
        raise ValueError(f"unexpected scenegraph initializer size for {args.function}")
    # Windows preserve the full initializer address when its surrounding
    # compiler output differs, keeping the original pool-relative operands.
    window = entry.get("window")
    if window:
        begin, end = (int(offset, 0) for offset in window.split(":"))
        if begin % 4 or end % 4 or not 0 <= begin < end <= size:
            raise ValueError(f"invalid initializer window for {args.function}")
        code = code[begin:end]
    args.output.write_bytes(code)


if __name__ == "__main__":
    main()
