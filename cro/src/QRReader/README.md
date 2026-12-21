# QRReader.cro

**QR code scanning**

The default build matches all 98,304 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [QRReader.S](../../asm/QRReader.S). The routine census counts 287 assembly-backed entries.

Key C++ sources include [qr_reader.cpp](../qr_reader.cpp), [qr_reader_calls_armcc.cpp](../qr_reader_calls_armcc.cpp), [qr_reader_routines_gcc.cpp](../qr_reader_routines_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-QRReader` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
