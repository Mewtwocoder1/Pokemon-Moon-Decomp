# FieldGimmickJoinFesta.cro

**Festival Plaza field interactions**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **16,384 bytes** with **0 assembly bytes**.
All 99 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 16 |
| Import / internal patches | 68 / 65 |
| Total patches | 133 |
| Entries | 86 |
| `T1-whole` | 7 |
| `T2-split` | 37 |
| `T3-shim` | 42 |
| `synthetic-pool` ranges | 9 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `b29c1abdfad70477997b095c28fdf3278a9f1c34b03d3eb1a4779b67dd89d6a9`

From the repository root, run `make -C cro verify-FieldGimmickJoinFesta` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_gimmick_join_festa.cpp](../field_gimmick_join_festa.cpp), [field_gimmick_join_festa_calls_armcc.cpp](../field_gimmick_join_festa_calls_armcc.cpp), [field_gimmick_join_festa_literals_armcc.cpp](../field_gimmick_join_festa_literals_armcc.cpp).
