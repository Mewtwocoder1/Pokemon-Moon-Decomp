# TownMapParts.cro

**Town map components**

The default build matches all 40,960 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [TownMapParts.S](../../asm/TownMapParts.S). The routine census counts 57 assembly-backed entries.

Key C++ sources include [town_map_parts.cpp](../town_map_parts.cpp), [town_map_parts_branches_armcc.cpp](../town_map_parts_branches_armcc.cpp), [ariizumi_test.cpp](../ariizumi_test.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TownMapParts` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
