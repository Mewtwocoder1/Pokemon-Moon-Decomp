# SuperTraining.cro

**Training activities**

Results and training · [`cro/src/results_and_training/SuperTraining/`](../results_and_training/SuperTraining/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 254 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 3 / 17 |
| Import / internal patches | 292 / 248 |
| Total patches | 540 |
| Entries | 276 |
| `T1-whole` | 40 |
| `T2-split` | 134 |
| `T3-shim` | 102 |
| `synthetic-pool` ranges | 30 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `5da4845addba879c33f9892bd8c9d7fa8dcfad8f2976f5c860c1cdea44d474a8`

From the repository root, run `make -C cro verify-SuperTraining` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [super_training.cpp](../results_and_training/SuperTraining/super_training.cpp), [super_training_calls_armcc.cpp](../results_and_training/SuperTraining/super_training_calls_armcc.cpp), [super_training_literals_gcc.cpp](../results_and_training/SuperTraining/super_training_literals_gcc.cpp).
