#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleRoyalResult_four_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_three_0001d0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_one_0001d8(uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_two_0001e0(uint32_t, uint32_t);
extern "C" unsigned char cro_address_BattleRoyalResult_001910;
extern "C" uint32_t cro_target_BattleRoyalResult_four_0002f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_one_000300(uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_one_0001a0(uint32_t);
extern "C" unsigned char cro_address_BattleRoyalResult_001930;
extern "C" uint32_t cro_target_BattleRoyalResult_four_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleRoyalResult_two_000200(uint32_t, uint32_t);

// CRO file offset 0x63c.
extern "C" uint32_t battle_royal_result_call_sequence_at_00063c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_BattleRoyalResult_four_0001c8(word_0, word_1, word_2, word_3);
    if (result_3 != 0u) {
        return (result_3 != 0u ? 0u : result_3);
    }
    uint32_t result_10 = cro_target_BattleRoyalResult_three_0001d0(word_1, 0x10u, 0u);
    if (result_10 == 0u) {
        return (result_10 == 0u ? 1u : result_10);
    }
    uint32_t result_15 = cro_target_BattleRoyalResult_one_0001d8(word_0);
    cro_target_BattleRoyalResult_two_0001e0(result_15, 0u);
    return 0u;
}

// CRO file offset 0x18f0.
extern "C" uint32_t battle_royal_result_call_sequence_at_0018f0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_BattleRoyalResult_001910);
    uint32_t result_3 = cro_target_BattleRoyalResult_four_0002f8((word_0 + 0x28u), reinterpret_cast<uintptr_t>(&cro_address_BattleRoyalResult_001910), word_2, word_3);
    uint32_t result_5 = cro_target_BattleRoyalResult_one_000300((static_cast<uint32_t>(result_3) - 0x28u));
    return cro_target_BattleRoyalResult_one_0001a0(result_5);
}

// CRO file offset 0x1914.
extern "C" uint32_t battle_royal_result_call_and_return_at_001914_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_BattleRoyalResult_001930);
    uint32_t result_3 = cro_target_BattleRoyalResult_four_0002f8((word_0 + 0x28u), reinterpret_cast<uintptr_t>(&cro_address_BattleRoyalResult_001930), word_2, word_3);
    return cro_target_BattleRoyalResult_one_000300((static_cast<uint32_t>(result_3) - 0x28u));
}

// CRO file offset 0x1eb0.
extern "C" uint32_t battle_royal_result_call_and_return_at_001eb0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_BattleRoyalResult_four_000200(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    return cro_target_BattleRoyalResult_two_000200(loaded_5, 0u);
}

// CRO file offset 0x2664.
extern "C" uint32_t battle_royal_result_field_access_at_002664_uint32(uint32_t word_0)
{
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 2) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 3) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 5) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint16_t>(reinterpret_cast<void *>(word_0), 0xe) = 0x64u;
    return word_0;
}
