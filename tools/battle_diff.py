"""Compare a built Battle.cro against the original at zero-based file offsets."""

import argparse
from bisect import bisect_right
from itertools import zip_longest
from pathlib import Path
import subprocess
import sys


ROOT = Path(__file__).resolve().parents[1]
SIZE = 1_273_856
DEFAULT_NM = ROOT / ".tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-nm"


def nonnegative(value):
    number = int(value)
    if number < 0:
        raise argparse.ArgumentTypeError("expected a nonnegative integer")
    return number


def load_symbols(nm, path):
    listing = subprocess.check_output([nm, "-n", "--defined-only", path], text=True)
    symbols = {}
    for line in listing.splitlines():
        fields = line.split(maxsplit=2)
        if len(fields) != 3:
            continue
        address, kind, name = fields
        if kind.lower() in {"t", "r", "d"} and not name.startswith(("$", ".L")):
            offset = int(address, 16)
            symbols.setdefault(offset, name)
    return symbols


def byte_context(data, offset, radius):
    start = max(0, offset - radius)
    stop = offset + radius + 1
    before = data[start:offset].hex(" ")
    current = f"[{data[offset]:02x}]" if offset < len(data) else "[EOF]"
    after = data[offset + 1:stop].hex(" ")
    return " ".join(part for part in (before, current, after) if part)


def compare(args):
    reference = args.reference.read_bytes()
    if len(reference) != SIZE:
        raise ValueError(f"{args.reference}: expected {SIZE:,} bytes, got {len(reference):,}")
    built = args.built.read_bytes()
    if built == reference:
        print(f"Battle.cro: {SIZE:,} bytes match")
        return 0

    print(f"Battle.cro differs (reference {len(reference):,} bytes, built {len(built):,} bytes)")
    if not args.limit:
        return 1

    symbols = {}
    symbol_path = args.symbols
    if symbol_path is None:
        default_symbols = args.built.parent / "assembly/Battle.o"
        if default_symbols.is_file():
            symbol_path = default_symbols
    if symbol_path is not None:
        try:
            symbols = load_symbols(args.nm, symbol_path)
        except (OSError, ValueError, subprocess.CalledProcessError) as error:
            print(f"battle_diff: cannot read symbols: {error}", file=sys.stderr)
    addresses = sorted(symbols)

    differences = (offset for offset, (left, right) in enumerate(zip_longest(reference, built))
                   if left != right)
    for _, offset in zip(range(args.limit), differences):
        index = bisect_right(addresses, offset) - 1
        label = ""
        if index >= 0 and offset < SIZE:
            address = addresses[index]
            label = f"  ({symbols[address]}+{offset - address:#x})"
        print(f"{offset:#08x}{label}")
        print(f"  ref   {byte_context(reference, offset, args.context)}")
        print(f"  built {byte_context(built, offset, args.context)}")
    return 1


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("built", type=Path, nargs="?", default=ROOT / "build/cro/Battle.cro")
    parser.add_argument("--reference", type=Path,
                        default=ROOT / "dump/content0.game/romfs/Battle.cro")
    parser.add_argument("-n", "--limit", type=nonnegative, default=10,
                        help="number of differing offsets to print (default: 10)")
    parser.add_argument("--context", type=nonnegative, default=4,
                        help="bytes on each side of a difference (default: 4)")
    parser.add_argument("--symbols", type=Path,
                        help="Battle ELF or object with a zero-based .cro section "
                             "(default: assembly/Battle.o beside the built image, when present)")
    parser.add_argument("--nm", default=str(DEFAULT_NM) if DEFAULT_NM.is_file() else "nm")
    try:
        return compare(parser.parse_args())
    except (OSError, ValueError) as error:
        print(f"battle_diff: {error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    sys.exit(main())
