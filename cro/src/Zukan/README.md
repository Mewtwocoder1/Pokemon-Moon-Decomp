# Zukan.cro

**Pokédex**

The default build matches all 299,008 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Zukan.S](../../asm/Zukan.S). The routine census counts 772 assembly-backed entries.

Key C++ sources include [zukan.cpp](../zukan.cpp), [zukan_calls_armcc.cpp](../zukan_calls_armcc.cpp), [zukan_literals_gcc.cpp](../zukan_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Zukan` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
