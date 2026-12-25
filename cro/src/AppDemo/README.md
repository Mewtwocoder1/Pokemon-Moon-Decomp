# AppDemo.cro

**Application demo playback**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [app_demo_imports.hpp](../app_demo_imports.hpp), [sequence_player_imports.hpp](../sequence_player_imports.hpp).

## Current coverage

The isolated build matches all **20,480 bytes** with **0 assembly bytes**.
All 143 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 9 |
| Import / internal patches | 107 / 252 |
| Total patches | 359 |
| Entries | 146 |
| `T1-whole` | 13 |
| `T2-split` | 82 |
| `T3-shim` | 51 |
| `synthetic-pool` ranges | 49 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `e301fcbdc0756345c144839772dac3dc4f057a49f250069dd31e83673ae477bb`

From the repository root, run `make -C cro verify-AppDemo` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [app_demo.cpp](../app_demo.cpp), [app_demo_calls_armcc.cpp](../app_demo_calls_armcc.cpp), [app_demo_branches_armcc.cpp](../app_demo_branches_armcc.cpp).
