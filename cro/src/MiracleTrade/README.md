# MiracleTrade.cro

**Wonder Trade**

The default build matches all 69,632 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [MiracleTrade.S](../../asm/MiracleTrade.S). The routine census counts 118 assembly-backed entries.

Key C++ sources include [miracle_trade.cpp](../miracle_trade.cpp), [miracle_trade_calls_armcc.cpp](../miracle_trade_calls_armcc.cpp), [miracle_trade_literals_gcc.cpp](../miracle_trade_literals_gcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-MiracleTrade` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
