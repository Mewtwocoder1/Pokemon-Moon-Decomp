# FieldGimmickPokecen.cro

**Pokémon Center interactions**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **28,672 bytes** with **0 assembly bytes**.
All 246 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 2 / 11 |
| Import / internal patches | 116 / 86 |
| Total patches | 202 |
| Entries | 120 |
| `T1-whole` | 5 |
| `T2-split` | 43 |
| `T3-shim` | 72 |
| `synthetic-pool` ranges | 14 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `c01d5456eac9e3bda10bd09453fe77ac6386bf0020ac6b1f291b3432e56e2432`

From the repository root, run `make -C cro verify-FieldGimmickPokecen` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_gimmick_pokecen.cpp](../field_gimmick_pokecen.cpp), [field_gimmick_pokecen_branches_armcc.cpp](../field_gimmick_pokecen_branches_armcc.cpp), [field_gimmick_pokecen_literals_armcc.cpp](../field_gimmick_pokecen_literals_armcc.cpp).
