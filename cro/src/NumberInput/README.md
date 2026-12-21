# NumberInput.cro

**Numeric entry**

The default build matches all 24,576 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [NumberInput.S](../../asm/NumberInput.S). The routine census counts 45 assembly-backed entries.

Key C++ sources include [number_input.cpp](../number_input.cpp), [number_input_calls_armcc.cpp](../number_input_calls_armcc.cpp), [number_input_branches_armcc.cpp](../number_input_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-NumberInput` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
