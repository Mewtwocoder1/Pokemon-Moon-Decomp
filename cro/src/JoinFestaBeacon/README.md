# JoinFestaBeacon.cro

**Festival Plaza beacon communication**

The default build matches all 53,248 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaBeacon.S](../../asm/JoinFestaBeacon.S). The routine census counts 105 assembly-backed entries.

Key C++ sources include [join_festa_beacon.cpp](../join_festa_beacon.cpp), [join_festa_beacon_calls_armcc.cpp](../join_festa_beacon_calls_armcc.cpp), [join_festa_beacon_literals_gcc.cpp](../join_festa_beacon_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaBeacon` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
