# Live.cro

**Network matchmaking, match results and replay screens**

The default build matches all 94,208 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Live.S](../../asm/Live.S). The routine census counts 320 assembly-backed entries.

Key C++ sources include [live.cpp](../live.cpp), [live_calls_armcc.cpp](../live_calls_armcc.cpp), [live_routines_gcc.cpp](../live_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Live` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
