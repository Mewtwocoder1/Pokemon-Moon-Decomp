#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleVideoPlayer_four_000298(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_007798(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_006478(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_one_0063ac(uint32_t);

// CRO file offset 0x15d8.
extern "C" uint32_t battle_video_player_call_and_return_value_at_0015d8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_BattleVideoPlayer_four_000298(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x2be4.
extern "C" uint32_t battle_video_player_call_and_return_value_at_002be4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x18);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 4);
    cro_target_BattleVideoPlayer_four_007798(loaded_2, word_1, word_2, word_3);
    return 2u;
}

// CRO file offset 0x5b48.
extern "C" uint32_t battle_video_player_call_sequence_value_at_005b48(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_BattleVideoPlayer_four_006478(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        return result_2;
    }
    cro_target_BattleVideoPlayer_one_0063ac(word_0);
    return 2u;
}

// CRO file offset 0x6d3c.
extern "C" uint32_t battle_video_player_call_and_return_value_at_006d3c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_BattleVideoPlayer_four_007798(loaded_1, word_1, word_2, word_3);
    return 1u;
}
