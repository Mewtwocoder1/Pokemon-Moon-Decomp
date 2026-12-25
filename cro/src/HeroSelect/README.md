# HeroSelect.cro

**Player character selection**

Trainer and title screens · [`cro/src/trainer_and_title_screens/HeroSelect/`](../trainer_and_title_screens/HeroSelect/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 231 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 8 / 48 |
| Import / internal patches | 239 / 177 |
| Total patches | 416 |
| Entries | 267 |
| `T1-whole` | 19 |
| `T2-split` | 124 |
| `T3-shim` | 124 |
| `synthetic-pool` ranges | 30 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `08511158dcb6c4edbf873520ce5ff9da139a295d88af8f3a83d161ebb74681f1`

From the repository root, run `make -C cro verify-HeroSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [hero_select.cpp](../trainer_and_title_screens/HeroSelect/hero_select.cpp), [hero_select_calls_armcc.cpp](../trainer_and_title_screens/HeroSelect/hero_select_calls_armcc.cpp), [hero_select_branches_armcc.cpp](../trainer_and_title_screens/HeroSelect/hero_select_branches_armcc.cpp).
