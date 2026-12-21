# Config.cro

**Game settings**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [Config.S](../../asm/Config.S). The routine census counts 63 assembly-backed entries.

Key C++ sources include [config.cpp](../config.cpp), [config_calls_armcc.cpp](../config_calls_armcc.cpp), [config_branches_armcc.cpp](../config_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Config` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
