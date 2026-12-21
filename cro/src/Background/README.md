# Background.cro

**Background display**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Background.S](../../asm/Background.S). The routine census counts 71 assembly-backed entries.

Key C++ sources include [background.cpp](../background.cpp), [background_control_flow_armcc.cpp](../background_control_flow_armcc.cpp), [ariizumi_test.cpp](../ariizumi_test.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Background` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
