# Resort.cro

**Poké Pelago**

The default build matches all 249,856 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Resort.S](../../asm/Resort.S). The routine census counts 895 assembly-backed entries.

Key C++ sources include [resort.cpp](../resort.cpp), [resort_calls_armcc.cpp](../resort_calls_armcc.cpp), [resort_branches_armcc.cpp](../resort_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Resort` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
