# FieldDebug.cro

**Field debugging**

The default build matches all 12,288 bytes. The C++ providers use ARMCC 4.1 b1049. The remaining code and container layout come from [FieldDebug.S](../../asm/FieldDebug.S). The routine census counts 1 assembly-backed entries.

Key C++ sources include [field_debug.cpp](../field_debug.cpp). See the [provider manifests](../../README.md#providers) for section placement. The initializer at `0x01b0` still uses assembly for the cached and uncached hash loops.

Run `make -C cro verify-FieldDebug` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
