# MysteryGift.cro

**Mystery Gift**

The default build matches all 172,032 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [MysteryGift.S](../../asm/MysteryGift.S). The routine census counts 537 assembly-backed entries.

Key C++ sources include [mystery_gift.cpp](../mystery_gift.cpp), [mystery_gift_calls_armcc.cpp](../mystery_gift_calls_armcc.cpp), [mystery_gift_branches_armcc.cpp](../mystery_gift_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-MysteryGift` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
