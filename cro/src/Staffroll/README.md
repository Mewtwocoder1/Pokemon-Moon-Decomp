# Staffroll.cro

**Staff credits**

Results and training · [`cro/src/results_and_training/Staffroll/`](../results_and_training/Staffroll/)

## Current coverage

The isolated build matches all **45,056 bytes** with **0 assembly bytes**.
All 293 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 296 / 249 |
| Total patches | 545 |
| Entries | 257 |
| `T1-whole` | 33 |
| `T2-split` | 141 |
| `T3-shim` | 83 |
| `synthetic-pool` ranges | 48 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `363ad2c01e5b23efdda819317fd6cd8fcb0af54a80aef26571db461e8db72604`

From the repository root, run `make -C cro verify-Staffroll` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [staffroll.cpp](../results_and_training/Staffroll/staffroll.cpp), [staffroll_armcc.cpp](../results_and_training/Staffroll/staffroll_armcc.cpp), [staffroll_calls_armcc.cpp](../results_and_training/Staffroll/staffroll_calls_armcc.cpp).
