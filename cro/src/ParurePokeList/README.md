# ParurePokeList.cro

**Pokémon list and selection screen for PokeParure**

In place under [`cro/src/`](../). No subsystem was assigned.

## Current coverage

The isolated build matches all **32,768 bytes** with **0 assembly bytes**.
All 212 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 10 |
| Import / internal patches | 178 / 103 |
| Total patches | 281 |
| Entries | 183 |
| `T1-whole` | 10 |
| `T2-split` | 56 |
| `T3-shim` | 117 |
| `synthetic-pool` ranges | 19 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `c9862163a2dbc0724c583a6330668016f3169076dfe4bcc53894f31009edfe22`

From the repository root, run `make -C cro verify-ParurePokeList` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [parure_poke_list.cpp](../parure_poke_list.cpp), [parure_poke_list_calls_armcc.cpp](../parure_poke_list_calls_armcc.cpp), [parure_poke_list_branches_armcc.cpp](../parure_poke_list_branches_armcc.cpp).
