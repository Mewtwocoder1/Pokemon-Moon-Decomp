# Kisekae.cro

**Player clothing selection**

The default build matches all 98,304 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Kisekae.S](../../asm/Kisekae.S). The routine census counts 169 assembly-backed entries.

Key C++ sources include [kisekae.cpp](../kisekae.cpp), [kisekae_calls_armcc.cpp](../kisekae_calls_armcc.cpp), [kisekae_branches_armcc.cpp](../kisekae_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Kisekae` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
