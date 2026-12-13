"""Report which Battle text ranges still contain assembler instructions."""

import argparse
from bisect import bisect_right
from pathlib import Path
import re
import struct
import subprocess

from cro_metadata import Cro, PATCH


DIRECT_BRANCH = re.compile(
    r"^\s*([0-9a-f]+):\t[^\t]+\t"
    r"(?:b(?:l|lx)?(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?"
    r"(?:\.[nw])?\s+|cbn?z\s+r\d+,\s*)"
    r"([0-9a-f]+)(?=\s|$)", re.M
)


def instruction_ranges(readelf, obj):
    symbols = subprocess.check_output([readelf, "-sW", obj], text=True)
    names = {}
    mapping = {}
    for line in symbols.splitlines():
        fields = line.split()
        if len(fields) != 8 or not fields[0].rstrip(":").isdigit():
            continue
        offset = int(fields[1], 16)
        section, name = fields[-2:]
        if name in ("text_start", "text_end"):
            names[name] = (section, offset)
        elif re.fullmatch(r"\$[adt](?:\.\w+)?", name):
            mapping.setdefault(section, []).append((offset, name[1]))

    section, start = names["text_start"]
    end_section, end = names["text_end"]
    if section != end_section or start >= end:
        raise ValueError(f"{obj}: invalid text extent")
    markers = sorted(mapping[section])
    if not markers or markers[0][0] > start:
        raise ValueError(f"{obj}: missing mapping at the start of text")

    ranges = []
    for (offset, kind), (following, _) in zip(markers, markers[1:] + [(end, "d")]):
        lower, upper = max(start, offset), min(end, following)
        if kind in ("a", "t") and lower < upper:
            ranges.append((lower, upper))
    return (start, end), ranges


def audit_text_targets(objdump, assembly, cro, extent, ranges):
    start, end = extent
    if cro.segments[0] != (start, end - start, 0):
        raise ValueError(f"{cro.path}: CRO and assembler text extents differ")

    starts = [lower for lower, _ in ranges]

    def require_instruction(target, context):
        index = bisect_right(starts, target) - 1
        if index < 0 or target >= ranges[index][1]:
            raise ValueError(f"{context} targets {target:#x} outside mapped instructions")

    listing = subprocess.check_output([objdump, "-d", "-j", ".cro", assembly], text=True)
    branches = 0
    for origin, destination in DIRECT_BRANCH.findall(listing):
        origin, destination = int(origin, 16), int(destination, 16)
        if start <= origin < end:
            require_instruction(destination, f"branch at {origin:#x}")
            branches += 1
    if not branches:
        raise ValueError(f"{assembly}: no direct text branches found")

    entry_tags = [tag for _, tag in cro.named_exports()]
    entry_tags.extend(tag for tag, in cro.records("indexed_exports", "<I"))
    entry_tags.extend(tag for tag, in struct.iter_unpack("<I", cro.data[0xa0:0xb0])
                      if tag != 0xffffffff)
    for tag in entry_tags:
        if tag & 15 == 0:
            require_instruction(start + ((tag >> 4) & ~1), f"CRO entry tag {tag:#x}")

    # The control loader references the first and one-past-last addresses of
    # its relocated pair table in text. Keep the exact patch sites explicit.
    table_boundaries = {(0xf689c, 0xf7adc), (0xf68a0, 0xf7d44)}
    relocations = 0
    for tag, kind, source, _, _, addend in cro.records("internal_patches", PATCH.format):
        if kind != 2 or source != 0:
            continue
        target = start + addend
        if tag & 15 or (start + (tag >> 4), target) not in table_boundaries:
            require_instruction(target & ~1, f"CRO relocation at tag {tag:#x}")
            relocations += 1
    print(f"Battle: checked {branches:,} direct branches and {relocations:,} internal text "
          "relocations against the assembly instruction map")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("readelf")
    parser.add_argument("assembly")
    parser.add_argument("mixed")
    parser.add_argument("--ranges", action="store_true",
                        help="list remaining ranges as start, exclusive end, and byte count")
    parser.add_argument("--audit-targets", nargs=2, metavar=("OBJDUMP", "CRO"))
    args = parser.parse_args()
    reference_extent, reference = instruction_ranges(args.readelf, args.assembly)
    mixed_extent, mixed = instruction_ranges(args.readelf, args.mixed)
    if mixed_extent != reference_extent:
        raise ValueError("Battle text extent differs between builds")
    if args.audit_targets:
        objdump, cro = args.audit_targets
        audit_text_targets(objdump, args.assembly, Cro(Path(cro)), reference_extent, reference)

    # A compiled body is included as data by the assembler. Any remaining
    # instruction range must be inside an instruction range in the reference.
    index = 0
    total = sum(end - start for start, end in reference)
    remaining = sum(end - start for start, end in mixed)
    if args.ranges:
        print("start\tend\tbytes")
    for start, end in mixed:
        while index < len(reference) and reference[index][1] <= start:
            index += 1
        if index == len(reference) or not reference[index][0] <= start < end <= reference[index][1]:
            raise ValueError(f"Battle has an unexpected instruction range at {start:#x}")
        if args.ranges:
            print(f"{start:#08x}\t{end:#08x}\t{end-start}")
    compiled = total - remaining
    print(f"Battle: {remaining:,} of {total:,} instruction bytes still assembled in {len(mixed):,} ranges")
    print(f"Battle: {compiled:,} instruction bytes replaced ({compiled / total:.2%})")


if __name__ == "__main__":
    main()
