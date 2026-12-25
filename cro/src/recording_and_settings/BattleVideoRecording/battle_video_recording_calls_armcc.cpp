#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleVideoRecording_four_000218(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xab4.
extern "C" uint32_t battle_video_recording_call_and_return_value_at_000ab4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_BattleVideoRecording_four_000218(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0xf0c.
extern "C" uint32_t battle_video_recording_call_and_return_value_at_000f0c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_BattleVideoRecording_four_000218(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}
