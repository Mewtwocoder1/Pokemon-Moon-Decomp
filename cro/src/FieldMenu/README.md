# FieldMenu.cro

**Field menu**

Field and navigation · [`cro/src/field_and_navigation/FieldMenu/`](../field_and_navigation/FieldMenu/)

Shared declarations in [field_ro_imports.hpp](../field_ro_imports.hpp).

## Current coverage

The isolated build matches all **131,072 bytes** with **0 assembly bytes**.
All 435 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 19 / 243 |
| Import / internal patches | 620 / 597 |
| Total patches | 1,217 |
| Entries | 815 |
| `T1-whole` | 62 |
| `T2-split` | 385 |
| `T3-shim` | 368 |
| `synthetic-pool` ranges | 134 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `41a44e9822d42e2bfc2ea4d921ec25a603343c0f1528ffb2e484459f688bfeed`

From the repository root, run `make -C cro verify-FieldMenu` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [field_menu.cpp](../field_and_navigation/FieldMenu/field_menu.cpp), [field_menu_armcc.cpp](../field_and_navigation/FieldMenu/field_menu_armcc.cpp), [field_menu_calls_armcc.cpp](../field_and_navigation/FieldMenu/field_menu_calls_armcc.cpp).
