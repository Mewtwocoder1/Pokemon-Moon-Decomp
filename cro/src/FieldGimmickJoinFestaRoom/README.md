# FieldGimmickJoinFestaRoom.cro

**Festival Plaza room interactions**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **16,384 bytes** with **0 assembly bytes**.
All 93 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 16 |
| Import / internal patches | 62 / 65 |
| Total patches | 127 |
| Entries | 78 |
| `T1-whole` | 7 |
| `T2-split` | 35 |
| `T3-shim` | 36 |
| `synthetic-pool` ranges | 9 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `3502a2fe72c450a326b04b45f9d32a5810ef67486a1c2ae8bb9cd11fd087ee57`

From the repository root, run `make -C cro verify-FieldGimmickJoinFestaRoom` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_gimmick_join_festa_room.cpp](../field_gimmick_join_festa_room.cpp), [field_gimmick_join_festa_room_calls_armcc.cpp](../field_gimmick_join_festa_room_calls_armcc.cpp), [field_gimmick_join_festa_room_branches_armcc.cpp](../field_gimmick_join_festa_room_branches_armcc.cpp).
