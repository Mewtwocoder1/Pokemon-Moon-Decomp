#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SuperTraining_four_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_two_0001e8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_three_000220(uint32_t, uint32_t, uint32_t);

// CRO file offset 0xad4.
extern "C" uint32_t super_training_call_sequence_at_000ad4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_3 = cro_target_SuperTraining_four_0001d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t result_6 = cro_target_SuperTraining_two_0001e8(result_3, loaded_4);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    if (result_6 == 0u) {
        return cro_target_SuperTraining_three_000220(result_3, loaded_7, 1u);
    } else {
        return cro_target_SuperTraining_three_000220(result_3, loaded_7, 0u);
    }
}

// CRO file offset 0xb1c.
extern "C" uint32_t super_training_call_sequence_at_000b1c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_4 = cro_target_SuperTraining_four_0001d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    uint32_t result_8 = cro_target_SuperTraining_three_000220(result_4, loaded_5, word_1);
    if (word_1 != 0u) {
        return result_8;
    } else {
        uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
        return cro_target_SuperTraining_three_000220(result_4, loaded_13, 0u);
    }
}
