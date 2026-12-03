#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_StatusUpper_four_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_StatusUpper_one_001290(uint32_t);

// CRO file offset 0x474.
extern "C" uint32_t status_upper_call_and_return_at_000474_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_StatusUpper_four_000190(word_0, word_1, word_2, word_3);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x9c);
    if (loaded_3 == 0u) {
        return loaded_3;
    } else {
        return cro_target_StatusUpper_one_001290(loaded_3);
    }
}
