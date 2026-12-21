# WazaOmoidasi.cro

**Move Reminder**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [WazaOmoidasi.S](../../asm/WazaOmoidasi.S). The routine census counts 89 assembly-backed entries.

Key C++ sources include [waza_omoidasi.cpp](../waza_omoidasi.cpp), [waza_omoidasi_calls_armcc.cpp](../waza_omoidasi_calls_armcc.cpp), [waza_omoidasi_branches_armcc.cpp](../waza_omoidasi_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-WazaOmoidasi` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
