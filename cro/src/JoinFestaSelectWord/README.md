# JoinFestaSelectWord.cro

**Festival Plaza phrase selection**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/JoinFestaSelectWord/`](../festival_and_regulation_menus/JoinFestaSelectWord/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 245 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 30 |
| Import / internal patches | 431 / 374 |
| Total patches | 805 |
| Entries | 330 |
| `T1-whole` | 46 |
| `T2-split` | 175 |
| `T3-shim` | 109 |
| `synthetic-pool` ranges | 47 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `024326368d3543d0bc4a5713fec712887ea68a46ca2d1d87417517188843dd62`

From the repository root, run `make -C cro verify-JoinFestaSelectWord` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_select_word.cpp](../festival_and_regulation_menus/JoinFestaSelectWord/join_festa_select_word.cpp), [join_festa_select_word_calls_armcc.cpp](../festival_and_regulation_menus/JoinFestaSelectWord/join_festa_select_word_calls_armcc.cpp), [join_festa_select_word_branches_armcc.cpp](../festival_and_regulation_menus/JoinFestaSelectWord/join_festa_select_word_branches_armcc.cpp).
