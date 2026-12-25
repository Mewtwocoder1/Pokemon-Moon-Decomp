# GameOver.cro

**Game over sequence**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **24,576 bytes** with **0 assembly bytes**.
All 178 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 5 / 28 |
| Import / internal patches | 112 / 123 |
| Total patches | 235 |
| Entries | 147 |
| `T1-whole` | 12 |
| `T2-split` | 76 |
| `T3-shim` | 59 |
| `synthetic-pool` ranges | 23 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `ab1793652e1c8c44019e4923f4ee05c50529a71d6314fe00cb29d26080159660`

From the repository root, run `make -C cro verify-GameOver` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [game_over.cpp](../game_over.cpp), [game_over_calls_armcc.cpp](../game_over_calls_armcc.cpp), [game_over_branches_armcc.cpp](../game_over_branches_armcc.cpp).
