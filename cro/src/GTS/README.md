# GTS.cro

**Global Trade Station**

The default build matches all 253,952 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [GTS.S](../../asm/GTS.S). The routine census counts 640 assembly-backed entries.

Key C++ sources include [gts.cpp](../gts.cpp), [gts_calls_armcc.cpp](../gts_calls_armcc.cpp), [gts_branches_gcc.cpp](../gts_branches_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-GTS` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
