# MovieLib.cro

**Movie support**

Battle and model sequences · [`cro/src/battle_and_model_sequences/MovieLib/`](../battle_and_model_sequences/MovieLib/)

## Current coverage

The isolated build matches all **69,632 bytes** with **0 assembly bytes**.
All 454 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 40 |
| Import / internal patches | 299 / 394 |
| Total patches | 693 |
| Entries | 482 |
| `T1-whole` | 79 |
| `T2-split` | 210 |
| `T3-shim` | 193 |
| `synthetic-pool` ranges | 81 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `c3c652212f88ac9a4161b86b1aed7d4dae81bbe2d424f7b0f47098d0a0174c97`

From the repository root, run `make -C cro verify-MovieLib` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [movie_lib.cpp](../battle_and_model_sequences/MovieLib/movie_lib.cpp), [movie_lib_calls_armcc.cpp](../battle_and_model_sequences/MovieLib/movie_lib_calls_armcc.cpp), [movie_lib_branches_armcc.cpp](../battle_and_model_sequences/MovieLib/movie_lib_branches_armcc.cpp).
