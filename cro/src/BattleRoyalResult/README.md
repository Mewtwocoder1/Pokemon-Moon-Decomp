# BattleRoyalResult.cro

**Battle Royal results**

Results and training · [`cro/src/results_and_training/BattleRoyalResult/`](../results_and_training/BattleRoyalResult/)

## Current coverage

The isolated build matches all **40,960 bytes** with **0 assembly bytes**.
All 225 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 274 / 223 |
| Total patches | 497 |
| Entries | 211 |
| `T1-whole` | 28 |
| `T2-split` | 110 |
| `T3-shim` | 73 |
| `synthetic-pool` ranges | 31 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `d37f941ecea26e65af8f233c710ec09be790a2091b824f76bf5db0faba4c906a`

From the repository root, run `make -C cro verify-BattleRoyalResult` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [battle_royal_result.cpp](../results_and_training/BattleRoyalResult/battle_royal_result.cpp), [battle_royal_result_calls_armcc.cpp](../results_and_training/BattleRoyalResult/battle_royal_result_calls_armcc.cpp), [battle_royal_result_literals_gcc.cpp](../results_and_training/BattleRoyalResult/battle_royal_result_literals_gcc.cpp).
