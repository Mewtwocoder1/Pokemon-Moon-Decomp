"""Bind compiled loads to literal pools retained at their CRO addresses."""

import argparse
import csv
from pathlib import Path
import struct

from cpp_loader import extract, pack_relative_branches


def literal_encoding(word):
    if (word & 0x0f7f0000) == 0x051f0000:
        return 0xfff, 1
    if (word & 0x0f3f0f00) == 0x0d1f0a00:
        return 0xff, 4
    return None


def pack_shared_literals(image, relocations, module, start, size, references, fallthrough=False, window=None):
    # A C++ wrapper uses an explicit tail call. At the CRO placement the
    # adjacent continuation runs immediately after the emitted prefix.
    code_size = size + 4 if fallthrough else size
    if not 0 < size <= code_size <= len(image) or start % 4 or size % 4 or len(image) % 4:
        raise ValueError("invalid compiled code or literal-pool extent")
    begin, end = 0, size
    if window is not None:
        begin, end = window
        if fallthrough or not 0 <= begin < end <= size or begin % 4 or end % 4:
            raise ValueError("invalid compiled instruction window")
    # Only the selected instructions occupy the CRO addresses for a window.
    for offset, (target, _) in references.items():
        if offset % 4 or not 0 <= offset < size or target % 4 or start + begin <= target < start + end:
            raise ValueError(f"invalid separate literal placement at {start + offset:#x}")
    if any(offset % 4 or not 0 <= offset < len(image) for offset in relocations):
        raise ValueError("unrecognized relocation extent in compiler section")

    used_pool = set()
    for offset in range(0, size, 4):
        word, = struct.unpack_from("<I", image, offset)
        encoding = literal_encoding(word)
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
        if source < code_size or source % 4 or source + 4 > len(image):
            raise ValueError(f"load at {start + offset:#x} does not address the compiled pool")
        actual_value, = struct.unpack_from("<I", image, source)
        expected_symbol = f"cro_address_{module}_{target:06x}"
        relocation = relocations.get(source)
        if expected_value is None:
            if actual_value != 0 or relocation != ("R_ARM_ABS32", expected_symbol):
                raise ValueError(f"unexpected compiler literal for CRO slot {target:#x}")
        elif actual_value != expected_value or relocation is not None:
            raise ValueError(f"compiler literal differs at {start + offset:#x}")
        used_pool.add(source)

        displacement = target - (start + offset + 8)
        if displacement % scale or abs(displacement) // scale > mask:
            raise ValueError(f"CRO literal {target:#x} is out of load range")
        word &= ~(mask | (1 << 23))
        word |= (int(displacement >= 0) << 23) | (abs(displacement) // scale)
        struct.pack_into("<I", image, offset, word)

    if used_pool != set(range(code_size, len(image), 4)):
        raise ValueError("compiled literal pool contains unbound words")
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
        references[offset] = (int(target, 0), None if value == "loader" else int(value, 0))
    window = site.get("window")
    return (site.get("section") or name, site["module"], int(site["file_offset"], 0), int(site["size"], 0),
            references, site.get("fallthrough") == "1",
            tuple(int(bound, 0) for bound in window.split(":")) if window else None)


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
    code = pack_shared_literals(*section, *placement)
    args.output.write_bytes(code)


if __name__ == "__main__":
    main()
