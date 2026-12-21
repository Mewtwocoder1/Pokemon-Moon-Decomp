# Box.cro

**Pokémon storage boxes**

The default build matches all 270,336 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Box.S](../../asm/Box.S). The routine census counts 1,103 assembly-backed entries.

Key C++ sources include [box.cpp](../box.cpp), [box_calls_armcc.cpp](../box_calls_armcc.cpp), [box_routines_gcc.cpp](../box_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Box` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
