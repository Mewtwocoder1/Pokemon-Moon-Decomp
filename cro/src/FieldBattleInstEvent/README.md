# FieldBattleInstEvent.cro

**Battle events initiated from the field**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **20,480 bytes** with **0 assembly bytes**.
All 126 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 65 / 102 |
| Total patches | 167 |
| Entries | 77 |
| `T1-whole` | 6 |
| `T2-split` | 35 |
| `T3-shim` | 36 |
| `synthetic-pool` ranges | 28 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9247348331d382655d1600f9ade713e44032a219f078e7540cfef6319c9abc37`

From the repository root, run `make -C cro verify-FieldBattleInstEvent` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_battle_inst_event.cpp](../field_battle_inst_event.cpp), [field_battle_inst_event_calls_armcc.cpp](../field_battle_inst_event_calls_armcc.cpp), [field_battle_inst_event_branches_armcc.cpp](../field_battle_inst_event_branches_armcc.cpp).
