# JoinFestaGlobalAttraction.cro

**Festival Plaza global missions**

The default build matches all 65,536 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [JoinFestaGlobalAttraction.S](../../asm/JoinFestaGlobalAttraction.S). The routine census counts 128 assembly-backed entries.

Key C++ sources include [join_festa_global_attraction.cpp](../join_festa_global_attraction.cpp), [join_festa_global_attraction_calls_armcc.cpp](../join_festa_global_attraction_calls_armcc.cpp), [join_festa_global_attraction_branches_armcc.cpp](../join_festa_global_attraction_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaGlobalAttraction` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
