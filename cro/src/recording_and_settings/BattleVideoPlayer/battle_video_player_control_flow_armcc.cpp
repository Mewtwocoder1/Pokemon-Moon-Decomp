#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_BattleVideoPlayer_four_0076ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_four_0004a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_five_0002c0(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x27d4.
extern "C" uint32_t battle_video_player_bound_reference_at_0027d4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x20) = word_2;
    if (word_2 == 6u) {
        return word_0;
    } else {
        uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
        uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 0);
        uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_7), 0x28);
        return cro_target_BattleVideoPlayer_four_0076ac(loaded_8, 2u, word_2, word_3);
    }
}

// CRO file offset 0x7c6c.
extern "C" uint32_t battle_video_player_call_sequence_at_007c6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x8d) = word_1;
    uint32_t result_3 = cro_target_BattleVideoPlayer_four_000198(word_0, word_1, word_2, word_3);
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x8d);
    if (loaded_5 == 0u) {
        cro_target_BattleVideoPlayer_four_0004a0(result_3, 0u, 7u, 0u);
        uint32_t result_19 = cro_target_BattleVideoPlayer_five_0002c0(result_3, 0u, 6u, 1u, 0u);
        return result_19;
    } else {
        if (loaded_5 != 1u) {
            return loaded_5;
        } else {
            cro_target_BattleVideoPlayer_four_0004a0(result_3, 0u, 6u, 0u);
            uint32_t result_36 = cro_target_BattleVideoPlayer_five_0002c0(result_3, 0u, 7u, 1u, 0u);
            return result_36;
        }
    }
}
