# LangSelect.cro

**Language selection**

The default build matches all 49,152 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [LangSelect.S](../../asm/LangSelect.S). The routine census counts 119 assembly-backed entries.

Key C++ sources include [lang_select.cpp](../lang_select.cpp), [lang_select_calls_armcc.cpp](../lang_select_calls_armcc.cpp), [lang_select_branches_armcc.cpp](../lang_select_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-LangSelect` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
