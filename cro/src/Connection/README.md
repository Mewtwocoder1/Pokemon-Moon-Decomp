# Connection.cro

**Communication and connection setup**

The default build matches all 57,344 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [Connection.S](../../asm/Connection.S). The routine census counts 130 assembly-backed entries.

Key C++ sources include [connection.cpp](../connection.cpp), [connection_calls_armcc.cpp](../connection_calls_armcc.cpp), [connection_branches_armcc.cpp](../connection_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-Connection` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
