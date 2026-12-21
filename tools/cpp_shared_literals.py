"""Bind compiled loads to literal pools retained at their CRO addresses."""

import argparse
import csv
from pathlib import Path
import struct
import re
import subprocess

from cpp_loader import extract, pack_relative_branches


def literal_encoding(word, include_double=False):
    if (word & 0x0f7f0000) == 0x051f0000:
        return 0xfff, 1
    if (word & 0x0f3f0f00) == 0x0d1f0a00:
        return 0xff, 4
    if include_double and (word & 0x0f3f0f00) == 0x0d1f0b00:
        return 0xff, 4
    return None


def read_mapping_words(prefix, object_path, section, size):
    """Identify ARM instructions and literal data in a split-pool section."""
    sections = subprocess.check_output([prefix + "readelf", "-SW", str(object_path)], text=True)
    index, = [number for number, name in re.findall(r"^\s*\[\s*(\d+)\]\s+(\S+)\s", sections, re.M)
              if name == section]
    symbols = subprocess.check_output([prefix + "readelf", "-sW", str(object_path)], text=True)
    mappings = []
    for line in symbols.splitlines():
        fields = line.split()
        if len(fields) == 8 and fields[6] == index and re.fullmatch(r"\$[adt](?:\..*)?", fields[7]):
            mappings.append((int(fields[1], 16), fields[7][1]))
    mappings.sort()
    if not mappings or mappings[0][0] != 0 or any(
            offset % 4 or not 0 <= offset < size for offset, _ in mappings):
        raise ValueError("invalid ARM section mapping symbols")
    offsets = [offset for offset, _ in mappings] + [size]
    if offsets != sorted(set(offsets)):
        raise ValueError("overlapping ARM section mapping symbols")
    return {kind: {word for (offset, mapped_kind), end in zip(mappings, offsets[1:])
                   if mapped_kind == kind for word in range(offset, end, 4)}
            for kind in ("a", "d")}


def pack_shared_literals(image, relocations, module, start, size, references, fallthrough=False, window=None,
                         addresses=None, selected_only=False, mapped_words=None):
    # A C++ wrapper uses an explicit tail call. At the CRO placement the
    # adjacent continuation runs immediately after the emitted prefix.
    code_size = size + 4 if fallthrough else size
    if not 0 < size <= code_size <= len(image) or start % 4 or size % 4 or len(image) % 4:
        raise ValueError("invalid compiled code or literal-pool extent")
    extent = len(image) if mapped_words is not None and selected_only else size
    begin, end = 0, size
    if window is not None:
        begin, end = window
        if fallthrough or not 0 <= begin < end <= extent or begin % 4 or end % 4:
            raise ValueError("invalid compiled instruction window")
    if selected_only and (window is None or fallthrough):
        raise ValueError("selected literal bindings require an instruction window")
    if mapped_words is not None and not set(range(begin, end, 4)) <= mapped_words["a"]:
        raise ValueError("selected window contains non-ARM mapping words")
    # Only the selected instructions occupy the CRO addresses for a window.
    for offset, (target, _) in references.items():
        if (offset % 4 or not 0 <= offset < extent or target % 4 or start + begin <= target < start + end
                or (selected_only and not begin <= offset < end)):
            raise ValueError(f"invalid separate literal placement at {start + offset:#x}")
    if any(offset % 4 or not 0 <= offset < len(image) for offset in relocations):
        raise ValueError("unrecognized relocation extent in compiler section")

    used_pool = set()
    for offset, address in (addresses or {}).items():
        target, length, *expected_data = address
        if (offset % 4 or not 0 <= offset < extent or offset in references or offset in relocations
                or target % 4 or length <= 0 or length % 4
                or (start + begin < target + length and target < start + end)
                or (selected_only and not begin <= offset < end)):
            raise ValueError(f"invalid inline data placement at {start + offset:#x}")
        word, = struct.unpack_from("<I", image, offset)
        operation = word & 0x0fff0000
        if operation not in (0x028f0000, 0x024f0000):
            raise ValueError(f"expected an ARM ADR at {start + offset:#x}")
        rotation = ((word >> 8) & 15) * 2
        immediate = word & 255
        distance = ((immediate >> rotation) | (immediate << (32 - rotation))) & 0xffffffff
        source = offset + 8 + (distance if operation == 0x028f0000 else -distance)
        if (source % 4 or source + length > len(image)
                or (not set(range(source, source + length, 4)) <= mapped_words["d"]
                    if mapped_words is not None else source < code_size)):
            raise ValueError(f"ADR at {start + offset:#x} does not address compiled inline data")
        words = set(range(source, source + length, 4))
        if words & relocations.keys():
            raise ValueError(f"unexpected relocation in inline data at {target:#x}")
        if expected_data and image[source:source + length] != expected_data[0]:
            raise ValueError(f"compiled inline data differs at {target:#x}")
        used_pool.update(words)
        if begin <= offset < end and start + source != target:
            displacement = target - (start + offset + 8)
            absolute = abs(displacement)
            for rotation in range(0, 32, 2):
                immediate = ((absolute << rotation) | (absolute >> (32 - rotation))) & 0xffffffff
                if immediate <= 255:
                    operation = 0x028f0000 if displacement >= 0 else 0x024f0000
                    word = (word & 0xf000f000) | operation | (rotation << 7) | immediate
                    struct.pack_into("<I", image, offset, word)
                    break
            else:
                raise ValueError(f"inline data at {target:#x} is out of ADR range")

    for offset in range(begin if selected_only else 0, end if selected_only else size, 4):
        word, = struct.unpack_from("<I", image, offset)
        encoding = literal_encoding(word, include_double=offset in references)
        if encoding is None:
            if offset in references:
                raise ValueError(f"expected a PC-relative load at {start + offset:#x}")
            continue
        if offset not in references:
            raise ValueError(f"unexpected PC-relative load at {start + offset:#x}")
        target, expected_value = references[offset]
        mask, scale = encoding
        sign = 1 if word & (1 << 23) else -1
        source = offset + 8 + sign * (word & mask) * scale
        width = 8 if (word & 0x0f3f0f00) == 0x0d1f0b00 else 4
        pool_words = set(range(source, source + width, 4))
        if (source < 0 or source % 4 or source + width > len(image)
                or (not pool_words <= mapped_words["d"] if mapped_words is not None else source < code_size)):
            raise ValueError(f"load at {start + offset:#x} does not address the compiled pool")
        actual_value = int.from_bytes(image[source:source + width], "little")
        expected_symbol = f"cro_address_{module}_{target:06x}"
        relocation = relocations.get(source)
        if isinstance(expected_value, str):
            # Explicit source aliases can bind separate ELF loads to the
            # same original CRO loader slot.
            expected_symbol += "_" + expected_value
            expected_value = None
        if expected_value is None:
            if width != 4 or actual_value != 0 or relocation != ("R_ARM_ABS32", expected_symbol):
                raise ValueError(f"unexpected compiler literal for CRO slot {target:#x}")
        elif actual_value != expected_value or pool_words & relocations.keys():
            raise ValueError(f"compiler literal differs at {start + offset:#x}")
        used_pool.update(pool_words)

        displacement = target - (start + offset + 8)
        if displacement % scale or abs(displacement) // scale > mask:
            raise ValueError(f"CRO literal {target:#x} is out of load range")
        word &= ~(mask | (1 << 23))
        word |= (int(displacement >= 0) << 23) | (abs(displacement) // scale)
        struct.pack_into("<I", image, offset, word)

    if not selected_only and used_pool != set(range(code_size, len(image), 4)):
        raise ValueError("compiled literal pool contains unbound words")
    if selected_only:
        code = image[begin:end]
        branches = {offset - begin: relocation for offset, relocation in relocations.items()
                    if begin <= offset < end}
        if branches:
            pack_relative_branches(code, branches, module, start + begin, end - begin)
        return code
    code = image[:code_size]
    branches = {offset: relocation for offset, relocation in relocations.items() if offset < code_size}
    if branches:
        pack_relative_branches(code, branches, module, start, code_size)
    if fallthrough:
        if (branches.get(size, (None,))[0] != "R_ARM_JUMP24"
                or struct.unpack_from("<I", code, size)[0] != 0xeafffffe):
            raise ValueError("expected an unconditional tail call to the adjacent CRO continuation")
        del code[size:]
    if window is not None:
        return code[begin:end]
    return code


def read_site(path, name):
    with path.open(newline="") as stream:
        sites = [row for row in csv.DictReader(stream, delimiter="\t") if row["function"] == name]
    if len(sites) != 1:
        raise ValueError(f"expected one separate literal-pool placement for {name}")
    site, = sites
    references = {}
    for entry in filter(None, site["literals"].split(",")):
        offset, target, value = entry.split(":")
        offset = int(offset, 0)
        if offset in references:
            raise ValueError(f"duplicate literal load at {offset:#x} for {name}")
        if value == "loader":
            expected = None
        elif value.startswith("loader@"):
            expected = value.removeprefix("loader@")
            if not expected or not all(c.isascii() and (c.isalnum() or c == "_") for c in expected):
                raise ValueError(f"invalid compiler literal alias for {name}")
        else:
            expected = int(value, 0)
        references[offset] = (int(target, 0), expected)
    window = site.get("window")
    addresses = {}
    for entry in filter(None, (site.get("addresses") or "").split(",")):
        fields = entry.split(":")
        if len(fields) not in (3, 4):
            raise ValueError(f"invalid ADR placement for {name}")
        offset, target, length = (int(value, 0) for value in fields[:3])
        if offset in addresses:
            raise ValueError(f"duplicate ADR at {offset:#x}")
        if len(fields) == 4:
            expected_data = bytes.fromhex(fields[3])
            if len(expected_data) != length:
                raise ValueError(f"incorrect inline data extent for {name}")
            addresses[offset] = target, length, expected_data
        else:
            addresses[offset] = target, length
    return (site.get("section") or name, site["module"], int(site["file_offset"], 0), int(site["size"], 0),
            references, site.get("fallthrough") == "1",
            tuple(int(bound, 0) for bound in window.split(":")) if window else None, addresses,
            site.get("selected_only") == "1")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("function")
    parser.add_argument("prefix")
    parser.add_argument("object", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--sites", type=Path, required=True)
    parser.add_argument("--section-prefix", required=True)
    args = parser.parse_args()

    function, *placement = read_site(args.sites, args.function)
    section = extract(args.prefix, args.object, args.section_prefix + function)
    mappings = None
    if placement[-1] and placement[-3][1] > placement[2]:
        mappings = read_mapping_words(args.prefix, args.object, args.section_prefix + function, len(section[0]))
    code = pack_shared_literals(*section, *placement, mapped_words=mappings)
    args.output.write_bytes(code)


if __name__ == "__main__":
    main()
