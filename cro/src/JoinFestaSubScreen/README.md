# JoinFestaSubScreen.cro

**Festival Plaza lower screen**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/JoinFestaSubScreen/`](../festival_and_regulation_menus/JoinFestaSubScreen/)

## Current coverage

The isolated build matches all **90,112 bytes** with **0 assembly bytes**.
All 304 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 11 / 81 |
| Import / internal patches | 671 / 692 |
| Total patches | 1,363 |
| Entries | 576 |
| `T1-whole` | 94 |
| `T2-split` | 319 |
| `T3-shim` | 163 |
| `synthetic-pool` ranges | 63 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `a8cebf5e9a788e92353ef8217aee60276d7821a4b18d8c18ad35b301af9d27c9`

From the repository root, run `make -C cro verify-JoinFestaSubScreen` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_sub_screen.cpp](../festival_and_regulation_menus/JoinFestaSubScreen/join_festa_sub_screen.cpp), [join_festa_sub_screen_calls_armcc.cpp](../festival_and_regulation_menus/JoinFestaSubScreen/join_festa_sub_screen_calls_armcc.cpp), [join_festa_sub_screen_branches_armcc.cpp](../festival_and_regulation_menus/JoinFestaSubScreen/join_festa_sub_screen_branches_armcc.cpp).
