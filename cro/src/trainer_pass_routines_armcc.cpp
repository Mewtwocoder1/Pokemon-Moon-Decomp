#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TrainerPass_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_four_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_four_000408(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPass_two_000410(uint32_t, uint32_t);

// CRO file offset 0x520.
extern "C" uint32_t trainer_pass_indirect_dispatch_at_000520_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t result_5 = cro_target_TrainerPass_four_000180(word_1, 0x10u, 0u, word_3);
    if (result_5 == 0u) {
        return (result_5 == 0u ? 1u : result_5);
    }
    cro_target_TrainerPass_four_000188(0x50006u, 0u, 0xffffffffu, 0u);
    uint32_t loaded_14 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x90);
    uint32_t loaded_15 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_14), 0);
    uint32_t loaded_16 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_15), 0);
    reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_16)(loaded_14, 0u);
    return 0u;
}

// CRO file offset 0x1528.
extern "C" uint32_t trainer_pass_call_and_return_at_001528_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x54);
    cro_target_TrainerPass_four_000408(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_TrainerPass_two_000410(loaded_6, word_2);
}
