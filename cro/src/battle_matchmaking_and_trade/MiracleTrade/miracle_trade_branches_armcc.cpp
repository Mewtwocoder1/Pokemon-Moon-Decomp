#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_MiracleTrade_words_003c14(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_MiracleTrade_release_000188(void *);
extern "C" uint32_t cro_target_MiracleTrade_words_000290(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_words_0020e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_words_002d30(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_words_000610(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_words_003684(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x8f4.
extern "C" void miracle_trade_release_result_at_0008f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_003c14(first, second, third, fourth)));
}

// CRO file offset 0xe70.
extern "C" void miracle_trade_release_result_at_000e70(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_000290(first, second, third, fourth)));
}

// CRO file offset 0xe80.
extern "C" uint32_t miracle_trade_forward_at_000e80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000290(first, second, third, fourth);
}

// CRO file offset 0x1178.
extern "C" uint32_t miracle_trade_forward_at_001178(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1f4c.
extern "C" uint32_t miracle_trade_forward_at_001f4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x20d8.
extern "C" void miracle_trade_release_result_at_0020d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_0020e8(first, second, third, fourth)));
}

// CRO file offset 0x2220.
extern "C" uint32_t miracle_trade_forward_at_002220(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2d20.
extern "C" void miracle_trade_release_result_at_002d20(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_002d30(first, second, third, fourth)));
}

// CRO file offset 0x2f34.
extern "C" void miracle_trade_release_result_at_002f34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_000610(first, second, third, fourth)));
}

// CRO file offset 0x34c8.
extern "C" void miracle_trade_release_result_at_0034c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_003684(first, second, third, fourth)));
}

// CRO file offset 0x3c14.
extern "C" uint32_t miracle_trade_forward_at_003c14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000610(first, second, third, fourth);
}

// CRO file offset 0x3d9c.
extern "C" void miracle_trade_release_result_at_003d9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_000290(first, second, third, fourth)));
}

// CRO file offset 0x3dac.
extern "C" uint32_t miracle_trade_forward_at_003dac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000290(first, second, third, fourth);
}

// CRO file offset 0x4058.
extern "C" void miracle_trade_release_result_at_004058(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_MiracleTrade_release_000188(reinterpret_cast<void *>(cro_target_MiracleTrade_words_000290(first, second, third, fourth)));
}

// CRO file offset 0x4068.
extern "C" uint32_t miracle_trade_forward_at_004068(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_MiracleTrade_words_000290(first, second, third, fourth);
}
