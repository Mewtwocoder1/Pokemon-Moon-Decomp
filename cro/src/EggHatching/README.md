# EggHatching.cro

**Egg hatching sequence**

Evolution sequences · [`cro/src/evolution_sequences/EggHatching/`](../evolution_sequences/EggHatching/)

Shared declarations in [app_demo_imports.hpp](../app_demo_imports.hpp).

## Current coverage

The isolated build matches all **36,864 bytes** with **0 assembly bytes**.
All 167 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 11 |
| Import / internal patches | 271 / 245 |
| Total patches | 516 |
| Entries | 204 |
| `T1-whole` | 23 |
| `T2-split` | 113 |
| `T3-shim` | 68 |
| `synthetic-pool` ranges | 36 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `64beaab7ccad11a866f1708f5ebb113ba17fd06019533ea68881350bf9947fc4`

From the repository root, run `make -C cro verify-EggHatching` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [egg_hatching.cpp](../evolution_sequences/EggHatching/egg_hatching.cpp), [egg_hatching_calls_armcc.cpp](../evolution_sequences/EggHatching/egg_hatching_calls_armcc.cpp), [egg_hatching_routines_gcc.cpp](../evolution_sequences/EggHatching/egg_hatching_routines_gcc.cpp).
