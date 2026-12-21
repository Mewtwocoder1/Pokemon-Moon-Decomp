# Title.cro

**Title screen**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Title.S](../../asm/Title.S). The routine census counts 37 assembly-backed entries.

Key C++ sources include [title.cpp](../title.cpp), [title_calls_armcc.cpp](../title_calls_armcc.cpp), [title_branches_armcc.cpp](../title_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Title` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
