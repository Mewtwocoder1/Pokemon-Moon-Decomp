# Box.cro

**Pokémon storage boxes**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/Box/`](../encyclopedia_and_party/Box/)

Shared declarations in [rader_chart_imports.hpp](../rader_chart_imports.hpp).

## Current coverage

The isolated build matches all **270,336 bytes** with **0 assembly bytes**.
All 574 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 67 / 773 |
| Import / internal patches | 930 / 2,082 |
| Total patches | 3,012 |
| Entries | 1,885 |
| `T1-whole` | 214 |
| `T2-split` | 1,264 |
| `T3-shim` | 407 |
| `synthetic-pool` ranges | 261 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `997c46e1ee587019fdd93553fe6072199175f9d2db3c4226c4aa896459b7f04b`

From the repository root, run `make -C cro verify-Box` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [box.cpp](../encyclopedia_and_party/Box/box.cpp), [box_calls_armcc.cpp](../encyclopedia_and_party/Box/box_calls_armcc.cpp), [box_routines_gcc.cpp](../encyclopedia_and_party/Box/box_routines_gcc.cpp).
