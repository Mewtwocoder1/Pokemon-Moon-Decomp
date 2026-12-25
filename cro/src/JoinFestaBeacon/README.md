# JoinFestaBeacon.cro

**Festival Plaza beacon communication**

Festival and regulation menus · [`cro/src/festival_and_regulation_menus/JoinFestaBeacon/`](../festival_and_regulation_menus/JoinFestaBeacon/)

## Current coverage

The isolated build matches all **53,248 bytes** with **0 assembly bytes**.
All 248 compilation units use [ARMCC 4.1 b1049](../../../docs/COMPILER_EVIDENCE.md).
Legacy b902 overrides are retired (0 active). Byte equivalence was verified with this build of ARMCC 4.1.

| Measure | Verified count |
| --- | ---: |
| Switch tables / ordered destinations | 7 / 43 |
| Import / internal patches | 348 / 319 |
| Total patches | 667 |
| Entries | 352 |
| `T1-whole` | 36 |
| `T2-split` | 186 |
| `T3-shim` | 130 |
| `synthetic-pool` ranges | 37 |
| `raw-rodata-blob` ranges | 1 |

Only T1 entries count as whole functions. Both data tags mark
[quarantined ranges](../../../docs/CRO_PROVENANCE.md) excluded from naming.

Image SHA-256 `0cf8939f9deb51426f8b6ff5df47be4e6d90a92884cafc54a46442454f2ec5b6`

From the repository root, run `make -C cro verify-JoinFestaBeacon` to check this image
or `make -C cro verify-no-asm` for a fresh isolated build of all overlays.

Source examples include [join_festa_beacon.cpp](../festival_and_regulation_menus/JoinFestaBeacon/join_festa_beacon.cpp), [join_festa_beacon_calls_armcc.cpp](../festival_and_regulation_menus/JoinFestaBeacon/join_festa_beacon_calls_armcc.cpp), [join_festa_beacon_literals_gcc.cpp](../festival_and_regulation_menus/JoinFestaBeacon/join_festa_beacon_literals_gcc.cpp).
