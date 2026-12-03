#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_SuperTraining_four_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_two_0001e8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_four_000368(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_two_000368(uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_four_000360(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SuperTraining_one_0001a0(uint32_t);

// CRO file offset 0xd00.
extern "C" uint32_t super_training_call_and_return_at_000d00_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_3 = cro_target_SuperTraining_four_0001d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    return cro_target_SuperTraining_two_0001e8(result_3, loaded_4);
}

// CRO file offset 0xd5c.
extern "C" uint32_t super_training_call_and_return_at_000d5c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t result_3 = cro_target_SuperTraining_four_0001d0(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x48);
    return cro_target_SuperTraining_two_0001e8(result_3, loaded_4);
}

// CRO file offset 0x1f40.
extern "C" uint32_t super_training_call_and_return_at_001f40_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_SuperTraining_four_000368(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    return cro_target_SuperTraining_two_000368(loaded_5, 0u);
}

// CRO file offset 0x3188.
extern "C" uint32_t super_training_call_and_return_at_003188_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    cro_target_SuperTraining_four_000460(loaded_1, word_1, word_2, word_3);
    return cro_target_SuperTraining_two_000368(word_1, 1u);
}

// CRO file offset 0x366c.
extern "C" uint32_t super_training_call_and_return_at_00366c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_SuperTraining_four_000360((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_SuperTraining_one_0001a0(result_2);
}
