"""Plan the T1 edits, check the fresh baseline, then verify Gate A independently."""

import argparse
from collections import Counter, defaultdict
from contextlib import ExitStack
from hashlib import sha256
from itertools import zip_longest
import os
from pathlib import Path
import re
import sqlite3
import subprocess
import tempfile
import time

import cro_provenance as provenance
from cro_phase3_merge import BASE, OUT, INDEX, MAIN, TOKEN, merge, pins, write
from cro_semantic_index import build, rows, require
from cro_shard_a import READELF
from verify_no_asm import INLINE_ASM

ROMFS = Path("dump/content0.game/romfs")
DRAFT = "fdad69fd5192df95e2d3f224e3b99f9c251a9c5ce876654d8b515ccfbe046b6b"


def preflight():
    for line in (BASE / "preflight.sha256").read_text().splitlines():
        fingerprint, file = line.split()
        require(provenance.digest(BASE / file) == fingerprint, f"Phase 1 drift in {file}")
    require(provenance.digest(ROMFS.parent / "exefs/.code") == MAIN, "main reference changed")
    for name, expected in (("assembly", MAIN), ("rebuilt", MAIN), ("non-matching", DRAFT)):
        require(provenance.digest(Path(f"build/{name}.bin")) == expected, f"{name} hash changed")
    protected = pins()
    files = {r["source"]: r for r in rows(BASE / "files.tsv")}
    paths = {str(p) for p in Path("cro/src").rglob("*") if p.is_file()}
    require(files.keys() == paths, "unexpected source-tree change")
    for file in paths:
        path = Path(file)
        require(not path.is_symlink() and path.suffix in {".cpp", ".hpp", ".tsv", ".md"}, file)
        if path.suffix in {".cpp", ".hpp"}:
            require(not INLINE_ASM.search(path.read_text()), f"inline assembly in {file}")
    print("SHA-256 checks passed for 165 protected files and 3 main images")
    return files, protected


def targets(approved):
    sources = defaultdict(set)
    for r in approved:
        sources[Path(r["source"])].add(r["old_symbol"])
        sources[Path("cro/asm") / (Path(r["module"]).stem + ".S")].add(r["old_symbol"])
    for file in sorted(sources):
        yield file, sources[file]
    root = Path("cro")
    for file in ("cpp_providers.mk", "cpp_branch_providers.mk", "cpp_literal_providers.mk",
                 "cpp_branch_sites.tsv", "cpp_literal_sites.tsv", "battle_code_layout.tsv",
                 "field_ro_layout.tsv", "zukan_layout.tsv"):
        yield root / file, None
    for path in sorted(root.glob("*.overlay.tsv")):
        yield path, None


def plan(approved, files, protected):
    names = {r["old_symbol"].encode(): r["final_name"].encode() for r in approved}
    new = set(names.values())
    require(new.isdisjoint(names), "overlapping substitution")
    for file, meta in files.items():
        path = Path(file)
        require(provenance.digest(path) == meta["sha256"], f"baseline changed at {file}")
        if path.suffix in {".cpp", ".hpp"}:
            require(new.isdisjoint(TOKEN.findall(path.read_bytes())), f"name already used in {file}")

    counts, edits = defaultdict(Counter), {}
    for path, owners in targets(approved):
        require(str(path) not in protected and not path.is_symlink(), f"unsafe edit of {path}")
        original = path.read_bytes()
        seen = set()

        def replace(match):
            key = match[0]
            if key not in names:
                return key
            require(key not in seen, f"duplicate use in {path}: {key}")
            if path.suffix == ".S":
                # Maintain only the conditional C++ provider reference in the hybrid build.
                start = original.rfind(b"\n", 0, match.start()) + 1
                require(original[start:match.start()].strip() == b"cpp_body", f"unexpected ASM use: {key}")
            if path.suffix == ".cpp":
                require(re.match(rb"\s*\(", original[match.end():match.end()+64]), f"not a definition: {key}")
            seen.add(key)
            counts[key][path.suffix] += 1
            return names[key]

        changed = TOKEN.sub(replace, original)
        if owners is not None:
            require(seen == {s.encode() for s in owners}, f"unexpected provider set in {path}")
        if changed != original:
            edits[path] = original, changed
    for key in names:
        count = counts[key]
        require(count[".cpp"] == count[".S"] == count[".mk"] == 1 and count[".tsv"] in (1, 2),
                f"incomplete wiring for {key}: {count}")
    print("Approved T1 providers", len(names), "files", dict(Counter(p.suffix for p in edits)))
    return edits


def save_plan(edits):
    records = (dict(path=p, before=sha256(a).hexdigest(), after=sha256(b).hexdigest())
               for p, (a, b) in edits.items())
    write(OUT / "edits.tsv", records, "path before after")


def apply(edits):
    # Check all inputs before writing any. Undo only our exact substitutions on error.
    for path, (original, _) in edits.items():
        require(path.read_bytes() == original, f"concurrent change: {path}")
    written = []
    try:
        for path, (original, changed) in edits.items():
            require(path.read_bytes() == original, str(path))
            written.append(path)
            path.write_bytes(changed)
        pins()
    except BaseException:
        for path in reversed(written):
            original, changed = edits[path]
            if path.read_bytes() == changed:
                path.write_bytes(original)
        raise


def isolated(gate):
    """Capture copies for the independent index before verify-no-asm removes its temp tree."""
    stage = OUT / gate
    stage.mkdir(exist_ok=True)
    with tempfile.TemporaryDirectory(prefix="cro-check-") as temp, \
            (stage / "isolated.log").open("w") as log:
        environment = dict(os.environ, TMPDIR=temp)
        environment.setdefault("CRO_VERIFY_JOBS", "16")
        pending = {r["module"]: int(r["file_bytes"]) for r in rows(Path("cro/inventory.tsv"))}
        images = stage / "images"
        images.mkdir(exist_ok=True)
        print("Starting fresh source-only build. Log at", log.name, flush=True)
        with subprocess.Popen(["make", "-C", "cro", "verify-no-asm"], env=environment,
                              stdout=log, stderr=subprocess.STDOUT) as proc:
            while proc.poll() is None and pending:
                for path in Path(temp).glob("cro-no-asm-*/build/*.cro"):
                    if path.name not in pending:
                        continue
                    try:
                        data = path.read_bytes()
                    except FileNotFoundError:
                        continue
                    if len(data) == pending[path.name]:
                        (images / path.name).write_bytes(data)
                        del pending[path.name]
                time.sleep(0.05)
            require(proc.wait() == 0, f"isolated verification failed, see {log.name}")
        require(not pending, f"missing captured images: {sorted(pending)}")


def check_audit(directory, approved, after):
    rename = {r["old_symbol"]: r["final_name"] for r in approved} if after else {}
    authorized = {}
    if after:
        authorized = {r["path"]: r for r in rows(OUT / "edits.tsv")}
        for path, hashes in authorized.items():
            require(provenance.digest(Path(path)) == hashes["after"], f"post-edit drift at {path}")
    for file in directory.glob("*.tsv"):
        frozen = BASE / file.name
        if file.name not in {"entries.tsv", "placements.tsv", "files.tsv"} or not after:
            require(provenance.digest(file) == provenance.digest(frozen), f"drift in {file.name}")
            continue
        matched = 0
        for before, now in zip_longest(rows(frozen), rows(file)):
            require(before is not None and now is not None, file.name)
            old = before.get("provider")
            if old in rename:
                require(before.get("tier", before.get("classification")) == provenance.WHOLE, old)
                before["provider"] = rename[old]
                if "section" in before:
                    require(before["section"] == "i." + old, old)
                    before["section"] = "i." + rename[old]
                matched += 1
            if file.name == "files.tsv" and before["source"] in authorized:
                edit = authorized[before["source"]]
                require(before["sha256"] == edit["before"], before["source"])
                before["sha256"] = edit["after"]
            require(before == now, f"unexpected {file.name} change at {before}")
        if file.name != "files.tsv":
            require(matched == len(rename), f"missing T1 entries in {file.name}")


def audit(gate, approved):
    stage = OUT / gate
    log = stage / "isolated.log"
    args = argparse.Namespace(images=stage / "images", romfs=ROMFS, compiler_log=log)
    with sqlite3.connect(":memory:", uri=True) as db, tempfile.TemporaryDirectory(dir=stage) as tmp:
        build(db, args)
        db.execute("ATTACH DATABASE ? AS frozen", (f"file:{INDEX}?mode=ro",))
        for table in ("compiler_units", "modules", "switches", "cases", "patches"):
            for a, b in (("main", "frozen"), ("frozen", "main")):
                query = f"SELECT * FROM {a}.{table} EXCEPT SELECT * FROM {b}.{table} LIMIT 1"
                require(db.execute(query).fetchone() is None, f"{table} drift")
        with ExitStack() as stack:
            provenance.audit(db, log, Path("build/cro/assembly"), READELF, Path(tmp), stack)
        check_audit(Path(tmp), approved, gate == "gate_a")
        for path in Path(tmp).glob("*.tsv"):
            path.replace(stage / path.name)
    preflight()
    print(gate, "verified")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("plan", "apply", "verify"))
    parser.add_argument("--build", action="store_true", help="run verify-no-asm before auditing")
    args = parser.parse_args()
    action = args.action
    require(not (action == "plan" and args.build), "plan does not run a build")
    files, protected = preflight()
    approved = [r for r in merge() if r["status"] in {"ready", "resolved"}]
    if action == "verify":
        if args.build:
            isolated("gate_a")
        audit("gate_a", approved)
        return
    edits = plan(approved, files, protected)
    save_plan(edits)
    if action == "apply":
        if args.build:
            isolated("before")
        audit("before", approved)
        apply(edits)


if __name__ == "__main__":
    main()
