"""Read-only CRO sign-off. Only build/semantic_phase4 receives permanent outputs."""

import argparse
from collections import Counter
from contextlib import ExitStack
from functools import lru_cache
from hashlib import sha256
from itertools import zip_longest
import os
from pathlib import Path
import re
import sqlite3
import subprocess
import tempfile

import cro_phase3_gate as gate
import cro_phase3_headers as headers
import cro_phase3_layout as layout
import cro_provenance as provenance
from cro_phase3_merge import BASE, INDEX, OUT, pins, write
from cro_semantic_index import build, rows, require
from cro_shard_a import READELF
from verify_no_asm import INLINE_ASM

DEST = Path("build/semantic_phase4")
LOG = DEST / "isolated.log"
SRC, B, C = layout.SRC, layout.B, headers.C
DIGEST = provenance.digest
XMACRO = SRC / "Battle/metadata/named_imports.hpp"
TAGS = {"synthetic-pool": 11805, "raw-rodata-blob": 86}
TIERS = {"T1-whole": 7432, "T2-split": 26122, "T3-shim": 14501}
TABLES = ("entries", "placements", "modules", "units", "artifacts", "metadata_sections", "pool_words")
FALLBACK = re.compile(r"\bb902\b|\bg\+\+|GNU C\+\+|__GNUC__|__GNUG__|\$\(CXX\)|,gcc,", re.I)
DIAG = re.compile(r'^"([^"]+)", line (\d+): Warning:\s+([^:]+):\s*(.*)$')
INVALID = re.compile(r"error:|multiply defined|multiple definition|duplicate symbol|ODR violation|"
                     r"incompatible declaration|type mismatch|arm-none-eabi-(?:g\+\+|gcc|as)\"|"
                     r"/b902/|\.S\" -o ", re.I)
FIELDS = "gate check expected observed status"


class Audit:
    def __init__(self):
        self.records = []
        self.gate = "preflight"

    def check(self, name, actual, expected):
        self.records.append(dict(gate=self.gate, check=name, expected=expected, observed=actual,
                                 status="PASS" if actual == expected else "FAIL"))
        require(actual == expected, f"{self.gate}: {name}: got {actual}, expected {expected}")

    def run(self, name, function, *args):
        self.gate = name
        try:
            result = function(self, *args)
        except Exception as exc:
            if not self.records or self.records[-1]["status"] != "FAIL":
                self.records.append(dict(gate=name, check="audit", expected="pass",
                                         observed=str(exc), status="FAIL"))
            raise
        finally:
            write(DEST / "cleanroom_lint.tsv", self.records, FIELDS)
        print("PASS", name, flush=True)
        return result


def git(*args):
    return subprocess.check_output(["git", "--no-optional-locks", *args], text=True)


def snapshot():
    paths = [*Path("cro").rglob("*"), *Path("tools").glob("*.py"),
             Path("docs/cro_semantics/phase3/REPORT.md")]
    return "".join(f"{DIGEST(p)}  {p}\n" for p in sorted(paths)
                   if p.is_file() and p.name != "cro_phase4_verify.py")


def anchors(a):
    a.check("Phase 1 checksum list", DIGEST(BASE / "preflight.sha256"),
            "ad63726e861ca594203c4602967153e93c2e020d07e2cabfc37ba42d25472bb8")
    for line in (BASE / "preflight.sha256").read_text().splitlines():
        expected, file = line.split()
        a.check("Phase 1 " + file, DIGEST(BASE / file), expected)
    a.check("Gate C inventory", DIGEST(C / "files.tsv"),
            "23d715167737a8db1d1535f0934aa33bc2e8ad579c43aad6d2177ad572d5aed8")
    a.check("Gate C header ledger", DIGEST(headers.LEDGER),
            "ef8b31994cae902fa7575fc364c8d492aba457bdf32dfb040f50c3c84a6f49c8")
    a.check("subsystem source manifest", DIGEST(layout.MANIFEST),
            "551659375ff8fd9166df5e5b451ecc14b6aed9e2c25f740c4402dc2a7c079343")
    for table in TABLES:
        name = table + ".tsv"
        a.check("Gate B/C " + table, DIGEST(C / name), DIGEST(B / name))
    a.check("Gate C warning ceiling", sum(diagnostics(C / "isolated.log").values()), 326)


def provenance_checks(a):
    a.check("main reference", DIGEST(gate.ROMFS.parent / "exefs/.code"), gate.MAIN)
    for name in ("assembly", "rebuilt", "non-matching"):
        a.check(name + ".bin", DIGEST(Path("build") / (name + ".bin")),
                gate.DRAFT if name == "non-matching" else gate.MAIN)
    protected = pins()
    for name, expected in sorted(protected.items()):
        a.check(name, DIGEST(Path(name)), expected)
    a.check("path-bound SHA-256 matches", len(protected), 165)
    for tag, count in TAGS.items():
        a.check(tag, sum(r["tag"] == tag for r in rows(C / "artifacts.tsv")), count)
    for table in ("artifacts.tsv", "metadata_sections.tsv", "pool_words.tsv"):
        a.check("Phase 1/C " + table, DIGEST(C / table), DIGEST(BASE / table))
    return protected


def tree(a, protected):
    files = {Path(r["source"]): r["sha256"] for r in rows(C / "files.tsv")}
    unexpected = []
    for p in SRC.rglob("*"):
        if p.is_symlink() or "romfs" in p.name.lower():
            unexpected.append(str(p))
        elif not p.is_dir() and (p not in files or p.suffix not in {".cpp", ".hpp", ".md", ".tsv"}
                                 or not p.is_file()):
            unexpected.append(str(p))
    a.check("stray files, symlinks or RomFS paths", unexpected, [])
    a.check("Gate C file count", len(files), 4900)
    guards, macros, declarations = set(), 0, set()
    symbols = {r["symbol"] for r in rows(headers.LEDGER)}
    occurrences = {".cpp": Counter(), ".hpp": Counter()}
    for p, expected in files.items():
        require(DIGEST(p) == expected, f"source drift at {p}")
        if p.suffix not in occurrences:
            continue
        text = p.read_text()
        require(not INLINE_ASM.search(text) and not re.search(r"\b(__emit|__asm__?|asm)\b", text),
                f"assembly in {p}")
        require(not FALLBACK.search(text) and not re.search(r"\bromfs\b", text, re.I), str(p))
        occurrences[p.suffix].update(t for t in re.findall(r"\b\w+\b", text) if t in symbols)
        for ref in layout.INCLUDE.findall(text):
            target = Path(os.path.normpath(p.parent / ref))
            require(target in files and target.suffix in occurrences, f"{p}: {ref}")
            if target == XMACRO:
                require(p == XMACRO.parent / "import_records.cpp", str(p))
                macros += 1
        if p.suffix != ".hpp":
            continue
        if p == XMACRO:
            # Pinned data list expanded as field declarations, offsets and strings.
            require(str(p) in protected, "unprotected macro list")
            lines = [s for s in text.splitlines() if s and not s.startswith("//")]
            require(all(re.fullmatch(r'BATTLE_NAMED_IMPORT\(' + str(i) + r', "[^"]+", \d+\)', s)
                        for i, s in enumerate(lines)), "invalid Battle import list")
            a.check("Battle import X-macro rows", len(lines), 879)
            continue
        match = re.fullmatch(r"#ifndef (\w+)\s+#define \1\s+.*#endif\s*", text, re.S)
        require(match and match[1] not in guards, f"bad or duplicated guard: {p}")
        guards.add(match[1])
        for block in re.findall(r'extern "C"\s*\{([^{}]*)\}', text, re.S):
            for name in re.findall(r"\b(\w+)\s*\([^;{}]*\)\s*;", block):
                require(name not in declarations, f"duplicate C declaration: {name}")
                declarations.add(name)
    for p in [Path("cro/Makefile"), *Path("cro").glob("*.mk"), *Path("cro").glob("*profiles.tsv")]:
        require(not FALLBACK.search(p.read_text()), f"fallback compiler in {p}")
    a.check("source hashes matched, no assembly or fallback directives", len(files), 4900)
    a.check("unique header guards", len(guards), 21)
    a.check("intentional Battle macro inclusions", macros, 3)
    a.check("promoted C names declared exactly once", len(symbols & declarations), 53)
    for suffix, counts in occurrences.items():
        require(counts == Counter(symbols), f"wrong number of provider spellings in {suffix}")
    a.check("raw metadata paths covered by quarantine",
            sum("metadata" in p.parts and str(p) in protected for p in files), 23)
    return files


def history(a, files):
    # Follow the recorded path and provider changes forward without replaying edits.
    mapping = {Path(r["old_path"]): r for r in rows(layout.LAYOUT)}
    layout.compare_tables(B, mapping)
    frozen = layout.inventory()
    require(len(mapping) == len(frozen) == 4890 and all(
        r.items() <= mapping[p].items() for p, r in frozen.items()), "layout decisions changed")
    moves = [r for r in mapping.values() if r["old_path"] != r["new_path"]]
    a.check("Gate B path changes", len(moves), 4414)
    a.check("clustered overlays", len({r["module"] for r in moves}), 65)
    a.check("subsystem directories", len({Path(r["new_path"]).parts[2] for r in moves}), 11)
    a.check("in-place overlays", sum(r["subsystem"] == "-" for r in rows(layout.CLUSTERS)), 50)
    a.check("quarantined moves", sum(r["pinned"] == "yes" for r in moves), 0)
    a.check("quarantined content changes", sum(
        r["pinned"] == "yes" and r["old_sha256"] != files[Path(r["new_path"])]
        for r in mapping.values()), 0)
    names = {}
    held = {}
    for row in rows(OUT / "consensus_map.tsv"):
        require(row["tier"] == provenance.WHOLE, row["old_symbol"])
        if row["status"] == "held":
            held[headers.key(row)] = row["old_symbol"]
        else:
            require(row["status"] in ("ready", "resolved"), str(row))
            names[row["old_symbol"]] = row["final_name"]
    a.check("Gate A distinct approved names", len(set(names.values())), 974)
    a.check("Gate A distinct old names", len(names), 974)
    a.check("held Festival callbacks", len(held), 14)
    tiers = Counter()
    renamed = Counter()
    for table, column, size in (("entries.tsv", "tier", 48055),
                                ("placements.tsv", "classification", 610313)):
        seen, total = Counter(), 0
        for old, cur in zip_longest(rows(BASE / table), rows(C / table)):
            require(old is not None and cur is not None, table)
            total += 1
            symbol = old["provider"]
            if "source" in old:
                tiers[cur[column]] += 1
                if old["provider"] != cur["provider"]:
                    renamed[old[column]] += 1
                if old["source"]:
                    item = mapping[Path(old["source"])]
                    old["source"] = item["new_path"]
                if headers.key(old) in held:
                    require(held.pop(headers.key(old)) == symbol == cur["provider"] and
                            cur["module"].startswith("JoinFesta") and
                            item["new_sha256"] == files[Path(cur["source"])], "held callback drift")
            if symbol in names:
                require(old[column] == provenance.WHOLE, f"non-whole rename {symbol}")
                old["provider"] = names[symbol]
                if "section" in old:
                    require(old["section"] == "i." + symbol, symbol)
                    old["section"] = "i." + names[symbol]
                seen[symbol] += 1
            require(old == cur, f"{table} drift at {old['module']}+{old['file_offset']}")
        require(seen == Counter(names.keys()), f"{table} missing or duplicate provider")
        a.check(table + " rows", total, size)
        a.check(table + " approved changes", len(seen), 974)
    a.check("unverified holds", len(held), 0)
    for tier, count in TIERS.items():
        a.check(tier, tiers[tier], count)
    a.check("T1 renames", renamed[provenance.WHOLE], 974)
    a.check("T2/T3 renames", renamed[provenance.SPLIT] + renamed[provenance.SHIM], 0)
    return mapping


def promotions(a, files, mapping, protected):
    ledger = list(rows(headers.LEDGER))
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        signatures, edges, calls, callers = headers.imported(db, protected)
    require({headers.key(r) for r in ledger} == signatures.keys(), "wrong promoted entries")
    promoted = set()
    importers = set()
    changed = {Path(p) for p in callers.values()}
    for r in ledger:
        k = headers.key(r)
        path, symbol = signatures[k]
        h = headers.header(k[0])
        promoted.add(h)
        changed.add(path)
        users = {m for m, _, _ in edges[k]}
        importers.update(users)
        require(r["symbol"] == symbol and r["source"] == str(path) and r["header"] == str(h)
                and r["manifest_edit"] == "none" and r["status"] == "promoted", symbol)
        require(r["declaration"] in h.read_text().splitlines() and
                r["declaration"] == headers.declaration(path.read_text(), symbol), symbol)
        require(set(r["consumers"].split(",")) == users and
                set(r["consumer_includes"].split(",")) ==
                {f"{m}={callers[m, k[0]]}" for m in users} and
                set(r["import_patches"].split(",")) ==
                {f"{m}+{pc:#x}" for m, _, pc in edges[k]} and
                r["branch_sites"] == ",".join(calls[k]), f"consumer evidence: {symbol}")
        for p in [path] + [Path(callers[m, k[0]]) for m in users]:
            require(os.path.relpath(h, p.parent) in layout.INCLUDE.findall(p.read_text()), str(p))
    a.check("T1 promotions", len(ledger), 53)
    a.check("T2/T3 promotions", sum(r["tier"] != provenance.WHOLE for r in ledger), 0)
    a.check("promoted headers", len(promoted), 10)
    a.check("importing overlays", len(importers), 20)
    a.check("importer/provider pairs", len(callers), 25)
    previous = {Path(r["new_path"]): r["new_sha256"] for r in mapping.values()}
    require(files.keys() - previous.keys() == promoted and previous.keys() <= files.keys(),
            "Gate C path change")
    docs = {SRC / Path(r["module"]).stem / "README.md" for r in rows(C / "modules.tsv")}
    require({p for p, old in previous.items() if files[p] != old} == changed | docs,
            "unexpected Gate C content change")
    a.check("provider and consumer files", len(changed), 50)
    a.check("updated module READMEs", len(docs), 115)
    headers.check_headers(sorted(promoted))
    a.check("standalone and combined header probes", len(promoted) + 2, 12)
    return promoted


def git_audit(a, files, mapping, promoted):
    base = headers.BASE_COMMIT
    a.check("baseline commit", git("rev-parse", base).strip(), base)
    manifest = {Path(r["source"]): r["sha256"] for r in rows(BASE / "files.tsv")}
    edits = {Path(r["path"]): r for r in rows(OUT / "edits.tsv")}
    a.check("Gate A edit inventory", len(edits), 485)
    require(set(manifest) == set(mapping), "Phase 1 and layout file sets differ")
    for p, row in edits.items():
        if p in manifest:
            require(row["before"] == manifest[p], f"Gate A before: {p}")
        manifest[p] = row["before"]
    # Compare original blobs in one streaming Git process without checkout or staging.
    with subprocess.Popen(["git", "--no-optional-locks", "cat-file", "--batch"],
                          stdin=subprocess.PIPE, stdout=subprocess.PIPE) as proc:
        for p, fingerprint in manifest.items():
            proc.stdin.write(f"{base}:{p}\n".encode())
            proc.stdin.flush()
            desc = proc.stdout.readline().split()
            require(len(desc) == 3 and desc[1] == b"blob", f"missing Git blob: {p}")
            data = proc.stdout.read(int(desc[2]))
            require(proc.stdout.read(1) == b"\n" and sha256(data).hexdigest() == fingerprint, str(p))
        proc.stdin.close()
    require(proc.returncode == 0, "git cat-file failed")
    a.check("Git baseline source blobs", len(mapping), 4890)
    for p, r in mapping.items():
        require(r["old_sha256"] == (edits[p]["after"] if p in edits else manifest[p]), str(p))
    wiring = {Path("cro") / name for name in (
        "Makefile", "overlay_rules.mk", "overlay_sources.mk", "field_ro_profiles.tsv",
        "cpp_providers.mk", "cpp_branch_providers.mk", "cpp_literal_providers.mk",
        "cpp_shared_literal_providers.mk", "cpp_scenegraph_providers.mk")}
    modified = set(edits) - mapping.keys() | wiring
    for p in modified - wiring:
        require(DIGEST(p) == edits[p]["after"], f"unexpected change since Gate A: {p}")
    modified.update(p for p in mapping if p in files and files[p] != manifest[p])
    by_kind = {"D": mapping.keys() - files.keys(), "M": modified,
               "A": (files.keys() - mapping.keys()) | {layout.MANIFEST}}
    delta = git("diff", "--no-renames", "--name-status", base, "--", "cro").splitlines()
    diff = {tuple(line.split("\t")) for line in delta}
    untracked = git("ls-files", "--others", "--exclude-standard", "--", "cro").splitlines()
    diff.update(("A", p) for p in untracked)
    expected = {(status, str(p)) for status, paths in by_kind.items() for p in paths}
    require(diff == expected, f"unexpected CRO diff: {sorted(diff ^ expected)[:5]}")
    for kind, count in [("D", 4414), ("M", 347), ("A", 4425)]:
        a.check("CRO paths " + kind, len(by_kind[kind]), count)
    a.check("untracked CRO paths outside manifest",
            len(set(map(Path, untracked)) - by_kind["A"]), 0)
    a.check("metadata path differences", sum("/metadata/" in p for _, p in diff), 0)
    git("diff", "--check", base, "--", "cro")
    print("CRO tracked diff", git("diff", "--shortstat", base, "--", "cro").strip())
    print("Untracked CRO paths", len(untracked))


@lru_cache(maxsize=2)
def diagnostics(log):
    counts = Counter()
    compiler = source = 0
    with log.open() as stream:
        for line in stream:
            compiler += '/4.1/b1049/bin/armcc.exe"' in line
            source += ' -c "src/' in line
            if "warning:" in line.lower():
                match = DIAG.fullmatch(line.rstrip())
                require(match, f"unknown diagnostic: {line[:240]}")
                counts[match.groups()] += 1
            require(not INVALID.search(line), f"unexpected compiler or diagnostic: {line[:240]}")
    require(compiler == source == 5762, f"ARMCC commands {compiler}, compiled sources {source}")
    return counts


def warning_ceiling(a):
    baseline, current = diagnostics(C / "isolated.log"), diagnostics(LOG)
    records = []
    for key in sorted(baseline.keys() | current.keys()):
        path, line, code, message = key
        delta = current[key] - baseline[key]
        records.append(dict(source=path, line=line, code=code, diagnostic=message,
                            gate_c=baseline[key], fresh=current[key], delta=delta,
                            status="FAIL" if delta > 0 else "PASS"))
    write(DEST / "warning_ceiling.tsv", records, "source line code diagnostic gate_c fresh delta status")
    a.check("Gate C warning ceiling", baseline.total(), 326)
    a.check("warning count <= 326", current.total() <= 326, True)
    a.check("new or increased diagnostics by location, code and text", (current - baseline).total(), 0)
    print("Warnings", baseline.total(), "->", current.total(), "across", len(records), "locations")


def parity(a):
    args = argparse.Namespace(images=DEST / "images", romfs=gate.ROMFS, compiler_log=LOG)
    with sqlite3.connect(":memory:", uri=True) as db, tempfile.TemporaryDirectory(dir=DEST) as tmp:
        # Independent decoder checks the reference bytes and CRR, then resolves each case and patch.
        build(db, args)
        db.execute("ATTACH DATABASE ? AS frozen", (f"file:{INDEX}?mode=ro",))
        for table in ("modules", "module_units", "segments", "imports", "exports", "switches",
                      "cases", "patches", "loader_entries", "tagged_ranges"):
            for src, ref in (("main", "frozen"), ("frozen", "main")):
                sql = f"SELECT * FROM {src}.{table} EXCEPT SELECT * FROM {ref}.{table} LIMIT 1"
                require(db.execute(sql).fetchone() is None, f"{table} drift")
        columns = ("count(*)", "sum(bytes)", "sum(switch_tables)", "sum(destinations)",
                   "sum(import_patches)", "sum(internal_patches)")
        stats = db.execute("SELECT " + ",".join(columns) + " FROM module_summary").fetchone()
        for name, actual, expected in zip(("images", "bytes", "tables", "ordered destinations",
                                          "import patches", "internal patches"), stats,
                                         (115, 8458240, 986, 8851, 39576, 50305), strict=True):
            a.check(name, actual, expected)
        a.check("total patches", stats[4] + stats[5], 89881)
        paths = {r["old_path"]: r["new_path"] for r in rows(layout.LAYOUT)}
        expected = {(u, paths[p], compiler, flags) for u, p, compiler, flags in
                    db.execute("SELECT * FROM frozen.compiler_units")}
        actual = set(db.execute("SELECT * FROM main.compiler_units"))
        require(actual == expected, "compiler unit, source or flag drift")
        a.check("ARMCC 4.1 b1049 units", sum(r[2] == "ARMCC 4.1 b1049" for r in actual), 5762)
        a.check("GNU or other compiler units", sum(r[2] != "ARMCC 4.1 b1049" for r in actual), 0)
        # Assembly evidence is opened here only, after the source-only build has finished.
        stage = Path(tmp)
        with ExitStack() as stack:
            provenance.audit(db, LOG, Path("build/cro/assembly"), READELF, stage, stack)
        # Compare the independent ARM instruction census to coverage from units
        # actually compiled in this build, including loader controls and veneers.
        units = {r[0] for r in actual}
        compiled = Counter()
        for row in rows(stage / "placements.tsv"):
            if row["unit"] in units:
                compiled[row["module"]] += int(row["arm_bytes"])
        census = {r["module"]: int(r["arm_bytes"]) for r in rows(stage / "modules.tsv")}
        require(compiled == census and len(compiled) == 115, "instruction coverage mismatch")
        a.check("compiled ARM instruction bytes", compiled.total(), 4495620)
        a.check("assembly bytes", sum(census.values()) - compiled.total(), 0)
        for table in (*TABLES, "files"):
            name = table + ".tsv"
            a.check("fresh vs Gate C " + table, DIGEST(stage / name), DIGEST(C / name))
        for image in args.images.glob("*.cro"):
            require(DIGEST(image) == DIGEST(C / "images" / image.name), f"{image.name} image drift")
    print("115/115, 8,458,240 bytes, 986 tables, 8,851 destinations, 89,881 patches, 0 assembly bytes")


def unchanged(a):
    before = (DEST / "inputs.sha256").read_text()
    a.check("input snapshot SHA-256", sha256(snapshot().encode()).hexdigest(),
            sha256(before.encode()).hexdigest())
    provenance_checks(a)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    group = parser.add_mutually_exclusive_group()
    group.add_argument("--build", action="store_true", help="start a fresh isolated CRO build")
    group.add_argument("--lint-only", action="store_true", help="skip image and build-log checks")
    args = parser.parse_args()
    DEST.mkdir(exist_ok=True, parents=True)
    a = Audit()
    a.run("frozen inputs", anchors)
    protected = a.run("provenance", provenance_checks)
    files = a.run("source lint", tree, protected)
    mapping = a.run("entry and placement history", history, files)
    promoted = a.run("shared headers and READMEs", promotions, files, mapping, protected)
    a.run("Git manifest", git_audit, files, mapping, promoted)
    if args.lint_only:
        return
    if args.build:
        (DEST / "inputs.sha256").write_text(snapshot())
        gate.isolated(DEST.resolve())
    a.run("warning ceiling", warning_ceiling)
    a.run("isolated parity", parity)
    a.run("post-build integrity", unchanged)
    print("Phase 4 verification passed")


if __name__ == "__main__":
    main()
