#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_HeroSelect_four_000478(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2094.
extern "C" uint32_t hero_select_call_and_return_value_at_002094(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_HeroSelect_four_000478((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}
