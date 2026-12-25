# LangSelect.cro

**Language selection**

Trainer and title screens · [`cro/src/trainer_and_title_screens/LangSelect/`](../trainer_and_title_screens/LangSelect/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 289 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 9 / 76 |
| Import / internal patches | 262 / 216 |
| Total patches | 478 |
| Entries | 315 |
| `T1-whole` | 29 |
| `T2-split` | 147 |
| `T3-shim` | 139 |
| `synthetic-pool` ranges | 35 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `341dcaf6594376d5da81299dead47c145dc17ebb2bac29f2b911e80d5876da02`

From the repository root, run `make -C cro verify-LangSelect` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [lang_select.cpp](../trainer_and_title_screens/LangSelect/lang_select.cpp), [lang_select_calls_armcc.cpp](../trainer_and_title_screens/LangSelect/lang_select_calls_armcc.cpp), [lang_select_branches_armcc.cpp](../trainer_and_title_screens/LangSelect/lang_select_branches_armcc.cpp).
