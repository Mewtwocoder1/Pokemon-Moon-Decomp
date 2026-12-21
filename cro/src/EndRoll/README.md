# EndRoll.cro

**End credits**

The default build matches all 32,768 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [EndRoll.S](../../asm/EndRoll.S). The routine census counts 48 assembly-backed entries.

Key C++ sources include [end_roll.cpp](../end_roll.cpp), [end_roll_calls_armcc.cpp](../end_roll_calls_armcc.cpp), [end_roll_literals_gcc.cpp](../end_roll_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-EndRoll` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
