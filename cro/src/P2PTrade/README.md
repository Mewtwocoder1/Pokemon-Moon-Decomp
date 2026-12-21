# P2PTrade.cro

**Direct player trading**

The default build matches all 45,056 bytes. The C++ providers use ARMCC 4.1 b1049 and GNU Arm GCC 5.4.1. The remaining code and container layout come from [P2PTrade.S](../../asm/P2PTrade.S). The routine census counts 76 assembly-backed entries.

Key C++ sources include [p2_p_trade.cpp](../p2_p_trade.cpp), [p2_p_trade_calls_armcc.cpp](../p2_p_trade_calls_armcc.cpp), [p2_p_trade_branches_armcc.cpp](../p2_p_trade_branches_armcc.cpp). See the [provider manifests](../../README.md#providers) for section placement.

Run `make -C cro verify-P2PTrade` from the repository root to compare the image with the [RomFS reference](../../README.md#verification).
