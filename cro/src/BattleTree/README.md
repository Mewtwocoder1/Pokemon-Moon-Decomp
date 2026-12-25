# BattleTree.cro

**Battle Tree challenges**

Results and training · [`cro/src/results_and_training/BattleTree/`](../results_and_training/BattleTree/)

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 261 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 373 / 287 |
| Total patches | 660 |
| Entries | 287 |
| `T1-whole` | 33 |
| `T2-split` | 145 |
| `T3-shim` | 109 |
| `synthetic-pool` ranges | 33 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `1f3392f33c0827a6036d798f6e2967802bd7e3ee3a96f40a1ce191997906d022`

From the repository root, run `make -C cro verify-BattleTree` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [battle_tree.cpp](../results_and_training/BattleTree/battle_tree.cpp), [battle_tree_calls_gcc.cpp](../results_and_training/BattleTree/battle_tree_calls_gcc.cpp), [battle_tree_calls_armcc.cpp](../results_and_training/BattleTree/battle_tree_calls_armcc.cpp).
