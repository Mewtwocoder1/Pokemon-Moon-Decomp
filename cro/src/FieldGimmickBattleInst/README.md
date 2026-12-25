# FieldGimmickBattleInst.cro

**Battle interactions in the field**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 180 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 21 |
| Import / internal patches | 138 / 97 |
| Total patches | 235 |
| Entries | 117 |
| `T1-whole` | 10 |
| `T2-split` | 64 |
| `T3-shim` | 43 |
| `synthetic-pool` ranges | 20 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `24f6049dbeca207f73d6f70dca440f2803c783a3f91e1ea5891a08a8e706a05e`

From the repository root, run `make -C cro verify-FieldGimmickBattleInst` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_gimmick_battle_inst.cpp](../field_gimmick_battle_inst.cpp), [field_gimmick_battle_inst_branches_armcc.cpp](../field_gimmick_battle_inst_branches_armcc.cpp), [field_gimmick_battle_inst_literals_armcc.cpp](../field_gimmick_battle_inst_literals_armcc.cpp).
