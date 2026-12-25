# Shop.cro

**Shop transactions**

Encyclopedia and party · [`cro/src/encyclopedia_and_party/Shop/`](../encyclopedia_and_party/Shop/)

## Current coverage

The isolated build matches all **40,960 bytes** with **0 assembly bytes**.
All 242 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 7 / 49 |
| Import / internal patches | 189 / 141 |
| Total patches | 330 |
| Entries | 257 |
| `T1-whole` | 10 |
| `T2-split` | 102 |
| `T3-shim` | 145 |
| `synthetic-pool` ranges | 22 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `aa931902e88baa9a2e03b406ab7daaa5b3a003c39db181c7850cc1be83a577f0`

From the repository root, run `make -C cro verify-Shop` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [shop.cpp](../encyclopedia_and_party/Shop/shop.cpp), [shop_calls_armcc.cpp](../encyclopedia_and_party/Shop/shop_calls_armcc.cpp), [shop_branches_armcc.cpp](../encyclopedia_and_party/Shop/shop_branches_armcc.cpp).
