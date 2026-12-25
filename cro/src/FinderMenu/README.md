# FinderMenu.cro

**Poké Finder menu**

Field and navigation · [`cro/src/field_and_navigation/FinderMenu/`](../field_and_navigation/FinderMenu/)

## Current coverage

The isolated build matches all **65,536 bytes** with **0 assembly bytes**.
All 322 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 9 / 76 |
| Import / internal patches | 390 / 395 |
| Total patches | 785 |
| Entries | 434 |
| `T1-whole` | 42 |
| `T2-split` | 230 |
| `T3-shim` | 162 |
| `synthetic-pool` ranges | 55 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `0b93a2bcf8a160c293c10f4e47beb7eaaa3f8e12f221bead99802b6dd703845c`

From the repository root, run `make -C cro verify-FinderMenu` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [finder_menu.cpp](../field_and_navigation/FinderMenu/finder_menu.cpp), [finder_menu_calls_armcc.cpp](../field_and_navigation/FinderMenu/finder_menu_calls_armcc.cpp), [finder_menu_branches_armcc.cpp](../field_and_navigation/FinderMenu/finder_menu_branches_armcc.cpp).
