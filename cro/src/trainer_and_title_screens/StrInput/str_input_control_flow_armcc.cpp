#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_StrInput_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_two_0001a8(uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_four_007ad0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StrInput_one_000240(uint32_t);

// CRO file offset 0x958.
extern "C" uint32_t str_input_call_sequence_at_000958_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x14);
    uint32_t result_5 = cro_target_StrInput_four_0001a8(loaded_2, 0u, word_2, word_3);
    if (result_5 == 0u) {
        return 2u;
    } else {
        uint32_t result_13 = cro_target_StrInput_two_0001a8(loaded_2, 1u);
        uint32_t loaded_15 = (result_13 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c) : result_13);
        if (result_13 != 0u) {
            return loaded_15;
        } else {
            return 2u;
        }
    }
}

// CRO file offset 0x69b4.
extern "C" uint32_t str_input_call_and_return_at_0069b4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x224);
    if (loaded_1 == 0u) {
        return loaded_1;
    } else {
        uint32_t result_6 = cro_target_StrInput_four_007ad0(loaded_1, word_1, word_2, word_3);
        return cro_target_StrInput_one_000240(result_6);
    }
}
