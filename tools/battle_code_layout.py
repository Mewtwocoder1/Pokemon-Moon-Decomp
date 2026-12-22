"""Place Battle's compiled executable-segment providers without an assembler."""

import argparse
import csv
from dataclasses import dataclass
from pathlib import Path
import re

from battle_pack import TEXT_START, TEXT_END


@dataclass(frozen=True)
class Placement:
    offset: int
    size: int
    provider: str


PROVIDER = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
BODY = re.compile(r"cpp_(?:body|prefix)\s+(\w+),\s*(0x[0-9a-f]+|\d+)")
ANCHOR = re.compile(r"@ File offset (0x[0-9a-f]+)\.")
ALIAS = re.compile(r"[.A-Za-z_][.A-Za-z0-9_]*\s*=\s*.*")


def validate_layout(placements, start=TEXT_START, end=TEXT_END):
    cursor = start
    for row in placements:
        if row.offset != cursor or row.size <= 0:
            raise ValueError(f"invalid executable layout at {row.offset:#x}, expected {cursor:#x}")
        if row.provider == "-":
            if row.offset % 4 or row.size % 4:
                raise ValueError(f"unaligned remaining instruction range at {row.offset:#x}")
        elif not PROVIDER.fullmatch(row.provider):
            raise ValueError(f"invalid provider name at {row.offset:#x}")
        cursor += row.size
    if cursor != end:
        raise ValueError(f"layout ends at {cursor:#x}, expected {end:#x}")


def extract_layout(assembly):
    """Development-time inventory of the active C++ path in Battle.S."""
    placements = []
    active = []
    cursor = 0

    def append(size, provider):
        nonlocal cursor
        if provider == "-" and placements and placements[-1].provider == "-":
            previous = placements[-1]
            placements[-1] = Placement(previous.offset, previous.size + size, "-")
        else:
            placements.append(Placement(cursor, size, provider))
        cursor += size

    for lineno, line in enumerate(assembly.read_text().splitlines(), 1):
        text = line.strip()
        if text.startswith("#ifdef "):
            active.append(text == "#ifdef CRO_USE_CPP")
            continue
        if text.startswith("#ifndef "):
            active.append(text != "#ifndef CRO_USE_CPP")
            continue
        if text == "#else":
            active[-1] = not active[-1]
            continue
        if text == "#endif":
            active.pop()
            continue
        if not all(active):
            continue
        if text == "text_end:":
            break

        anchor = ANCHOR.match(text)
        if anchor:
            expected = int(anchor[1], 16)
            if cursor != expected:
                raise ValueError(f"{assembly}:{lineno}: offset is {cursor:#x}, expected {expected:#x}")
            continue
        if not text or text.startswith("@"):
            continue
        if text.startswith("#include "):
            include = text.split('"')[1]
            if include == "control_object.inc":
                append(0xac, "cro_control_dispatch")
            elif include not in {"layout.inc", "record_macros.inc", "cpp_body.inc"}:
                raise ValueError(f"{assembly}:{lineno}: unsupported include {include}")
            continue
        if (text.endswith(":") or ALIAS.fullmatch(text)
                or text.startswith((".type ", ".size ", ".set ", ".global ", ".globl "))):
            continue
        text = text.split("@", 1)[0].strip()
        body = BODY.fullmatch(text)
        if body:
            append(int(body[2], 0), body[1])
            continue
        if text.startswith("cro_import_veneer "):
            append(8, "cro_import_veneer")
            continue
        if text == ".fill 0x180, 1, 0x00" and cursor == 0:
            cursor = TEXT_START
            continue
        if text.startswith((".", "#")) or not line.startswith("    "):
            raise ValueError(f"{assembly}:{lineno}: unclassified executable layout entry {text}")
        append(4, "-")
    else:
        raise ValueError(f"{assembly}: missing executable segment end")

    if cursor != TEXT_END:
        raise ValueError(f"{assembly}: executable segment ends at {cursor:#x}")
    validate_layout(placements)
    return placements


def write_layout(path, placements):
    with path.open("w", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(("file_offset", "size", "provider"))
        writer.writerows((hex(row.offset), hex(row.size), row.provider) for row in placements)


def read_layout(path, start=TEXT_START, end=TEXT_END):
    with path.open(newline="") as stream:
        placements = [
            Placement(int(row["file_offset"], 0), int(row["size"], 0), row["provider"])
            for row in csv.DictReader(stream, delimiter="\t")
        ]
    validate_layout(placements, start, end)
    return placements


def provider_data(directory, row, cache):
    if row.provider not in cache:
        cache[row.provider] = (directory / (row.provider + ".bin")).read_bytes()
    data = cache[row.provider]
    if len(data) != row.size:
        raise ValueError(f"{row.provider}: expected {row.size:#x} bytes at {row.offset:#x}, got {len(data):#x}")
    return data


def audit_layout(placements, directory, comparison):
    """Verify only the compiler-owned ranges against a prior linked image."""
    if len(comparison) < TEXT_END:
        raise ValueError("comparison image ends before Battle's executable segment")
    cache = {}
    provided = 0
    remaining = 0
    for row in placements:
        if row.provider == "-":
            remaining += row.size
            continue
        data = provider_data(directory, row, cache)
        if data != comparison[row.offset:row.offset + row.size]:
            raise ValueError(f"{row.provider}: bytes differ at {row.offset:#x}")
        provided += row.size
    return provided, remaining


def pack_layout(placements, directory, start=TEXT_START):
    missing = [row for row in placements if row.provider == "-"]
    if missing:
        raise ValueError(f"{sum(row.size for row in missing):,} unprovided bytes remain "
                         f"across {len(missing):,} ranges; first range at {missing[0].offset:#x}")
    cache = {}
    image = bytearray(start)
    for row in placements:
        image.extend(provider_data(directory, row, cache))
    return image


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    subcommands = parser.add_subparsers(dest="command", required=True)
    sync = subcommands.add_parser("sync", help="inventory the current development assembly layout")
    sync.add_argument("assembly", type=Path)
    sync.add_argument("manifest", type=Path)
    audit = subcommands.add_parser("audit", help="compare compiled providers with a linked image")
    audit.add_argument("manifest", type=Path)
    audit.add_argument("providers", type=Path)
    audit.add_argument("comparison", type=Path)
    pack = subcommands.add_parser("pack", help="build a complete executable segment from compiled providers")
    pack.add_argument("manifest", type=Path)
    pack.add_argument("providers", type=Path)
    pack.add_argument("output", type=Path)
    args = parser.parse_args()

    if args.command == "sync":
        write_layout(args.manifest, extract_layout(args.assembly))
    elif args.command == "audit":
        provided, remaining = audit_layout(read_layout(args.manifest), args.providers,
                                           args.comparison.read_bytes())
        print(f"Battle executable layout: {provided:,} compiler-provided bytes match; "
              f"{remaining:,} instruction bytes remain")
    else:
        args.output.write_bytes(pack_layout(read_layout(args.manifest), args.providers))


if __name__ == "__main__":
    main()
