# SeqEditor.cro

**Sequence editor**

The default build matches all 12,288 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [SeqEditor.S](../../asm/SeqEditor.S). The routine census counts 19 assembly-backed entries.

Key C++ sources include [seq_editor.cpp](../seq_editor.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-SeqEditor` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
