# QuickMatch.cro

**Quick match setup**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [QuickMatch.S](../../asm/QuickMatch.S). The routine census counts 122 assembly-backed entries.

Key C++ sources include [quick_match.cpp](../quick_match.cpp), [quick_match_calls_armcc.cpp](../quick_match_calls_armcc.cpp), [quick_match_literals_gcc.cpp](../quick_match_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-QuickMatch` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
