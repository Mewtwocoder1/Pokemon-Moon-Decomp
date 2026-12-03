#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GameClearSave_four_000288(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_two_000290(uint32_t, uint32_t);

// CRO file offset 0xa64.
extern "C" uint32_t game_clear_save_call_and_return_at_000a64_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro_target_GameClearSave_four_000288(loaded_2, word_2, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_6), 0x90);
    if (loaded_7 == 0u) {
        return loaded_7;
    } else {
        return cro_target_GameClearSave_two_000290(loaded_7, word_2);
    }
}
