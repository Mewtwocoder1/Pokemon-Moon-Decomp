# Status.cro

**Pokémon summary and status**

The default build matches all 102,400 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Status.S](../../asm/Status.S). The routine census counts 278 assembly-backed entries.

Key C++ sources include [status.cpp](../status.cpp), [status_calls_gcc.cpp](../status_calls_gcc.cpp), [status_calls_armcc.cpp](../status_calls_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Status` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
