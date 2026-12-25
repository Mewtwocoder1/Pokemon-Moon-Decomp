#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Config_four_0003e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_two_000480(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_four_000540(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2ee4.
extern "C" uint32_t config_start_selected_button_action(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Config_four_0003e8(word_0, word_1, word_2, word_3);
    cro_target_Config_two_000480(result_2, word_1);
    return 1u;
}

// CRO file offset 0x372c.
extern "C" uint32_t config_call_and_return_value_at_00372c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x63c);
    uint32_t result_2 = cro_target_Config_four_000540(loaded_1, word_1, word_2, word_3);
    return (result_2 != 0u ? 1u : result_2);
}
