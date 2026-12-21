# TitleMenu.cro

**Title menu**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [TitleMenu.S](../../asm/TitleMenu.S). The routine census counts 104 assembly-backed entries.

Key C++ sources include [title_menu.cpp](../title_menu.cpp), [title_menu_calls_armcc.cpp](../title_menu_calls_armcc.cpp), [title_menu_branches_armcc.cpp](../title_menu_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-TitleMenu` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
