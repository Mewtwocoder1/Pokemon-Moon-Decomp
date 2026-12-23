"""Check partial FieldRo and Zukan switch sections against the compiled CRO loader records."""

import argparse
import csv
import os
from pathlib import Path
import re
import struct
import subprocess

from cpp_loader import extract, read_switch_bases
from cro_metadata import PATCH
from field_ro_pack import TEXT


def destinations(patches):
    result = {}
    for tag, kind, source, _, _, addend in PATCH.iter_unpack(patches):
        if tag & 15 == 0 and kind == 2 and source == 0:
            slot = TEXT + (tag >> 4)
            if slot in result:
                raise ValueError(f"duplicate text patch at {slot:#x}")
            result[slot] = TEXT + addend
    return result


def check_section(prefix, obj, name, pc, targets, module="FieldRo"):
    section = "i." + name
    data, relocations = extract(prefix, obj, section)
    bases = read_switch_bases(prefix, obj, section)
    listing = subprocess.check_output(
        [prefix + "objdump", "-d", "-j", section, obj],
        text=True, env={**os.environ, "LC_ALL": "C"})
    instructions = {
        int(offset, 16): text.split()
        for offset, text in re.findall(r"^\s*([0-9a-f]+):\s+[0-9a-f]{8}\s+(.+)$", listing, re.M)
    }

    def resume(offset):
        # The compiler emits a local label, optional padding and a tail jump
        # to the continuation. The CRO loader goes directly to that address.
        visited = set()
        while offset not in visited:
            visited.add(offset)
            op = instructions.get(offset, [])
            if offset in relocations:
                kind, symbol = relocations[offset]
                match = re.fullmatch(rf"cro_target_{module}_resume_([0-9a-f]{{6}})", symbol)
                if match and kind == "R_ARM_JUMP24" and op[:1] == ["b"]:
                    return int(match[1], 16)
                break
            if op[:1] == ["nop"]:
                offset += 4
            elif op[:1] == ["b"]:
                offset = int(op[1], 16)
            else:
                break
        raise ValueError(f"{name}: invalid continuation at {offset:#x}")

    # The section begins with the bound, dispatch and default branch.
    # Only the bound and dispatch are eligible for placement here.
    count = 0
    while pc + 8 + count * 4 in targets:
        count += 1
    if not count or set(bases) != set(range(12, 12 + 4 * count, 4)):
        raise ValueError(f"{name}: compiler and loader table extents differ")
    bound = instructions.get(0, [])
    if (len(bound) < 3 or bound[0] != "cmp" or bound[2] != f"#{count}"
            or instructions.get(4) != ["ldrcc", "pc,", "[pc,", bound[1], "lsl", "#2]"]
            or resume(8) != pc + 4):
        raise ValueError(f"{name}: invalid bound, index or default")
    for offset, base in bases.items():
        slot = pc + offset - 4
        addend, = struct.unpack_from("<I", data, offset)
        if (relocations.get(offset) != ("R_ARM_ABS32", "__switch$$")
                or resume((base + addend) & 0xffffffff) != targets[slot]):
            raise ValueError(f"{name}: wrong continuation for loader slot {slot:#x}")
    return count


def verify(prefix, objects, manifest, patches, module="FieldRo"):
    stem = {"FieldRo": "field_ro", "Zukan": "zukan"}[module] + "_dispatch_at_"
    targets = destinations(patches.read_bytes())
    sections = {}
    for obj in objects:
        names = subprocess.check_output([prefix + "nm", "--defined-only", obj], text=True)
        for name in re.findall(rf"\b({stem}[0-9a-f]{{6}})$", names, re.M):
            if name in sections:
                raise ValueError(f"duplicate compiler dispatch {name}")
            sections[name] = obj

    checked = set()
    bounds = set()
    total = 0
    with manifest.open(newline="") as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            name = row.get("section") or ""
            if row["module"] != module or not name.startswith(stem):
                continue
            offset = int(row["section_offset"], 0)
            size = int(row["size"], 0)
            pc = int(name.rsplit("_", 1)[1], 16)
            start = int(row["file_offset"], 0)
            if offset == 0:
                if name in bounds:
                    raise ValueError(f"duplicate comparison for {name}")
                bounds.add(name)
                if size == 4 and pc - 80 <= start < pc - 4 and start % 4 == 0:
                    continue  # Separately placed comparison.
            if (name in checked or name not in sections or offset not in (0, 4)
                    or offset + size != 8 or start + size != pc + 4):
                raise ValueError(f"invalid dispatch placement for {name}")
            total += check_section(prefix, sections[name], name, pc, targets, module)
            checked.add(name)
    if not checked or checked != sections.keys() or not bounds <= checked:
        raise ValueError(f"{module} dispatch sections and placements differ")
    print(f"{module}: {len(checked)} compiler dispatches and {total} case destinations match loader records")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("prefix")
    parser.add_argument("manifest", type=Path)
    parser.add_argument("patches", type=Path)
    parser.add_argument("objects", type=Path, nargs="+")
    parser.add_argument("--module", choices=("FieldRo", "Zukan"), default="FieldRo")
    args = parser.parse_args()
    verify(args.prefix, args.objects, args.manifest, args.patches, args.module)
