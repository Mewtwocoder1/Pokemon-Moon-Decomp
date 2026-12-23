"""Require a byte-exact, source-only build of every inventoried overlay."""

import argparse
import csv
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile


C_SOURCE_SUFFIXES = {".c", ".cc", ".cpp", ".cxx", ".h", ".hh", ".hpp", ".hxx"}
INLINE_ASM = re.compile(
    r"\b(?:asm|__asm|__asm__)\s*(?:(?:goto|volatile|__volatile|__volatile__|inline)\s+)*[({]"
)


def copy_sources(project, checkout):
    for source in project.iterdir():
        if source.is_file() and (
            source.name == "Makefile" or source.suffix in {".ld", ".mk", ".tsv"}
        ):
            shutil.copyfile(source, checkout / source.name)

    for source in (project / "src").rglob("*"):
        if not source.is_file() or source.suffix not in C_SOURCE_SUFFIXES:
            continue
        if INLINE_ASM.search(source.read_text()):
            raise ValueError(f"inline assembly in {source.relative_to(project)}")
        destination = checkout / source.relative_to(project)
        destination.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(source, destination)


def verify(args):
    tools_dir = Path(__file__).resolve().parent
    project = tools_dir.parent / "cro"
    with (project / "inventory.tsv").open() as stream:
        inventory = {row["module"] for row in csv.DictReader(stream, delimiter="\t")}
    references = {path.name: path for path in args.romfs.resolve().glob("*.cro")}
    if not inventory or inventory != references.keys():
        raise ValueError("the CRO inventory and ROMFS references must contain the same files")

    cpp_modules = {module + ".cro" for module in args.cpp_modules}
    extra = cpp_modules - inventory
    if extra:
        raise ValueError(f"assembly-free providers outside the inventory: {', '.join(sorted(extra))}")
    remaining = inventory - cpp_modules
    if remaining and not args.registered_only:
        raise ValueError(f"{len(remaining)} of {len(inventory)} overlays still need assembly-free providers")

    with tempfile.TemporaryDirectory(prefix="cro-no-asm-") as directory:
        work = Path(directory)
        checkout = work / "cro"
        checkout.mkdir()
        copy_sources(project, checkout)
        shutil.copytree(tools_dir, work / "tools", ignore=shutil.ignore_patterns("__pycache__"))
        if {"Battle.cro", "FieldRo.cro"} & cpp_modules:
            # These modules also use ARMCC 4.1 build 561. Its executable is a Make
            # prerequisite, so keep the path relative even in a checkout with spaces.
            secondary = work / ".tools" / "armcc" / "4.1" / "b561"
            secondary.parent.mkdir(parents=True, exist_ok=True)
            compiler = Path(os.environ.get("ARMCC_B561_ROOT", args.armcc_root.parent / "b561"))
            secondary.symlink_to(compiler.resolve(), target_is_directory=True)
        images = work / "build"
        command = [
            args.make, "--no-print-directory", "-j", os.environ.get("CRO_VERIFY_JOBS", "1"), "-C", str(checkout),
            *([str(images / name) for name in sorted(cpp_modules)] if args.selected else ["all"]),
            f"BUILD_DIR={images}", f"ROMFS={work / 'absent-romfs'}",
            f"ARM_PREFIX={Path(args.arm_prefix).absolute()}",
            f"ARMCC_ROOT={args.armcc_root.resolve()}", f"ARMCC_RUNNER={args.armcc_runner.resolve()}",
            f"PYTHON={sys.executable}",
        ]
        environment = {key: value for key, value in os.environ.items()
                       if key not in {"MAKEFLAGS", "MFLAGS", "MAKEOVERRIDES", "ARMCC_B561_ROOT"}}
        subprocess.run(command, env=environment, check=True)

        actual = {path.name: path for path in images.glob("*.cro")}
        if cpp_modules != actual.keys():
            raise ValueError("assembly-free build did not produce the registered overlays")
        total = 0
        for name in sorted(cpp_modules):
            expected = references[name].read_bytes()
            if actual[name].read_bytes() != expected:
                raise ValueError(f"{name} differs from the RomFS original")
            if name == "FieldRo.cro":
                from field_ro import verify as verify_field_ro
                verify_field_ro(actual[name], references[name])
            if name == "Zukan.cro":
                from zukan import verify as verify_zukan
                verify_zukan(actual[name], references[name])
            total += len(expected)
    print(f"{len(cpp_modules)} assembly-free overlays match across {total:,} bytes.")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--romfs", type=Path, required=True)
    parser.add_argument("--make", required=True)
    parser.add_argument("--arm-prefix", required=True)
    parser.add_argument("--armcc-root", type=Path, required=True)
    parser.add_argument("--armcc-runner", type=Path, required=True)
    parser.add_argument("--selected", action="store_true", help="build only the requested modules")
    parser.add_argument("--registered-only", action="store_true")
    parser.add_argument("cpp_modules", nargs="*")
    try:
        verify(parser.parse_args())
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        print(f"verify-no-asm: {error}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
