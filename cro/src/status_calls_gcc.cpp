#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Status_four_000568(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x85d8.
#pragma push
#pragma Ospace
extern "C" uint32_t status_call_and_return_value_at_0085d8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Status_four_000568(word_0, word_1, word_2, word_3);
    uint8_t loaded_3 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x98);
    if (loaded_3 == 1) {
        loaded_3 = 2;
        cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x98) = loaded_3;
    }
    return loaded_3;
}
#pragma pop
