# Evolution.cro

**Pokémon evolution sequence**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Evolution.S](../../asm/Evolution.S). The routine census counts 100 assembly-backed entries.

Key C++ sources include [evolution.cpp](../evolution.cpp), [evolution_calls_armcc.cpp](../evolution_calls_armcc.cpp), [evolution_branches_armcc.cpp](../evolution_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Evolution` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
