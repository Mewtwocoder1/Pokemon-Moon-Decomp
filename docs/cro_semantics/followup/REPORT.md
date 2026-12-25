# CRO follow-up after Phase 4

The [warning cleanup](cleanup.tsv) changes 15 unprotected source files in Battle and FieldRo. It removes 73 ARMCC warnings without suppressing diagnostics. The other changes are offline analysis and review tools. No provider names, shared declarations, folders, metadata or main executable sources changed. The [Phase 4 sign-off](../phase4/SIGN_OFF.md) describes the earlier snapshot at `b6602c91`. Its source hashes and audit rules remain intact.

## Verification

**Passed on 24 December 2026.** The fresh source-only build and independent inventory comparison both passed.

| Check | Result |
| --- | --- |
| RomFS and Phase 4 images | 115/115, 8,458,240/8,458,240 bytes |
| ARMCC 4.1 b1049 | 5,762/5,762 units with matching options, 0 GNU C++ units, 0 assembly bytes |
| Switch records | 986 tables and 8,851 ordered destinations unchanged |
| Patch records | 39,576 imports and 50,305 internal patches unchanged, 89,881 total |
| Provider inventory | 48,055 entries and 610,313 placements unchanged, 0 T2/T3 renames or promotions |
| Source inventory | 4,900 paths checked, 165/165 protected hashes and 14/14 held providers unchanged |
| Diagnostics | 326 to 253, no additions or new type or duplicate-definition diagnostics |
| Main images | 3/3 existing outputs verified, no main rebuild |

The matching main images passed byte comparison against the base ExeFS image. The comparison draft passed its separate SHA-256 check. The local verification logs are `build/cro_followup/main.log`, `verification.log` and `fresh/isolated.log`. The isolated log SHA-256 for this run is `7183b3843d22a2afbbc76bd41168aa0b0d69c55436b6ac787a07119a703bd3fb`. Rerunning the analysis produced identical review tables. Eight sample lookup checks passed, and simulated source drift was rejected for both an ordinary source and a listed cleanup path.

## Warning cleanup

The counts include repeated compilation of included files. The 95 distinct diagnostic keys in Phase 4 include paths relative to different consumers. Normalizing those paths yields 59 distinct source, line and code combinations before cleanup and 24 after. The follow-up verifier compares the full diagnostic keys and multiplicities. It also enforces a ceiling of 253.

| ARMCC code | Category | Phase 4 | Fresh | Of these, protected |
| --- | --- | ---: | ---: | ---: |
| #1293-D | Assignment in a condition | 98 | 98 | 98 |
| #170-D | Pointer outside the declared object | 127 | 127 | 96 |
| #177-D | Unused helper or local | 62 | 6 | 0 |
| #550-D | Unused result | 2 | 0 | 0 |
| #69-D | Integer truncation | 32 | 20 | 20 |
| #111-D | Unreachable statement | 1 | 0 | 0 |
| #2525-D | Unbalanced pragma | 1 | 0 | 0 |
| C3017W | Possibly uninitialized cursor | 3 | 2 | 0 |
| **Total** | | **326** | **253** | **214** |

Removed unused helpers and locals, kept side-effecting calls, made intentional byte truncations explicit and balanced a pragma. Moved a private draw helper into its only consumer and guarded a FieldRo helper with its existing draft usage. In the handoff search, the no-work path now returns before accessing the cursor. The packer selects the instruction at section offset `+4` for Battle `0x6c830`. Full object identity is not required for unused portions of that section.

Three protected files account for 214 remaining diagnostics under `cro/src/Battle/` — `moves/move_queries_armcc.cpp`, `network/network_static_armcc.cpp` and `notifications/responder_view_armcc.cpp`. The 39 others have specific blockers.

* 31 diagnostics involve addresses before declared linker anchors. Establish actual object bounds before replacing those expressions. Integer casts would obscure the problem.
* Removing all unused camera constants changed a selected word at `i.battle_camera_mode0_grouped+0x38`. Three constants remain in two compilations. Nine others could be removed safely.
* Zero initialization, narrower scope and an early exit were tested for the two remaining cursor warnings. The candidate changes disturbed selected instructions in the item score section at `+0x14` (Battle `0x4148`) or the resource bitmap section at `+0x8` (Battle `0x775a4`, `0x786c8`, `0x787e0`). Both providers retain their original source.

## Whole-function evidence

The [review ledger](t1_review.tsv) distinguishes existing names, proposals, observations without names and unresolved entries. All 204 records are T1. The two older queues and the Festival holds are disjoint. Five Shard A names had already landed through other proposals.

| Queue | Total | Already applied | Review | Behavior only | Unresolved |
| --- | ---: | ---: | ---: | ---: | ---: |
| Shard A imports | 96 | 5 | 3 | 7 | 81 |
| Shard C deferrals | 94 | 0 | 30 | 24 | 40 |
| Festival WLAN | 14 | 0 | 14 | 0 | 0 |
| **Total** | **204** | **5** | **47** | **31** | **121** |

The three getters return a value used directly in `r0` by a named method. CaptureTutorial `0x36b4` calls Battle `0xdde68` before `CoreParam::GetHp`. Battle `0x3f188` calls Object `0x300c` before `BaseModel::GetMaterialCount`. Battle `0x49c4c` calls Object `0x30bc` before `ModelInstanceNode::CopyMaterialDepthStencilStateToStateObject`. These uses establish receiver compatibility. They leave the concrete subclass open.

The 30 lifecycle proposals form 15 adjacent vtable pairs with the same named destructor calls and a trailing delete on one side. GameClearSave `0x1548` and `0x155c` subtract 128 from the receiver. Their table at `0x220c` has offset-to-top −128, distinguishing them from the primary MessageWindowView pair. Another 24 entries reach delete without the same evidence. Constants, empty bodies and assertions alone cannot establish a slot's domain meaning.

### Festival packet and list dispatch

The [listener table](festival_listeners.tsv) records registration, removal, primary and adjusted entry points, dispatch addresses and proposed labels. Each of the five overlays passes its `+0x30` listener to both registration and removal. The secondary table has offset-to-top −48. The analysis checks the receiver adjustment, loads and branch targets against the corresponding primary bodies. The proposals depend on matching the order of primary slots 17–19 to secondary slots 0–2. Equivalent bodies alone cannot distinguish the primary methods, so all 14 source holds remain in force.

| Listener slot | T1 count | Main dispatch VA | Observed path |
| --- | ---: | --- | --- |
| 0 | 4 | `0x46ac80` | Personal record lookup missed |
| 1 | 5 | `0x46ace8` | Existing record, with extra flag in `r2` |
| 2 | 5 | `0x4b3ed4` | Record evicted at the list capacity of 50 |

The lookup at `0x473c08` calls `0x4724b4`. Its null test produces a byte stored at `0x473c24`. The caller reloads that byte from `sp+0x34` into `r3` at `0x46aea0` and passes it to `0x46ac1c`. That branch separates the first two paths. PlayerListShow's first entry at `0x21d8` is T2 and remains excluded.

For slot 2, initialization at `0x3d2474` passes the packet and personal data managers to `0x472f08`. The latter stores packet manager `+8` at personal data manager `+0x27c`. RTTI identifies this base as JoinFestaPersonalListener. The list insertion path calls `0x473398`, checks 50 at `0x4733dc`, unlinks a record and decrements the count. It passes the record to listener slot 2 at `0x473470` before release. The adjusted method at `0x4b3ea8` forwards to the two registered listeners at `+0x24` and `+0x28`. Its dispatch loop matches primary method `0x46aaec`. This evidence supports eviction without assigning a network disconnect reason.

## Split code, shims and protected data

[Fragment coverage](fragment_coverage.tsv) accounts for 26,122 T2 and 14,501 T3 entries. The local index preserves the actual section, selection and offset inside each placement. It resolves 14,447 import veneers through their patch slots, leaving 52 isolated no-ops and two compiler helpers. No fragment was promoted or renamed.

The include graph covers 4,774 consumed paths. Of these, 1,109 feed multiple units and 1,034 feed multiple overlays. A file can be included as C++ source even if it also compiles directly. Impact counts conservatively include all quoted includes and count entries once per distinct provider source. A conditional include may overstate the affected set. Use the individual placement and isolated checks before editing.

All 11,891 protected ranges were checked against the assembly reference's ARM instruction boundaries. None overlapped instructions. Evidence counts overlap and reflect distinct marked offsets within ranges. They do not classify every byte or establish C++ array boundaries.

| Tag | Ranges | Evidence |
| --- | ---: | --- |
| synthetic-pool | 11,805 | 6,811 switch slots, 15,717 patch slots, 10,704 PC-relative integer load targets, plus VFP loads and address references |
| raw-rodata-blob | 86 | 38,507 patch slots, 23,040 candidate vtable slots, 2,346 RTTI records |

Three otherwise unreferenced all-ones words follow a return and precede an aligned function prologue at Battle `0x93ec` and SequencePlayer `0x52fc` and `0xf15c`. They are alignment candidates. All pinned ranges remain untyped and in place.

The [overlay review](overlay_review.tsv) covers all 50 in-place modules. Of these, 28 have only the 172-byte loader, 13 have a unique leading cluster by incoming and outgoing anonymous imports, and nine lack a unique supported placement. A lead can be narrow. KisekaeData has six links to Field and navigation and five to Trainer and title screens. No directory changes were applied.

## Cross-binary evidence

The [field access table](field_accesses.tsv) records 13 observed accesses with widths, offsets and evidence. These are partial observations for a separate type pass. Main addresses are virtual addresses with file offset equal to VA minus `0x100000`. CRO addresses are file offsets.

The local bridge index covers 3,136 direct transfers to 624 named targets across 76 overlays. Name-based filtering finds 1,879 save-related, 941 archive-related and 316 event-related sites. Dynamic dispatch and other naming patterns remain outside this count. Demangled signatures describe imported arguments. Return types and complete structures still require independent evidence.

* **RomFS.** The base path table at VA `0x63e994` has 311 entries. The audit found 250 GARC headers and 61 empty files. Adjacent immediate loads identify 117 candidate calls for 23 archive IDs and 19 in-range member arguments. Dynamic IDs and language remapping remain open. GameClearSave `0xe38`, `0xe6c` and `0xe7c` open, load and close ID 288, mapped to `a/2/8/8`. The load passes member 0 and an output location at receiver `+0x98`.
* **Save.** GameClearSave `0x844` calls `SaveStart` at VA `0x3f31cc`. At `0x890` it calls `SaveMain` at VA `0x3f3154` and stores the result as a byte at `+0x4d`. Value 1 polls again, 0 bypasses `PopSaveTime` and 6 reaches it. No wider save-result enum is assumed.
* **Events.** FieldBattleInstEvent `0x488`, `0x9a4` and `0xdbc` call `ChangeEvent` at VA `0x3f0a54`. It conditionally copies the old event's `+4` word and stores the incoming event at manager `+8`. The meaning of the copied word remains open.

## Reproduction

Run the [follow-up tool](../../../tools/cro_followup.py) at repository root with the Phase 1–4 local evidence, semantic SQLite index, independent reference objects, base dump and installed toolchains available. Analysis writes the review tables and local indexes only. The verifier checks the pinned cleanup manifest and rejects any other source drift.

```sh
python3 -B tools/cro_followup.py analyze
python3 -B tools/cro_followup.py impact cro/src/Battle/records/local_records_armcc.cpp --units
python3 -B tools/cro_followup.py lookup JoinFestaPlayerListSelect 0xabc
python3 -B tools/cro_followup.py lookup AppDemo 0x180
python3 -B tools/cro_followup.py lookup Battle 0x93ec
python3 -B tools/cro_followup.py lookup GameClearSave 0xe6c
python3 -B tools/cro_followup.py lookup main 0x3f3154
python3 -B tools/cro_followup.py verify --build
```

Omit `--build` to recheck the captured run. Git ignores `build/cro_followup/`, including `fresh/isolated.log`, the generated images and the local tables `warning_triage.tsv`, `impact.tsv`, `impact_units.tsv`, `fragments.tsv`, `artifact_evidence.tsv`, `main_bridges.tsv` and `archives.tsv`. No dump or binary build products are part of the source changes.
