# Staffroll.cro

**Staff credits**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Staffroll.S](../../asm/Staffroll.S). The routine census counts 89 assembly-backed entries.

Key C++ sources include [staffroll.cpp](../staffroll.cpp), [staffroll_armcc.cpp](../staffroll_armcc.cpp), [staffroll_calls_armcc.cpp](../staffroll_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Staffroll` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
