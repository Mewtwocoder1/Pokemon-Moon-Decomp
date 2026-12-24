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


def read_switch_bases(prefix, object_path, section):
    """Read each jump-table relocation's symbol value from the ELF."""
    listing = subprocess.run(
        [prefix + "readelf", "-rW", str(object_path)],
        check=True, capture_output=True, text=True, env={**os.environ, "LC_ALL": "C"},
    ).stdout
    section_header = f"Relocation section '.rel{section}'"
    bases = {}
    active = False
    for line in listing.splitlines():
        if line.startswith("Relocation section '"):
            active = line.startswith(section_header)
        if not active:
            continue
        match = re.fullmatch(r"\s*([0-9a-f]+)\s+[0-9a-f]+\s+R_ARM_ABS32\s+([0-9a-f]+)\s+__switch\$\$\s*", line)
        if match:
            bases[int(match[1], 16)] = int(match[2], 16)
    return bases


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
                           switch_cases=(), switch_bases=None, switch_extent=None, allow_unrelocated=False):
    if len(image) != size or (not relocations and not allow_unrelocated) or start % 4:
        raise ValueError("C++ function body differs from its recorded extent")

    # The CRO loader fills each jump-table word. Check the ELF target before
    # clearing its addend, since all case destinations look identical on disk.
    cases = dict(switch_cases)
    # A switch window can end before its cases. In that case, the compiler
    # section still bounds the target offsets checked against the CRO manifest.
    target_limit = size if switch_extent is None else switch_extent
    bases = switch_bases or {}
    if cases.keys() != bases.keys() or any(base % 4 or not 0 <= base < size for base in bases.values()):
        raise ValueError("missing or invalid switch bases in compiler section")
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
                    or not 0 <= target < target_limit or target in cases
                    or (bases[offset] + word) & 0xffffffff != target):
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

        write_branch_destination(image, offset, word, start + offset, int(target[1], 16))

    if bound_cases != cases.keys():
        raise ValueError("missing compiler switch relocation")
    if bound_slots != set(loader_slots):
        raise ValueError("compiled C++ did not provide every expected CRO loader literal")
    return image


def write_branch_destination(image, offset, word, address, destination):
    # ARM branch immediates measure words from the instruction address plus eight.
    distance = destination - (address + 8)
    if distance % 4 or not -(1 << 25) <= distance < (1 << 25):
        raise ValueError(f"ARM branch at {address:#x} cannot reach {destination:#x}")
    struct.pack_into("<I", image, offset, (word & 0xff000000) | ((distance // 4) & 0xffffff))


def place_local_branches(image, relocations, start, section_offset, section_size, branches):
    seen = set()
    for offset, original_target, destination in branches:
        if (offset in seen or offset in relocations or offset % 4
                or not 0 <= offset <= len(image) - 4
                or not 0 <= original_target < section_size or original_target % 4):
            raise ValueError(f"invalid local branch placement at {start + offset:#x}")
        seen.add(offset)
        word, = struct.unpack_from("<I", image, offset)
        immediate = word & 0xffffff
        displacement = (immediate ^ 0x800000) - 0x800000
        target = section_offset + offset + 8 + displacement * 4
        if word >> 28 == 0xf or word & 0x0f000000 != 0x0a000000 or target != original_target:
            raise ValueError(f"unexpected compiler branch destination at {start + offset:#x}")
        write_branch_destination(image, offset, word, start + offset, destination)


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
    # Generated manifests use unquoted, LF-delimited TSV with the function
    # in the first column. Parse only matching rows in this common case.
    # Keep the CSV reader for manifests using quoting or other layouts.
    data = path.read_bytes()
    if (data.startswith(b"function\t") and b"\n" in data
            and b'"' not in data and b"\r" not in data):
        header = data[:data.index(b"\n")].decode()
        needle = b"\n" + function.encode()
        lines = [header]
        cursor = 0
        while True:
            start = data.find(needle, cursor)
            if start < 0:
                break
            cursor = start + len(needle)
            if cursor == len(data) or data[cursor:cursor + 1] in (b"\t", b"\n"):
                end = data.find(b"\n", cursor)
                lines.append(data[start + 1:end if end >= 0 else len(data)].decode())
        matches = list(csv.DictReader(lines, delimiter="\t"))
    else:
        with path.open(newline="") as stream:
            rows = csv.DictReader(stream, delimiter="\t")
            matches = [row for row in rows if row["function"] == function]
    if len(matches) != 1:
        raise ValueError(f"expected one branch placement for {function}")
    row = matches[0]
    slots = tuple(int(slot, 0) for slot in (row.get("loader_slots") or "").split(",") if slot)
    cases = parse_switch_cases(row.get("switch_cases"))
    # A separately placed dispatch window can use the original CRO case
    # destinations even when its compiler section lays out the cases differently.
    if row.get("switch_elf_cases"):
        elf_cases = parse_switch_cases(row["switch_elf_cases"])
        if dict(elf_cases).keys() != dict(cases).keys():
            raise ValueError(f"{function}: ELF and CRO switch entries name different slots")
        cases = elf_cases
    return (
        (row["module"], int(row["file_offset"], 0), int(row["size"], 0), slots, cases),
        row.get("fallthrough") == "1",
        int(row["section_offset"], 0) if row.get("section_offset") else None,
        row.get("section") or function,
        [tuple(int(field, 0) for field in item.split(":"))
         for item in (row.get("local_branches") or "").split(",") if item],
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
    parser.add_argument("--windows", type=Path)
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
    section_name = args.function
    if args.sites is not None:
        site, fallthrough, section_offset, section_name, local_branches = read_branch_site(
            args.sites, args.function)
    name = args.section_prefix + section_name
    if args.windows:
        from cpp_windows import join
        if (args.sites is None or args.section_prefix != "i." or section_offset not in (None, 0)
                or local_branches or site[-1]):
            parser.error("joined sections require direct ARMCC placements")
        section = join(args.windows, args.function, args.prefix, args.object, extract)
        if len(section[0]) != site[2]:
            raise ValueError(f"joined extent differs for {args.function}")
    else:
        section = extract(args.prefix, args.object, name)
    if args.sites is not None:
        section_size = len(section[0])
        switch_bases = {}
        switch_extent = None
        if site[-1]:
            switch_bases = read_switch_bases(args.prefix, args.object, name)
        if section_offset is not None:
            data, relocations = section
            end = section_offset + site[2]
            if (section_offset < 0 or section_offset % 4 or end > len(data)
                    or (fallthrough and end != len(data))):
                raise ValueError(f"invalid compiled section range for {args.function}")
            section = (data[section_offset:end], {
                offset - section_offset: relocation
                for offset, relocation in relocations.items() if section_offset <= offset < end
            })
            if site[-1]:
                switch_bases = {
                    offset - section_offset: base - section_offset
                    for offset, base in switch_bases.items() if section_offset <= offset < end
                }
                switch_extent = len(data) - section_offset
        # A window can lie between relocations in its enclosing function.
        image = pack_relative_branches(*section, *site, switch_bases=switch_bases,
                                       switch_extent=switch_extent,
                                       allow_unrelocated=section_offset is not None)
        if local_branches:
            if section_offset is None:
                raise ValueError("local branches require a compiler section window")
            place_local_branches(image, section[1], site[1], section_offset, section_size,
                                 local_branches)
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
