#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Config_four_0003e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_two_000448(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Config_three_000450(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x3550.
extern "C" uint32_t config_set_button_input_and_visibility(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x1b9) = word_1;
    uint32_t result_4 = cro_target_Config_four_0003e8(word_0, word_1, word_2, word_3);
    cro_target_Config_two_000448(result_4, word_2);
    uint8_t loaded_7 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x1b9);
    if (loaded_7 == 1u) {
        uint32_t loaded_10 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x63c);
        return cro_target_Config_three_000450(loaded_10, 0u, 3u);
    } else {
        if (loaded_7 != 0u) {
            return loaded_7;
        } else {
            uint32_t loaded_20 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x63c);
            return cro_target_Config_three_000450(loaded_20, 1u, 3u);
        }
    }
}
