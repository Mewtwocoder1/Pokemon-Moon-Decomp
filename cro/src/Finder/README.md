# Finder.cro

**Poké Finder**

Field and navigation · [`cro/src/field_and_navigation/Finder/`](../field_and_navigation/Finder/)

Shared declarations in [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **73,728 bytes** with **0 assembly bytes**.
All 447 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 12 / 83 |
| Import / internal patches | 401 / 294 |
| Total patches | 695 |
| Entries | 486 |
| `T1-whole` | 48 |
| `T2-split` | 218 |
| `T3-shim` | 220 |
| `synthetic-pool` ranges | 66 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `b19e759e225eb3ebd800a96de0be0b7b6216f7951311005f4d2f7f98bfdb1e7e`

From the repository root, run `make -C cro verify-Finder` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [finder.cpp](../field_and_navigation/Finder/finder.cpp), [finder_calls_armcc.cpp](../field_and_navigation/Finder/finder_calls_armcc.cpp), [finder_branches_armcc.cpp](../field_and_navigation/Finder/finder_branches_armcc.cpp).
