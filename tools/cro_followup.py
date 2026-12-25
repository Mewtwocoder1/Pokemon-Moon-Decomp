"""Post-sign-off cross-reference reports and independent verification of warning fixes."""

import argparse
from collections import Counter, defaultdict
from contextlib import ExitStack
from pathlib import Path
import os
import re
import sqlite3
import struct
import subprocess
import tempfile

import cro_phase3_gate as gate
from cro_phase3_layout import INCLUDE
import cro_phase4_verify as phase4
import cro_provenance as provenance
from cro_phase3_merge import INDEX, OUT, pins, write
from cro_semantic_index import build, require, rows
from cro_shard_a import READELF, prefix

ROOT = Path("build/cro_followup")
FRESH = ROOT / "fresh"
DOC = Path("docs/cro_semantics/followup")
BASE = OUT / "gate_c"
PHASE4 = Path("build/semantic_phase4")
GRAPH = Path("build/semantic_phase2/A")
digest = provenance.digest


def key(row):
    return row["module"], int(row["file_offset"], 0)


def address(module, pc):
    return f"{module}+{pc:#x}"


def word(data, offset):
    return struct.unpack_from("<I", data, offset)[0]


def join(items):
    return " | ".join(sorted(set(items)))


def save(folder, name, data):
    require(data, name)
    write(folder / (name + ".tsv"), data, " ".join(data[0]))


def archives():
    """Join the base executable's 311 path pointers to read-only RomFS headers."""
    main = (gate.ROMFS.parent / "exefs/.code").read_bytes()
    count, table = struct.unpack_from("<II", main, 0x3ea418 - 0x100000)
    require((count, table) == (311, 0x63e994), "resource-name table")
    result = []
    for i in range(count):
        slot = table + i * 4
        location = word(main, slot - 0x100000)
        name = main[location-0x100000:location-0x100000+8]
        require(name == ("a/" + "/".join(f"{i:03d}") + "\0").encode(), str(i))
        path = name[:-1].decode()
        resource = gate.ROMFS / path
        size = resource.stat().st_size
        members = ""
        if size:
            with resource.open("rb") as f:
                h = f.read(48)
            require(h[:4] == b"CRAG" and word(h, 20) == size and h[36:40] == b"OTAF", path)
            members = struct.unpack_from("<H", h, 44)[0]
        result.append(dict(archive=i, slot_va=hex(slot), file_offset=hex(slot-0x100000),
                           name_va=hex(location), path=path, size=size, members=members))
    save(ROOT, "archives", result)
    return result


def mov_immediate(insn, register):
    if insn >> 12 == 0xe3a00 + register:
        bits = (insn >> 8 & 15) * 2
        value = insn & 255
        return ((value >> bits) | (value << (32-bits))) & 0xffffffff
    return None


def load_graph():
    incoming, outgoing, slots, tables = (defaultdict(list) for _ in range(4))
    bridges = []
    for r in rows(GRAPH / "calls.tsv"):
        target = r["target_module"], int(r["target"], 0)
        site = r["module"], int(r["site"], 0)
        incoming[target].append(site)
        if r["t1_owner"]:
            outgoing[site[0], int(r["t1_owner"], 0)].append(r)
        if target[0] == "static.crs":
            symbol = r["symbol"]
            group = next((area for area, pattern in (
                ("save", r"Savedata|GameData\d+Save"), ("event", r"GameEvent|JoinFestaPacketManager"),
                ("archive", r"FileAccessor|AsyncFileManager|ArcFile"))
                          if re.search(pattern, symbol)), None)
            if group:
                bridges.append(dict(area=group, module=site[0], site=r["site"], op=r["op"],
                                    slot=r["import_slot"], patch=r["patch_record"], symbol=symbol,
                                    main_va=r["target"], main_file_offset=hex(target[1] - 0x100000)))
    for r in rows(GRAPH / "vtable_refs.tsv"):
        if r["target_module"] == r["module"]:
            slots[r["module"], int(r["target"], 0)].append(r)
            tables[r["module"], int(r["address_point"], 0)].append(r)
    names = sorted({r["symbol"] for r in bridges})
    demangled = subprocess.check_output([READELF.replace("readelf", "c++filt")],
                                         text=True, input="\n".join(names) + "\n").splitlines()
    readable = dict(zip(names, demangled, strict=True))
    paths = archives()
    images = {}
    for row in bridges:
        signature = readable[row["symbol"]]
        row.update(signature=signature, archive_id="", archive_path="", member="", member_count="")
        if not re.match(r"app::util::FileAccessor::(?:Is)?File(?:Open|Load|Close)(?:Sync)?\(unsigned int", signature):
            continue
        # Only report adjacent unconditional argument loads. A dynamic ID,
        # language remapping or a different control-flow path needs review.
        m, pc = row["module"], int(row["site"], 0)
        if m not in images:
            images[m] = (PHASE4 / "images" / m).read_bytes()
        number = mov_immediate(word(images[m], pc-4), 0)
        if number is not None and number < len(paths):
            row.update(archive_id=number, archive_path=paths[number]["path"],
                       member_count=paths[number]["members"])
            if "FileLoad" in signature:
                member = mov_immediate(word(images[m], pc-8), 1)
                if member is not None:
                    require(member < int(row["member_count"]), f"archive member at {m}+{pc:#x}")
                    row["member"] = member
    save(ROOT, "main_bridges", bridges)
    return incoming, outgoing, slots, tables


def field_accesses():
    """Document single observed accesses, without inferring complete C++ layouts."""
    main = (gate.ROMFS.parent / "exefs/.code").read_bytes()
    records = []

    def access(module, pc, owner, offset, kind, evidence):
        base = 0x100000 if module == "main" else 0
        image = main if base else (PHASE4 / "images" / module).read_bytes()
        insn = word(image, pc - base)
        # ARM immediate-offset, pre-indexed, positive, no writeback.
        require((insn & 0x0fa00fff) == (0x05800000 | offset), f"addressing mode at {pc:#x}")
        width = 1 if insn & 0x400000 else 4
        require(width == (1 if kind == "u8" else 4), f"access width at {pc:#x}")
        records.append(dict(module=module, address=hex(pc), file_offset=hex(pc-base),
                            owner=owner, field_offset=hex(offset), width=width,
                            access="load" if insn & 0x100000 else "store",
                            observed_type=kind, evidence=evidence))

    access("main", 0x3f0a80, "GameEventManager", 0, "GameEvent*",
           "ChangeEvent reads the previous event before copying its +4 word")
    access("main", 0x3f0a8c, "GameEvent", 4, "word",
           "Conditional copy from previous event +4. Meaning unknown")
    access("main", 0x3f0aa8, "GameEventManager", 8, "GameEvent*",
           "ChangeEvent stores its argument here. FieldBattleInstEvent +0x488, +0x9a4, +0xdbc")
    access("main", 0x3f31e4, "GameData", 0x48, "CtrHeapBase*",
           "SaveStart saves its heap argument. GameClearSave +0x844")
    access("main", 0x3f315c, "GameData", 8, "pointer",
           "SaveMain tests for null before dispatch through virtual offset +0x24")
    access("GameClearSave.cro", 0x894, "save caller", 0x4d, "u8",
           "SaveMain result. 1 polls again, 0 skips PopSaveTime, 6 reaches PopSaveTime")
    access("main", 0x472f10, "JoinFestaPacketManager", 0x14, "JoinFestaPersonalDataManager*",
           "Singleton result passed in r2 by 0x3d2474")
    access("main", 0x472f28, "JoinFestaPersonalDataManager", 0x27c, "JoinFestaPersonalListener*",
           "Packet manager +8. Eviction dispatch reads this at 0x473458")
    for pc, offset in ((0x46aa68, 0x24), (0x46aa78, 0x28)):
        access("main", pc, "JoinFestaPacketManager", offset, "JoinFestaPersonalListener*",
               "RegistPersonalListener stores the registered listener in the first empty slot")
    access("Battle.cro", 0xdde68, "getter receiver", 0, "CoreParam-compatible pointer",
           "CaptureTutorial +0x36b8 passes the return value to GetHp")
    access("Object.cro", 0x300c, "getter receiver", 0xa4, "BaseModel-compatible pointer",
           "Battle +0x3f194 passes the return value to GetMaterialCount")
    access("Object.cro", 0x30c0, "receiver->field_a4", 4, "ModelInstanceNode-compatible pointer",
           "Battle +0x49c58 passes the return value to CopyMaterialDepthStencilStateToStateObject")
    save(DOC, "field_accesses", records)


def listeners(db, held, slots, tables, outgoing, incoming):
    # Secondary listener subobjects have their own table. Don't mistake the
    # primary slot number for the index used by the main packet dispatcher.
    main = (gate.ROMFS.parent / "exefs/.code").read_bytes()
    def va(pc):
        return word(main, pc - 0x100000)

    def call(pc, target):
        insn = va(pc)
        require(insn >> 24 == 0xeb and (pc + 8 + 4*insn - target) % (1 << 26) == 0,
                f"unexpected call at {pc:#x}")

    # The manager has a JoinFestaPersonalListener base at +8. Initialization
    # stores that subobject on the personal data manager, not the primary vptr.
    require(va(0x61f548 + 8 * 4) == 0x46aaec, "packet manager slot 8")
    type_name = va(va(0x61f544) + 4) - 0x100000
    require(b"JoinFestaPacketManager" in main[type_name:type_name+64], "packet manager RTTI")
    listener_type = va(va(0x5f9b68) + 4) - 0x100000
    require(b"JoinFestaPersonalListener" in main[listener_type:listener_type+64] and
            va(0x5f9b6c) == 0x802 and va(0x61f580) == 0xfffffff8 and
            va(0x61f584) == va(0x61f544) and va(0x61f590) == 0x4b3ea8, "listener base RTTI")
    call(0x3d2438, 0x46b0d0)
    call(0x3d245c, 0x357788)
    call(0x3d2474, 0x472f08)
    require(va(0x472f18) == 0xe2801008 and va(0x472f20) == 0xe1a00002 and
            va(0x472f28) == 0xe580127c, "listener registration at +0x27c")
    # At the 50-record limit the candidate is unlinked, passed to listener
    # slot 2, then released. The adjusted implementation forwards to slot 2.
    call(0x4738ac, 0x473398)
    require(va(0x4733dc) == 0xe3500032 and va(0x473450) == 0xe2400001 and
            va(0x473458) == 0xe596027c and va(0x473468) == 0xe5912008 and
            va(0x473470) == 0xe12fff32 and va(0x4b3eac) == 0xe2405008 and
            va(0x4b3eb0) == va(0x46aaf0) and
            all(va(0x4b3eb4+i) == va(0x46aaf8+i) for i in range(0, 52, 4)),
            "list eviction dispatch")
    call(0x46ae88, 0x473be8)
    call(0x473c08, 0x4724b4)
    call(0x46aeac, 0x46ac1c)
    require(va(0x473c24) == 0xe5c60000 and va(0x46aea0) == 0xe1dd33d4 and
            va(0x46ac24) == 0xe3530000, "lookup result")
    dispatch = [
        ("lookup_miss", 0x46ac78, 0x46ac80),
        ("existing_record", 0x46ace0, 0x46ace8),
        ("list_eviction", 0x4b3ecc, 0x4b3ed4),
    ]
    for ordinal, (_, load, branch) in enumerate(dispatch):
        require(va(load) & 0xffff0fff == 0xe5910000 + ordinal * 4 and
                va(branch) == 0xe12fff30 + ((va(load) >> 12) & 15), "listener dispatch register")
    secondary = {(m, ap) for m, ap in db.execute(
        "SELECT module,address_point FROM vtable_candidates WHERE offset_to_top=-48 AND slot_count=3")}
    results = {}
    for k in sorted(held):
        m, pc = k
        primary, = slots[k]
        point = int(primary["address_point"], 0)
        ordinal = int(primary["ordinal"]) - 17
        # Twenty primary entries followed by the two-word secondary table header.
        table = m, point + 22 * 4
        require(table in secondary and 0 <= ordinal < 3, str(k))
        thunk, = [r for r in tables[table] if int(r["ordinal"]) == ordinal]
        require(thunk["candidate_type"] == primary["candidate_type"], str(k))
        other = int(thunk["target"], 0)
        data = (PHASE4 / "images" / m).read_bytes()
        register, = [site for owner, site in incoming["static.crs", 0x46aa40] if owner == m]
        remove, = [site for owner, site in incoming["static.crs", 0x46aac8] if owner == m]
        require(all(word(data, site-8) == 0xe2841030 for site in (register, remove)),
                f"{m} listener registration")
        require(word(data, other + 4) == 0xe2404030, f"{m} unexpected receiver adjustment")
        size = 48 if m == "JoinFestaPlayerListShow.cro" else 36
        for i in range(0, size, 4):
            x, y = word(data, pc+i), word(data, other+i)
            if i == 4:
                require(x == 0xe1a04000, str(k))
            elif i == 8 and size == 48:
                require(x == 0xe5900024 and y == 0xe510000c, str(k))
            elif (x >> 25) & 7 == 5:
                require(x >> 24 == y >> 24 and
                        (pc + 4*x - other - 4*y) % (1 << 26) == 0, f"branch target {k}")
            else:
                require(x == y, f"non-equivalent thunk {k}")
        require(any("IsWLANSwitchEnable" in r["symbol"] for r in outgoing[k]), str(k))
        role, load, branch = dispatch[ordinal]
        results[k] = dict(module=m, primary=hex(pc), primary_slot=primary["ordinal"],
                          secondary=hex(other), listener_slot=ordinal, offset_to_top=-48,
                          register=hex(register), remove=hex(remove),
                          dispatch_va=hex(branch), main_file_offset=hex(branch - 0x100000),
                          observed_path=role, proposed_name=prefix(m) + "refresh_wlan_on_" + role,
                          status="review")
    require(len(results) == 14, "held callback inventory")
    save(DOC, "festival_listeners", list(results.values()))
    return results


def review(db, entries, incoming, outgoing, slots, tables):
    targets = {(r["module"], int(r["target"], 0)): r for r in rows(GRAPH / "targets.tsv")
               if r["tier"] == provenance.WHOLE and r["proposal_or_hold"].startswith("held for")}
    deferred = {key(r): r for r in rows(Path("docs/cro_semantics/shard_c/review.tsv"))
                if r["decision"] != "propose"}
    approved = {key(r): r for r in rows(OUT / "consensus_map.tsv") if r["status"] != "held"}
    held = {key(r) for r in rows(OUT / "consensus_map.tsv") if r["status"] == "held"}
    festival = listeners(db, held, slots, tables, outgoing, incoming)
    require((len(targets), len(deferred), len(set(targets) & approved.keys())) == (96, 94, 5),
            "unexpected T1 inventory")
    # Verified return-value chains. The caller uses r0 directly, with only
    # alignment NOPs between the getter and the next named member call.
    getters = {
        ("Battle.cro", 0xdde68): ("battle_get_core_param", "CaptureTutorial.cro", 0x36b4, 0x36b8, "CoreParam5GetHp"),
        ("Object.cro", 0x300c): ("object_get_base_model", "Battle.cro", 0x3f188, 0x3f194, "BaseModel16GetMaterialCount"),
        ("Object.cro", 0x30bc): ("object_get_model_instance_node", "Battle.cro", 0x49c4c, 0x49c58, "ModelInstanceNode42CopyMaterial"),
    }
    transfers = {(r["module"], int(r["site"], 0)): r for r in rows(GRAPH / "calls.tsv")}
    review_rows = []
    for k in sorted(set(targets) | set(deferred) | held):
        m, pc = k
        entry = entries[k]
        require(entry["tier"] == provenance.WHOLE, str(k))
        group = "A" if k in targets else "C" if k in deferred else "WLAN"
        category = deferred[k]["decision"] if k in deferred else "import" if k in targets else "listener"
        calls = outgoing[k]
        named = [r["symbol"] for r in calls if r["symbol"]]
        name, status, reason = "", "held", "No unique role established"
        if k in approved:
            name, status, reason = approved[k]["final_name"], "already-applied", "Matched Gate C provider"
            require(name == entry["provider"], str(k))
        elif k in festival:
            row = festival[k]
            name, status = row["proposed_name"], row["status"]
            reason = f"Secondary listener slot {row['listener_slot']} at main VA {row['dispatch_va']}"
        elif k in getters:
            name, caller, site, use, method = getters[k]
            data = (PHASE4 / "images" / caller).read_bytes()
            require((caller, site) in incoming[k] and method in transfers[caller, use]["symbol"] and
                    all(word(data, p) == 0xe320f000 for p in range(site+4, use, 4)), str(k))
            reason = f"{address(caller, site)} passes r0 to {transfers[caller, use]['symbol']} at {use:#x}"
            status = "review"
        elif category == "lifecycle" and len(slots[k]) == 1:
            v = slots[k][0]
            ordinal = int(v["ordinal"])
            peers = tables[m, int(v["address_point"], 0)]
            deletion = "_ZdlPv" in named
            # Require a matching non-deleting / deleting pair in this table.
            # A delete call alone doesn't prove ownership or destructor order.
            dtor = [s for s in named if re.search(r"D[12]Ev$", s)]
            adjacent = ordinal - 1 if deletion else ordinal + 1
            peer_calls = [edge["symbol"] for r in peers if int(r["ordinal"]) == adjacent
                          for edge in outgoing[m, int(r["target"], 0)]]
            paired = (("_ZdlPv" in peer_calls) != deletion and
                      dtor == [s for s in peer_calls if re.search(r"D[12]Ev$", s)])
            if dtor and paired:
                deleting = named if deletion else peer_calls
                require(deleting.index("_ZdlPv") > deleting.index(dtor[-1]), "delete precedes destructor")
                owner = re.findall(r"\d+([A-Za-z_][A-Za-z_]*)", v["candidate_type"].removesuffix("E"))
                if owner:
                    name = prefix(m) + ("destroy_and_free_" if deletion else "destroy_") + prefix(owner[-1])[:-1]
                    adjust, = db.execute("SELECT offset_to_top FROM vtable_candidates WHERE module=? AND address_point=?",
                                         (m, int(v["address_point"], 0))).fetchone()
                    if adjust:
                        require(adjust == -128 and word((PHASE4 / "images" / m).read_bytes(), pc)
                                == 0xe2400080, "unknown secondary receiver")
                        name += "_from_secondary_base"
                    status = "review"
                    reason = "RTTI slot and " + dtor[0] + (" followed by delete" if deletion else " with adjacent deleting entry")
            elif deletion:
                status, reason = "behavior-only", "Reaches operator delete. Complete lifetime semantics unresolved"
        elif k in deferred:
            reason = deferred[k]["evidence"]
        elif named:
            status, reason = "behavior-only", "Named outgoing call, enclosing operation unresolved"
        refs = join(f"{r['candidate_type']}[{r['ordinal']}]@{r['slot']}" for r in slots[k])
        review_rows.append(dict(module=m, file_offset=hex(pc), group=group, category=category,
                                provider=entry["provider"], status=status, proposed_name=name, basis=reason,
                                importers=targets.get(k, {}).get("importers", ""),
                                incoming=join(address(*site) for site in incoming[k]),
                                outgoing=join(r["symbol"] or address(r["target_module"], int(r["target"], 0))
                                              for r in calls), candidate_slots=refs))
    require(len(review_rows) == 204, "overlapping queues")
    labels = [r["proposed_name"] for r in review_rows if r["proposed_name"]]
    require(len(set(labels)) == len(labels), "conflicting review names")
    save(DOC, "t1_review", review_rows)
    print("T1", Counter((r["group"], r["status"]) for r in review_rows))


def impact(db, entries):
    """Report the transitive consumers of each file, including included .cpps."""
    units = {r["unit"]: r["source"] for r in rows(BASE / "units.tsv")}
    paths = {r["source"] for r in rows(BASE / "files.tsv")}
    protected = pins()
    includes = defaultdict(set)
    for path in paths:
        p = Path(path)
        if p.suffix in {".cpp", ".hpp"}:
            includes[path].update(os.path.normpath(p.parent / inc) for inc in INCLUDE.findall(p.read_text()))
            require(includes[path] <= paths, f"unresolved include in {path}")
    consumers = defaultdict(set)
    for unit, path in units.items():
        pending = [path]
        while pending:
            source = pending.pop()
            if unit not in consumers[source]:
                consumers[source].add(unit)
                pending.extend(includes[source])
    modules = defaultdict(set)
    for m, unit in db.execute("SELECT module,unit FROM module_units"):
        modules[unit].add(m)
    held = {key(r) for r in rows(OUT / "consensus_map.tsv") if r["status"] == "held"}
    counts = defaultdict(Counter)
    for k, entry in entries.items():
        source = entry["source"]
        counts[source][entry["tier"]] += 1
        counts[source]["held"] += k in held
    result = []
    for path in sorted(consumers):
        used = consumers[path]
        providers = {units[u] for u in used}
        totals = sum((counts[p] for p in providers), Counter())
        overlays = set().union(*(modules[u] for u in used))
        result.append(dict(source=path, pinned=path in protected,
                           pinned_consumers=len(providers & protected.keys()),
                           held=totals["held"], whole=totals["T1-whole"],
                           split=totals["T2-split"], shim=totals["T3-shim"],
                           direct_units=sum(units[u] == path for u in used),
                           total_units=len(used), overlay_count=len(overlays),
                           overlays=join(overlays)))
    require(len(units) == 5762 and all(u in consumers[p] for u, p in units.items()), "unit coverage")
    save(ROOT, "impact", result)
    save(ROOT, "impact_units", [dict(source=path, unit=unit) for path in sorted(consumers)
                                for unit in sorted(consumers[path])])
    print("Include graph", len(result), "sources and includes,", len(units), "units")


def fragments(entries, incoming, slots):
    # Entry starts can be interior to a placement. Keep the real section
    # owner and slice offset rather than treating every label as a new body.
    imports = {(r["module"], int(r["slot"], 0)): r for r in rows(GRAPH / "imports.tsv")}
    starts = defaultdict(list)
    for k, row in sorted(entries.items(), reverse=True):
        if row["tier"] != provenance.WHOLE:
            starts[k[0]].append(k[1])
    at, owners = {}, defaultdict(set)
    for r in rows(BASE / "placements.tsv"):
        m, offset = key(r)
        section = r["unit"], r["section"]
        owners[section].add(m)
        while starts[m] and starts[m][-1] < offset + int(r["size"]):
            pc = starts[m].pop()
            require(pc >= offset, f"placement gap {m}+{pc:#x}")
            at[m, pc] = r
    result = []
    for k, p in sorted(at.items()):
        m, pc = k
        e = entries[k]
        imp = imports[m, pc + 4] if e["evidence"] == "import-veneer" else None
        target = (imp["symbol"] or imp["target_module"] + "+" + imp["target"]) if imp else ""
        # The resolved call graph bypasses veneers. Use actual branch sites
        # from the import record when measuring calls into a veneer.
        sites = imp["branch_sites"] if imp else ""
        callers = sites.count("0x") if imp else len(incoming[k])
        result.append(dict(module=m, file_offset=hex(pc), tier=e["tier"], reason=e["evidence"],
                           provider=e["provider"], unit=p["unit"], section=p["section"],
                           section_slice=p["selection"], placement_start=p["file_offset"],
                           within_placement=hex(pc - key(p)[1]), source=e["source"],
                           section_module_count=len(owners[p["unit"], p["section"]]),
                           direct_callers=callers, vtable_slots=len(slots[k]), veneer_target=target,
                           veneer_patch=imp["record"] if imp else "", branch_sites=sites,
                           canonical_name_allowed="no"))
    require(len(result) == 40623 and sum(bool(r["veneer_target"]) for r in result) == 14447,
            "missing fragments or veneers")
    save(ROOT, "fragments", result)
    counts = Counter((r["module"], r["tier"], r["reason"]) for r in result)
    save(DOC, "fragment_coverage", [dict(module=m, tier=t, evidence=e, entries=n)
                                   for (m, t, e), n in sorted(counts.items())])
    print("Fragments", Counter(r["reason"] for r in result))


def quarantine(db):
    markers = defaultdict(lambda: defaultdict(set))
    for table, column, label in (("cases", "slot", "switch"), ("patches", "slot", "patch"),
                                 ("typeinfo", "file_offset", "rtti"), ("typeinfo", "name_offset", "type_name")):
        for m, pc in db.execute(f"SELECT module,{column} FROM {table}"):
            markers[m][pc].add(label)
    for m, pc in db.execute("SELECT v.module,p.slot FROM vtable_slots v JOIN patches p "
                            "ON v.module=p.module AND v.patch_record=p.record"):
        markers[m][pc].add("vtable_candidate")
    for m, pc in db.execute("SELECT target_module,target FROM patches WHERE target_module!='static.crs'"):
        markers[m][pc].add("pointer_target")
    ranges = defaultdict(list)
    for row in rows(BASE / "artifacts.tsv"):
        ranges[row["module"]].append(row)
    result = []
    for m, start, end, control in db.execute(
            "SELECT s.module,s.base,s.base+s.extent,l.file_offset FROM segments s "
            "JOIN loader_entries l USING(module) WHERE s.segment=0 AND l.role='nnroControlObject_' "
            "ORDER BY s.module"):
        if not ranges[m]:
            continue
        _, _, arm = provenance.reference(m, start, end, control, Path("build/cro/assembly"), READELF)
        data = (PHASE4 / "images" / m).read_bytes()
        # PC-relative loads and address generation, without guessing the
        # scalar type of a word from its bit pattern.
        for pc in arm:
            insn = word(data, pc)
            if insn >> 28 == 15:
                continue
            sign = 1 if insn & (1 << 23) else -1
            if insn & 0x0f7f0000 == 0x051f0000:
                markers[m][pc + 8 + sign * (insn & 4095)].add("literal")
            elif insn & 0x0f3f0e00 == 0x0d1f0a00:
                markers[m][pc + 8 + sign * 4 * (insn & 255)].add("vfp_load")
            elif insn & 0x0fff0000 in (0x028f0000, 0x024f0000):
                bits = (insn >> 8 & 15) * 2
                n = insn & 255
                offset = ((n >> bits) | (n << (32-bits))) & 0xffffffff
                markers[m][pc + 8 + sign * offset].add("address")
        for row in ranges[m]:
            pc = key(row)[1]
            limit = pc + int(row["size"])
            require(not any(p in arm for p in range(pc, limit, 4)), f"code in data {m}+{pc:#x}")
            counts = Counter(t for p in range(pc, limit) for t in markers[m].get(p, ()))
            if (not counts and limit == pc + 4 and limit % 16 == 0 and
                    word(data, pc) == 0xffffffff and pc-4 in arm and limit in arm and
                    word(data, pc-4) & 0xffff8000 == 0xe8bd8000 and
                    word(data, limit) >> 16 == 0xe92d):
                counts["alignment_candidate"] = 1
            result.append(dict(module=m, file_offset=hex(pc), size=row["size"], tag=row["tag"],
                               evidence=join(counts) or "unclassified-data",
                               patch_slots=counts["patch"], literal_words=counts["literal"],
                               switch_slots=counts["switch"], candidate_slots=counts["vtable_candidate"],
                               rtti_records=counts["rtti"], pointer_targets=counts["pointer_target"],
                               source=row["source"], section=row["section"], policy="pinned"))
    require(Counter(r["tag"] for r in result) == phase4.TAGS, "artifact count")
    save(ROOT, "artifact_evidence", result)
    for tag in phase4.TAGS:
        subset = [r for r in result if r["tag"] == tag]
        print(tag, "unclassified", sum(r["evidence"] == "unclassified-data" for r in subset),
              {field: sum(r[field] for r in subset) for field in
               ("patch_slots", "literal_words", "switch_slots", "candidate_slots", "rtti_records")})


def clusters(db):
    groups = {r["module"]: r for r in rows(Path("docs/cro_semantics/shard_b/clusters.tsv"))}
    edges = defaultdict(Counter)
    # Count concrete import records in both directions. Leave isolated and
    # loader-only overlays separate from clusters supported by direct links.
    for src, dst in db.execute("SELECT module,target_module FROM imports WHERE kind='anonymous'"):
        edges[src][dst] += 1
    result = []
    for m, r in sorted(groups.items()):
        if r["subsystem"] != "-":
            continue
        links = {peer: edges[m][peer] + edges[peer][m] for peer in groups if peer != m}
        support = Counter()
        for peer, n in links.items():
            group = groups[peer]["subsystem"]
            if n and group != "-":
                support[group] += n
        priority = support.most_common()
        candidate = priority[0][0] if priority and (len(priority) == 1 or priority[0][1] > priority[1][1]) else ""
        disposition = ("loader-only" if r["text_bytes"] == "172" else
                       "review" if candidate else "in-place")
        result.append(dict(module=m, status=disposition, proposed_cluster=candidate,
                           named_peer=r["top_peer"], peer_score=r["top_score"],
                           support=join(f"{g} ({n})" for g, n in priority),
                           direct_links=join(f"{p} ({n})" for p, n in links.items() if n)))
    require(len(result) == 50, "tail inventory")
    save(DOC, "overlay_review", result)
    print("Tail", Counter(r["status"] for r in result))


def analyze():
    pins()
    require(digest(gate.ROMFS.parent / "exefs/.code") == gate.MAIN, "wrong main binary")
    with sqlite3.connect(f"file:{INDEX}?mode=ro", uri=True) as db:
        for name, expected in db.execute("SELECT module,sha256 FROM modules"):
            require(digest(PHASE4 / "images" / name) == expected, name)
        entries = {key(r): r for r in rows(BASE / "entries.tsv")}
        require(Counter(r["tier"] for r in entries.values()) ==
                {"T1-whole": 7432, "T2-split": 26122, "T3-shim": 14501}, "entry census")
        incoming, outgoing, slots, tables = load_graph()
        review(db, entries, incoming, outgoing, slots, tables)
        field_accesses()
        impact(db, entries)
        fragments(entries, incoming, slots)
        quarantine(db)
        clusters(db)


def check_files():
    protected = pins()
    require(digest(gate.ROMFS.parent / "exefs/.code") == gate.MAIN, "wrong main binary")
    files = {r["source"]: r for r in rows(BASE / "files.tsv")}
    require(len(files) == 4900 and
            {str(p) for p in Path("cro/src").rglob("*") if p.is_file()} == files.keys(),
            "source path drift")
    changes = list(rows(DOC / "cleanup.tsv"))
    require(len({r["source"] for r in changes}) == len(changes) == 15, "cleanup scope")
    for r in changes:
        path = r["source"]
        require(path not in protected and path.endswith(".cpp") and
                files[path]["sha256"] == r["phase4"], f"unexpected edit: {path}")
        files[path]["sha256"] = r["cleanup"]
    for path, row in files.items():
        require(not Path(path).is_symlink() and digest(Path(path)) == row["sha256"], path)
    holds = {key(r) for r in rows(OUT / "consensus_map.tsv") if r["status"] == "held"}
    held_files = {r["source"] for r in rows(BASE / "entries.tsv") if key(r) in holds}
    require(len(holds) == 14 and held_files.isdisjoint(r["source"] for r in changes),
            "held Festival provider edited")
    for name in ("assembly", "rebuilt", "non-matching"):
        require(digest(Path("build") / (name + ".bin")) ==
                (gate.DRAFT if name == "non-matching" else gate.MAIN), name)
    print("4,900 source files checked, 15 cleanup paths, 165 protected files, 14 holds, 3 main images")
    return files


def warnings(log):
    # Compare individual diagnostics including location and repeat count.
    previous = phase4.diagnostics(PHASE4 / "isolated.log")
    actual = phase4.diagnostics(log)
    require(previous.total() == 326 and not actual - previous, f"new diagnostics: {actual-previous}")
    protected = pins()
    reasons = {
        "#1293-D": "assignment in condition", "#170-D": "out-of-object pointer",
        "#177-D": "unused variable or helper", "#550-D": "unused result",
        "#69-D": "integer truncation", "#111-D": "unreachable statement",
        "#2525-D": "unbalanced pragma", "C3017W": "possibly uninitialized cursor",
    }
    report = []
    for k in sorted(previous):
        path, line, code, detail = k
        source = os.path.normpath("cro/" + path)
        require(actual[k] <= previous[k], detail)
        status = "cleared" if not actual[k] else "pinned" if source in protected else "retained"
        report.append(dict(source=source, include_path=path, line=line, code=code,
                           category=reasons[code], diagnostic=detail, phase4=previous[k],
                           fresh=actual[k], status=status))
    save(ROOT, "warning_triage", report)
    require(actual.total() <= 253, "warning cleanup regression")
    print("Warnings", previous.total(), "->", actual.total(), "no additions")
    print("Remaining", Counter({code: sum(r["fresh"] for r in report if r["code"] == code)
                                for code in reasons}))


def verify(fresh):
    expected_files = check_files()
    if fresh:
        gate.isolated(FRESH.resolve())
    log = FRESH / "isolated.log"
    warnings(log)
    args = argparse.Namespace(images=FRESH / "images", romfs=gate.ROMFS, compiler_log=log)
    with sqlite3.connect(":memory:", uri=True) as db, tempfile.TemporaryDirectory(dir=FRESH) as tmp:
        build(db, args)
        db.execute("ATTACH DATABASE ? AS frozen", (f"file:{INDEX}?mode=ro",))
        for table in ("modules", "module_units", "imports", "exports", "segments", "switches",
                      "cases", "patches", "loader_entries", "tagged_ranges", "typeinfo",
                      "vtable_candidates", "vtable_slots"):
            for src, ref in (("main", "frozen"), ("frozen", "main")):
                sql = f"SELECT * FROM {src}.{table} EXCEPT SELECT * FROM {ref}.{table} LIMIT 1"
                require(db.execute(sql).fetchone() is None, f"{table} drift")
        paths = {r["old_path"]: r["new_path"] for r in rows(OUT / "gate_b_layout.tsv")}
        expected = {(u, paths[p], c, flags) for u, p, c, flags in
                    db.execute("SELECT * FROM frozen.compiler_units")}
        require(expected == set(db.execute("SELECT * FROM main.compiler_units")) and
                len(expected) == 5762 and all(c == "ARMCC 4.1 b1049" for _, _, c, _ in expected),
                "unit or compiler drift")
        with ExitStack() as stack:
            provenance.audit(db, log, Path("build/cro/assembly"), READELF, Path(tmp), stack)
        for table in phase4.TABLES:
            name = table + ".tsv"
            require(digest(Path(tmp) / name) == digest(BASE / name), f"changed {name}")
        require(expected_files == {r["source"]: r for r in rows(Path(tmp) / "files.tsv")},
                "file roles or content changed")
        for image in args.images.glob("*.cro"):
            require(digest(image) == digest(PHASE4 / "images" / image.name), image.name)
    check_files()
    print("PASS 115/115, 8,458,240 bytes, 986 tables, 8,851 destinations, 89,881 patches")
    print("5,762 b1049 units, 0 GNU C++ units, 0 assembly bytes. Entry and placement records unchanged.")


def lookup(module, pc):
    if module != "main" and not module.endswith(".cro"):
        module += ".cro"
    found = False
    for table, offset in ((DOC / "t1_review.tsv", "file_offset"),
                          (DOC / "field_accesses.tsv", "address"),
                          (DOC / "festival_listeners.tsv", "primary"),
                          (ROOT / "fragments.tsv", "file_offset"),
                          (ROOT / "artifact_evidence.tsv", "file_offset"),
                          (ROOT / "main_bridges.tsv", "site")):
        if module == "main" and table.name == "main_bridges.tsv":
            sites = [r for r in rows(table) if int(r["main_va"], 0) == pc]
            if sites:
                found = True
                print(sites[0]["signature"])
                for row in sites:
                    print(f"  {row['module']}+{row['site']}  patch {row['patch']}")
            continue
        for row in rows(table):
            if row["module"] != module:
                continue
            base = int(row[offset], 0)
            if base <= pc < base + int(row.get("size", 1)):
                found = True
                print(table.name)
                for name, value in row.items():
                    if value:
                        print(f"  {name:<21} {value}")
    require(found, f"no follow-up record for {address(module, pc)}")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    commands.add_parser("analyze")
    check = commands.add_parser("verify")
    check.add_argument("--build", action="store_true")
    query = commands.add_parser("lookup")
    query.add_argument("module")
    query.add_argument("offset", type=lambda value: int(value, 0))
    affected = commands.add_parser("impact")
    affected.add_argument("source", type=Path)
    affected.add_argument("--units", action="store_true")
    args = parser.parse_args()
    ROOT.mkdir(exist_ok=True)
    if args.action == "verify":
        verify(args.build)
    elif args.action == "analyze":
        analyze()
    elif args.action == "impact":
        source = os.path.relpath(args.source)
        record = next((r for r in rows(ROOT / "impact.tsv") if r["source"] == source), None)
        require(record, f"no consumers for {source}")
        for name, value in record.items():
            print(f"{name:<21} {value}")
        if args.units:
            for r in rows(ROOT / "impact_units.tsv"):
                if r["source"] == source:
                    print(r["unit"])
    else:
        lookup(args.module, args.offset)


if __name__ == "__main__":
    main()
