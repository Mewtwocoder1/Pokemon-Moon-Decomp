#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TrainerPass_four_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_one_0003b0(uint32_t);

// CRO file offset 0x1314.
extern "C" uint32_t trainer_pass_call_sequence_value_at_001314(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    uint32_t result_3 = cro_target_TrainerPass_four_0003a8(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return (result_3 == 0u ? 1u : result_3);
    }
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    cro_target_TrainerPass_one_0003b0(loaded_7);
    return 0u;
}
