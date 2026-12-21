# TownMap.cro

**Town map**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [TownMap.S](../../asm/TownMap.S). The routine census counts 66 assembly-backed entries.

Key C++ sources include [town_map.cpp](../town_map.cpp), [town_map_calls_armcc.cpp](../town_map_calls_armcc.cpp), [town_map_branches_armcc.cpp](../town_map_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TownMap` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
