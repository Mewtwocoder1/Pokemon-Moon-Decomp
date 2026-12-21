# NBR.cro

**Network reception and versus screens in the NBR application**

The default build matches all 126,976 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [NBR.S](../../asm/NBR.S). The routine census counts 395 assembly-backed entries.

Key C++ sources include [nbr.cpp](../nbr.cpp), [nbr_calls_armcc.cpp](../nbr_calls_armcc.cpp), [nbr_routines_gcc.cpp](../nbr_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-NBR` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
