# Evolution.cro

**Pokémon evolution sequence**

Evolution sequences · [`cro/src/evolution_sequences/Evolution/`](../evolution_sequences/Evolution/)

Shared declarations in [app_demo_imports.hpp](../app_demo_imports.hpp).

## Current coverage

The isolated build matches all **49,152 bytes** with **0 assembly bytes**.
All 204 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 5 / 43 |
| Import / internal patches | 354 / 361 |
| Total patches | 715 |
| Entries | 310 |
| `T1-whole` | 40 |
| `T2-split` | 174 |
| `T3-shim` | 96 |
| `synthetic-pool` ranges | 43 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `58b96f363ca5d353fe92b4616244d981a2f3ecf8836c903dacd7e8b10805c2dd`

From the repository root, run `make -C cro verify-Evolution` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [evolution.cpp](../evolution_sequences/Evolution/evolution.cpp), [evolution_calls_armcc.cpp](../evolution_sequences/Evolution/evolution_calls_armcc.cpp), [evolution_branches_armcc.cpp](../evolution_sequences/Evolution/evolution_branches_armcc.cpp).
