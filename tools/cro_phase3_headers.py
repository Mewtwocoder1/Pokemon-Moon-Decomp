"""Generate and check Gate C declarations and module summaries from the Gate B snapshot."""

import argparse
from collections import Counter, defaultdict
from contextlib import ExitStack
from hashlib import sha256
import os
from pathlib import Path
import re
import sqlite3
import subprocess
import tempfile

import cro_phase3_gate as gate
import cro_phase3_layout as layout
import cro_provenance as provenance
from cro_phase3_merge import BASE, INDEX, OUT, pins, write
from cro_semantic_index import build, require, rows
from cro_shard_a import prefix, READELF
from verify_no_asm import INLINE_ASM

B, SRC = layout.B, layout.SRC
C = OUT / "gate_c"
LEDGER = OUT / "gate_c_headers.tsv"
FIELDS = ("header module file_offset symbol tier status source declaration consumers "
          "consumer_includes import_patches branch_sites manifest_edit")
BASE_COMMIT = "c3d3679e39d4b9ad3fd3511f33758f41618e144b"
PRIVATE = {"PendingBgm": "battle", "WordVector": "field_ro", "SceneSlots": "field_ro",
           "ReadState": "seq_editor"}
OPAQUE = ("EmbeddedVectorState", "MethodBytes", "ModeOwner", "FieldObject")


def key(row):
    return row["module"], int(row["file_offset"], 0)


def header(module):
    return SRC / (prefix(module) + "imports.hpp")


def imported(db, protected):
    # Index by resolved code address, never by shared object file or similar spelling.
    approved = {key(r): r for r in rows(OUT / "consensus_map.tsv") if r["status"] != "held"}
    require(len(approved) == 974, "wrong consensus")
    edges = defaultdict(list)
    for m, slot, record, dest, address in db.execute("""
            SELECT module,slot,record,target_module,target FROM patches
            WHERE kind='import_patches' AND target_segment=0 AND target_module != module
            ORDER BY module,slot"""):
        if (dest, address) in approved:
            edges[dest, address].append((m, slot, record))
    entries = {key(r): r for r in rows(B / "entries.tsv")}
    signatures = {}
    for k in edges:
        e = entries[k]
        name = approved[k]["final_name"]
        require(e["tier"] == approved[k]["tier"] == provenance.WHOLE and
                e["provider"] == name and e["source"] not in protected, str(k))
        signatures[k] = (Path(e["source"]), name)

    # Bind one actual calling translation unit per consumer / provider pair.
    # Anonymous imports still use the existing linker veneers and patch records.
    calls, sites = defaultdict(list), defaultdict(list)
    for r in rows(OUT.parent / "semantic_phase2/A/calls.tsv"):
        if not r["import_slot"] or r["target_module"] == "static.crs":
            continue
        k = r["target_module"], int(r["target"], 0)
        if k in edges:
            m, pc = r["module"], int(r["site"], 0)
            require((m, int(r["import_slot"], 0), int(r["patch_record"], 0)) in edges[k],
                    f"unknown import at {m}+{pc:#x}")
            calls[k].append(f"{m}+{pc:#x}")
            sites[m].append((pc, k[0]))
    units = {r["unit"]: r["source"] for r in rows(B / "units.tsv")}
    users = defaultdict(set)
    for m, unit in db.execute("SELECT module,unit FROM module_units"):
        users[units[unit]].add(m)
    options = defaultdict(Counter)
    for m in sites:
        sites[m].sort(reverse=True)
    for r in rows(B / "placements.tsv"):
        m = r["module"]
        if not sites[m]:
            continue
        start = int(r["file_offset"], 0)
        while sites[m] and sites[m][-1][0] < start + int(r["size"]):
            pc, dest = sites[m].pop()
            require(pc >= start, f"no placement at {m}+{pc:#x}")
            path = units[r["unit"]]
            if path not in protected:
                options[m, dest][path] += 1
    require(not any(sites.values()), "unplaced callers")
    selected = {}
    for k in edges:
        for m, _, _ in edges[k]:
            counts = options[m, k[0]]
            require(counts, f"missing caller for {m} -> {k[0]}")
            selected[m, k[0]] = min(counts, key=lambda p: (len(users[p]), -counts[p], p))
    require(len(edges) == 53 and len(selected) == 25, "cross-overlay coverage")
    return signatures, edges, calls, selected


def scope_type(text, name, scope, reverse=False):
    # Keep the complete definition in its provider. A forward declaration of
    # an anonymous-namespace struct would denote a different type in every TU.
    body = re.search(r"^struct " + name + r" \{[^{}]*?^\};", text, re.M)
    if not body:
        return text
    struct = body[0]
    shared = ("namespace cro { namespace " + scope + " {\n\n" + struct +
              "\n\n} }\n\nusing cro::" + scope + "::" + name + ";")
    if name == "ReadState":
        old, new = "namespace {\n\n" + struct + "\n\n} // namespace", shared
    elif name == "SceneSlots":
        old, new = struct, "} // namespace\n\n" + shared + "\n\nnamespace {"
    else:
        old, new = struct + "\n\n} // namespace", "} // namespace\n\n" + shared
    return text.replace(new, old) if reverse else text.replace(old, new)


def provider_text(path, included, fingerprint):
    preamble = "".join(f'#include "{os.path.relpath(h, path.parent)}"\n'
                       for h in sorted(included)) + "\n"
    original = path.read_text()
    if original.startswith(preamble):
        original = original[len(preamble):]
        for name, scope in PRIVATE.items():
            original = scope_type(original, name, scope, reverse=True)
        if path.name == "child_queries_armcc.cpp":
            original = original.replace("typedef unsigned (*ReadMode)", "struct ModeOwner;\ntypedef unsigned (*ReadMode)")
    require(sha256(original.encode()).hexdigest() == fingerprint, f"unexpected edits in {path}")
    text = original
    for name, scope in PRIVATE.items():
        text = scope_type(text, name, scope)
    if path.name == "child_queries_armcc.cpp":
        text = text.replace("struct ModeOwner;\n", "")
    return preamble + text


def declaration(text, symbol):
    pattern = r'^([^\n;{}]*\b' + re.escape(symbol) + r'\s*\([^;{}]*\))\s*\{'
    found = re.findall(pattern, text, re.M)
    require(len(found) == 1, f"expected a single definition of {symbol}")
    sig = " ".join(found[0].split()).replace("( ", "(").replace("* field_ro_", "*field_ro_")
    require(sig.startswith('extern "C" ') or
            (symbol == "battle_initialize_embedded_unit_w_vector" and 'extern "C" {' in text),
            f"unchecked linkage of {symbol}")
    sig = sig.removeprefix('extern "C" ').replace("Byte *", "unsigned char *")
    for name, scope in PRIVATE.items():
        sig = re.sub(r"\b" + name + r"\b", "cro::" + scope + "::" + name, sig)
    return sig + ";"


def render_header(module, records):
    guard = "CRO_" + header(module).name.upper().replace(".", "_")
    lines = ["#ifndef " + guard, "#define " + guard, ""]
    decls = "\n".join(r["declaration"] for r in records)
    if re.search(r"\buint\d+_t\b", decls):
        lines += ["#include <stdint.h>", ""]
    for name in OPAQUE:
        if name in decls:
            lines.append("struct " + name + ";")
    scope = prefix(module).rstrip("_")
    opaque = [name for name in PRIVATE if f"cro::{scope}::{name}" in decls]
    if opaque:
        lines += ["namespace cro { namespace " + scope + " {"]
        lines += ["struct " + name + ";" for name in opaque] + ["} }"]
    if lines[-1]:
        lines.append("")
    lines += [f"// {module} file offsets. Signatures describe the compiled providers.",
              'extern "C" {', ""]
    for r in records:
        lines += ["// " + r["file_offset"], r["declaration"], ""]
    return "\n".join(lines + ["}", "", "#endif", ""])


def headers(db, inventory, protected):
    signatures, edges, calls, selected = imported(db, protected)
    includes = defaultdict(set)
    for (m, _), (path, _) in signatures.items():
        includes[path].add(header(m))
    for (_, dest), path in selected.items():
        includes[Path(path)].add(header(dest))
    files = {p: provider_text(p, inc, inventory[p]["new_sha256"]) for p, inc in includes.items()}
    groups = defaultdict(list)
    records = []
    for k, (path, name) in sorted(signatures.items()):
        m, pc = k
        consumers = sorted({v[0] for v in edges[k]})
        row = dict(header=str(header(m)), module=m, file_offset=hex(pc), symbol=name,
                   tier=provenance.WHOLE, status="promoted", source=str(path),
                   declaration=declaration(files[path], name), consumers=",".join(consumers),
                   consumer_includes=",".join(f"{c}={selected[c, m]}" for c in consumers),
                   import_patches=",".join(f"{c}+{record:#x}" for c, _, record in edges[k]),
                   branch_sites=",".join(calls[k]), manifest_edit="none")
        groups[m].append(row)
        records.append(row)
    for m, group in groups.items():
        files[header(m)] = render_header(m, group)
    require(len({r["symbol"] for r in records}) == len(records), "duplicate declaration")
    return files, records


def notes(module, original, path, mapping):
    # Keep the original navigation, historical batches and file maps. Rebase
    # historical source links using the same per-file exceptions as Gate B.
    if module == "Battle.cro":
        text = original[original.index("## Reading"):original.index("## Compiler")]
    elif module == "Zukan.cro":
        text = original[original.index("## Verification"):original.index("## Byte coverage")]
        text += original[original.index("The guarded helpers"):original.index("The first code batch")]
        text += original[original.index("## Recovery batches"):]
    elif module == "FieldRo.cro":
        text = original[original.index("## Verification"):original.index("## Current coverage")]
        text = text.replace("## Verification and progress", "## Verification and historical batches")
        text += original[original.index("## File map"):original.index(" Existing shared ARMCC")] + "\n"
    else:
        text = original.split("\n\n")[2] if module == "AriizumiTest.cro" else ""
        if "Key C++ sources include " in original:
            text = original.split("Key C++ sources include ")[1].split(". See ")[0]
            text = "Source examples include " + text + "."
        if "**Loader control stub**" in original:
            text = ("The only entry is the loader control. See [control_object.cpp](../control_object.cpp) "
                    "and [control_only.py](../../../tools/control_only.py).")
    def link(match):
        name = match[1]
        old = Path(os.path.normpath(path.parent / name))
        dest = mapping.get(old, old)
        if module == "Battle.cro" and name.endswith("/") and name != "metadata/":
            dest = header(module).parent / "battle_and_model_sequences/Battle" / name
        require(dest.exists(), f"{module} missing link {dest}")
        return "](" + os.path.relpath(dest, path.parent) + ("/" if name.endswith("/") else "") + ")"
    return re.sub(r"\]\(([^#)]+)\)", link, text).strip()


def summaries(db, inventory, records):
    require((BASE / "modules.tsv").read_bytes() == (B / "modules.tsv").read_bytes(), "module drift")
    modules = {r["module"]: r for r in rows(BASE / "modules.tsv")}
    mapping = {Path(r["old_path"]): p for p, r in inventory.items()}
    roots = {}
    for p, item in inventory.items():
        if item["status"] == "move":
            roots[item["module"]] = Path(*p.parts[:4])
    require(len(roots) == 65, "unexpected subsystem count")
    headers_by_module = defaultdict(set)
    for r in records:
        for module in [r["module"]] + r["consumers"].split(","):
            headers_by_module[module].add(Path(r["header"]).name)
    descriptions = {"Battle.cro": "Battle state, move selection, damage, capture and presentation",
                    "FieldRo.cro": "Field terrain, actors and interactions",
                    "Zukan.cro": "Pokédex"}
    docs = {}
    query = db.execute("SELECT * FROM module_summary ORDER BY module")
    for values in query:
        info = dict(zip((x[0] for x in query.description), values))
        module = info["module"]
        stem = Path(module).stem
        path = SRC / stem / "README.md"
        original = subprocess.check_output(["git", "show", f"{BASE_COMMIT}:{path}"])
        require(sha256(original).hexdigest() == inventory[path]["new_sha256"], str(path))
        original = original.decode()
        title = descriptions.get(module, original.splitlines()[2].strip("*"))
        if module in roots:
            root = roots[module]
            location = (f'{inventory[path]["cluster"]} · [`{root}/`]({os.path.relpath(root, path.parent)}/)')
        else:
            location = "In place under [`cro/src/`](../). No subsystem was assigned."
        links = ", ".join(f"[{h}](../{h})" for h in sorted(headers_by_module[module]))
        counts = {k: int(v) for k, v in modules[module].items() if k != "module"}
        imports, internal = info["import_patches"], info["internal_patches"]
        require(info["baseline_gnu_units"] == 0, module)
        lines = [f"# {module}", "", f"**{title}**", "", location, ""]
        if links:
            lines += [f"Shared declarations in {links}.", ""]
        lines += ["## Current coverage", "",
                  f'The isolated build matches all **{info["bytes"]:,} bytes** with **0 assembly bytes**.',
                  f'All {info["baseline_b1049_units"]:,} compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).',
                  "Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.",
                  "", "| Measure | Verified count |", "| --- | ---: |",
                  f'| Switch tables / ordered destinations | {info["switch_tables"]:,} / {info["destinations"]:,} |',
                  f'| Import / internal patches | {imports:,} / {internal:,} |',
                  f'| Total patches | {imports + internal:,} |',
                  f'| Entries | {counts["entries"]:,} |',
                  f'| `T1-whole` | {counts["T1-whole"]:,} |',
                  f'| `T2-split` | {counts["T2-split"]:,} |',
                  f'| `T3-shim` | {counts["T3-shim"]:,} |',
                  f'| `synthetic-pool` ranges | {counts["synthetic-pool"]:,} |',
                  f'| `raw-rodata-blob` ranges | {counts["raw-rodata-blob"]:,} |', "",
                  "Only T1 entries count as whole functions. Both data tags mark",
                  "[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.", "",
                  f'Image SHA-256 `{info["sha256"]}`', "",
                  f"From the repository root, run `make -C cro verify-{stem}` to check this image",
                  "or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.", "",
                  notes(module, original, path, mapping)]
        docs[path] = "\n".join(lines).rstrip() + "\n"
    require(len(docs) == 115, "missing README")
    return docs


def plan():
    protected = pins()
    inventory = {Path(r["new_path"]): r for r in rows(layout.LAYOUT)}
    require(provenance.digest(layout.MANIFEST) ==
            "551659375ff8fd9166df5e5b451ecc14b6aed9e2c25f740c4402dc2a7c079343", "manifest drift")
    layout.compare_tables(B, {Path(r["old_path"]): r for r in inventory.values()})
    held = {(r["module"], r["file_offset"]) for r in rows(OUT / "consensus_map.tsv")
            if r["status"] == "held"}
    excluded = {r["source"] for r in rows(B / "entries.tsv") if (r["module"], r["file_offset"]) in held}
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        files, records = headers(db, inventory, protected)
        files.update(summaries(db, inventory, records))
    require((excluded | set(protected)).isdisjoint(map(str, files)), "protected or held file edit")
    return inventory, files, records


def generate(apply=False):
    inventory, files, records = plan()
    layout.lint()
    for path in files:
        require(path in inventory or not path.exists(), f"file exists: {path}")
    print("Planned edits", Counter(p.suffix for p in files), "declarations", len(records))
    if apply:
        write(LEDGER, records, FIELDS)
        for path, text in files.items():
            path.write_text(text)


def check_headers(paths):
    # Standalone checks never enter the module manifests or source tree.
    tools = Path(".tools")
    root = tools / "armcc/4.1/b1049"
    command = [tools / "wibo", root / "bin/armcc.exe"]
    version = subprocess.check_output(command + ["--vsn"], stderr=subprocess.STDOUT, text=True)
    require("ARM C/C++ Compiler, 4.1 [Build 1049]" in version, version)
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        options, = db.execute("SELECT options FROM compiler_units WHERE unit='cpp/battle'").fetchone()
    command += options.split() + ["-I" + str(root / "include"), "-I" + str(SRC)]
    with tempfile.TemporaryDirectory(dir=OUT) as folder:
        src = Path(folder) / "include_check.cpp"
        obj = src.with_suffix(".o")
        for group in [[p] for p in paths] + [paths, paths[::-1]]:
            src.write_text("".join(f'#include "{p.name}"\n' for p in group * 2))
            result = subprocess.run(command + ["-c", src, "-o", obj], capture_output=True, text=True)
            require(result.returncode == 0 and not result.stderr and not result.stdout,
                    f"{group}: {result.stdout}{result.stderr}")
            table = subprocess.check_output([READELF, "-sW", obj], text=True)
            for line in table.splitlines():
                fields = line.split()
                if fields and fields[0].endswith(":") and fields[0][:-1].isdigit():
                    require(fields[6] in ("UND", "ABS"), f"header produced a definition: {line}")
    print(version.strip(), "standalone and combined double includes passed, no definitions or warnings")


def lint():
    inventory, files, records = plan()
    require(list(rows(LEDGER)) == records, "stale headers ledger")
    expected = set(inventory) | set(files)
    require(len(expected) == 4900 and expected == {p for p in SRC.rglob("*") if p.is_file()},
            "source tree drift")
    names = {r["symbol"] for r in records}
    occurrences = {".cpp": Counter(), ".hpp": Counter()}
    tiers = Counter(r["tier"] for r in rows(B / "entries.tsv") if r["provider"] in names)
    require(tiers == {provenance.WHOLE: len(names)}, "promoted symbol reused by another entry")
    for p in expected:
        require(not p.is_symlink() and p.suffix in {".cpp", ".hpp", ".md", ".tsv"}, str(p))
        if p in files:
            require(p.read_bytes() == files[p].encode(), f"incorrect Gate C edit: {p}")
        else:
            require(provenance.digest(p) == inventory[p]["new_sha256"], f"Gate B drift: {p}")
        if p.suffix in {".cpp", ".hpp"}:
            text = p.read_text()
            require(not INLINE_ASM.search(text), str(p))
            occurrences[p.suffix].update(t for t in re.findall(r"\b\w+\b", text) if t in names)
            for name in layout.INCLUDE.findall(text):
                require(Path(os.path.normpath(p.parent / name)) in expected, f"{p}: {name}")
        elif p in files and p.suffix == ".md":
            for target in re.findall(r"\]\(([^)]+)\)", files[p]):
                dest = p.parent / target.split("#")[0]
                require(dest.exists(), f"{p}: broken link to {target}")
    require(occurrences[".hpp"] == occurrences[".cpp"] == Counter(names),
            "expected one declaration and one provider definition per name")
    for name in ("assembly", "rebuilt", "non-matching"):
        actual = provenance.digest(Path(f"build/{name}.bin"))
        require(actual == (gate.DRAFT if name == "non-matching" else gate.MAIN), name)
        print(name, actual)
    require(provenance.digest(gate.ROMFS.parent / "exefs/.code") == gate.MAIN, "main reference")
    print("3/3 main hashes, 165/165 protected hashes and paths, all 14 held entries and files unchanged")
    print("115 module READMEs match the verified index. Source tree and local links checked.")
    print("53 T1 declarations in 10 headers. No T2 or T3 promotions. Manifest unchanged.")
    check_headers(sorted(set(files) - set(inventory)))
    return files


def warnings(log):
    found = Counter()
    with log.open() as stream:
        for line in stream:
            if "warning:" in line.lower():
                # Include directives can shift line numbers in a provider.
                normalized = re.sub(r'", line \d+: Warning:\s+', '" ', line.strip())
                found[normalized] += 1
    return found


def audit(files):
    log = C / "isolated.log"
    before, now = warnings(B / "isolated.log"), warnings(log)
    require(before == now, f"changed diagnostics: new {now-before}, absent {before-now}")
    print(f"Gate B and C warning counts {before.total()} and {now.total()}, no new warnings")
    args = argparse.Namespace(images=C / "images", romfs=gate.ROMFS, compiler_log=log)
    with sqlite3.connect(":memory:", uri=True) as db, tempfile.TemporaryDirectory(dir=C) as tmp:
        build(db, args)
        db.execute("ATTACH DATABASE ? AS frozen", (f"file:{INDEX}?mode=ro",))
        for table in ("modules", "module_units", "imports", "exports", "switches", "cases", "patches"):
            for a, b in (("main", "frozen"), ("frozen", "main")):
                sql = f"SELECT * FROM {a}.{table} EXCEPT SELECT * FROM {b}.{table} LIMIT 1"
                require(db.execute(sql).fetchone() is None, f"drift in {table}")
        paths = {r["old_path"]: r["new_path"] for r in rows(layout.LAYOUT)}
        expected = {(u, paths[p], compiler, flags) for u, p, compiler, flags in
                    db.execute("SELECT * FROM frozen.compiler_units")}
        require(len(expected) == 5762 and expected == set(db.execute("SELECT * FROM compiler_units")),
                "compiler, unit or option drift")
        print("5,762 ARMCC 4.1 b1049 units, 0 GNU C++ units, unchanged paths and options")
        stage = Path(tmp)
        with ExitStack() as stack:
            provenance.audit(db, log, Path("build/cro/assembly"), READELF, stage, stack)
        for table in ("artifacts", "metadata_sections", "placements", "pool_words", "entries",
                      "modules", "units"):
            name = table + ".tsv"
            require(provenance.digest(B / name) == provenance.digest(stage / name), f"drift in {name}")
        previous = {r["source"]: r for r in rows(B / "files.tsv")}
        for p, text in files.items():
            item = previous.setdefault(str(p), dict(source=str(p), units="0", roles="header",
                                                    file_policy="no-canonical-names"))
            item["sha256"] = sha256(text.encode()).hexdigest()
        require(previous == {r["source"]: r for r in rows(stage / "files.tsv")}, "file policy drift")
        for p in stage.glob("*.tsv"):
            p.replace(C / p.name)
    print("48,055 entries and 610,313 placements match Gate B. T1/T2/T3 renames 0/0/0.")
    print("Gate C passed. 115/115 images, 8,458,240/8,458,240 bytes, 0 assembly bytes, "
          "986 tables, 8,851 ordered destinations, 89,881 patches.")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("plan", "apply", "check", "verify"))
    parser.add_argument("--build", action="store_true")
    args = parser.parse_args()
    require(not args.build or args.action == "verify", "use verify --build")
    if args.action in ("plan", "apply"):
        generate(args.action == "apply")
    else:
        if args.build:
            lint()
            gate.isolated("gate_c")
        files = lint()
        if args.action == "verify":
            audit(files)


if __name__ == "__main__":
    main()
