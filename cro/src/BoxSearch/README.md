# BoxSearch.cro

**Storage search and filtering**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/BoxSearch/`](../encyclopedia_and_party/BoxSearch/)

## Current coverage

The isolated build matches all **61,440 bytes** with **0 assembly bytes**.
All 350 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 49 |
| Import / internal patches | 332 / 385 |
| Total patches | 717 |
| Entries | 446 |
| `T1-whole` | 56 |
| `T2-split` | 232 |
| `T3-shim` | 158 |
| `synthetic-pool` ranges | 72 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `68f7ddd2b31cc69ee9b1584d4e7805c25a5f17744305edce9fa7c23bfddc7906`

From the repository root, run `make -C cro verify-BoxSearch` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [box_search.cpp](../encyclopedia_and_party/BoxSearch/box_search.cpp), [box_search_calls_armcc.cpp](../encyclopedia_and_party/BoxSearch/box_search_calls_armcc.cpp), [box_search_routines_gcc.cpp](../encyclopedia_and_party/BoxSearch/box_search_routines_gcc.cpp).
