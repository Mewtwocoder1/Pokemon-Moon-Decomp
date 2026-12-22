"""Check the four-way FieldRo dispatches assembled from separate C++ providers."""

import argparse
import os
from pathlib import Path
import re
import struct
import subprocess

from battle_code_layout import provider_data, read_layout
from cpp_loader import extract
from field_ro_dispatch import check_section, destinations
from field_ro_pack import END, TEXT


def check_tables(prefix, obj, targets, layout):
    data, relocs = extract(prefix, obj, ".constdata")
    record = struct.Struct("<5I")
    if len(data) != 16 * record.size or len(relocs) != 64:
        raise ValueError("expected sixteen FieldRo four-way tables")
    # Only the indexed load is shared with the biased eight-way dispatch.
    # Validate the compiler section against that table at its own location.
    if check_section(prefix, obj, "field_ro_saved_state_dispatch", 0x68c74, targets) != 8:
        raise ValueError("unexpected saved state dispatch extent")

    rows = {row.offset: row for row in read_layout(layout, TEXT, END)}
    cache = {}

    def word(at):
        row = rows.get(at)
        if not row or row.size != 4 or row.provider == "-":
            raise ValueError(f"missing four-way provider at {at:#x}")
        return provider_data(obj.parent, row, cache)

    def instruction(at):
        word(at)
        path = obj.parent / (rows[at].provider + ".bin")
        listing = subprocess.check_output(
            [prefix + "objdump", "-D", "-b", "binary", "-marm",
             f"--adjust-vma={at:#x}", path], text=True, env={**os.environ, "LC_ALL": "C"})
        match = re.search(r"^\s*[0-9a-f]+:\s+[0-9a-f]{8}\s+(.+)$", listing, re.M)
        if not match:
            raise ValueError(f"cannot decode provider at {at:#x}")
        return match[1].split()

    seen = set()
    for index, (pc, *addends) in enumerate(record.iter_unpack(data)):
        if pc in seen or any(addends) or pc + 24 in targets:
            raise ValueError(f"invalid four-way table at {pc:#x}")
        seen.add(pc)
        bound = pc - 4
        if pc == 0x68bbc:
            if instruction(bound) != ["mov", "r8,", "r0"]:
                raise ValueError(f"invalid saved index at {bound:#x}")
            bound -= 4
        cmp = instruction(bound)
        if (len(cmp) != 3 or cmp[0] != "cmp" or cmp[2] != "#4"
                or instruction(pc) != ["ldrcc", "pc,", "[pc,", cmp[1], "lsl", "#2]"]):
            raise ValueError(f"invalid four-way bound or index at {pc:#x}")
        for case in range(4):
            slot = pc + 8 + case * 4
            offset = index * record.size + 4 + case * 4
            if (slot not in targets or any(word(slot)) or rows[slot].provider != "field_ro_loader_word"
                    or relocs.get(offset) != ("R_ARM_ABS32", f"cro_target_FieldRo_resume_{targets[slot]:06x}")):
                raise ValueError(f"invalid four-way destination at {slot:#x}")
        if instruction(pc + 4) != ["b", hex(targets[pc + 8])]:
            raise ValueError(f"invalid four-way default at {pc:#x}")
    print("FieldRo: 16 four-way dispatches and 64 case destinations match loader records")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("prefix")
    parser.add_argument("object", type=Path)
    parser.add_argument("patches", type=Path)
    parser.add_argument("layout", type=Path)
    args = parser.parse_args()
    check_tables(args.prefix, args.object, destinations(args.patches.read_bytes()), args.layout)
