# Title.cro

**Title screen**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 202 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 168 / 113 |
| Total patches | 281 |
| Entries | 152 |
| `T1-whole` | 13 |
| `T2-split` | 58 |
| `T3-shim` | 81 |
| `synthetic-pool` ranges | 19 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `864542ddaeb92b2bfa37f87d57c3a64ab988d4256b84b893f9fe279d7e5926ae`

From the repository root, run `make -C cro verify-Title` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [title.cpp](../title.cpp), [title_calls_armcc.cpp](../title_calls_armcc.cpp), [title_branches_armcc.cpp](../title_branches_armcc.cpp).
