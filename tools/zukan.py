"""Pack Zukan text or verify its compiler placements and loader records."""

import argparse
from collections import Counter
from pathlib import Path

from assembly_coverage import instruction_ranges
from battle_code_layout import pack_layout, provider_data, read_layout, write_layout
from cro_layout import arm_switches, provider_inventory
from cro_metadata import Cro, PATCH
from zukan_pack import END, SIZE, TEXT


MANIFEST = Path(__file__).resolve().parents[1] / "cro" / "zukan_layout.tsv"


def verify(image, reference):
    cro, original = Cro(image), Cro(reference)
    if (len(cro.data) != SIZE or cro.segments[0] != (TEXT, END - TEXT, 0)
            or not cro.section_hashes_match()):
        raise ValueError("invalid Zukan extent or section digests")
    slots = Counter()
    for table, count in (("import_patches", 1240), ("internal_patches", 1469)):
        records = list(cro.records(table, PATCH.format))
        if len(records) != count or records != list(original.records(table, PATCH.format)):
            raise ValueError(f"{table} differ")
        slots.update(TEXT + (tag >> 4) for tag, kind, *_ in records
                     if tag & 15 == 0 and kind == 2)
    for row in read_layout(MANIFEST, TEXT, END):
        if row.provider == "zukan_loader_word":
            if row.size != 4 or slots[row.offset] != 1 or any(cro.data[row.offset:row.offset + 4]):
                raise ValueError(f"invalid Zukan loader word at {row.offset:#x}")
    tables = arm_switches(cro)
    if (len(tables) != 43 or sum(map(len, tables.values())) != 321
            or not all(tables.values()) or tables != arm_switches(original)):
        raise ValueError("Zukan switch destinations differ")
    if cro.data != original.data:
        raise ValueError("Zukan image differs")
    print("Zukan: 299,008 bytes, 43 tables, 321 destinations, 2,709 patches match")


def audit(image, prefix, rows):
    build = image.parent
    cache = {}
    data = image.read_bytes()
    supplied = set()
    for row in rows:
        if row.provider != "-":
            if provider_data(build / "cpp", row, cache) != data[row.offset:row.offset + row.size]:
                raise ValueError(f"{row.provider} differs at {row.offset:#x}")
            supplied.update(range(row.offset, row.offset + row.size, 4))

    def instructions(obj):
        extent, spans = instruction_ranges(prefix + "readelf", obj)
        if extent != (TEXT, END):
            raise ValueError(f"invalid text extent in {obj}")
        return {i for start, end in spans for i in range(start, end, 4)}

    baseline = instructions(build / "assembly" / "Zukan.o")
    remaining = instructions(build / "Zukan.o")
    if baseline - supplied != remaining:
        raise ValueError("Zukan provider ranges disagree with instruction boundaries")
    for pc, cases in arm_switches(Cro(image)).items():
        if pc not in baseline or not baseline.issuperset(cases):
            raise ValueError(f"switch at {pc:#x} points outside mapped instructions")
    print(f"Zukan: {4 * len(supplied):,} text provider bytes, "
          f"{4 * len(remaining):,}/{4 * len(baseline):,} instruction bytes assembled "
          f"({1 - len(remaining) / len(baseline):.4%} recovered)")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("sync", "pack", "audit", "verify"))
    parser.add_argument("image", type=Path)
    parser.add_argument("--reference", type=Path)
    parser.add_argument("--prefix", default="arm-none-eabi-")
    args = parser.parse_args()
    build = args.image.parent
    if args.action == "verify":
        if not args.reference:
            parser.error("verify requires --reference")
        verify(args.image, args.reference)
    elif args.action == "pack":
        rows = read_layout(MANIFEST, TEXT, END)
        args.image.write_bytes(pack_layout(rows, build / "cpp", TEXT))
    else:
        rows = provider_inventory(args.prefix, build / "Zukan.o", build / "cpp", TEXT, END)
        if args.action == "sync":
            write_layout(MANIFEST, rows)
        else:
            if rows != read_layout(MANIFEST, TEXT, END):
                raise ValueError("Zukan placements differ from zukan_layout.tsv")
            audit(args.image, args.prefix, rows)


if __name__ == "__main__":
    main()
