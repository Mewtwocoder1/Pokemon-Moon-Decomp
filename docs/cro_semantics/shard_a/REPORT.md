# Phase 2 · Shard A · Shared ABI and core bridges

[Review 322 proposals](rename_map.tsv) across 65 modules. The
[seven collisions](conflicts.tsv) cover 14 entries held for Phase 3.
The other 308 entries have unique proposed names in this shard. All
proposals are T1-whole. No source name, loader spelling or folder changed.

## Coverage and evidence

The [generator](../../../tools/cro_shard_a.py) rechecked all 4,890 indexed
source-tree files. It traced 122,978 direct ARM transfers, including 2,524
through anonymous import veneers across 58 directed module pairs. The
trace distinguishes B from BL, preserves condition codes and leaves
unresolved register calls out. A pointer in a table alone contributes
a reference, never a direct call. The 23,040 candidate vtable slots
retain their RTTI and patch evidence. Class ownership remains provisional.

| Evidence | Result |
| --- | --- |
| Named CRO exports | 115 loader controls and 14 background accessors |
| Anonymous targets | 624 code, 18 data |
| Anonymous code tiers | 144 T1, 478 T2, 2 T3 |
| Anonymous T1 decisions | 48 proposed, 96 awaiting stronger evidence |
| Common bridge patterns | 127 found across modules, 45 selected |
| Proposal sources | 71 individual entries and 251 members of selected patterns |

The [reviewed examples](anchors.tsv) specify a behavior and a source
address. A shared pattern requires matching ARM and data boundaries,
instruction bytes, literal contents, relocation positions and kinds,
and ordered named static targets. Only the immediate displacement of a
resolved external B or BL is normalized. Local vtable addresses may
differ. A shared pattern does not establish a common class.

The 303 high-confidence proposals have a named export or a named
outgoing call supporting the observed behavior. The 19 medium-confidence
proposals rely on direct code, caller context or candidate type records.
Confidence describes the behavior. Exact original source names, field
types and ABI declarations remain open.

- Battle at `0xdb9c8` and `0xdb9d0` reads signed bytes at +0x20 and +0x21.
  Six other CROs export the same two accessors with matching bytes but
  split provenance. Only Battle qualifies for proposals. Preserve the
  existing `IsEnalbe` export spelling.
- FieldRo at `0x65008` follows the game manager through +0x24 and +0xcc.
  FieldGimmickLift at `0x610` saves its result and passes it as the receiver
  of `GetFieldMoveModelIndexFromEventId` at `0x630`. That caller supports
  `field_ro_get_move_model_manager`.
- Live at `0x76f4` calls `Regulation::Deserialize` with a length of 8192
  in state three. GTS at `0x9ad4` copies a 68-byte record before setting
  the upload key. Both proposals leave the record layouts opaque.

## Conflicts for consensus

Four modules have paired PreDraw bridges in candidate slots 4 and 5.
GTS and MiracleTrade each attach disabled subviews through two different
members. Object at `0x129c` and `0x3930` has two transfers to
`TraverseModelFast` in candidate slot 45. The former appears in Pokémon
model tables and the latter in character and GfMdl tables. Retain the
separate entries until caller and ownership evidence is reviewed.

## Reproduction and parity

From the project root, with the saved [Phase 1 evidence](../../CRO_PROVENANCE.md)
available, run the following commands.

```sh
python3 tools/cro_shard_a.py
cmp docs/cro_semantics/shard_a/rename_map.tsv build/semantic_phase2/A/rename_map.tsv
cmp docs/cro_semantics/shard_a/conflicts.tsv build/semantic_phase2/A/conflicts.tsv
```

The generated directory also contains `calls.tsv`, `imports.tsv`,
`exports.tsv`, `targets.tsv` and `vtable_refs.tsv`. The generator
re-indexes the saved isolated images against RomFS and checks all eight
Phase 1 tables by digest before admitting proposals. The source-only
build was unchanged, with 5,762 b1049 units and zero GNU C++ units.
All 115 images matched across 8,458,240 bytes, 986 switch tables,
8,851 destinations and 89,881 patches. The existing three main executable
outputs passed read-only hash checks. No build target or provider changed.
