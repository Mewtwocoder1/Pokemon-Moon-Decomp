#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_MiracleTrade_004260;
extern "C" uint32_t cro_target_MiracleTrade_four_000270(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_000290(uint32_t);
extern "C" uint32_t cro_target_MiracleTrade_one_000188(uint32_t);
extern "C" unsigned char cro_address_MiracleTrade_004288;

// CRO file offset 0x4238.
extern "C" uint32_t miracle_trade_call_sequence_at_004238_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t table = reinterpret_cast<uintptr_t>(&cro_address_MiracleTrade_004260);
    uint32_t next = table + 0x64u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0xa0u), 0) = table;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = next;
    uint32_t result_5 = cro_target_MiracleTrade_four_000270((word_0 + 0xcu), table, next, word_3);
    uint32_t result_7 = cro_target_MiracleTrade_one_000290((static_cast<uint32_t>(result_5) - 0xacu));
    return cro_target_MiracleTrade_one_000188(result_7);
}

// CRO file offset 0x4264.
extern "C" uint32_t miracle_trade_call_and_return_at_004264_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    uint32_t table = reinterpret_cast<uintptr_t>(&cro_address_MiracleTrade_004288);
    uint32_t next = table + 0x64u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0xa0u), 0) = table;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = next;
    uint32_t result_5 = cro_target_MiracleTrade_four_000270((word_0 + 0xcu), table, next, word_3);
    return cro_target_MiracleTrade_one_000290((static_cast<uint32_t>(result_5) - 0xacu));
}
