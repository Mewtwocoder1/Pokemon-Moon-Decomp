"""Merge the three frozen CRO proposal maps. The default operation only writes ledgers."""

from collections import Counter, defaultdict
import csv
from hashlib import sha256
from pathlib import Path
import re
import sqlite3

from cro_provenance import OUTPUT as BASE, PROTECTED_SHA256, WHOLE, digest
from cro_semantic_index import rows, require

OUT = Path("build/semantic_phase3")
SHARDS = Path("docs/cro_semantics")
INDEX = Path("build/semantic_index.sqlite")
TOKEN = re.compile(rb"\b[A-Za-z_][A-Za-z_0-9]*\b")
TOTAL = Counter(ready=900, resolved=74, held=14)
MAIN = "fbe0ce6da21542542f49645fff78ba1b7e5e7cc172ce4daceeb5c26ab54adba1"


def write(path, records, fields):
    with path.open("w", newline="") as stream:
        writer = csv.DictWriter(stream, fields.split(), extrasaction="ignore", delimiter="\t",
                                lineterminator="\n")
        writer.writeheader()
        writer.writerows(records)


def pins():
    protected = {r["source"]: r["sha256"] for r in rows(BASE / "files.tsv")
                 if r["file_policy"] == "quarantine"}
    ranges = Counter()
    for r in rows(BASE / "artifacts.tsv"):
        require(r["source"] in protected, r["source"])
        ranges[r["tag"]] += 1
    require(ranges == {"synthetic-pool": 11805, "raw-rodata-blob": 86}, str(ranges))
    proof = sha256()
    for name, expected in sorted(protected.items()):
        require(digest(Path(name)) == expected, f"protected file changed: {name}")
        proof.update(f"{name}\t{expected}\n".encode())
    require(len(protected) == 165 and proof.hexdigest() == PROTECTED_SHA256, "quarantine drift")
    return protected


def load():
    entries = {(r["module"], r["file_offset"]): r for r in rows(BASE / "entries.tsv")}
    require(Counter(e["tier"] for e in entries.values()) ==
            {WHOLE: 7432, "T2-split": 26122, "T3-shim": 14501}, "tier census changed")
    protected = pins()
    proposals, conflicts = {}, {}
    for shard, count, groups in (("A", 322, 7), ("B", 600, 28), ("C", 66, 3)):
        folder = "shard_" + shard.lower()
        for name in ("rename_map", "conflicts"):
            file = Path(folder) / (name + ".tsv")
            require(digest(SHARDS / file) == digest(OUT.parent / "semantic_phase2" / shard / file.name),
                    f"unreviewed input: {file}")
        data = list(rows(SHARDS / folder / "rename_map.tsv"))
        flags = list(rows(SHARDS / folder / "conflicts.tsv"))
        require((len(data), len(flags)) == (count, groups), f"unexpected shard {shard}")
        for row in data:
            key = row["module"], row["evidence"].split()[0]
            entry = entries[key]
            require(key not in proposals and row["tier"] == entry["tier"] == WHOLE and
                    row["old_symbol"] == entry["provider"] and entry["source"] not in protected,
                    f"ineligible proposal: {key}")
            proposals[key] = dict(row, shard=shard, file_offset=key[1], source=entry["source"])
        for row in flags:
            name = row["proposed_name"]
            require(name not in conflicts, name)
            conflicts[name] = {tuple(x.split("+")) for x in row["locations"].split(", ")}
    require(len(proposals) == 988 and len(conflicts) == 38 and
            sum(map(len, conflicts.values())) == 88, "conflict census changed")
    # A provider name may occur only at the selected whole entry, even in another module.
    keys = {r["old_symbol"]: k for k, r in proposals.items()}
    require(len(keys) == len(proposals), "duplicate source key")
    for k, e in entries.items():
        if e["provider"] in keys:
            require(keys[e["provider"]] == k, f"shared entry: {k}")
    placements = Counter()
    for p in rows(BASE / "placements.tsv"):
        name = p["provider"]
        if name in keys:
            require(p["classification"] == WHOLE and keys[name] == (p["module"], p["file_offset"]), name)
            placements[name] += 1
    require(placements == Counter(keys.keys()), "non-unique placement")
    return proposals, conflicts


def table_context(cursor_keys):
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        offsets = {(m, pc): top for m, pc, top in db.execute(
            "SELECT module,address_point,offset_to_top FROM vtable_candidates")}
        methods = {pc: name for pc, name in db.execute(
            "SELECT address,name FROM exports WHERE module='static.crs'")}
    require(digest(Path("dump/content0.game/exefs/.code")) == MAIN, "UIView evidence changed")
    require("AddSubView" in methods[0x2e7314] and "RemoveFromSuperView" in methods[0x2e76c0],
            "UIView dispatch anchors changed")
    slots = defaultdict(set)
    cursor_tables = set()
    view_tables = set()
    for r in rows(OUT.parent / "semantic_phase2/A/vtable_refs.tsv"):
        top = offsets[r["module"], int(r["address_point"], 0)]
        slots[r["target_module"], r["target"]].add((top, int(r["ordinal"]), r["candidate_type"]))
        if r["module"] == "GTS.cro" and r["target_module"] == "static.crs":
            if r["ordinal"] == "15" and "UIView10SetVisible" in methods.get(int(r["target"], 0), ""):
                view_tables.add(r["candidate_type"])
            if r["ordinal"] == "17" and "NetAppCursorView" in methods.get(int(r["target"], 0), ""):
                cursor_tables.add(r["candidate_type"])
    for key in cursor_keys:
        require(len(slots[key]) == 1 and next(iter(slots[key]))[2] in cursor_tables & view_tables,
                f"missing UIView or cursor slot at {key}")
    return slots


def resolve(name, group, slots):
    """Choose only distinctions supported by the audited body or the dispatch table."""
    def decide(k, final, rule, evidence):
        group[k].update(final_name=final or group[k]["old_symbol"],
                        status="resolved" if final else "held", rule=rule, rationale=evidence)

    # None of the frozen groups spans shards. Keep ABI precedence if one ever does.
    abi = [k for k in group if group[k]["shard"] == "A"]
    if abi and len(abi) != len(group):
        require(len(abi) == 1, "ambiguous ABI owner")
        for k in group:
            decide(k, name if k in abi else None, "ABI precedence",
                   "Keep the shared bridge. Other owners need independent qualification.")
        return

    offsets = {k: {top for top, _, _ in slots[k]} for k in group}
    if len(group) == 2 and all(len(v) == 1 for v in offsets.values()):
        primary, secondary = sorted(group, key=lambda k: max(offsets[k]), reverse=True)
        delta = next(iter(offsets[secondary]))
        same_class = ({ty for _, _, ty in slots[primary]} == {ty for _, _, ty in slots[secondary]})
        if same_class and offsets[primary] == {0} and delta < 0:
            for k in group:
                slot_ids = sorted({slot for _, slot, _ in slots[k]})
                top = next(iter(offsets[k]))
                role = "primary" if k == primary else "secondary"
                evidence = (f"Matching candidate types, {role} slot {slot_ids}, offset to top {top:#x}. "
                            f"The secondary receiver starts at +{-delta:#x}.")
                if k[0] == "AppDemo.cro":
                    evidence += " AppDemo+0x420 passes process +0x20 to the utility."
                decide(k, name if k == primary else name + "_from_secondary_base",
                       "receiver adjustment", evidence)
            return

    for k, r in group.items():
        module, pc = k
        ordinal = sorted({n for _, n, _ in slots[k]})
        if name.endswith("_disable_and_attach_subview"):
            field = re.search(r"storing it at \+0x(2c|30)", r["evidence"])[1]
            decide(k, name + "_via_member_" + field, "distinct parent fields",
                   f"Reads and replaces the parent at +0x{field}. Screen identity remains unassigned.")
        elif name == "object_traverse_scene_models_fast":
            classes = sorted(ty for _, _, ty in slots[k])
            role = "poke_model" if pc == "0x129c" else "character_and_gfmdl"
            require(ordinal == [45] and all(("Poke" in s) == (role == "poke_model") for s in classes), pc)
            decide(k, "object_" + role + "_traverse_scene_models_fast", "table family",
                   "Distinct slot 45 owners " + ", ".join(classes))
        elif name == "box_low_bg_draw_get_parts_pane":
            base = {"0x40cc": 256, "0x4fd4": 298}[pc]
            decide(k, name + f"_from_{base}", "pane index base",
                   f"Adds {base} to the argument before GetPartsPane on layout zero.")
        elif name == "gts_state_confirm_frame_update_view_input":
            msg = {"0x3b0c": 2, "0x3b3c": 4}[pc]
            decide(k, f"gts_state_confirm_frame_show_message_{msg}_and_enable_input", "message index",
                   f"Passes index {msg} to 0x127ac (GetString, ShowMessage) before enabling input.")
        elif name == "regulation_select_main_lower_view_set_visible":
            action = {"0x2628": "show", "0x288c": "hide"}[pc]
            decide(k, name.removesuffix("set_visible") + action + "_cursor", "visibility argument",
                   f"MenuCursor::SetVisible receives {int(action == 'show')} and 3.")
        elif name.startswith("gts_") and name.endswith("_set_cursor_visible"):
            # UIView dispatches to parent and child in that order on both paths.
            role, site = {
                9: ("hide_cursor_on_child_added", "AddSubView parent at VA 0x2e7364"),
                10: ("show_cursor_when_attached_to_parent", "AddSubView child at VA 0x2e7374"),
                11: ("show_cursor_on_child_removed", "RemoveFromSuperView parent at VA 0x2e76f8"),
                12: ("hide_cursor_when_detached_from_parent", "RemoveFromSuperView child at VA 0x2e7708"),
            }[ordinal[0]]
            require(len(ordinal) == 1 and "NetAppCursorView::SetCursorVisible" in r["xrefs"], pc)
            decide(k, name.removesuffix("set_cursor_visible") + role, "UIView dispatch",
                   f"UIView::{site} selects slot {ordinal[0]}. "
                   f"SetCursorVisible receives {int(role.startswith('show'))}.")
        elif name.startswith("join_festa_") and "wlan" in name:
            decide(k, None, "indistinguishable WLAN callbacks",
                   f"Slot {ordinal} repeats the same operation. No independent event identity.")
        else:
            raise ValueError(f"unreviewed conflict {module}+{pc}")


def merge():
    proposals, conflicts = load()
    groups = defaultdict(dict)
    for k, r in proposals.items():
        groups[r["proposed_name"]][k] = r
    require({name: set(group) for name, group in groups.items() if len(group) > 1} == conflicts,
            "proposal groups and collision registers differ")
    slots = table_context(k for name in conflicts if name.startswith("gts_") and
                          name.endswith("_set_cursor_visible") for k in groups[name])
    for name, group in groups.items():
        if len(group) > 1:
            resolve(name, group, slots)
        else:
            r = next(iter(group.values()))
            r.update(status="ready", final_name=name, rule="unique T1 proposal", rationale=r["evidence"])
    ordered = sorted(proposals.values(), key=lambda r: (r["module"], int(r["file_offset"], 0)))
    require(Counter(r["status"] for r in ordered) == TOTAL, "unexpected adjudication counts")
    require(len({r["final_name"] for r in ordered}) == len(ordered), "unresolved name collision")
    require(all(re.fullmatch("[a-z][a-z0-9_]*", r["final_name"]) for r in ordered), "bad symbol")
    OUT.mkdir(exist_ok=True)
    columns = "shard module file_offset source old_symbol proposed_name final_name tier status rule rationale"
    write(OUT / "consensus_map.tsv", ordered, columns + " evidence xrefs confidence")
    affected = sorted((r for r in ordered if r["proposed_name"] in conflicts),
                      key=lambda r: (r["shard"], r["proposed_name"], int(r["file_offset"], 0)))
    write(OUT / "conflict_resolutions.tsv", affected, columns + " evidence xrefs")
    print(len(conflicts), "conflicts,", len(affected), "entries,", dict(TOTAL))
    return ordered


if __name__ == "__main__":
    merge()
