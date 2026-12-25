#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TrainerPhoto_four_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_TrainerPhoto_four_000620(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1dd4.
extern "C" uint32_t trainer_photo_call_and_return_value_at_001dd4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TrainerPhoto_four_0004a0(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x2354.
extern "C" uint32_t trainer_photo_call_and_return_value_at_002354(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TrainerPhoto_four_0004a0(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x34dc.
extern "C" uint32_t trainer_photo_call_and_return_value_at_0034dc(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_TrainerPhoto_four_000620((word_0 + 0x20u), word_1, word_2, word_3);
    return (result_2 != 0u ? 2u : result_2);
}

// CRO file offset 0x3c6c.
extern "C" uint32_t trainer_photo_call_and_return_value_at_003c6c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_TrainerPhoto_four_0004a0(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}
