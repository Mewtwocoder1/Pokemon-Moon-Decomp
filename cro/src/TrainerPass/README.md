# TrainerPass.cro

**Trainer Passport**

Trainer and title screens · [`cro/src/trainer_and_title_screens/TrainerPass/`](../trainer_and_title_screens/TrainerPass/)

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 203 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 19 |
| Import / internal patches | 177 / 109 |
| Total patches | 286 |
| Entries | 200 |
| `T1-whole` | 13 |
| `T2-split` | 71 |
| `T3-shim` | 116 |
| `synthetic-pool` ranges | 25 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9608c4a89c4b2c4ebd32cf74d108e165cc1994fbabdf5f01f2a426626147fced`

From the repository root, run `make -C cro verify-TrainerPass` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [trainer_pass.cpp](../trainer_and_title_screens/TrainerPass/trainer_pass.cpp), [trainer_pass_calls_armcc.cpp](../trainer_and_title_screens/TrainerPass/trainer_pass_calls_armcc.cpp), [trainer_pass_branches_armcc.cpp](../trainer_and_title_screens/TrainerPass/trainer_pass_branches_armcc.cpp).
