#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_NumberInput_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_four_000298(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_three_0002a0(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_NumberInput_one_0002a8(uint32_t);

// CRO file offset 0x4bc.
extern "C" uint32_t number_input_call_and_return_value_at_0004bc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0xc);
    uint32_t result_4 = cro_target_NumberInput_four_000198(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_4), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = loaded_5;
    return loaded_5;
}

// CRO file offset 0x1614.
extern "C" uint32_t number_input_call_sequence_value_at_001614(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    uint32_t result_5 = cro_target_NumberInput_four_000298(loaded_3, 0u, word_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_NumberInput_three_0002a0(loaded_7, result_5, (word_1 + 2u));
    uint32_t result_12 = cro_target_NumberInput_one_0002a8(result_5);
    uint16_t loaded_13 = cro::field<uint16_t>(reinterpret_cast<const void *>(result_12), 0);
    return loaded_13;
}
