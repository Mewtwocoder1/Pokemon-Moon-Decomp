#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GameOver_four_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xe9c.
extern "C" uint32_t game_over_call_and_return_value_at_000e9c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    cro_target_GameOver_four_0002d0(loaded_2, 0u, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x48) = 1u;
    return 1u;
}
