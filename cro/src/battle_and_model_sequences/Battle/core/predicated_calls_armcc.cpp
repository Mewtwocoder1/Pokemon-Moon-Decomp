#include "../../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Battle_four_065508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Battle_one_001c80(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001c88(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001b40(uint32_t);
extern "C" uint32_t cro_target_Battle_one_001998(uint32_t);

// CRO file offset 0xa4c94.
extern "C" uint32_t battle_call_sequence_at_0a4c94_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Battle_four_065508(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x34);
    uint32_t result_6 = loaded_4;
    if (loaded_4 != 0u) {
        result_6 = cro_target_Battle_one_001c80(loaded_4);
    }
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x38);
    uint32_t result_9 = loaded_7;
    if (loaded_7 != 0u) {
        result_9 = cro_target_Battle_one_001c88(loaded_7);
    }
    uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x30);
    cro_target_Battle_one_001b40(loaded_10);
    return cro_target_Battle_one_001998(word_0);
}
