#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_TitleMenu_four_0004f0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2554.
extern "C" uint32_t title_menu_call_and_return_value_at_002554(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_TitleMenu_four_0004f0((word_0 + 0x10u), word_1, word_2, word_3);
    return (result_2 - 0x10u);
}
