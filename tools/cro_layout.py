"""Shared CRO provider placement and ARM switch checks."""

import re
import struct
import subprocess

from battle_code_layout import Placement
from cro_metadata import PATCH


def provider_inventory(prefix, obj, directory, start, end, label="cro"):
    """Read the marked compiler sections from a hybrid assembly object."""
    symbols = subprocess.check_output([prefix + "nm", "-n", obj], text=True)
    rows = []
    cursor = start
    for address, name in re.findall(
            rf"^([0-9a-f]+) t {re.escape(label)}_(?:provider_\d+_(\w+)|veneer_\d+)$", symbols, re.M):
        offset = int(address, 16)
        name = name or "cro_import_veneer"
        size = (directory / (name + ".bin")).stat().st_size
        if offset < cursor or not size or offset + size > end:
            raise ValueError(f"bad placement at {offset:#x}")
        if offset > cursor:
            rows.append(Placement(cursor, offset - cursor, "-"))
        rows.append(Placement(offset, size, name))
        cursor = offset + size
    if cursor < end:
        rows.append(Placement(cursor, end - cursor, "-"))
    return rows


def arm_switches(cro):
    """Follow ARM indexed PC loads to their relocated text destinations."""
    start, size, _ = cro.segments[0]
    end = start + size
    destinations = {}
    for tag, kind, source, _, _, addend in cro.records("internal_patches", PATCH.format):
        if tag & 15 == 0 and kind == 2 and source == 0:
            slot = start + (tag >> 4)
            if slot in destinations:
                raise ValueError(f"duplicate text slot {slot:#x}")
            destinations[slot] = start + addend

    tables = {}
    for pc in range(start, end, 4):
        word, = struct.unpack_from("<I", cro.data, pc)
        if word & 0xfffffff0 != 0x379ff100:  # ldrcc pc, [pc, Rm, lsl #2]
            continue
        slot = pc + 8
        cases = []
        while slot in destinations:
            target = destinations[slot]
            if not start <= target < end or target % 4:
                raise ValueError(f"invalid switch target at {slot:#x}")
            cases.append(target)
            slot += 4
        # All dispatches use an immediate unsigned bound, sometimes before
        # intervening loads or conditional moves.
        bound = 0xe3500000 | ((word & 15) << 16) | len(cases)
        if not any(struct.unpack_from("<I", cro.data, i)[0] == bound
                   for i in range(max(start, pc - 84), pc, 4)):
            raise ValueError(f"switch bound differs at {pc:#x}")
        tables[pc] = cases
    return tables
