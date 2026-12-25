# FieldGimmickLift.cro

**Lift interactions**

In place under [`cro/src/`](../). No subsystem was assigned.

Shared declarations in [field_gimmick_lift_imports.hpp](../field_gimmick_lift_imports.hpp), [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **20,480 bytes** with **0 assembly bytes**.
All 136 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 1 / 5 |
| Import / internal patches | 43 / 53 |
| Total patches | 96 |
| Entries | 47 |
| `T1-whole` | 7 |
| `T2-split` | 23 |
| `T3-shim` | 17 |
| `synthetic-pool` ranges | 8 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `5f7b0caeeb2bd3e8889546d251b2daea6d388e318c07f2753b1cedc39cbfc8ab`

From the repository root, run `make -C cro verify-FieldGimmickLift` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_gimmick_lift.cpp](../field_gimmick_lift.cpp), [field_gimmick_lift_literals_armcc.cpp](../field_gimmick_lift_literals_armcc.cpp), [field_gimmick_lift_routines_armcc.cpp](../field_gimmick_lift_routines_armcc.cpp).
