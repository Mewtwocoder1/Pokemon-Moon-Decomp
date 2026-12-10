"""Report which Battle text ranges still contain assembler instructions."""

import argparse
import re
import subprocess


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


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("readelf")
    parser.add_argument("assembly")
    parser.add_argument("mixed")
    parser.add_argument("--ranges", action="store_true")
    args = parser.parse_args()
    reference_extent, reference = instruction_ranges(args.readelf, args.assembly)
    mixed_extent, mixed = instruction_ranges(args.readelf, args.mixed)
    if mixed_extent != reference_extent:
        raise ValueError("Battle text extent differs between builds")

    # A compiled body is included as data by the assembler. Any remaining
    # instruction range must be inside an instruction range in the reference.
    index = 0
    total = sum(end - start for start, end in reference)
    remaining = sum(end - start for start, end in mixed)
    for start, end in mixed:
        while index < len(reference) and reference[index][1] <= start:
            index += 1
        if index == len(reference) or not reference[index][0] <= start < end <= reference[index][1]:
            raise ValueError(f"Battle has an unexpected instruction range at {start:#x}")
        if args.ranges:
            print(f"{start:#08x}\t{end:#08x}\t{end-start}")
    print(f"Battle: {remaining:,} of {total:,} instruction bytes still assembled in {len(mixed):,} ranges")


if __name__ == "__main__":
    main()
