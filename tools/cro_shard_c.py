"""Review the remaining small overlays against the frozen Phase 1 and A/B evidence."""

from collections import Counter
from pathlib import Path
import re
import sqlite3
import tempfile

import cro_shard_a as shared
import cro_shard_b as subsystems
from cro_provenance import WHOLE, check_renames, digest
from cro_semantic_index import require, rows
from cro_shard_a import BASE, location, prefix, table

DOCS = shared.DOCS.parent / "shard_c"
OUTPUT = shared.OUTPUT.parent / "C"
COLUMNS = "module old_symbol proposed_name tier evidence xrefs confidence notes"


def replay(directory, db):
    entries, allowed = subsystems.inventory(directory, db)
    output = directory / "B"
    output.mkdir()
    subsystems.review(db, entries, allowed, output)
    for name in ("clusters", "conflicts", "overlap", "rename_map", "review", "shared_data"):
        path = output / (name + ".tsv")
        require(digest(path) == digest(subsystems.OUTPUT / path.name), f"Shard B drift in {name}")
        if name in ("clusters", "conflicts", "rename_map"):
            require(digest(path) == digest(subsystems.DOCS / path.name), f"reviewed B drift in {name}")
    return entries, allowed


def batches():
    tail = [r for r in rows(subsystems.OUTPUT / "clusters.tsv") if r["shard"] == "C"]
    result = {}
    batch, size = 1, 0
    for r in sorted(tail, key=lambda x: (-int(x["text_bytes"]), x["module"])):
        extent = int(r["text_bytes"])
        if size + extent > 56 * 1024:
            batch += 1
            size = 0
        result[r["module"]] = batch
        size += extent
    sizes = Counter()
    for r in tail:
        sizes[result[r["module"]]] += int(r["text_bytes"])
    require(len(result) == 50 and list(sizes[i] for i in sorted(sizes)) == [57064, 56220, 46236],
            "unexpected tail partition")
    return result


def reviewed_entries(whole, prior, batch):
    expected = {k for k in whole if k[0] in batch and k not in prior}
    deferred = {(r["module"], int(r["file_offset"], 0)) for r in rows(subsystems.OUTPUT / "review.tsv")
                if r["disposition"] == "C"}
    widths = {(r["module"], int(r["file_offset"], 0)): int(r["size"])
              for r in rows(BASE / "placements.tsv") if r["classification"] == WHOLE}
    decisions = {}
    for r in rows(DOCS / "review.tsv"):
        k = r["module"], int(r["file_offset"], 0)
        require(k in expected and k not in decisions and int(r["size"]) == widths[k], location(k))
        require(r["decision"] in {"propose", "lifecycle", "constant", "initializer", "unknown-field",
                                  "assert", "empty"} and r["evidence"].strip(), f"bad review at {k}")
        require((r["decision"] == "propose") == (r["role"] != "-"), f"inconsistent role at {k}")
        decisions[k] = r
    require(decisions.keys() == expected == deferred and len(expected) == 160, "tail review incomplete")
    return decisions


def dispatch_evidence():
    # For indirect transfers, match the table slot to a loader import.
    # Do not add these data references to the direct call graph.
    imports = {(r["module"], r["slot"]): r for r in rows(shared.OUTPUT / "imports.tsv")}
    tables = {(r["module"], r["slot"]): r for r in rows(shared.OUTPUT / "vtable_refs.tsv")}
    sites = [
        ("EndRoll.cro", 0x340, "EndRoll.cro", "0x4520", 4, "ApplicationSystemBase::Update"),
        ("EndRoll.cro", 0x360, "EndRoll.cro", "0x4524", 5, "ApplicationSystemBase::PreDraw"),
        ("EndRoll.cro", 0x3d8, "EndRoll.cro", "0x4528", 6, "ApplicationSystemBase::Draw"),
        ("RaderChart.cro", 0xa90, "SequencePlayer.cro", "0x1f1b8", 6, "ModelRenderPath::DrawableNodeOverride"),
    ]
    decoded = subsystems.demangle(imports[m, slot]["symbol"] for _, _, m, slot, _, _ in sites)
    refs = {}
    for module, pc, m, slot, ordinal, method in sites:
        entry, imp = tables[m, slot], imports[m, slot]
        name = decoded[imp["symbol"]]
        require(int(entry["ordinal"]) == ordinal and entry["target"] == imp["target"] and
                entry["target_module"] == imp["target_module"] == "static.crs" and
                name.split("(")[0].endswith(method), f"table evidence changed at {m}+{slot}")
        kind = "peer" if m != module else "system"
        refs[module, pc] = f'{kind} table {m}+{slot} patch {imp["record"]} to {name}'
    return refs


def proposals_for(db, decisions, whole, prior, directory):
    calls, slots, incoming, symbols, types = subsystems.index_calls(whole)
    _, literals = shared.type_evidence(db, directory)
    dispatch = dispatch_evidence()
    proposals = {}
    for k, rule in decisions.items():
        if rule["decision"] != "propose":
            continue
        m, pc = k
        name = prefix(m) + rule["role"]
        require(re.fullmatch("[a-z][a-z0-9_]*", name) and "__" not in name and name != whole[k], name)
        evidence = f'{pc:#x} ({rule["size"]} bytes) {rule["evidence"]}'
        refs = []
        for r in calls[k]:
            target = r["target_module"], int(r["target"], 0)
            label = symbols.get(r["symbol"], location(target))
            link = f'{r["op"]} {r["site"]} to {label}'
            if r["patch_record"]:
                link += " patch " + r["patch_record"]
            refs.append(link)
        if k in dispatch:
            refs.append(dispatch[k])
        for (raw, ordinal), sites in sorted(slots[k].items()):
            refs.append(f"candidate {types[raw]} slot {ordinal} at {', '.join(sites)}")
        for pos in range(pc, pc + int(rule["size"]), 4):
            if (m, pos) in literals:
                dst, address, raw = literals[m, pos]
                refs.append(f"literal {pos:#x} to {dst}+{address:#x} candidate {raw}")
        if incoming[k]:
            refs.append("incoming " + ", ".join(r["module"] + "+" + r["site"] for r in incoming[k]))
        for mod, pos in re.findall(r"(\w+\.cro)\+(0x[0-9a-f]+)", evidence):
            other = mod, int(pos, 0)
            if other in prior and "Hold" not in prior[other]["notes"]:
                refs.append("prior proposal " + location(other) + " " + prior[other]["proposed_name"])
        require(refs, f"missing references at {location(k)}")
        notes = "Table ownership provisional." if slots[k] else "Operation only."
        proposals[k] = [m, whole[k], name, WHOLE, evidence, " | ".join(refs), "medium", notes]
    return proposals


def review(db, entries, allowed, output):
    batch = batches()
    whole = {k: r["provider"] for k, r in entries.items() if r["tier"] == WHOLE}
    prior = {}
    for folder in (shared.OUTPUT, subsystems.OUTPUT):
        for r in rows(folder / "rename_map.tsv"):
            k = r["module"], int(r["evidence"].split()[0], 0)
            require(k not in prior and whole[k] == r["old_symbol"], f"prior proposal mismatch at {k}")
            prior[k] = r
    decisions = reviewed_entries(whole, prior, batch)
    proposals = proposals_for(db, decisions, whole, prior, output.parent)
    # B's collision checker labels prior matches as A. Check the B namespace separately.
    b_names = {r["proposed_name"] for r in rows(subsystems.OUTPUT / "rename_map.tsv")}
    overlap = b_names & {p[2] for p in proposals.values()}
    require(not overlap, f"Shard B name collisions require review: {sorted(overlap)}")
    subsystems.collisions(db, proposals, prior, output)
    table(output, "rename_map.tsv", COLUMNS, proposals.values())
    check_renames(output / "rename_map.tsv", allowed)
    all_keys = [(r["module"], r["old_symbol"]) for r in prior.values()]
    all_keys.extend((m, whole[m, pc]) for m, pc in proposals)
    require(len(set(all_keys)) == len(all_keys), "duplicate source provider across shards")

    census = {r["module"]: r for r in rows(BASE / "modules.tsv")}
    modules = []
    for m, number in batch.items():
        summary = census[m]
        previous = sum(mod == m for mod, pc in prior)
        reviewed = sum(mod == m for mod, pc in decisions)
        selected = [p for (mod, pc), p in proposals.items() if mod == m]
        require(previous + reviewed == int(summary[WHOLE]), f"T1 accounting mismatch for {m}")
        modules.append((number, m, summary["text_bytes"], summary["arm_bytes"], summary[WHOLE],
                        summary["T2-split"], summary["T3-shim"], summary["synthetic-pool"],
                        summary["raw-rodata-blob"], previous, reviewed, len(selected),
                        sum("Hold for consensus." in p[-1] for p in selected), reviewed - len(selected)))
    table(output, "batches.tsv", "batch module text_bytes arm_bytes T1-whole T2-split T3-shim "
          "synthetic-pool raw-rodata-blob prior reviewed proposals conflict_entries deferred", modules)
    for n in sorted(set(batch.values())):
        block = [r for r in modules if r[0] == n]
        selected = [p for p in proposals.values() if batch[p[0]] == n]
        name = f"batch_{n:02}_rename_map.tsv"
        table(output, name, COLUMNS, selected)
        check_renames(output / name, allowed)
        print("Batch, modules, text, reviewed, proposed", n, len(block), sum(int(r[2]) for r in block),
              sum(r[10] for r in block), len(selected))
    print("Review", dict(Counter(r["decision"] for r in decisions.values())))
    print("Total distinct proposals across shards", len(all_keys))


def main():
    OUTPUT.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=OUTPUT) as work, sqlite3.connect(":memory:") as db:
        directory = Path(work)
        entries, allowed = replay(directory, db)
        output = directory / "C"
        output.mkdir()
        review(db, entries, allowed, output)
        for path in output.glob("*.tsv"):
            path.chmod(0o444)
            path.replace(OUTPUT / path.name)


if __name__ == "__main__":
    main()
