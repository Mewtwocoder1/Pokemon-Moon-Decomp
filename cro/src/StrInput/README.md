# StrInput.cro

**Text entry**

The default build matches all 73,728 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [StrInput.S](../../asm/StrInput.S). The routine census counts 182 assembly-backed entries.

Key C++ sources include [str_input.cpp](../str_input.cpp), [str_input_calls_armcc.cpp](../str_input_calls_armcc.cpp), [str_input_branches_armcc.cpp](../str_input_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-StrInput` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
