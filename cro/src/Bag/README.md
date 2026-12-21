# Bag.cro

**Inventory and item selection**

The default build matches all 131,072 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Bag.S](../../asm/Bag.S). The routine census counts 421 assembly-backed entries.

Key C++ sources include [bag.cpp](../bag.cpp), [bag_calls_armcc.cpp](../bag_calls_armcc.cpp), [bag_branches_armcc.cpp](../bag_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Bag` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
