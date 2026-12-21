# Shop.cro

**Shop transactions**

The default build matches all 40,960 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Shop.S](../../asm/Shop.S). The routine census counts 86 assembly-backed entries.

Key C++ sources include [shop.cpp](../shop.cpp), [shop_calls_armcc.cpp](../shop_calls_armcc.cpp), [shop_branches_armcc.cpp](../shop_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Shop` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
