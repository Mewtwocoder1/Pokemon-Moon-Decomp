# GameClearSave.cro

**Postgame save sequence**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **24,576 bytes** with **0 assembly bytes**.
All 183 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 4 / 22 |
| Import / internal patches | 160 / 114 |
| Total patches | 274 |
| Entries | 151 |
| `T1-whole` | 17 |
| `T2-split` | 51 |
| `T3-shim` | 83 |
| `synthetic-pool` ranges | 16 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `68dbd8ef3f1c667c117f2390260f217908ccbbe4ba62295c0fdd11d5f68441bb`

From the repository root, run `make -C cro verify-GameClearSave` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [game_clear_save.cpp](../game_clear_save.cpp), [game_clear_save_branches_armcc.cpp](../game_clear_save_branches_armcc.cpp), [game_clear_save_literals_armcc.cpp](../game_clear_save_literals_armcc.cpp).
