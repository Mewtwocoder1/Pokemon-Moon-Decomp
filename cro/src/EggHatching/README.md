# EggHatching.cro

**Egg hatching sequence**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [EggHatching.S](../../asm/EggHatching.S). The routine census counts 60 assembly-backed entries.

Key C++ sources include [egg_hatching.cpp](../egg_hatching.cpp), [egg_hatching_calls_armcc.cpp](../egg_hatching_calls_armcc.cpp), [egg_hatching_routines_gcc.cpp](../egg_hatching_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-EggHatching` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
