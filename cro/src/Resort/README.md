# Resort.cro

**Poké Pelago**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/Resort/`](../encyclopedia_and_party/Resort/)

## Current coverage

The isolated build matches all **249,856 bytes** with **0 assembly bytes**.
All 597 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 59 / 522 |
| Import / internal patches | 1,070 / 1,598 |
| Total patches | 2,668 |
| Entries | 1,642 |
| `T1-whole` | 156 |
| `T2-split` | 981 |
| `T3-shim` | 505 |
| `synthetic-pool` ranges | 294 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `f408ec7c19ba62c57375f266afb83f454783fc254f8656a206960178ed95a5e0`

From the repository root, run `make -C cro verify-Resort` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [resort.cpp](../encyclopedia_and_party/Resort/resort.cpp), [resort_calls_armcc.cpp](../encyclopedia_and_party/Resort/resort_calls_armcc.cpp), [resort_branches_armcc.cpp](../encyclopedia_and_party/Resort/resort_branches_armcc.cpp).
