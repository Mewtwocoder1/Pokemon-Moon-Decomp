"""Propose common CRO bridge names from verified bodies and resolved ARM calls."""

from argparse import Namespace
from collections import defaultdict
from contextlib import ExitStack
import csv
from pathlib import Path
import re
import sqlite3
import struct
import tempfile

import cro_provenance as provenance
from cro_semantic_index import build, require, rows

BASE = provenance.OUTPUT
DOCS = Path("docs/cro_semantics/shard_a")
OUTPUT = Path("build/semantic_phase2/A")
READELF = ".tools/gcc-arm-none-eabi-5_4-2016q3/bin/arm-none-eabi-readelf"
WHOLE = provenance.WHOLE


def verify(db, directory):
    # Re-index the saved isolated outputs without replacing the Phase 0 database.
    log = BASE / "isolated.log"
    build(db, Namespace(images=BASE / "images", romfs=Path("dump/content0.game/romfs"),
                        compiler_log=log))
    with ExitStack() as stack:
        allowed = provenance.audit(db, log, Path("build/cro/assembly"), READELF, directory, stack)
    for path in directory.glob("*.tsv"):
        require(provenance.digest(path) == provenance.digest(BASE / path.name),
                f"Phase 1 drift in {path.name}")
    return allowed


def table(directory, name, columns, records):
    with (directory / name).open("w", newline="") as stream:
        writer = csv.writer(stream, delimiter="\t", lineterminator="\n")
        writer.writerow(columns.split())
        writer.writerows(records)


def location(key):
    return f"{key[0]}+{key[1]:#x}"


def prefix(module):
    words = re.sub(r"(.)([A-Z][a-z]+)", r"\1_\2", Path(module).stem)
    return re.sub(r"([a-z0-9])([A-Z])", r"\1_\2", words).lower() + "_"


def graph(db, entries, output):
    # Keep all patch edges. A pointer in a table is not itself a call.
    imports = {}
    incoming = defaultdict(list)
    patches = defaultdict(dict)
    for m, slot, record, dst, seg, address, name, space, kind in db.execute("""
            SELECT p.module,p.slot,p.record,p.target_module,p.target_segment,p.target,i.name,
                   p.space,i.kind FROM patches p LEFT JOIN imports i
            ON p.module=i.module AND p.import_record=i.record ORDER BY p.module,p.slot"""):
        patches[m][slot] = (seg, name, dst == m)
        if kind:
            imports[m, slot] = (dst, address, seg, name, space, record)
            if kind == "anonymous":
                incoming[dst, address, seg].append((m, slot, record))

    edges = []
    by_target = {}
    outgoing = defaultdict(list)
    by_slot = defaultdict(list)
    shapes = defaultdict(list)
    widths = {}
    for m, start, end, control in db.execute("""SELECT s.module,s.base,s.base+s.extent,l.file_offset
            FROM segments s JOIN loader_entries l USING(module)
            WHERE s.segment=0 AND l.role='nnroControlObject_' ORDER BY s.module"""):
        data = (BASE / "images" / m).read_bytes()
        _, _, arm = provenance.reference(m, start, end, control, Path("build/cro/assembly"), READELF)
        starts = sorted(pc for module, pc in entries if module == m)
        owners = {}
        for pc, stop in zip(starts, starts[1:] + [end]):
            if entries[m, pc]["tier"] == WHOLE:
                widths[m, pc] = stop - pc
                owners.update(dict.fromkeys(range(pc, stop, 4), pc))
        for pc in sorted(arm):
            word, = struct.unpack_from("<I", data, pc)
            if word >> 28 == 15 or (word >> 25) & 7 != 5:
                continue
            disp = ((word & 0xffffff) ^ 0x800000) - 0x800000
            dest = pc + 8 + disp * 4
            owner = owners.get(pc)
            if owner is not None and owner == owners.get(dest):
                continue
            link = bool(word & (1 << 24))
            veneer = entries.get((m, dest), {}).get("origin") == "veneer"
            if not veneer and (m, dest) not in entries and owner is None:
                continue
            op = "BL" if link else "B"
            dst, address, name, slot, record = m, dest, "", "", ""
            if veneer:
                dst, address, seg, name, space, record = imports[m, dest + 4]
                require(seg == 0, f"non-code veneer {m}+{dest:#x}")
                slot = hex(dest + 4)
                record = hex(record)
                by_slot[m, dest + 4].append(pc)
            edges.append((m, hex(pc), op, hex(word >> 28), hex(owner) if owner else "",
                          hex(dest), slot, record, dst, hex(address), name or ""))
            if veneer:
                by_target[m, pc] = name or location((dst, address))
            if owner is not None:
                outgoing[m, owner].append((pc, dst, address, name, op))
        for pc in starts:
            key = m, pc
            calls = outgoing.get(key)
            if not calls or not all(name and dst == "static.crs" for _, dst, _, name, _ in calls):
                continue
            # Preserve register choices, conditions, B versus BL, local branches,
            # literal bytes, ARM/data boundaries and the relocation slot pattern.
            # Different local vtable addresses never imply a common class.
            size = widths[key]
            body = bytearray(data[pc:pc+size])
            signature = []
            for site, _, target, name, _ in calls:
                offset = site - pc
                body[offset:offset+3] = bytes(3)
                signature.append((offset, name, target))
            slots = tuple((i, patches[m][pc+i]) for i in range(0, size, 4) if pc+i in patches[m])
            mapping = tuple(i for i in range(0, size, 4) if pc+i not in arm)
            shapes[bytes(body), tuple(signature), slots, mapping].append(key)

    require(len(imports) == 39576 and sum(map(len, incoming.values())) == 999,
            "incomplete import patch coverage")
    table(output, "calls.tsv", "module site op condition t1_owner branch_to import_slot "
          "patch_record target_module target symbol", edges)
    bindings = []
    for (m, slot), (dst, target, seg, name, space, record) in imports.items():
        sites = ",".join(hex(x) for x in by_slot[m, slot])
        bindings.append((m, hex(slot), hex(record), dst, seg, space, hex(target), name or "", sites))
    table(output, "imports.tsv", "module slot record target_module segment space target symbol branch_sites",
          bindings)
    groups = {key: tuple(keys) for keys in shapes.values() if len({m for m, _ in keys}) > 1
              for key in keys}
    print("Branch sites, import patches, repeated call patterns", len(edges), len(bindings),
          len(set(groups.values())))
    return incoming, outgoing, by_slot, groups, widths, by_target


def type_evidence(db, output):
    # The RTTI slot contains a loader pointer. It is not the descriptor address.
    # Keep candidates separate from source-level class claims.
    context = defaultdict(set)
    tables = {}
    records = []
    for src, point, ordinal, target, address, name, slot in db.execute("""
            SELECT c.module,c.address_point,v.ordinal,p.target_module,p.target,
                   coalesce(t.encoded_name,i.name),p.slot
            FROM vtable_candidates c JOIN vtable_slots v USING(module,address_point)
            JOIN patches p ON p.module=v.module AND p.record=v.patch_record
            JOIN patches r ON r.module=c.module AND r.slot=c.typeinfo_slot
            LEFT JOIN typeinfo t ON r.target_module=t.module AND r.target=t.file_offset
            LEFT JOIN imports i ON r.module=i.module AND r.import_record=i.record
            ORDER BY c.module,c.address_point,v.ordinal"""):
        require(name, f"unresolved candidate type slot at {src}+{point:#x}")
        tables[src, point] = name
        context[target, address].add((name, ordinal))
        records.append((src, hex(point), name, ordinal, hex(slot), target, hex(address)))
    require(len(records) == 23040, "incomplete candidate slot set")
    table(output, "vtable_refs.tsv", "module address_point candidate_type ordinal slot target_module target",
          records)
    literals = {}
    for src, slot, target, address in db.execute("""
            SELECT module,slot,target_module,target FROM patches WHERE target_segment=1"""):
        if (target, address) in tables:
            literals[src, slot] = (target, address, tables[target, address])
    return context, literals


def propose(db, entries, output, allowed):
    incoming, outgoing, by_slot, groups, widths, by_target = graph(db, entries, output)
    context, literals = type_evidence(db, output)
    exports = defaultdict(list)
    aliases = defaultdict(list)
    for m, name, pc in db.execute("SELECT module,name,address FROM exports WHERE space='file'"):
        exports[m, pc].append(name)
        aliases[name].append((m, pc))
    for name, keys in aliases.items():
        if name == "nnroControlObject_":
            continue
        bodies = {(BASE / "images" / m).read_bytes()[pc:pc+8] for m, pc in keys}
        require(len(bodies) == 1, f"inconsistent background accessor {name}")

    proposed = {}
    names = defaultdict(list)
    for rule in rows(DOCS / "anchors.tsv"):
        seed = rule["module"], int(rule["file_offset"], 0)
        require(rule["scope"] in ("entry", "family"), "unknown proposal scope")
        members = groups[seed] if rule["scope"] == "family" else (seed,)
        for key in members:
            m, pc = key
            r = entries[key]
            old = r["provider"]
            require(key not in proposed and (m, old) in allowed and r["tier"] == WHOLE,
                    f"duplicate or ineligible anchor {key}")
            new = prefix(m) + rule["name"]
            require(new != old and re.fullmatch("[a-z][a-z0-9_]*", new), new)
            refs = []
            for name in exports.get(key, ()):
                refs.append("export " + name + " in " + ", ".join(map(location, sorted(aliases[name]))))
            for src, slot, _ in incoming.get((m, pc, 0), []):
                sites = ",".join(hex(x) for x in by_slot[src, slot])
                refs.append(f"{src} slot {slot:#x}" + (f" from {sites}" if sites else ""))
            if key == ("FieldRo.cro", 0x65008):
                # The caller preserves the result in r7 at +0x614 and reloads
                # it as the event lookup receiver at +0x62c.
                caller = "FieldGimmickLift.cro"
                use = by_target[caller, 0x630]
                require(by_target[caller, 0x610] == location(key)
                        and "GetFieldMoveModelIndexFromEventId" in use, "manager xref changed")
                refs.append(f"{caller} result at 0x610 passed to {use} at 0x630")
            for site, dst, target, name, op in outgoing[key]:
                refs.append(f"{op} {site:#x} to " + (name or location((dst, target))))
            for slot in range(pc, pc + widths[key], 4):
                if (m, slot) in literals:
                    dst, point, name = literals[m, slot]
                    refs.append(f"literal {slot:#x} to {location((dst, point))} candidate {name}")
            candidates = sorted(context.get(key, ()))
            if candidates:
                ordinals = ",".join(str(n) for n in sorted({n for _, n in candidates}))
                refs.append(f"candidate vtable slots {ordinals} in vtable_refs.tsv")
            require(refs, f"no xrefs {key}")
            support = f"{pc:#x} ({widths[key]} bytes) {rule['evidence']}"
            note = "Preserve the loader symbol." if key in exports else "Body-level proposal."
            if candidates:
                note = "Vtable ownership remains provisional."
            if len(members) > 1:
                note = f"Shared call pattern across {len(members)} modules, anchored at {location(seed)}."
            named = key in exports or any(call[3] for call in outgoing[key])
            confidence = "high" if named else "medium"
            proposed[key] = (m, old, new, WHOLE, support, " | ".join(refs), confidence, note)
            names[new].append(key)

    # Preserve all ambiguous proposals for the Phase 3 consensus pass.
    existing = {row["provider"] for row in rows(BASE / "placements.tsv")}
    existing.update(aliases)
    existing.update(row["section"].removeprefix(".rodata.")
                    for row in rows(BASE / "metadata_sections.tsv"))
    tokens = re.compile(r"\b[a-z][a-z0-9_]*\b")
    for row in rows(BASE / "files.tsv"):
        path = Path(row["source"])
        if path.suffix in (".cpp", ".hpp"):
            existing.update(names.keys() & set(tokens.findall(path.read_text())))
    collisions = []
    for name, keys in sorted(names.items()):
        if len(keys) == 1 and name not in existing:
            continue
        reason = "existing name" if name in existing else "multiple entries"
        details = []
        for key in keys:
            slots = sorted({ordinal for _, ordinal in context.get(key, ())})
            detail = proposed[key][4]
            if slots:
                detail += " Candidate slots " + ", ".join(map(str, slots)) + "."
            details.append(detail)
        collisions.append((name, reason, ", ".join(map(location, keys)), " | ".join(details)))
        for key in keys:
            row = proposed[key]
            proposed[key] = (*row[:-1], (row[-1] + " Hold for consensus.").strip())
    table(output, "conflicts.tsv", "proposed_name reason locations evidence", collisions)
    table(output, "rename_map.tsv", "module old_symbol proposed_name tier evidence xrefs confidence notes",
          (proposed[key] for key in sorted(proposed)))
    provenance.check_renames(output / "rename_map.tsv", allowed)

    def decision(key):
        row = entries[key]
        if key in proposed:
            return proposed[key][2]
        if row["tier"] == WHOLE:
            return "held for additional semantic evidence"
        return "no promotion (" + row["evidence"] + ")"

    table(output, "exports.tsv", "module file_offset abi_name provider tier proposal_or_hold",
          ((m, hex(pc), name, entries[m, pc]["provider"], entries[m, pc]["tier"], decision((m, pc)))
           for (m, pc), names_at_pc in sorted(exports.items()) for name in names_at_pc))
    targets = []
    for (m, pc, seg), links in sorted(incoming.items()):
        key = m, pc
        code = seg == 0
        row = entries[key] if code else {}
        targets.append((m, hex(pc), seg, row.get("provider", ""), row.get("tier", "data"),
                        decision(key) if code else "no type inference",
                        len(links), ",".join(sorted({src for src, _, _ in links}))))
    table(output, "targets.tsv", "module target segment provider tier proposal_or_hold patches importers",
          targets)
    require(sum(map(len, exports.values())) == 129, "incomplete export census")
    require(sum(1 for key in incoming if key[2] == 0) == 624, "incomplete code target census")
    print("Named exports, anonymous targets, proposals, modules, collisions",
          len(exports), len(targets), len(proposed), len({m for m, _ in proposed}), len(collisions))


def main():
    OUTPUT.mkdir(parents=True, exist_ok=True)
    with tempfile.TemporaryDirectory(dir=OUTPUT) as directory, ExitStack() as stack:
        work = Path(directory)
        db = sqlite3.connect(":memory:")
        stack.callback(db.close)
        allowed = verify(db, work)
        entries = {(r["module"], int(r["file_offset"], 0)): r for r in rows(work / "entries.tsv")}
        shard = work / "A"
        shard.mkdir()
        propose(db, entries, shard, allowed)
        for path in shard.iterdir():
            path.chmod(0o444)
            path.replace(OUTPUT / path.name)


if __name__ == "__main__":
    main()
