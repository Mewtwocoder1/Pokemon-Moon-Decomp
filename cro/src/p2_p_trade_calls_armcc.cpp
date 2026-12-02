#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_P2PTrade_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_two_000228(uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_two_000230(uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_four_000280(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4a8.
extern "C" uint32_t p2_p_trade_indirect_dispatch_value_at_0004a8(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x5c4.
extern "C" uint32_t p2_p_trade_indirect_dispatch_value_at_0005c4(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0xa2c.
extern "C" uint32_t p2_p_trade_call_sequence_value_at_000a2c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_P2PTrade_four_0001c8(word_0, word_1, word_2, word_3);
    uint32_t result_4 = cro_target_P2PTrade_two_000228(result_2, 0u);
    uint32_t result_6 = cro_target_P2PTrade_two_000230(result_4, 0x4cu);
    if (result_6 == 0u) {
        return result_6;
    }
    uint8_t loaded_9 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_6), 0x44);
    cro::field<uint8_t>(reinterpret_cast<void *>(result_6), 0x44) = ((loaded_9 & 0xfeu) | word_1);
    return result_6;
}

// CRO file offset 0x290c.
extern "C" uint32_t p2_p_trade_call_and_return_value_at_00290c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    uint32_t result_4 = cro_target_P2PTrade_four_000280(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = word_1;
    return result_4;
}

// CRO file offset 0x2928.
extern "C" uint32_t p2_p_trade_call_and_return_value_at_002928(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_4 = cro_target_P2PTrade_four_000280(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = word_1;
    return result_4;
}
