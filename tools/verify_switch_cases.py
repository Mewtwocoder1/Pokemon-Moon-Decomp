"""Verify compiled switch destinations against the rebuilt CRO's loader records."""

import argparse
import csv
from pathlib import Path

from cpp_loader import CONTROL_CASES, parse_switch_cases
from cro_metadata import Cro, PATCH


def verify_loader_switch_cases(cro, manifest, destinations, verified):
    """Check C++ pointer tables bound through the original CRO loader slots."""
    loader_manifest = manifest.with_name("cpp_switch_loader_sites.tsv")
    if not loader_manifest.exists():
        return

    with loader_manifest.open(newline="") as stream:
        entries = [row for row in csv.DictReader(stream, delimiter="\t")
                   if row["module"] == cro.path.stem]
    if not entries:
        return

    branch_manifest = manifest.with_name("cpp_branch_sites.tsv")
    with branch_manifest.open(newline="") as stream:
        placements = {
            row["function"]: row for row in csv.DictReader(stream, delimiter="\t")
            if row["module"] == cro.path.stem
            and row["function"].startswith("battle_switch_table_word_at_")
        }

    if len(entries) != len(placements) or {row["function"] for row in entries} != placements.keys():
        raise ValueError(f"{cro.path}: switch table entries and compiler placements differ")

    for row in entries:
        placement = placements[row["function"]]
        slot = int(row["file_offset"], 0)
        target = int(row["destination"], 0)
        loader_slots = tuple(int(value, 0) for value in
                             (placement.get("loader_slots") or "").split(",") if value)
        if (int(placement["file_offset"], 0) != slot
                or int(placement["size"], 0) != 4 or loader_slots != (0,)
                or slot in verified or destinations.get(slot) != target):
            raise ValueError(f'{row["function"]}: wrong CRO switch relocation at {slot:#x}')
        verified.add(slot)

    # Battle's shared control dispatcher is packed by the control-object
    # provider, so its compiler switch entries are outside the site manifests.
    if cro.path.stem == "Battle":
        control_tags = [tag for name, tag in cro.named_exports()
                        if name == "nnroControlObject_"]
        if len(control_tags) != 1 or control_tags[0] & 15:
            raise ValueError(f"{cro.path}: missing text control dispatcher")
        start = cro.segments[0][0] + (control_tags[0] >> 4)
        for offset, destination in CONTROL_CASES.items():
            slot = start + offset
            if slot in verified or destinations.get(slot) != start + destination:
                raise ValueError(f"{cro.path}: wrong control switch relocation at {slot:#x}")
            verified.add(slot)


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

    verified = set()
    with manifest.open(newline="") as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            if row["module"] != cro.path.stem or not row.get("switch_cases"):
                continue
            start = int(row["file_offset"], 0)
            for offset, target in parse_switch_cases(row["switch_cases"]):
                if (not text <= start + target < text + size
                        or start + offset in verified
                        or destinations.get(start + offset) != start + target):
                    raise ValueError(f'{row["function"]}: wrong CRO switch relocation at {start + offset:#x}')
                verified.add(start + offset)
    verify_loader_switch_cases(cro, manifest, destinations, verified)
    if not verified:
        raise ValueError(f"{cro.path}: no compiled switch destinations in manifest")
    return len(verified)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("cro", type=Path)
    parser.add_argument("manifest", type=Path)
    args = parser.parse_args()
    count = verify_switch_cases(Cro(args.cro), args.manifest)
    print(f"{args.cro.stem}: {count} compiled switch destinations match CRO loader records")
