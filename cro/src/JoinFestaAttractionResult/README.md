# JoinFestaAttractionResult.cro

**Festival Plaza mission results**

The default build matches all 40,960 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [JoinFestaAttractionResult.S](../../asm/JoinFestaAttractionResult.S). The routine census counts 64 assembly-backed entries.

Key C++ sources include [join_festa_attraction_result.cpp](../join_festa_attraction_result.cpp), [join_festa_attraction_result_calls_armcc.cpp](../join_festa_attraction_result_calls_armcc.cpp), [join_festa_attraction_result_branches_armcc.cpp](../join_festa_attraction_result_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaAttractionResult` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
