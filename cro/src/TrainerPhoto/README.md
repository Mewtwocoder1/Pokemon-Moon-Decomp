# TrainerPhoto.cro

**Trainer photography**

Trainer and title screens · [`cro/src/trainer_and_title_screens/TrainerPhoto/`](../trainer_and_title_screens/TrainerPhoto/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 283 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 308 / 182 |
| Total patches | 490 |
| Entries | 268 |
| `T1-whole` | 19 |
| `T2-split` | 93 |
| `T3-shim` | 156 |
| `synthetic-pool` ranges | 36 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `e4840098ebcdd5c7102ae16f1fddc46a5d4e41753608c8edf1f91f4da72b8e11`

From the repository root, run `make -C cro verify-TrainerPhoto` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [trainer_photo.cpp](../trainer_and_title_screens/TrainerPhoto/trainer_photo.cpp), [trainer_photo_calls_armcc.cpp](../trainer_and_title_screens/TrainerPhoto/trainer_photo_calls_armcc.cpp), [trainer_photo_branches_armcc.cpp](../trainer_and_title_screens/TrainerPhoto/trainer_photo_branches_armcc.cpp).
