#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_GameSync_four_0032fc(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x4130.
extern "C" uint32_t game_sync_call_and_return_value_at_004130(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    word_0 -= 0x34u;
    cro_target_GameSync_four_0032fc(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return 0u;
}

// CRO file offset 0x41f4.
extern "C" uint32_t game_sync_call_and_return_value_at_0041f4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    word_0 -= 0x38u;
    cro_target_GameSync_four_0032fc(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    return 0u;
}
