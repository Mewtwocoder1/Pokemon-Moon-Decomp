# StrInput.cro

**Text entry**

Trainer and title screens · [`cro/src/trainer_and_title_screens/StrInput/`](../trainer_and_title_screens/StrInput/)

## Current coverage

The isolated build matches all **73,728 bytes** with **0 assembly bytes**.
All 376 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 10 / 121 |
| Import / internal patches | 223 / 266 |
| Total patches | 489 |
| Entries | 375 |
| `T1-whole` | 32 |
| `T2-split` | 194 |
| `T3-shim` | 149 |
| `synthetic-pool` ranges | 56 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `06ae82598c846a2f20f244dd31294cc280a7c1e066b6b7315036b1f6d1e33c37`

From the repository root, run `make -C cro verify-StrInput` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [str_input.cpp](../trainer_and_title_screens/StrInput/str_input.cpp), [str_input_calls_armcc.cpp](../trainer_and_title_screens/StrInput/str_input_calls_armcc.cpp), [str_input_branches_armcc.cpp](../trainer_and_title_screens/StrInput/str_input_branches_armcc.cpp).
