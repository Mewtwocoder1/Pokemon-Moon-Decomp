"""Compare whole, relocation-free ExeFS slices with the pinned ARMCC build."""

import argparse
from concurrent.futures import ThreadPoolExecutor
import csv
from pathlib import Path
import re
import subprocess
import tempfile

from relax_adjacent_tail_calls import ELF_HEADER, SECTION_HEADER, string_at


def functions(obj):
    """Exclude sections that need a linker or an interworking relaxation."""
    data = obj.read_bytes()
    header = ELF_HEADER.unpack_from(data)
    if header[0][:7] != b"\x7fELF\x01\x01\x01" or header[1:3] != (1, 40):
        raise ValueError(f"expected a little-endian ARM ELF object in {obj}")
    stride, count, names = header[11:14]
    sections = [SECTION_HEADER.unpack_from(data, header[6] + i * stride) for i in range(count)]
    relocated = {s[7] for s in sections if s[1] in (4, 9) and s[5]}
    for i, section in enumerate(sections):
        if i in relocated or section[1] != 1 or not section[2] & 4 or not section[5]:
            continue
        name = string_at(data, sections[names], section[0])
        if name.startswith(".text."):
            start, size = section[4:6]
            yield name.removeprefix(".text."), data[start:start + size]


def configuration():
    makefile = Path("Makefile").read_text().replace("\\\n", " ")
    flags = re.search(r"^ARMCC_FLAGS := (.+)", makefile, re.M)[1].split()
    sources = {}
    for group in ("", "ADJACENT_", "MATCHING_", "VFP_"):
        value = re.search(rf"^ARMCC_{group}CPP_GROUPS := (.+)", makefile, re.M)[1]
        for name in value.split():
            sources[Path("src", name + ".cpp")] = group == "VFP_"
    sources[Path("src/app/recovered_methods_armcc.c")] = False
    sources[Path("src/runtime/thumb_state.cpp")] = False
    return flags, sources


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--runner", type=Path, default=Path(".tools/wibo"))
    parser.add_argument("--armcc-root", type=Path, default=Path(".tools/armcc/4.1/b1049"))
    parser.add_argument("-j", type=int, default=4)
    parser.add_argument("--tsv", type=Path, help="write a per-slice match table")
    args = parser.parse_args()
    flags, sources = configuration()
    manifest = Path("config/app_slices.def").read_text()
    slices = {name: (int(offset, 16), int(size, 16)) for offset, size, name in
              re.findall(r"^APP_SLICE\((0x\w+), (0x\w+), (\w+)\)", manifest, re.M)}
    reference = Path("dump/content0.game/exefs/.code").read_bytes()
    root = args.armcc_root
    result = subprocess.run([args.runner, root / "bin/armcc.exe", "--vsn"],
                            stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, check=True)
    if "ARM C/C++ Compiler, 4.1 [Build 1049]" not in result.stdout:
        parser.error(f"expected ARMCC 4.1 build 1049, found {result.stdout.strip()}")
    print(result.stdout.strip())
    with tempfile.TemporaryDirectory(prefix="armcc-compare-") as tmp:
        def compare(source):
            obj = Path(tmp) / source.with_suffix(source.suffix + ".o")
            obj.parent.mkdir(parents=True, exist_ok=True)
            options = list(flags)
            if sources[source]:
                options[options.index("--no_allow_fpreg_for_nonfpdata")] = "--allow_fpreg_for_nonfpdata"
            if source.suffix == ".cpp":
                options.remove("--c99")
                options.extend(["--cpp", "--no_rtti", "--no_rtti_data", "--no_exceptions"])
            if source.name == "thumb_state.cpp":
                options[options.index("--arm")] = "--thumb"
            subprocess.run([args.runner, root / "bin/armcc.exe", *options, "-Iinclude",
                            "-I" + str(root / "include"), "-c", source, "-o", obj], check=True)
            rows = []
            for symbol, body in functions(obj):
                if symbol in slices:
                    start, size = slices[symbol]
                    rows.append((start, size, str(source), int(body == reference[start:start + size])))
            return rows

        with ThreadPoolExecutor(args.j) as pool:
            rows = sorted(row for batch in pool.map(compare, sources) for row in batch)
    if not rows or len({row[0] for row in rows}) != len(rows):
        raise ValueError("empty comparison or duplicate slice offsets")
    print(f"{len(rows)} whole slices, {sum(r[1] for r in rows)} bytes")
    print(sum(r[3] for r in rows), "matches,", sum(r[1] for r in rows if r[3]), "bytes")
    if args.tsv:
        args.tsv.parent.mkdir(parents=True, exist_ok=True)
        with args.tsv.open("w", newline="") as stream:
            writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
            writer.writerow(["offset", "size", "source", "b1049"])
            writer.writerows((hex(r[0]), *r[1:]) for r in rows)
    failures = [f"{source} at {offset:#x}" for offset, _, source, match in rows if not match]
    if failures:
        raise SystemExit("ARMCC slice mismatches in " + ", ".join(failures))


if __name__ == "__main__":
    main()
