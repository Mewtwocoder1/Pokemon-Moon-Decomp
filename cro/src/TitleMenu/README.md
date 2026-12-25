# TitleMenu.cro

**Title menu**

Trainer and title screens · [`cro/src/trainer_and_title_screens/TitleMenu/`](../trainer_and_title_screens/TitleMenu/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 252 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 8 / 45 |
| Import / internal patches | 261 / 179 |
| Total patches | 440 |
| Entries | 312 |
| `T1-whole` | 25 |
| `T2-split` | 128 |
| `T3-shim` | 159 |
| `synthetic-pool` ranges | 33 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `38f0bc556e4aefcc2ca2d47fafa6919eb5fe309e9ef410b61c84c53a019705ce`

From the repository root, run `make -C cro verify-TitleMenu` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [title_menu.cpp](../trainer_and_title_screens/TitleMenu/title_menu.cpp), [title_menu_calls_armcc.cpp](../trainer_and_title_screens/TitleMenu/title_menu_calls_armcc.cpp), [title_menu_branches_armcc.cpp](../trainer_and_title_screens/TitleMenu/title_menu_branches_armcc.cpp).
