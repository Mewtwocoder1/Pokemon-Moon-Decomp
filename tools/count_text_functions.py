"""Estimate distinct function entries in the raw ARM11 text segment."""

import re
import struct
from pathlib import Path

from crs_symbols import text_exports

IMAGE_BASE = 0x00100000
TEXT_SIZE = 0x4957A0

# Verified entry points, including veneers and functions reached indirectly.
KNOWN_ENTRIES = (
    0x00100000, 0x00100024, 0x00100048, 0x00100EF0,
    0x001045B4, 0x00104608, 0x00104A50, 0x00104A98, 0x00104D04,
    0x0010693C, 0x0010694C, 0x0010754C, 0x002FF834,
    0x00330920, 0x00332158, 0x00356F2C, 0x003577C8, 0x00391018,
    0x003976DC, 0x003976E8, 0x00397734, 0x003C3FCC, 0x003C3FEC,
    0x003C4004, 0x003C4024, 0x003C4060, 0x003EB778,
    0x0043B614, 0x0043B704, 0x0043B788,
)


def signed(value, bits):
    sign = 1 << (bits - 1)
    return (value ^ sign) - sign


def estimate_entries(text, exports=()):
    entries = {address - IMAGE_BASE for address in KNOWN_ENTRIES}
    entries.update((address & ~1) - IMAGE_BASE for address, _ in exports)
    for index, (word,) in enumerate(struct.iter_unpack("<I", text)):
        offset = 4 * index
        if word & 0xFFFF4000 == 0xE92D4000:
            entries.add(offset)  # ARM push with LR.
        if word >> 28 != 15 and word & 0x0F000000 == 0x0B000000:
            target = offset + 8 + 4 * signed(word & 0xFFFFFF, 24)
        elif word & 0xFE000000 == 0xFA000000:
            target = offset + 8 + 4 * signed(word & 0xFFFFFF, 24) + ((word >> 23) & 2)
        else:
            continue
        if 0 <= target < len(text):
            entries.add(target)

    halfwords = [halfword for (halfword,) in struct.iter_unpack("<H", text)]
    for index, (prefix, suffix) in enumerate(zip(halfwords, halfwords[1:])):
        offset = 2 * index
        if prefix & 0xFF00 == 0xB500:
            entries.add(offset)  # Thumb push with LR.
        branch_suffix = suffix & 0xF800
        if prefix & 0xF800 != 0xF000 or branch_suffix not in (0xF800, 0xE800):
            continue
        target = offset + 4 + signed(prefix & 0x7FF, 11) * 4096 + 2 * (suffix & 0x7FF)
        if branch_suffix == 0xE800:
            target &= ~3
        if 0 <= target < len(text):
            entries.add(target)
    return len(entries)


if __name__ == "__main__":
    image = Path(__file__).resolve().parents[1] / "dump" / "content0.game" / "exefs" / ".code"
    with image.open("rb") as stream:
        text = stream.read(TEXT_SIZE)
    if len(text) != TEXT_SIZE:
        raise SystemExit("dump/content0.game/exefs/.code is shorter than the declared text segment")
    manifest = image.parents[3] / "config" / "app_slices.def"
    confirmed = [
        (IMAGE_BASE + int(offset, 16), symbol)
        for offset, symbol in re.findall(
            r"^APP_SLICE\((0x[0-9a-fA-F]+), 0x[0-9a-fA-F]+, (\w+)\)",
            manifest.read_text(),
            re.MULTILINE,
        )
    ]
    exports = list(text_exports(image.parents[1] / "romfs" / "static.crs"))
    print(estimate_entries(text, exports + confirmed))
