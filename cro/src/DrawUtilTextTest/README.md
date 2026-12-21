# DrawUtilTextTest.cro

**Loader control stub**

The base game ships only the loader entry point in this 8,192-byte module. The name is the only indication of its intended application.

[control_object.cpp](../control_object.cpp) and [control_legacy_noop.cpp](../control_legacy_noop.cpp) supply the ARMCC 4.1 b1049 code. [control_only.py](../../../tools/control_only.py) writes the container. The default build is byte-exact and assembly-free.

Run `make -C cro verify-DrawUtilTextTest` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
