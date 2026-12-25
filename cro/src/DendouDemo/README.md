# DendouDemo.cro

**Hall of Fame sequence**

Battle and model sequences · [`cro/src/battle_and_model_sequences/DendouDemo/`](../battle_and_model_sequences/DendouDemo/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 341 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 34 |
| Import / internal patches | 257 / 148 |
| Total patches | 405 |
| Entries | 315 |
| `T1-whole` | 23 |
| `T2-split` | 119 |
| `T3-shim` | 173 |
| `synthetic-pool` ranges | 51 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `562637c56df94b4420317819dd3360e4051609ce5a5ed230350d11cd6b08ba26`

From the repository root, run `make -C cro verify-DendouDemo` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [dendou_demo.cpp](../battle_and_model_sequences/DendouDemo/dendou_demo.cpp), [dendou_demo_calls_armcc.cpp](../battle_and_model_sequences/DendouDemo/dendou_demo_calls_armcc.cpp), [dendou_demo_branches_armcc.cpp](../battle_and_model_sequences/DendouDemo/dendou_demo_branches_armcc.cpp).
