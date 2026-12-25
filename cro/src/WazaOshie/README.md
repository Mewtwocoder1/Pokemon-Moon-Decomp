# WazaOshie.cro

**Move Tutor**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/WazaOshie/`](../encyclopedia_and_party/WazaOshie/)

## Current coverage

The isolated build matches all **53,248 bytes** with **0 assembly bytes**.
All 281 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 5 / 33 |
| Import / internal patches | 323 / 185 |
| Total patches | 508 |
| Entries | 333 |
| `T1-whole` | 27 |
| `T2-split` | 123 |
| `T3-shim` | 183 |
| `synthetic-pool` ranges | 32 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `7e738fdaa1c529ae9e34e92aed867755fade58af3f53ac4226e8a60b129afcc0`

From the repository root, run `make -C cro verify-WazaOshie` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [waza_oshie.cpp](../encyclopedia_and_party/WazaOshie/waza_oshie.cpp), [waza_oshie_calls_armcc.cpp](../encyclopedia_and_party/WazaOshie/waza_oshie_calls_armcc.cpp), [waza_oshie_branches_armcc.cpp](../encyclopedia_and_party/WazaOshie/waza_oshie_branches_armcc.cpp).
