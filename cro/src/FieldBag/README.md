# FieldBag.cro

**Field item use**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/FieldBag/`](../encyclopedia_and_party/FieldBag/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 207 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 11 |
| Import / internal patches | 201 / 122 |
| Total patches | 323 |
| Entries | 197 |
| `T1-whole` | 13 |
| `T2-split` | 80 |
| `T3-shim` | 104 |
| `synthetic-pool` ranges | 23 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9c38959489f1b2fe325ac8d6485cc66a0c417775c48caab1e56fac8a18ca8492`

From the repository root, run `make -C cro verify-FieldBag` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_bag.cpp](../encyclopedia_and_party/FieldBag/field_bag.cpp), [field_bag_calls_armcc.cpp](../encyclopedia_and_party/FieldBag/field_bag_calls_armcc.cpp), [field_bag_branches_armcc.cpp](../encyclopedia_and_party/FieldBag/field_bag_branches_armcc.cpp).
