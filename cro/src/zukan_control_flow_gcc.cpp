#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Zukan_four_000dd8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Zukan_three_014b78(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x21880.
extern "C" uint32_t zukan_call_sequence_at_021880_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_Zukan_four_000dd8(word_1, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return 0u;
    } else {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
        cro_target_Zukan_three_014b78(loaded_10, 0u, 0u);
        return 0u;
    }
}
