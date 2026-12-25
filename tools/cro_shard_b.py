"""Review subsystem names against the frozen CRO call graph and read-only data."""

from collections import Counter, defaultdict
from itertools import combinations
from math import log, sqrt
from pathlib import Path
import re
import sqlite3
import subprocess
import tempfile

import cro_shard_a as shared
from cro_provenance import WHOLE, check_renames, digest
from cro_semantic_index import require, rows
from cro_shard_a import BASE, location, prefix, table

DOCS = shared.DOCS.parent / "shard_b"
OUTPUT = shared.OUTPUT.parent / "B"
CXXFILT = shared.READELF.removesuffix("readelf") + "c++filt"


def demangle(names, *, types=False):
    names = sorted(set(names))
    args = [CXXFILT, "-t"] if types else [CXXFILT]
    text = subprocess.check_output(args, input="\n".join(names) + "\n", text=True)
    return dict(zip(names, text.splitlines(), strict=True))


def partition(sizes):
    groups = {}
    for row in rows(DOCS / "groups.tsv"):
        for stem in row["modules"].split():
            name = stem + ".cro"
            require(name not in groups, f"duplicate subsystem assignment {name}")
            groups[name] = row["subsystem"]
    require(groups.keys() == {m for m in sizes if sizes[m] >= 12 * 1024}, "check B/C assignment")
    return groups


def read_only_features(db, features, output):
    """Extract evidence without assigning a type or structure to a blob."""
    patches = defaultdict(set)
    for m, slot in db.execute("SELECT module,slot FROM patches"):
        patches[m].add(slot)
    descriptors = defaultdict(dict)
    for m, pos, name in db.execute("SELECT module,name_offset,encoded_name FROM typeinfo"):
        descriptors[m][pos] = name
    origins = defaultdict(dict)
    for m, start, length in db.execute("""SELECT module,base,extent FROM segments
            WHERE segment=1 AND extent>0 AND module!='static.crs' ORDER BY module"""):
        data = (BASE / "images" / m).read_bytes()[start:start+length]
        occupied = set()
        for pos, name in descriptors[m].items():
            require(data[pos-start:pos-start+len(name)+1] == name.encode() + b"\0", name)
            occupied.update(range(pos, pos+len(name)+1))
            origins["rtti", name].setdefault(m, pos)
        for match in re.finditer(rb"[ -~]{5,}\x00", data):
            pos = start + match.start()
            if pos in occupied:
                continue
            occupied.update(range(pos, start+match.end()))
            name = match[0][:-1].decode()
            if (not re.fullmatch(r"[A-Za-z0-9_ .:-]+", name) or
                    not re.search("[A-Za-z]{3}", name) or
                    match.start() and data[match.start()-1] != 0):
                continue
            origins["string", name].setdefault(m, pos)
        # Skip loader words, strings, padding and low-diversity windows.
        # One shared sequence contributes at most one feature per module.
        for i in range(0, length - 15, 4):
            block = data[i:i+16]
            pos = start+i
            if (len(set(block)) < 6 or block.count(0) >= 10 or
                    any(a in occupied or a in patches[m] for a in range(pos, pos+16))):
                continue
            origins["block", block.hex()].setdefault(m, pos)

    evidence = []
    # Long shared runs must not inflate the score through overlapping windows.
    used = defaultdict(set)
    for feature, by_module in sorted(origins.items(), key=lambda item: (-len(item[1]), item[0])):
        kind, value = feature
        if kind == "block":
            by_module = {m: pos for m, pos in by_module.items()
                         if used[m].isdisjoint(range(pos, pos+16))}
        if len(by_module) < 2:
            continue
        for m, pos in sorted(by_module.items()):
            if kind == "block":
                used[m].update(range(pos, pos+16))
            features[m].add(feature)
            evidence.append((m, hex(pos), kind, value, len(by_module)))
    table(output, "shared_data.tsv", "module file_offset kind value module_count", evidence)


def compare_modules(db, sizes, output):
    features = {m: set() for m in sizes}
    edges = Counter()
    for row in rows(shared.OUTPUT / "calls.tsv"):
        m, dst = row["module"], row["target_module"]
        if dst == "static.crs":
            features[m].add(("call", row["symbol"]))
        elif dst != m:
            features[m].add(("cro", dst + "+" + row["target"]))
            edges[m, dst] += 1
    read_only_features(db, features, output)
    # Inverse document frequency reduces the influence of ubiquitous runtime calls.
    frequency = Counter(f for values in features.values() for f in values)
    active = sum(bool(f) for f in features.values())
    weights = {f: log((active+1)/(n+1))**2 * (0.25 if f[0] == "block" else 1)
               for f, n in frequency.items()}
    norms = {m: sqrt(sum(weights[f] for f in sorted(values))) for m, values in features.items()}
    pairs, peers = [], defaultdict(list)
    for a, b in combinations(sorted(sizes), 2):
        overlap = features[a] & features[b]
        common = Counter(kind for kind, value in overlap)
        count = edges[a, b] + edges[b, a]
        if not overlap and not count:
            continue
        similarity = sum(weights[f] for f in sorted(overlap)) / (norms[a]*norms[b] or 1)
        score = 100 * similarity + 2 * log(1 + count)
        pairs.append((a, b, edges[a, b], edges[b, a], common["call"], common["cro"],
                      common["rtti"], common["string"], common["block"], f"{score:.4f}"))
        peers[a].append((score, b))
        peers[b].append((score, a))
    table(output, "overlap.tsv", "left right left_to_right right_to_left common_static "
          "common_cro rtti strings blocks score", pairs)
    return peers


def inventory(directory, db):
    allowed = shared.verify(db, directory)
    entries = {(r["module"], int(r["file_offset"], 0)): r
               for r in rows(directory / "entries.tsv")}
    replay = directory / "A"
    replay.mkdir()
    shared.propose(db, entries, replay, allowed)
    for name in ("calls", "imports", "exports", "vtable_refs", "rename_map", "conflicts", "targets"):
        path = replay / (name + ".tsv")
        require(digest(path) == digest(shared.OUTPUT / path.name), f"Shard A drift in {name}")
        if name in ("rename_map", "conflicts"):
            require(digest(path) == digest(shared.DOCS / path.name), f"reviewed A drift in {name}")
    return entries, allowed


def rules(path, fields, key):
    items = {}
    for r in rows(DOCS / path):
        ident = key(r)
        require(ident not in items and all(r.get(f) for f in fields.split()), f"bad rule {r}")
        items[ident] = r
    return items


def index_calls(whole):
    calls, slots, incoming = defaultdict(list), defaultdict(lambda: defaultdict(list)), defaultdict(list)
    symbols, types = set(), set()
    for r in rows(shared.OUTPUT / "calls.tsv"):
        target = r["target_module"], int(r["target"], 0)
        if target in whole:
            incoming[target].append(r)
        if r["t1_owner"]:
            key = r["module"], int(r["t1_owner"], 0)
            require(key in whole, location(key))
            calls[key].append(r)
            if r["symbol"]:
                symbols.add(r["symbol"])
    for r in rows(shared.OUTPUT / "vtable_refs.tsv"):
        key = r["target_module"], int(r["target"], 0)
        if key in whole and r["candidate_type"]:
            raw = r["candidate_type"]
            slots[key][raw, int(r["ordinal"])].append(r["module"] + "+" + r["slot"])
            types.add(raw)
    return calls, slots, incoming, demangle(symbols), demangle(types, types=True)


def contextual_role(module, owner, ordinal, methods, actions):
    # A candidate table is supporting evidence only. Exclude the leading
    # pair of slots, where deleting and non-deleting destructors can share calls.
    if ordinal < 2 or not re.fullmatch(r"[A-Za-z0-9_:]+", owner):
        return None
    cls = owner.split("::")[-1]
    if cls == "Decoder" and module == "MovieLib.cro" and len(methods) == 1:
        codec = owner.split("::")[-2]
        op = methods[0].removeprefix("mwmo" + codec + "Decoder")
        if op in {"Create", "Release", "GetFrame", "UnpackFrame", "PrintStatistics",
                  "GetNbPushedFrame", "GetQueueCapacity", "PopFrame"}:
            return codec + "_decoder_" + prefix(op).rstrip("_")
    rule = actions.get(methods)
    if not rule:
        return None
    cls = cls.replace("UIBG", "UiBg").replace("PipeLine", "Pipeline")
    stem = prefix(cls).replace("__", "_").removeprefix(prefix(module))
    return stem + rule["action"]


def collisions(db, proposals, prior, output):
    names = defaultdict(list)
    for key, row in proposals.items():
        names[row[2]].append(key)
    existing = {r["provider"] for r in rows(BASE / "placements.tsv")}
    existing.update(name for name, in db.execute("SELECT name FROM exports"))
    existing.update(r["section"].removeprefix(".rodata.") for r in rows(BASE / "metadata_sections.tsv"))
    tokens = re.compile(r"\b[a-z][a-z0-9_]*\b")
    for r in rows(BASE / "files.tsv"):
        path = Path(r["source"])
        if path.suffix in (".cpp", ".hpp"):
            existing.update(names.keys() & set(tokens.findall(path.read_text())))
    conflicts = []
    for name, keys in sorted(names.items()):
        other = [k for k, r in prior.items() if r["proposed_name"] == name]
        reasons = []
        if len(keys) > 1:
            reasons.append("multiple entries")
        if name in existing:
            reasons.append("existing name")
        if other:
            reasons.append("Shard A proposal")
        if reasons:
            details = [proposals[k][4] for k in keys] + [prior[k]["evidence"] for k in other]
            conflicts.append((name, ", ".join(reasons), ", ".join(map(location, keys+other)),
                              " | ".join(details)))
            for k in keys:
                proposals[k][-1] += " Hold for consensus."
    table(output, "conflicts.tsv", "proposed_name reason locations evidence", conflicts)
    print(len(conflicts), "conflicts")


def review(db, entries, allowed, output):
    sizes = dict(db.execute("""SELECT module,extent FROM segments
                               WHERE segment=0 AND module!='static.crs' ORDER BY module"""))
    groups = partition(sizes)
    peers = compare_modules(db, sizes, output)
    whole = {k: r["provider"] for k, r in entries.items() if r["tier"] == WHOLE}
    widths = {(r["module"], int(r["file_offset"], 0)): int(r["size"])
              for r in rows(BASE / "placements.tsv") if r["classification"] == WHOLE}
    require(whole.keys() == widths.keys(), "inconsistent whole entries")
    calls, slots, incoming, symbols, types = index_calls(whole)
    prior = {(r["module"], int(r["evidence"].split()[0], 0)): r
             for r in rows(shared.OUTPUT / "rename_map.tsv")}
    require(len(prior) == 322 and all(whole[k] == r["old_symbol"] for k, r in prior.items()),
            "Shard A inventory mismatch")
    aliases = {k: r["proposed_name"] for k, r in prior.items() if "Hold" not in r["notes"]}

    def address(r):
        return r["module"], int(r["file_offset"], 0)

    anchors = rules("anchors.tsv", "role import_method", address)
    bodies = rules("bodies.tsv", "size role evidence xrefs", address)
    require(anchors.keys().isdisjoint(bodies), "overlapping evidence rules")
    actions = rules("actions.tsv", "action", lambda r: tuple(r["methods"].split()))
    proposals, status = {}, {}
    for k, old in sorted(whole.items()):
        m, pc = k
        if k in prior:
            status[k] = "A" if k in aliases else "A-conflict"
            continue
        if m not in groups:
            status[k] = "C"
            continue
        trace, refs = [], []
        for r in sorted(calls[k], key=lambda r: int(r["site"], 0)):
            dest = r["target_module"], int(r["target"], 0)
            target = symbols.get(r["symbol"])
            if target:
                trace.append(target.split("(")[0].split("::")[-1])
            else:
                trace.append("local" if dest[0] == m else "external")
                target = location(dest)
                if dest in aliases:
                    target += " (A " + aliases[dest] + ")"
            refs.append(f'{r["op"]} {r["site"]} to {target}')
        # Match consecutive repetitions once. Preserve every branch site for review.
        methods = tuple(x for i, x in enumerate(trace) if not i or x != trace[i-1])
        owner = ""
        if len(slots[k]) == 1:
            (raw, ordinal), sites = next(iter(slots[k].items()))
            owner = types[raw]
            refs.append(f"candidate {owner} slot {ordinal} at {', '.join(sites)}")
        if k in bodies:
            body = bodies[k]
            require(int(body["size"]) == widths[k] and incoming[k] and not trace, location(k))
            refs.append(body["xrefs"])
            role = body["role"]
            status[k] = "body"
        elif k in anchors:
            a = anchors[k]
            require(a["import_method"] in methods, f"missing import for {location(k)}")
            role = a["role"]
            status[k] = "anchor"
        elif owner and (role := contextual_role(m, owner, ordinal, methods, actions)):
            status[k] = "pattern"
        else:
            status[k] = "unresolved"
            continue
        name = prefix(m) + role
        require(re.fullmatch("[a-z][a-z0-9_]*", name) and "__" not in name, name)
        if old == name:
            status[k] = "unchanged"
            continue
        evidence = f"{pc:#x} ({widths[k]} bytes) "
        if k in bodies:
            evidence += body["evidence"]
        else:
            evidence += "Direct transfers in address order include " + ", ".join(methods) + "."
        if owner:
            evidence += f" Candidate {owner} slot {ordinal}."
        if incoming[k]:
            refs.append("incoming " + ", ".join(r["module"] + "+" + r["site"] for r in incoming[k]))
        notes = "Candidate class only." if owner else "Operation only. Class unassigned."
        proposals[k] = [m, old, name, WHOLE, evidence, " | ".join(refs), "medium", notes]
    require((anchors.keys() | bodies.keys()) <= proposals.keys(), "unused or out of scope anchor")
    collisions(db, proposals, prior, output)
    table(output, "rename_map.tsv", "module old_symbol proposed_name tier evidence xrefs confidence notes",
          proposals.values())
    check_renames(output / "rename_map.tsv", allowed)
    table(output, "review.tsv", "module file_offset provider disposition direct_transfers "
          "candidate_slots proposed_name", ((m, hex(pc), whole[k], status[k], len(calls[k]), len(slots[k]),
          proposals[k][2] if k in proposals else prior.get(k, {}).get("proposed_name", ""))
          for k in status for m, pc in [k]))
    counts = Counter((m, state) for (m, _), state in status.items())
    clusters = []
    for m in sizes:
        score, best = max(peers[m], default=(0, "-"))
        group = groups.get(m)
        within, related = max(((s, n) for s, n in peers[m] if group and groups.get(n) == group),
                              default=(0, "-"))
        totals = [counts[m, state] for state in ("A", "A-conflict", "anchor", "pattern", "body", "unchanged",
                                                 "unresolved", "C")]
        clusters.append((m, "B" if group else "C", group or "-", sizes[m], related, f"{within:.4f}",
                         best, f"{score:.4f}", sum(totals), *totals))
    table(output, "clusters.tsv", "module shard subsystem text_bytes group_peer group_score "
          "top_peer top_score t1 shard_a a_conflict anchor pattern body unchanged unresolved deferred", clusters)
    print(len(sizes), "modules,", len(groups), "in B,", len(proposals), "proposals in",
          len({m for m, pc in proposals}), "modules", Counter(status.values()))


def main():
    OUTPUT.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=OUTPUT) as work, sqlite3.connect(":memory:") as db:
        directory = Path(work)
        entries, allowed = inventory(directory, db)
        output = directory / "B"
        output.mkdir()
        review(db, entries, allowed, output)
        for path in output.glob("*.tsv"):
            path.chmod(0o444)
            path.replace(OUTPUT / path.name)


if __name__ == "__main__":
    main()
