# StatusUpper.cro

**Upper-screen status display**

The default build matches all 28,672 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [StatusUpper.S](../../asm/StatusUpper.S). The routine census counts 21 assembly-backed entries.

Key C++ sources include [status_upper.cpp](../status_upper.cpp), [status_upper_branches_armcc.cpp](../status_upper_branches_armcc.cpp), [status_upper_control_flow_armcc.cpp](../status_upper_control_flow_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-StatusUpper` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
