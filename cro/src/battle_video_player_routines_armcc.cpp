#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleVideoPlayer_four_000330(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_one_000330(uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_one_000340(uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_one_000290(uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_0001e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_two_0001e0(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_two_007edc(uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_006b30(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1a38.
extern "C" uint32_t battle_video_player_call_and_return_at_001a38_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    cro_target_BattleVideoPlayer_four_000330(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    return cro_target_BattleVideoPlayer_one_000330(loaded_4);
}

// CRO file offset 0x1af4.
extern "C" uint32_t battle_video_player_call_sequence_at_001af4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa0);
    cro_target_BattleVideoPlayer_four_000340(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa4);
    cro_target_BattleVideoPlayer_one_000340(loaded_4);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa8);
    cro_target_BattleVideoPlayer_one_000340(loaded_6);
    return cro_target_BattleVideoPlayer_one_000290(word_0);
}

// CRO file offset 0x6d10.
extern "C" uint32_t battle_video_player_call_sequence_at_006d10_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_2_next = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x38);
    cro_target_BattleVideoPlayer_four_0001e0(loaded_2, loaded_2_next, word_2, word_3);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x3c);
    cro_target_BattleVideoPlayer_two_0001e0(loaded_4, loaded_5);
    return cro_target_BattleVideoPlayer_two_007edc(word_0, 1u);
}

// CRO file offset 0xb108.
extern "C" uint32_t battle_video_player_bound_reference_at_00b108_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    return cro_target_BattleVideoPlayer_four_006b30((static_cast<uint32_t>(word_0) - 0x80u), word_4, word_2, word_3);
}
