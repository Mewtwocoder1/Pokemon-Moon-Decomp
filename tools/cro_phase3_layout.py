"""Gate B layout and isolated verification. No provider renaming or header promotion."""

import argparse
from collections import Counter, defaultdict
from contextlib import ExitStack
from hashlib import sha256
from itertools import zip_longest
import os
from pathlib import Path
import re
import sqlite3
import tempfile

import cro_phase3_gate as gate
import cro_provenance as provenance
from cro_phase3_merge import OUT, INDEX, pins, write
from cro_semantic_index import build, require, rows
from cro_shard_a import prefix, READELF
from verify_no_asm import INLINE_ASM

A = OUT / "gate_a"
B = OUT / "gate_b"
LAYOUT = OUT / "gate_b_layout.tsv"
CLUSTERS = OUT.parent / "semantic_phase2/B/clusters.tsv"
SRC = Path("cro/src")
BATTLE = SRC / "Battle"
INCLUDE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*"([^"\r\n]+)"', re.M)
MANIFEST = Path("cro/subsystem_sources.mk")


def digest(data):
    return sha256(data).hexdigest()


def inventory():
    require(CLUSTERS.read_bytes() == Path("docs/cro_semantics/shard_b/clusters.tsv").read_bytes(),
            "cluster assignments changed")
    clusters = {r["module"]: r["subsystem"] for r in rows(CLUSTERS)}
    require(len(clusters) == 115 and len(set(clusters.values()) - {"-"}) == 11, "cluster inventory")
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        owners = defaultdict(set)
        for module, unit in db.execute("SELECT module,unit FROM module_units"):
            owners[unit].add(module)
    consumers = defaultdict(set)
    for r in rows(A / "units.tsv"):
        consumers[r["source"]].update(owners[r["unit"]])
    protected = pins()
    records = {}
    for r in rows(A / "files.tsv"):
        path = Path(r["source"])
        relative = path.relative_to(SRC)
        target = path
        if len(relative.parts) > 1:
            module = relative.parts[0] + ".cro"
            relative = Path(*relative.parts[1:])
        else:
            # Shared loader sources stay at the root. For a reused unit the
            # longest matching module prefix identifies its original owner.
            users = consumers[str(path)]
            candidates = [m for m in users if path.stem == prefix(m)[:-1] or
                          path.stem.startswith(prefix(m))]
            module = max(candidates, key=len) if candidates and len(users) < 3 else "-"
        cluster = clusters[module] if module != "-" else "-"
        if str(path) in protected:
            status = "quarantine"
        elif path.suffix not in {".cpp", ".hpp"}:
            status = "documentation" if path.suffix == ".md" else "inventory"
        elif module == "-":
            status = "shared-support"
        elif cluster == "-":
            status = "unassigned"
        else:
            status = "move"
            target = SRC / cluster.lower().replace(" ", "_") / Path(module).stem / relative
        records[path] = dict(old_path=str(path), new_path=str(target), module=module, cluster=cluster,
                             status=status, pinned="yes" if str(path) in protected else "no",
                             old_sha256=r["sha256"])
    dest = {r["new_path"] for r in records.values()}
    require(len(dest) == len(records) == 4890, "destination collision")
    require({r["module"] for r in records.values() if r["status"] == "move"} ==
            {m for m, c in clusters.items() if c != "-"}, "unmapped subsystem")
    return records


def rebase(path, text, mapping):
    def change(match):
        old = Path(os.path.normpath(path.parent / match[1]))
        require(old in mapping, f"unresolved include in {path}: {match[1]}")
        new = os.path.relpath(mapping[old], mapping[path].parent)
        return match[0][:match.start(1) - match.start()] + new + '"'
    return INCLUDE.sub(change, text)


def manifests(mapping):
    # Keep the legacy object names in every provider registry. Only the
    # prerequisites change, including explicit compiler-profile variants.
    paths = {str(p.relative_to("cro")): str(q.relative_to("cro")) for p, q in mapping.items()}
    battle = str(mapping[BATTLE / "core/battle.cpp"].relative_to("cro").parents[1])
    field = str(mapping[SRC / "FieldRo/scenegraph/field_ro_nodes.hpp"].relative_to("cro").parent)
    files = [Path("cro") / name for name in (
        "Makefile", "overlay_sources.mk", "overlay_rules.mk", "field_ro_profiles.tsv",
        "zukan_profiles.tsv")]
    files.extend(sorted(Path("cro").glob("cpp*providers.mk")))
    changes = {}
    for path in files:
        old = path.read_text()
        text = re.sub(r'\bsrc/[a-zA-Z0-9_/]+\.(?:cpp|hpp)\b', lambda m: paths[m[0]], old)
        if path.name == "Makefile":
            for ext in ("cpp", "hpp"):
                glob = f"src/Battle/*/*.{ext}"
                text = text.replace("$(wildcard " + glob + ")",
                                    f"$(wildcard {glob} {battle}/*/*.{ext})")
            text = text.replace("include cpp_providers.mk",
                                "include subsystem_sources.mk\ninclude cpp_providers.mk")
        if path.name == "cpp_scenegraph_providers.mk":
            text = text.replace("src/FieldRo/scenegraph/", field + "/")
        if path.name == "overlay_rules.mk":
            text = text.replace("src/*/*/*.hpp)", "src/*/*/*.hpp src/*/*/*/*.hpp)")
        if old != text:
            changes[path] = text.encode()

    # Previously these units used the implicit src/%.cpp rule. Place the source
    # prerequisite before the compiler stamp so compile_cpp still uses $<.
    names = sorted(str(q.relative_to("cro")) for p, q in mapping.items()
                   if p.parent == SRC and q != p and p.suffix == ".cpp")
    lines = ["# Module-owned sources formerly selected by the flat src/%.cpp rule.",
             "SUBSYSTEM_SOURCES := " + " ".join(names[:1])]
    lines.extend("SUBSYSTEM_SOURCES += " + name for name in names[1:])
    lines.extend(["", "define subsystem_cpp",
                  "$(BUILD_DIR)/cpp/$(notdir $(1:.cpp=.o)): $(1) $(wildcard src/*.hpp) Makefile subsystem_sources.mk | $(BUILD_DIR)/cpp",
                  "\t$$(compile_cpp)", "endef",
                  "$(foreach src,$(SUBSYSTEM_SOURCES),$(eval $(call subsystem_cpp,$(src))))", ""])
    changes[MANIFEST] = "\n".join(lines).encode()
    return changes


def prepare():
    records = inventory()
    mapping = {p: Path(r["new_path"]) for p, r in records.items()}
    require(set(records) == {p for p in SRC.rglob("*") if p.is_file()}, "expected Gate A tree")
    require(not MANIFEST.exists(), "subsystem manifest already exists")
    for r in rows(OUT / "edits.tsv"):
        require(provenance.digest(Path(r["path"])) == r["after"], r["path"])
    files = manifests(mapping)
    for old, r in records.items():
        new = mapping[old]
        original = old.read_bytes()
        require(digest(original) == r["old_sha256"] and not old.is_symlink(), str(old))
        data = original
        if old.suffix in {".cpp", ".hpp"}:
            data = rebase(old, original.decode(), mapping).encode()
        elif old == BATTLE / "SOURCE_MAP.tsv":
            # The first column is historical. Only the destination is live.
            lines = original.decode().splitlines(keepends=True)
            for i in range(1, len(lines)):
                first, source = lines[i].rstrip("\n").split("\t")
                lines[i] = f"{first}\t{mapping[Path(source)]}\n"
            data = "".join(lines).encode()
        if old != new or data != original:
            require(r["pinned"] == "no" and old.suffix != ".md", str(old))
            require(old == new or not new.exists(), str(new))
            files[new] = data
        r.update(new_sha256=digest(data), includes_rebased=int(old.suffix in {".cpp", ".hpp"}
                                                             and data != original))
    write(LAYOUT, records.values(), "old_path new_path module cluster status pinned "
          "old_sha256 new_sha256 includes_rebased")
    print(Counter(r["status"] for r in records.values()))
    print("Rebased files", sum(r["includes_rebased"] for r in records.values()))
    print("Build manifests", [str(p) for p in files if SRC not in p.parents])
    return records, files


def validate_paths(records, changes):
    targets = {Path(r["new_path"]) for r in records.values()}
    mapping = {p: Path(r["new_path"]) for p, r in records.items()}
    includes = 0
    for path in targets:
        if path.suffix not in (".cpp", ".hpp"):
            continue
        data = changes[path] if path in changes else path.read_bytes()
        for inc in INCLUDE.findall(data.decode()):
            require(Path(os.path.normpath(path.parent / inc)) in targets, f"{path}: {inc}")
            includes += 1
    for path, data in changes.items():
        if path.parent == Path("cro"):
            for name in re.findall(rb'\bsrc/[a-zA-Z0-9_/]+\.(?:cpp|hpp)\b', data):
                require(Path("cro") / name.decode() in targets, f"{path}: {name}")
    units = {r["unit"]: mapping[Path(r["source"])] for r in rows(A / "units.tsv")}
    require(len(units) == 5762 and set(units.values()) <= targets, "unit coverage")
    print(f"Validated {includes} include paths and {len(units)} unit destinations")


def install(records, changes):
    # Preflight the complete tree and stage the writes before changing any path.
    # A protected file is never staged, moved, or rewritten.
    validate_paths(records, changes)
    source_paths = {Path(r["new_path"]): old for old, r in records.items()}
    require(pins().keys().isdisjoint(map(str, changes)), "protected edit")
    with tempfile.TemporaryDirectory(dir=OUT) as tmp:
        stage = Path(tmp)
        require(stage.stat().st_dev == SRC.stat().st_dev, "staging must use the same filesystem")
        for dest, data in changes.items():
            path = stage / "new" / dest
            path.parent.mkdir(exist_ok=True, parents=True)
            path.write_bytes(data)
        installed, saved = [], []
        try:
            for dest in changes:
                old = source_paths.get(dest, dest)
                if old != MANIFEST:
                    if old in records:
                        require(provenance.digest(old) == records[old]["old_sha256"], str(old))
                    backup = stage / "old" / old
                    backup.parent.mkdir(exist_ok=True, parents=True)
                    old.replace(backup)
                    saved.append(old)
                require(not dest.exists(), str(dest))
                dest.parent.mkdir(exist_ok=True, parents=True)
                (stage / "new" / dest).replace(dest)
                installed.append(dest)
            lint()
        except BaseException:
            for path in reversed(installed):
                path.unlink()
            for path in saved:
                (stage / "old" / path).replace(path)
            raise


def lint():
    frozen = inventory()
    mapped = {Path(r["old_path"]): r for r in rows(LAYOUT)}
    require(frozen.keys() == mapped.keys(), "layout inventory drift")
    for old, rec in frozen.items():
        require(rec.items() <= mapped[old].items(), str(old))
    reverse = {Path(r["new_path"]): old for old, r in mapped.items()}
    require(reverse.keys() == {p for p in SRC.rglob("*") if p.is_file()}, "source tree drift")
    for r in mapped.values():
        path = Path(r["new_path"])
        require(not path.is_symlink() and provenance.digest(path) == r["new_sha256"], str(path))
        if path.suffix in {".cpp", ".hpp"}:
            text = path.read_text()
            require(not INLINE_ASM.search(text), str(path))
            # Inverting the include paths must restore every Gate A source byte.
            require(digest(rebase(path, text, reverse).encode()) == r["old_sha256"],
                    f"non-layout source change: {path}")
        else:
            require(path.suffix in {".md", ".tsv"}, str(path))
            if path != BATTLE / "SOURCE_MAP.tsv":
                require(r["old_sha256"] == r["new_sha256"], f"documentation change: {path}")
    for name in ("assembly", "rebuilt", "non-matching"):
        expected = gate.DRAFT if name == "non-matching" else gate.MAIN
        require(provenance.digest(Path(f"build/{name}.bin")) == expected, name)
    require(provenance.digest(gate.ROMFS.parent / "exefs/.code") == gate.MAIN, "base reference")
    print("165 pinned files, 3 main hashes and 4,890 tracked source-tree files verified")
    return mapped


def compare_tables(stage, mapped):
    # All placement, loader and quarantine records must still be byte-for-byte
    # identical. Only the files, units and entries tables have relocated paths.
    for name in ("artifacts", "metadata_sections", "modules", "placements", "pool_words"):
        file = name + ".tsv"
        require(provenance.digest(A / file) == provenance.digest(stage / file), f"drift in {file}")
    paths = {str(old): r["new_path"] for old, r in mapped.items()}
    for file in ("units.tsv", "entries.tsv"):
        for before, now in zip_longest(rows(A / file), rows(stage / file)):
            require(before is not None and now is not None, f"size mismatch in {file}")
            if before["source"]:
                before["source"] = paths[before["source"]]
            require(before == now, f"{file}: expected {before}, got {now}")

    expected = {}
    for r in rows(A / "files.tsv"):
        item = mapped[Path(r["source"])]
        r.update(source=item["new_path"], sha256=item["new_sha256"])
        expected[r["source"]] = r
    actual = {r["source"]: r for r in rows(stage / "files.tsv")}
    require(expected == actual, "file roles or fingerprints changed")

    entries = {(r["module"], r["file_offset"]): r for r in rows(stage / "entries.tsv")}
    conflicts = {(r["module"], r["file_offset"]): r for r in rows(OUT / "conflict_resolutions.tsv")}
    counts = Counter()
    for r in rows(OUT / "consensus_map.tsv"):
        key = r["module"], r["file_offset"]
        entry = entries[key]
        if r["status"] != "ready":
            require(conflicts.pop(key)["final_name"] == r["final_name"], str(key))
        name = r["old_symbol"] if r["status"] == "held" else r["final_name"]
        require(entry["provider"] == name and entry["tier"] == provenance.WHOLE and
                entry["source"] == paths[r["source"]], f"Gate A provider mismatch at {key}")
        counts[r["status"]] += 1
    require(not conflicts and counts == {"ready": 900, "resolved": 74, "held": 14},
            "Gate A consensus drift")
    print("Gate A entries, placements and all 988 decisions match after path translation")


def verify():
    mapped = lint()
    log = B / "isolated.log"
    args = argparse.Namespace(images=B / "images", romfs=gate.ROMFS, compiler_log=log)
    with sqlite3.connect(":memory:", uri=True) as db, tempfile.TemporaryDirectory(dir=B) as tmp:
        build(db, args)
        db.execute("ATTACH DATABASE ? AS frozen", (f"file:{INDEX}?mode=ro",))
        for table in ("modules", "module_units", "switches", "cases", "patches"):
            for a, b in (("main", "frozen"), ("frozen", "main")):
                query = f"SELECT * FROM {a}.{table} EXCEPT SELECT * FROM {b}.{table} LIMIT 1"
                require(db.execute(query).fetchone() is None, f"drift in {table}")
        units = {u: (mapped[Path(src)]["new_path"], compiler, flags)
                 for u, src, compiler, flags in db.execute("SELECT * FROM frozen.compiler_units")}
        require(units == {u: (s, c, f) for u, s, c, f in db.execute("SELECT * FROM main.compiler_units")},
                "compiler unit, path or option mismatch")
        print("All 5,762 ARMCC 4.1 b1049 compilation units and options match")
        with ExitStack() as stack:
            provenance.audit(db, log, Path("build/cro/assembly"), READELF, Path(tmp), stack)
        compare_tables(Path(tmp), mapped)
        for path in Path(tmp).glob("*.tsv"):
            path.replace(B / path.name)
    print("Gate B verified")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("plan", "apply", "verify"))
    parser.add_argument("--build", action="store_true")
    args = parser.parse_args()
    if args.action == "verify":
        lint()
        if args.build:
            gate.isolated("gate_b")
        verify()
    else:
        require(not args.build, "use verify --build for the isolated check")
        records, changes = prepare()
        if args.action == "apply":
            install(records, changes)
        else:
            validate_paths(records, changes)


if __name__ == "__main__":
    main()
