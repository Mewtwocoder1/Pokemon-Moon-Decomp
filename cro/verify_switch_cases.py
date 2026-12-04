"""Verify compiled switch destinations against the rebuilt CRO's loader records."""

import argparse
import csv
from pathlib import Path

from cpp_loader import parse_switch_cases
from cro_metadata import Cro, PATCH


def verify_switch_cases(cro, manifest):
    text, size, segment_type = cro.segments[0]
    if segment_type != 0:
        raise ValueError(f"{cro.path}: expected text in segment zero")
    destinations = {}
    for tag, kind, source, _, _, addend in cro.records("internal_patches", PATCH.format):
        if tag & 15 == 0 and kind == 2 and source == 0:
            slot = text + (tag >> 4)
            if slot in destinations:
                raise ValueError(f"duplicate text relocation at {slot:#x}")
            destinations[slot] = text + addend

    count = 0
    with manifest.open(newline="") as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            if row["module"] != cro.path.stem or not row.get("switch_cases"):
                continue
            start = int(row["file_offset"], 0)
            for offset, target in parse_switch_cases(row["switch_cases"]):
                if not text <= start + target < text + size or destinations.get(start + offset) != start + target:
                    raise ValueError(f'{row["function"]}: wrong CRO switch relocation at {start + offset:#x}')
                count += 1
    if not count:
        raise ValueError(f"{cro.path}: no compiled switch destinations in manifest")
    return count


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("cro", type=Path)
    parser.add_argument("manifest", type=Path)
    args = parser.parse_args()
    count = verify_switch_cases(Cro(args.cro), args.manifest)
    print(f"{args.cro.stem}: {count} compiled switch destinations match CRO loader records")
