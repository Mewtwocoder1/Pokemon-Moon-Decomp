"""Compare C++ placements with the independent assembly build and its ARM mapping."""

import argparse
from collections import Counter
from contextlib import redirect_stdout
import csv
from functools import lru_cache
from pathlib import Path
import sys

from assembly_coverage import instruction_ranges
from cro_layout import arm_switches
from cro_metadata import Cro
from overlay_layout import read_layout, verify
from routine_census import CPP_ENTRY, PROVIDER, TYPED_ENTRY


@lru_cache(None)
def compiler(path):
    content = path.read_bytes()
    if b"4.1 [Build 1049]" in content:
        return 1049
    raise ValueError(f"unknown compiler profile in {path}")


def audit(path, build, romfs, readelf):
    module = path.name.removesuffix(".overlay.tsv")
    name = module + ".cro"
    image = build / name
    with redirect_stdout(sys.stderr):
        verify(image, romfs / name)
    if image.read_bytes() != (build / "assembly" / name).read_bytes():
        raise ValueError(f"{name} differs from the assembly build")
    extent, ranges = instruction_ranges(readelf, build / "assembly" / (module + ".o"))
    original = Cro(image)
    begin, end = extent
    if (begin, end - begin, 0) != original.segments[0]:
        raise ValueError(f"incorrect text range in {name}")
    instructions = {pc for start, stop in ranges for pc in range(start, stop, 4)}
    counts = Counter()
    placed = covered = singles = 0
    cursor = 128
    for pc, size, kind, unit, section, offset, targets, registers, scale in read_layout(path):
        if pc != cursor or size <= 0 or size % 4:
            raise ValueError(f"invalid layout at {name}+{pc:#x}")
        cursor += size
        counts[kind] += 1
        if section:
            compiler(build / "overlay" / (unit + ".o"))
        if kind == "missing":
            raise ValueError(f"unprovided range at {name}+{pc:#x}")
        if kind == "raw-rodata-blob" and (pc, size) != original.segments[1][:2]:
            raise ValueError(f"incorrect rodata bounds in {name}")
        if kind in ("code", "registers", "fold-return", "synthetic-pool", "provider"):
            if not begin <= pc < cursor <= end:
                raise ValueError(f"text placement outside text at {name}+{pc:#x}")
            covered += size
        if kind in ("code", "registers", "fold-return", "synthetic-pool"):
            is_code = kind != "synthetic-pool"
            if any((address in instructions) != is_code for address in range(pc, cursor, 4)):
                raise ValueError(f"code/data mismatch at {name}+{pc:#x}")
            if is_code:
                placed += size
                singles += int(size == 4)
    if covered != end - begin or cursor != len(original.data):
        raise ValueError(f"incomplete coverage in {name}")
    source = (path.parent / "asm" / (module + ".S")).read_text()
    # An interior label can become a .set alias when its enclosing body
    # has a C++ provider. Count that entry as shared, never a second body.
    direct = len(CPP_ENTRY.findall(PROVIDER.sub(r"\1", source)))
    partial = len(TYPED_ENTRY.findall(source)) - direct
    tables = arm_switches(original)
    return [name, cursor, len(tables), sum(map(len, tables.values())),
            original.tables["import_patches"][1], original.tables["internal_patches"][1],
            direct, partial, placed, counts["code"] + counts["registers"] + counts["fold-return"],
            singles, counts["registers"], counts["fold-return"], counts["synthetic-pool"],
            counts["raw-rodata-blob"], "b1049"]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--readelf", required=True)
    parser.add_argument("--build", type=Path, required=True)
    parser.add_argument("--romfs", type=Path, required=True)
    parser.add_argument("--project", type=Path, default=Path.cwd())
    args = parser.parse_args()
    with (args.project / "overlay_queue.tsv").open() as stream:
        queue = list(csv.DictReader(stream, delimiter="\t"))
    layouts = {p.name.removesuffix(".overlay.tsv") + ".cro": p
               for p in args.project.glob("*.overlay.tsv")}
    if not queue or len(layouts) != len(queue) or set(layouts) != {r["module"] for r in queue}:
        raise ValueError("overlay registry does not match the layout files")
    rows = [audit(layouts[r["module"]], args.build, args.romfs, args.readelf) for r in queue]
    if rows != sorted(rows, key=lambda row: (-row[1], row[0])):
        raise ValueError("overlay queue is out of size order")
    writer = csv.writer(sys.stdout, delimiter="\t", lineterminator="\n")
    writer.writerow(("module", "bytes", "tables", "destinations", "import_patches",
                     "internal_patches", "direct_bodies", "partial_entries", "placed_code_bytes",
                     "code_ranges", "single_word_ranges", "register_relocations", "fold-return",
                     "synthetic-pool", "raw-rodata-blob", "compiler"))
    writer.writerows(rows)


if __name__ == "__main__":
    main()
