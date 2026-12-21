# JoinFesta.cro

**Festival Plaza**

The default build matches all 139,264 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [JoinFesta.S](../../asm/JoinFesta.S). The routine census counts 404 assembly-backed entries.

Key C++ sources include [join_festa.cpp](../join_festa.cpp), [join_festa_calls_armcc.cpp](../join_festa_calls_armcc.cpp), [join_festa_branches_armcc.cpp](../join_festa_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFesta` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
