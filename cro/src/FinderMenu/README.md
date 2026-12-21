# FinderMenu.cro

**Poké Finder menu**

The default build matches all 65,536 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [FinderMenu.S](../../asm/FinderMenu.S). The routine census counts 187 assembly-backed entries.

Key C++ sources include [finder_menu.cpp](../finder_menu.cpp), [finder_menu_calls_armcc.cpp](../finder_menu_calls_armcc.cpp), [finder_menu_branches_armcc.cpp](../finder_menu_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-FinderMenu` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
