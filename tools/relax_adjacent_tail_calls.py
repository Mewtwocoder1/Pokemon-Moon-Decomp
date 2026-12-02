"""Resolve recovered ARM calls to Thumb functions and relax adjacent tail branches."""

import argparse
import re
import struct
from pathlib import Path


IMAGE_BASE = 0x00100000
ARM_BRANCH_RELOCATION = 29
ARM_CALL_RELOCATION = 28
ARM_BRANCH_WITHOUT_ADDEND = 0xEAFFFFFE
ARM_MOV_NOP = 0xE1A00000
ARM_BLX_IMMEDIATE = 0xFA000000

ELF_HEADER = struct.Struct("<16sHHIIIIIHHHHHH")
SECTION_HEADER = struct.Struct("<10I")
SYMBOL = struct.Struct("<IIIBBH")
RELOCATION = struct.Struct("<II")


def arm_slices(manifest):
    return {
        symbol: IMAGE_BASE + int(offset, 16)
        for offset, symbol in re.findall(
            r"^APP_SLICE\((0x[\da-fA-F]+), 0x[\da-fA-F]+, (\w+)\)",
            manifest.read_text(),
            re.MULTILINE,
        )
        if not symbol.startswith("thumb_")
    }


def thumb_slices(manifest):
    return {
        symbol: IMAGE_BASE + int(offset, 16)
        for offset, symbol in re.findall(
            r"^APP_SLICE\((0x[\da-fA-F]+), 0x[\da-fA-F]+, (\w+)\)",
            manifest.read_text(),
            re.MULTILINE,
        )
        if symbol.startswith("thumb_")
    }


def string_at(elf, section, index):
    start = section[4] + index
    end = elf.index(0, start, section[4] + section[5])
    return elf[start:end].decode("ascii")


def relax(elf, addresses, thumb_addresses=None):
    thumb_addresses = thumb_addresses or {}
    header = ELF_HEADER.unpack_from(elf)
    if header[0][:7] != b"\x7fELF\x01\x01\x01" or header[1:3] != (1, 40):
        raise ValueError("expected a little-endian ARM relocatable ELF32 object")

    section_table = header[6]
    section_size, section_count, strings_index = header[11:14]
    if section_size != SECTION_HEADER.size:
        raise ValueError("unexpected ELF32 section header size")
    sections = [
        SECTION_HEADER.unpack_from(elf, section_table + i * section_size)
        for i in range(section_count)
    ]
    section_strings = sections[strings_index]
    changed = 0

    for relocation_section in sections:
        if relocation_section[1] != 9:  # SHT_REL
            continue
        target = sections[relocation_section[7]]
        section_name = string_at(elf, section_strings, target[0])
        if not section_name.startswith(".text."):
            continue
        source_address = addresses.get(section_name.removeprefix(".text."))
        if source_address is None:
            continue
        symbols = sections[relocation_section[6]]
        symbol_strings = sections[symbols[6]]

        start = relocation_section[4]
        end = start + relocation_section[5]
        for entry in range(start, end, RELOCATION.size):
            offset, info = RELOCATION.unpack_from(elf, entry)
            relocation_type = info & 0xFF
            if relocation_type not in (ARM_BRANCH_RELOCATION, ARM_CALL_RELOCATION):
                continue
            if offset % 4 or offset + 4 > target[5]:
                raise ValueError(f"invalid ARM branch offset in {section_name}")
            symbol_index = info >> 8
            name_index, _, _, _, _, _ = SYMBOL.unpack_from(
                elf, symbols[4] + symbol_index * SYMBOL.size
            )
            symbol = string_at(elf, symbol_strings, name_index)
            if relocation_type == ARM_CALL_RELOCATION and symbol in thumb_addresses:
                instruction = target[4] + offset
                word = struct.unpack_from("<I", elf, instruction)[0]
                if word >> 28 != 0xE or word & 0x0F000000 != 0x0B000000:
                    continue
                addend = 4 * (((word & 0xFFFFFF) ^ 0x800000) - 0x800000)
                displacement = thumb_addresses[symbol] - (source_address + offset) + addend
                if displacement % 2 or not -0x2000000 <= displacement < 0x2000000:
                    raise ValueError(f"out-of-range ARM-to-Thumb call in {section_name}")
                blx = (
                    ARM_BLX_IMMEDIATE
                    | ((displacement & 2) << 23)
                    | ((displacement >> 2) & 0xFFFFFF)
                )
                struct.pack_into("<I", elf, instruction, blx)
                RELOCATION.pack_into(elf, entry, offset, 0)
                changed += 1
                continue
            if relocation_type != ARM_BRANCH_RELOCATION:
                continue
            if addresses.get(symbol) != source_address + offset + 4:
                continue

            instruction = target[4] + offset
            if struct.unpack_from("<I", elf, instruction)[0] != ARM_BRANCH_WITHOUT_ADDEND:
                continue
            struct.pack_into("<I", elf, instruction, ARM_MOV_NOP)
            # Lower a branch to the immediately following ARM entry into fallthrough.
            RELOCATION.pack_into(elf, entry, offset, 0)
            changed += 1

    return changed


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("manifest", type=Path)
    parser.add_argument("source", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    elf = bytearray(args.source.read_bytes())
    relax(elf, arm_slices(args.manifest), thumb_slices(args.manifest))
    args.output.write_bytes(elf)


if __name__ == "__main__":
    main()
