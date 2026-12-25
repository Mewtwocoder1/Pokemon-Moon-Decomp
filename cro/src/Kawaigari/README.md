# Kawaigari.cro

**Pokémon care and interaction**

Battle and model sequences · [`cro/src/battle_and_model_sequences/Kawaigari/`](../battle_and_model_sequences/Kawaigari/)

Shared declarations in [background_imports.hpp](../background_imports.hpp), [object_imports.hpp](../object_imports.hpp).

## Current coverage

The isolated build matches all **208,896 bytes** with **0 assembly bytes**.
All 654 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 43 / 516 |
| Import / internal patches | 753 / 999 |
| Total patches | 1,752 |
| Entries | 1,243 |
| `T1-whole` | 149 |
| `T2-split` | 767 |
| `T3-shim` | 327 |
| `synthetic-pool` ranges | 240 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `9482a67d3b001390735a92f680637681e016c4096f64f5188ae86f23491a0f63`

From the repository root, run `make -C cro verify-Kawaigari` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [kawaigari.cpp](../battle_and_model_sequences/Kawaigari/kawaigari.cpp), [kawaigari_calls_armcc.cpp](../battle_and_model_sequences/Kawaigari/kawaigari_calls_armcc.cpp), [kawaigari_branches_armcc.cpp](../battle_and_model_sequences/Kawaigari/kawaigari_branches_armcc.cpp).
