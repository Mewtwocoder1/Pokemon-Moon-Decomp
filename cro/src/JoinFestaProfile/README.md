# JoinFestaProfile.cro

**Festival Plaza profile**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/JoinFestaProfile/`](../festival_and_regulation_menus/JoinFestaProfile/)

## Current coverage

The isolated build matches all **57,344 bytes** with **0 assembly bytes**.
All 242 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 6 / 53 |
| Import / internal patches | 394 / 390 |
| Total patches | 784 |
| Entries | 354 |
| `T1-whole` | 36 |
| `T2-split` | 195 |
| `T3-shim` | 123 |
| `synthetic-pool` ranges | 47 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `ffd8977b6a9ce4ad84d105001cddf19d2780f7039cd892fd763b781bc03f7ae3`

From the repository root, run `make -C cro verify-JoinFestaProfile` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_profile.cpp](../festival_and_regulation_menus/JoinFestaProfile/join_festa_profile.cpp), [join_festa_profile_calls_armcc.cpp](../festival_and_regulation_menus/JoinFestaProfile/join_festa_profile_calls_armcc.cpp), [join_festa_profile_branches_armcc.cpp](../festival_and_regulation_menus/JoinFestaProfile/join_festa_profile_branches_armcc.cpp).
