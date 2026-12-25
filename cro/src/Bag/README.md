# Bag.cro

**Inventory and item selection**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/Bag/`](../encyclopedia_and_party/Bag/)

## Current coverage

The isolated build matches all **131,072 bytes** with **0 assembly bytes**.
All 452 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 28 / 292 |
| Import / internal patches | 486 / 524 |
| Total patches | 1,010 |
| Entries | 861 |
| `T1-whole` | 39 |
| `T2-split` | 441 |
| `T3-shim` | 381 |
| `synthetic-pool` ranges | 120 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `06e2390eb9d855b1cccae9c6a4588b8d4b1403213cf3600979bff4d065cac587`

From the repository root, run `make -C cro verify-Bag` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [bag.cpp](../encyclopedia_and_party/Bag/bag.cpp), [bag_calls_armcc.cpp](../encyclopedia_and_party/Bag/bag_calls_armcc.cpp), [bag_branches_armcc.cpp](../encyclopedia_and_party/Bag/bag_branches_armcc.cpp).
