#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleTree_four_000428(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleTree_two_000428(uint32_t, uint32_t);

// CRO file offset 0x25a0.
extern "C" uint32_t battle_tree_call_sequence_at_0025a0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_BattleTree_four_000428(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_BattleTree_two_000428(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_BattleTree_two_000428(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    return cro_target_BattleTree_two_000428(loaded_11, 0u);
}

// CRO file offset 0x2d00.
extern "C" uint32_t battle_tree_field_access_at_002d00_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa9);
    uint32_t loaded_2 = (loaded_0 == 2u ? cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa8) : word_0);
    return (loaded_0 != 2u ? 4u : loaded_2);
}

// CRO file offset 0x2d14.
extern "C" uint32_t battle_tree_field_access_at_002d14_uint32(uint32_t word_0)
{
    uint8_t loaded_0 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc8);
    uint32_t loaded_2 = (loaded_0 == 2u ? cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xa8) : word_0);
    return (loaded_0 != 2u ? 2u : loaded_2);
}
