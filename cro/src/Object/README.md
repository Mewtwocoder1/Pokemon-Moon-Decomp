# Object.cro

**Scene objects for Pokémon, character models and lights**

Battle and model sequences · [`cro/src/battle_and_model_sequences/Object/`](../battle_and_model_sequences/Object/)

Shared declarations in [object_imports.hpp](../object_imports.hpp).

## Current coverage

The isolated build matches all **94,208 bytes** with **0 assembly bytes**.
All 547 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 5 / 29 |
| Import / internal patches | 344 / 772 |
| Total patches | 1,116 |
| Entries | 537 |
| `T1-whole` | 68 |
| `T2-split` | 323 |
| `T3-shim` | 146 |
| `synthetic-pool` ranges | 96 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `4a5c53c04289490930a848d76e03831c1d20254b6267a2d9f4824b312f7931bc`

From the repository root, run `make -C cro verify-Object` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [object.cpp](../battle_and_model_sequences/Object/object.cpp), [object_calls_armcc.cpp](../battle_and_model_sequences/Object/object_calls_armcc.cpp), [kisekae_initializer.cpp](../kisekae_initializer.cpp).
