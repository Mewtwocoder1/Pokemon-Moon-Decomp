# AriizumiTest.cro

**Scenegraph initialization test**

[ariizumi_test.cpp](../ariizumi_test.cpp) initializes the scenegraph at file offset `0x0198` with [scenegraph_initializer.hpp](../scenegraph_initializer.hpp). [ariizumi_test.py](../../../tools/ariizumi_test.py) packs the 8,192-byte image. The default build uses ARMCC 4.1 b1049 and matches the original without assembly.

Run `make -C cro verify-AriizumiTest` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
