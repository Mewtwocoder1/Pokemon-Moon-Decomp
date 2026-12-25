#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_DendouDemo_four_000680(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_DendouDemo_one_000688(uint32_t);
extern "C" uint32_t cro_target_DendouDemo_three_0007c8(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2cf8.
extern "C" uint32_t dendou_demo_call_sequence_at_002cf8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_4 = cro_target_DendouDemo_four_000680(word_0, 0u, word_2, word_3);
    if (result_4 == 0u) {
        return 1u;
    } else {
        uint32_t result_11 = cro_target_DendouDemo_one_000688(word_0);
        uint32_t result_14 = cro_target_DendouDemo_three_0007c8(result_11, 0u, word_1);
        if (result_14 != 0u) {
            return 0u;
        } else {
            return 1u;
        }
    }
}
