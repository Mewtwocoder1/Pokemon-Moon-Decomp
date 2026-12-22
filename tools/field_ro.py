"""Audit FieldRo providers and loader tables, or pack a complete source-only image."""

import argparse
from collections import Counter
from pathlib import Path
import re
import struct
import subprocess

from assembly_coverage import instruction_ranges
from battle_code_layout import Placement, pack_layout, provider_data, read_layout, write_layout
from cro_metadata import Cro, PATCH
from field_ro_pack import END, SIZE, TEXT


MANIFEST = Path(__file__).resolve().parents[1] / "cro" / "field_ro_layout.tsv"


def inventory(prefix, obj, directory):
    symbols = subprocess.check_output([prefix + "nm", "-n", obj], text=True)
    rows = []
    cursor = TEXT
    for address, name in re.findall(
            r"^([0-9a-f]+) t field_(?:provider_\d+_(\w+)|veneer_\d+)$", symbols, re.M):
        offset = int(address, 16)
        name = name or "cro_import_veneer"
        size = (directory / (name + ".bin")).stat().st_size
        if offset < cursor or not size or offset + size > END:
            raise ValueError(f"bad placement at {offset:#x}")
        if offset > cursor:
            rows.append(Placement(cursor, offset - cursor, "-"))
        rows.append(Placement(offset, size, name))
        cursor = offset + size
    if cursor < END:
        rows.append(Placement(cursor, END - cursor, "-"))
    return rows


def switches(cro):
    destinations = {}
    for tag, kind, source, _, _, addend in cro.records("internal_patches", PATCH.format):
        if tag & 15 == 0 and kind == 2 and source == 0:
            slot = TEXT + (tag >> 4)
            if slot in destinations:
                raise ValueError(f"duplicate text slot {slot:#x}")
            destinations[slot] = TEXT + addend

    tables = {}
    for pc in range(TEXT, END, 4):
        word, = struct.unpack_from("<I", cro.data, pc)
        if word & 0xfffffff0 != 0x379ff100:  # ldrcc pc, [pc, Rm, lsl #2]
            continue
        slot = pc + 8
        cases = []
        while slot in destinations:
            target = destinations[slot]
            if not TEXT <= target < END or target % 4:
                raise ValueError(f"invalid switch target at {slot:#x}")
            cases.append(target)
            slot += 4
        # All dispatches use an immediate unsigned bound, sometimes before
        # intervening loads or conditional moves.
        bound = 0xe3500000 | ((word & 15) << 16) | len(cases)
        if not any(struct.unpack_from("<I", cro.data, i)[0] == bound
                   for i in range(pc - 80, pc, 4)):
            raise ValueError(f"switch bound differs at {pc:#x}")
        tables[pc] = cases
    if len(tables) != 74 or sum(map(len, tables.values())) != 734 or not all(tables.values()):
        raise ValueError("unexpected FieldRo switch layout")
    return tables


def verify(image, reference):
    cro, original = Cro(image), Cro(reference)
    if (len(cro.data) != SIZE or cro.segments[0] != (TEXT, END - TEXT, 0)
            or not cro.section_hashes_match()):
        raise ValueError("invalid FieldRo extent or section digests")
    slots = Counter()
    for table, count in (("import_patches", 5505), ("internal_patches", 5560)):
        records = list(cro.records(table, PATCH.format))
        if len(records) != count or records != list(original.records(table, PATCH.format)):
            raise ValueError(f"{table} differ")
        slots.update(TEXT + (tag >> 4) for tag, kind, *_ in records
                     if tag & 15 == 0 and kind == 2)
    for row in read_layout(MANIFEST, TEXT, END):
        if row.provider == "field_ro_loader_word":
            if row.size != 4 or slots[row.offset] != 1 or any(cro.data[row.offset:row.offset + 4]):
                raise ValueError(f"invalid FieldRo loader word at {row.offset:#x}")
    if switches(cro) != switches(original) or cro.data != original.data:
        raise ValueError("FieldRo destinations or image differ")
    print("FieldRo: 1,089,536 bytes, 74 tables, 734 destinations, 11,065 patches match")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=["sync", "audit", "pack", "verify"])
    parser.add_argument("image", type=Path)
    parser.add_argument("--reference", type=Path)
    parser.add_argument("--prefix")
    args = parser.parse_args()
    if args.action == "verify":
        verify(args.image, args.reference)
        return

    build = args.image.parent
    directory = build / "cpp"
    if args.action == "pack":
        rows = read_layout(MANIFEST, TEXT, END)
        args.image.write_bytes(pack_layout(rows, directory, TEXT))
        return

    obj = build / "FieldRo.o"
    current = inventory(args.prefix, obj, directory)
    if args.action == "sync":
        write_layout(MANIFEST, current)
        return
    if current != read_layout(MANIFEST, TEXT, END):
        raise ValueError("FieldRo placements differ from field_ro_layout.tsv")
    data = args.image.read_bytes()
    cache = {}
    provided = 0
    for row in current:
        if row.provider != "-":
            if provider_data(directory, row, cache) != data[row.offset:row.offset + row.size]:
                raise ValueError(f"{row.provider} differs at {row.offset:#x}")
            provided += row.size
    counts = []
    for path in (build / "assembly" / obj.name, obj):
        extent, ranges = instruction_ranges(args.prefix + "readelf", path)
        if extent != (TEXT, END):
            raise ValueError("unexpected text extent")
        # Every pool is now supplied by a compiled provider. Require the
        # remaining manifest gaps to be exactly the mapped instructions.
        if path == obj:
            gaps = [(row.offset, row.offset + row.size) for row in current if row.provider == "-"]
            if gaps != ranges:
                raise ValueError("unprovided text ranges differ from assembled instructions")
        counts.append(sum(end - start for start, end in ranges))
    total, remaining = counts
    print(f"FieldRo: {provided:,} text provider bytes, {END-TEXT-provided:,} unprovided text bytes, "
          f"{remaining:,}/{total:,} instruction bytes assembled ({1-remaining/total:.4%} recovered)")


if __name__ == "__main__":
    main()
