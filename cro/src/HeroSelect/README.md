# HeroSelect.cro

**Player character selection**

The default build matches all 36,864 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [HeroSelect.S](../../asm/HeroSelect.S). The routine census counts 100 assembly-backed entries.

Key C++ sources include [hero_select.cpp](../hero_select.cpp), [hero_select_calls_armcc.cpp](../hero_select_calls_armcc.cpp), [hero_select_branches_armcc.cpp](../hero_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-HeroSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
