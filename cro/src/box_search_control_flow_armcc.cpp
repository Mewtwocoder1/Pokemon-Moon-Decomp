#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BoxSearch_four_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_four_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BoxSearch_three_0005b0(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4b4c.
extern "C" uint32_t box_search_call_and_return_at_004b4c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    if (word_1 == 0u) {
        return cro_target_BoxSearch_four_0001a0(0u, 0u, 0u, 0u);
    } else {
        uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
        uint32_t result_12 = cro_target_BoxSearch_four_000380(loaded_11, word_1, word_2, word_3);
        return cro_target_BoxSearch_three_0005b0(result_12, word_1, word_2);
    }
}
