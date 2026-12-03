"""Count typed routine entries in the default CRO build."""

import argparse
from pathlib import Path
import re


PROVIDER = re.compile(
    r"^#ifdef CRO_USE_CPP\n(.*?)^#else\n.*?^#endif\n", re.MULTILINE | re.DOTALL
)
TYPED_ENTRY = re.compile(r"^\.type \w+, %function$", re.MULTILINE)
CPP_ENTRY = re.compile(
    r"^\.type (\w+), %function\n\1:\n    cpp_body ", re.MULTILINE
)


def count_assembly_entries(source):
    active = PROVIDER.sub(r"\1", source)
    return len(TYPED_ENTRY.findall(active)) - len(CPP_ENTRY.findall(active))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("assembly", type=Path)
    parser.add_argument("assembly_free", nargs="*")
    args = parser.parse_args()

    assembly_free = set(args.assembly_free)
    counts = dict.fromkeys(assembly_free, 0)
    for path in sorted(args.assembly.glob("*.S")):
        if path.stem not in assembly_free:
            counts[path.stem] = count_assembly_entries(path.read_text())

    print("overlay\tassembly_routine_entries")
    for module, count in sorted(counts.items()):
        print(f"{module}\t{count}")
    print(f"TOTAL\t{sum(counts.values())}")


if __name__ == "__main__":
    main()
