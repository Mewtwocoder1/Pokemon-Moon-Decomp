# CaptureTutorial.cro

**Catching tutorial**

Battle and model sequences · [`cro/src/battle_and_model_sequences/CaptureTutorial/`](../battle_and_model_sequences/CaptureTutorial/)

Shared declarations in [battle_imports.hpp](../battle_imports.hpp).

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 270 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 280 / 280 |
| Total patches | 560 |
| Entries | 293 |
| `T1-whole` | 60 |
| `T2-split` | 107 |
| `T3-shim` | 126 |
| `synthetic-pool` ranges | 27 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `2ccdeac274e0efc85689e99e872c707a4fff3fe1523998d232efe296d065eff4`

From the repository root, run `make -C cro verify-CaptureTutorial` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [capture_tutorial.cpp](../battle_and_model_sequences/CaptureTutorial/capture_tutorial.cpp), [capture_tutorial_calls_armcc.cpp](../battle_and_model_sequences/CaptureTutorial/capture_tutorial_calls_armcc.cpp), [capture_tutorial_branches_armcc.cpp](../battle_and_model_sequences/CaptureTutorial/capture_tutorial_branches_armcc.cpp).
