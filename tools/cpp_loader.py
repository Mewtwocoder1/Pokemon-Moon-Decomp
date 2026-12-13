"""Bind compiled ARM function sections to their original CRO locations."""

import argparse
import csv
import os
from pathlib import Path
import re
import struct
import subprocess
import tempfile


CONTROL_SIZE = 0xac
CONTROL_DISABLED_CALLS = (0x70, 0x7c)
CONTROL_DEFAULT_LITERALS = {
    "cro_control_default_value_a": (0xa0, 0x30000000),
    "cro_control_default_value_b": (0xa4, 0x30000027),
}
CONTROL_LITERALS = {
    "cro_loader_state": 0x88,
    "cro_loader_callback": 0x8c,
    "cro_loader_pair_a_start": 0x90,
    "cro_loader_pair_a_end": 0x94,
    "cro_loader_pair_b_start": 0x98,
    "cro_loader_pair_b_end": 0x9c,
}
CONTROL_CASES = {
    0x14: 0x28,
    0x18: 0x30,
    0x1c: 0x38,
    0x20: 0x44,
    0x24: 0x54,
}
KISEKAE_LOOKUPS = {
    "kisekae_category_entry": (0x3b8, 0x7c, 0x98, "kisekae_category_table"),
    "kisekae_category_count": (0x454, 0x24, 0x84, "kisekae_category_table"),
    "kisekae_data_lookup": (0x59c, 0x24, 0x30, "kisekae_data_table"),
    "kisekae_short_entry_count": (0x4dc, 0x1c, 0x38, "kisekae_short_table"),
    "kisekae_group_entry": (0x518, 0x38, 0x44, "kisekae_group_table"),
    "kisekae_group_entry_count": (0x560, 0x1c, 0x38, "kisekae_group_table"),
}


def extract(prefix, object_path, section):
    listing = subprocess.run(
        [prefix + "objdump", "-r", "-j", section, str(object_path)],
        check=True, capture_output=True, text=True, env={**os.environ, "LC_ALL": "C"},
    ).stdout
    relocations = {
        int(offset, 16): (kind, symbol)
        for offset, kind, symbol in re.findall(r"^([0-9a-f]+)\s+(\S+)\s+(\S+)\s*$", listing, re.M)
    }
    if len(relocations) != len(re.findall(r"^[0-9a-f]+\s", listing, re.M)):
        raise ValueError(f"cannot read relocations for {section}")
    with tempfile.TemporaryDirectory() as directory:
        path = Path(directory) / "section.bin"
        subprocess.run([prefix + "objcopy", "-O", "binary", "--only-section=" + section,
                        str(object_path), str(path)], check=True)
        return bytearray(path.read_bytes()), relocations


def pack_control(image, relocations, noop_section, noop_relocations):
    if (len(image) != CONTROL_SIZE
            or struct.unpack_from("<I", image, 0x10)[0] != 0xea000015
            or len(noop_section) != 8 or noop_relocations):
        raise ValueError("C++ control dispatcher differs from the expected layout")

    expected = {offset: ("R_ARM_ABS32", "__switch$$") for offset in CONTROL_CASES}
    expected.update({offset: ("R_ARM_ABS32", symbol) for symbol, offset in CONTROL_LITERALS.items()})
    expected.update({offset: ("R_ARM_ABS32", symbol)
                     for symbol, (offset, _) in CONTROL_DEFAULT_LITERALS.items()})
    expected.update({offset: ("R_ARM_CALL", "cro_control_noop_slot")
                     for offset in CONTROL_DISABLED_CALLS})
    if relocations != expected:
        raise ValueError("unexpected C++ control relocations")

    for offset, destination in CONTROL_CASES.items():
        if struct.unpack_from("<I", image, offset)[0] != destination - 0x10:
            raise ValueError(f"C++ control jump table differs at {offset:#x}")
        struct.pack_into("<I", image, offset, 0)

    for offset in CONTROL_LITERALS.values():
        if struct.unpack_from("<I", image, offset)[0] != 0:
            raise ValueError(f"C++ control loader literal has an addend at {offset:#x}")

    for offset, value in CONTROL_DEFAULT_LITERALS.values():
        if struct.unpack_from("<I", image, offset)[0] != 0:
            raise ValueError(f"C++ control default literal has an addend at {offset:#x}")
        struct.pack_into("<I", image, offset, value)

    for offset in CONTROL_DISABLED_CALLS:
        if struct.unpack_from("<I", image, offset)[0] != 0xebfffffe:
            raise ValueError(f"C++ control call differs at {offset:#x}")
        image[offset:offset + 4] = noop_section[:4]

    return image


def pack_field_debug(image, relocations):
    if (len(image) != 0x18 or image[0x14:] != bytes(4)
            or relocations != {0x14: ("R_ARM_ABS32", "field_debug_initial_value")}):
        raise ValueError("C++ FieldDebug initializer differs from the expected loader layout")
    # The existing CRO patch at this literal supplies the destination address.
    return image


def pack_kisekae_lookup(function, image, relocations):
    offset, call_offset, literal_offset, table = KISEKAE_LOOKUPS[function]
    expected = {
        call_offset: ("R_ARM_CALL", "kisekae_assert"),
        literal_offset: ("R_ARM_ABS32", table),
    }
    if (len(image) != literal_offset + 4 or image[literal_offset:] != bytes(4) or relocations != expected
            or struct.unpack_from("<I", image, call_offset)[0] != 0xebfffffe):
        raise ValueError(f"{function} differs from the expected KisekaeData loader layout")
    # Bind the call to the existing GFLassert veneer and leave the table
    # literal for the existing CRO patch.
    displacement = (0x180 - (offset + call_offset + 8)) // 4
    struct.pack_into("<I", image, call_offset, 0xeb000000 | (displacement & 0xffffff))
    return image


def pack_relative_branches(image, relocations, module, start, size, loader_slots=(),
                           switch_cases=(), switch_base=None):
    if len(image) != size or not relocations or start % 4:
        raise ValueError("C++ function body differs from its recorded extent")

    # The CRO loader fills each jump-table word. Check the ELF target before
    # clearing its addend, since all case destinations look identical on disk.
    cases = dict(switch_cases)
    if cases and (switch_base is None or switch_base % 4 or not 0 <= switch_base < size):
        raise ValueError("missing or invalid switch base in compiler section")
    if cases.keys() & set(loader_slots):
        raise ValueError("switch cases overlap other loader literals")
    bound_cases = set()
    bound_slots = set()
    for offset, (kind, symbol) in relocations.items():
        if offset % 4 or not 0 <= offset <= len(image) - 4:
            raise ValueError(f"unexpected relocation location {offset:#x} ({symbol})")
        word, = struct.unpack_from("<I", image, offset)
        if offset in cases:
            target = cases[offset]
            if (kind != "R_ARM_ABS32" or symbol != "__switch$$" or target % 4
                    or not 0 <= target < size or target in cases
                    or (switch_base + word) & 0xffffffff != target):
                raise ValueError(f"unexpected compiler switch destination at {start + offset:#x}")
            struct.pack_into("<I", image, offset, 0)
            bound_cases.add(offset)
            continue
        if kind == "R_ARM_ABS32":
            if (offset not in loader_slots or word != 0
                    or symbol != f"cro_address_{module}_{start + offset:06x}"):
                raise ValueError(f"unexpected CRO loader literal at {offset:#x} ({symbol})")
            bound_slots.add(offset)
            continue

        target = re.fullmatch(rf"cro_target_{re.escape(module)}_[a-z]+_([0-9a-f]{{6}})", symbol)
        if target is None:
            raise ValueError(f"unexpected branch target at {offset:#x} ({symbol})")
        condition = word >> 28
        opcode = word & 0x0fffffff
        # ARMCC uses the jump relocation for conditional branches with link.
        # The original condition and link bit are both preserved when packing.
        call = kind == "R_ARM_CALL" and opcode == 0x0bfffffe
        jump = kind == "R_ARM_JUMP24" and (
            opcode == 0x0afffffe or (condition < 0xe and opcode == 0x0bfffffe)
        )
        if condition == 0xf or not (call or jump):
            raise ValueError(f"unexpected ARM branch relocation at {offset:#x} ({kind})")

        destination = int(target[1], 16)
        # ARM branch immediates measure words from the instruction address plus eight.
        distance = destination - (start + offset + 8)
        if distance % 4 or not -(1 << 25) <= distance < (1 << 25):
            raise ValueError(f"ARM branch at {start + offset:#x} cannot reach {destination:#x}")
        struct.pack_into("<I", image, offset, (word & 0xff000000) | ((distance // 4) & 0xffffff))

    if bound_cases != cases.keys():
        raise ValueError("missing compiler switch relocation")
    if bound_slots != set(loader_slots):
        raise ValueError("compiled C++ did not provide every expected CRO loader literal")
    return image


def parse_switch_cases(entries):
    cases = []
    for entry in (entries or "").split(","):
        if entry:
            slot, target = entry.split(":")
            cases.append((int(slot, 0), int(target, 0)))
    if len(dict(cases)) != len(cases):
        raise ValueError("duplicate switch case slot")
    return cases


def read_branch_site(path, function):
    with path.open(newline="") as stream:
        rows = csv.DictReader(stream, delimiter="\t")
        matches = [row for row in rows if row["function"] == function]
    if len(matches) != 1:
        raise ValueError(f"expected one branch placement for {function}")
    row = matches[0]
    slots = tuple(int(slot, 0) for slot in row.get("loader_slots", "").split(",") if slot)
    cases = parse_switch_cases(row.get("switch_cases"))
    return (
        (row["module"], int(row["file_offset"], 0), int(row["size"], 0), slots, cases),
        row.get("fallthrough") == "1",
    )


def relax_tail_branch(image, relocations, noop, noop_relocations):
    offset = len(image) - 4
    if (relocations.get(offset, (None,))[0] != "R_ARM_JUMP24"
            or struct.unpack_from("<I", image, offset)[0] != 0xeaffffff):
        raise ValueError("expected an unconditional tail branch to the following instruction")
    if len(noop) != 8 or noop_relocations:
        raise ValueError("invalid compiled legacy no-op section")
    image[offset:] = noop[:4]


def pack_import_veneer(prefix, linked_path):
    image, relocations = extract(prefix, linked_path, ".text")
    result = subprocess.run([prefix + "nm", "--defined-only", str(linked_path)],
                            check=True, capture_output=True, text=True)
    addresses = dict((name, int(address, 16)) for address, name in
                     re.findall(r"^([0-9a-f]+)\s+\S\s+(\S+)$", result.stdout, re.M))
    veneer = addresses.get("__cro_import_target_veneer")
    target = addresses.get("cro_import_target")
    if (veneer is None or target is None or relocations
            or len(image) != veneer + 8
            or struct.unpack_from("<2I", image, veneer) != (0xe51ff004, target)):
        raise ValueError("linker did not generate the expected ARM import veneer")

    # The original CRO import patch writes this address at load time.
    struct.pack_into("<I", image, veneer + 4, 0)
    return image[veneer:]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("function")
    parser.add_argument("prefix")
    parser.add_argument("object", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("--legacy-noop", type=Path)
    parser.add_argument("--branch-sites", "--loader-sites", type=Path, dest="sites")
    parser.add_argument("--section-prefix", default="i.")
    args = parser.parse_args()
    if args.function == "cro_import_veneer":
        args.output.write_bytes(pack_import_veneer(args.prefix, args.object))
        return
    known = ("cro_control_dispatch", "field_debug_init_value", *KISEKAE_LOOKUPS)
    if args.sites is None and args.function not in known:
        parser.error(f"unknown function {args.function}")
    section = extract(args.prefix, args.object, args.section_prefix + args.function)
    if args.sites is not None:
        site, fallthrough = read_branch_site(args.sites, args.function)
        switch_base = None
        if site[-1]:
            name = args.section_prefix + args.function
            symbols = subprocess.run([args.prefix + "objdump", "-t", "-j", name, str(args.object)],
                                     check=True, capture_output=True, text=True)
            bases = re.findall(r"^([0-9a-f]+)\s+\S+\s+F\s+" + re.escape(name)
                               + r"\s+[0-9a-f]+\s+__switch\$\$$", symbols.stdout, re.M)
            if len(bases) != 1:
                raise ValueError(f"expected one switch base in {name}")
            switch_base = int(bases[0], 16)
        image = pack_relative_branches(*section, *site, switch_base=switch_base)
        if fallthrough:
            if args.legacy_noop is None:
                parser.error("tail-branch relaxation requires --legacy-noop")
            noop = extract(args.prefix, args.legacy_noop, "i.control_legacy_noop")
            relax_tail_branch(image, section[1], *noop)
    elif args.function == "cro_control_dispatch":
        if args.legacy_noop is None:
            parser.error("cro_control_dispatch requires --legacy-noop")
        noop = extract(args.prefix, args.legacy_noop, "i.control_legacy_noop")
        image = pack_control(*section, *noop)
    elif args.function == "field_debug_init_value":
        image = pack_field_debug(*section)
    else:
        image = pack_kisekae_lookup(args.function, *section)
    args.output.write_bytes(image)


if __name__ == "__main__":
    main()
