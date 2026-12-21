# JoinFestaAttractionListSelect.cro

**Festival Plaza mission selection**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [JoinFestaAttractionListSelect.S](../../asm/JoinFestaAttractionListSelect.S). The routine census counts 57 assembly-backed entries.

Key C++ sources include [join_festa_attraction_list_select.cpp](../join_festa_attraction_list_select.cpp), [join_festa_attraction_list_select_calls_armcc.cpp](../join_festa_attraction_list_select_calls_armcc.cpp), [join_festa_attraction_list_select_branches_armcc.cpp](../join_festa_attraction_list_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-JoinFestaAttractionListSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
