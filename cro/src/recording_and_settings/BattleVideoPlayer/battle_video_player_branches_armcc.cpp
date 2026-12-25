#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BattleVideoPlayer_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_001268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleVideoPlayer_release_000188(void *);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_004400(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_000290(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_006340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_000330(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_005ca0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoPlayer_words_000780(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x9d0.
extern "C" uint32_t battle_video_player_check_subview_exists(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000190(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28), cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x44), third, fourth);
}

// CRO file offset 0x1258.
extern "C" void battle_video_player_release_result_at_001258(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_001268(first, second, third, fourth)));
}

// CRO file offset 0x147c.
extern "C" uint32_t battle_video_player_forward_at_00147c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188(first, second, third, fourth);
}

// CRO file offset 0x29a0.
extern "C" uint32_t battle_video_player_forward_at_0029a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2d48.
extern "C" uint32_t battle_video_player_forward_at_002d48(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188(first, second, third, fourth);
}

// CRO file offset 0x43f0.
extern "C" void battle_video_player_release_result_at_0043f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_004400(first, second, third, fourth)));
}

// CRO file offset 0x4bc8.
extern "C" uint32_t battle_video_player_upp_game_info_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000290(first, second, third, fourth);
}

// CRO file offset 0x5c50.
extern "C" void battle_video_player_release_result_at_005c50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_006340(first, second, third, fourth)));
}

// CRO file offset 0x7928.
extern "C" uint32_t battle_video_player_forward_loaded_at_007928(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000330(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa8), second, third, fourth);
}

// CRO file offset 0x8530.
extern "C" uint32_t battle_video_player_forward_at_008530(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188(first, second, third, fourth);
}

// CRO file offset 0x8bf0.
extern "C" uint32_t battle_video_player_upp_game_result_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000290(first, second, third, fourth);
}

// CRO file offset 0x9538.
extern "C" void battle_video_player_release_result_at_009538(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_006340(first, second, third, fourth)));
}

// CRO file offset 0x9548.
extern "C" uint32_t battle_video_player_forward_at_009548(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_006340(first, second, third, fourth);
}

// CRO file offset 0x9fc4.
extern "C" void battle_video_player_release_result_at_009fc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_005ca0(first, second, third, fourth)));
}

// CRO file offset 0x9fd4.
extern "C" uint32_t battle_video_player_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000780(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x30), second, third, fourth);
}

// CRO file offset 0xaee4.
extern "C" void battle_video_player_release_result_at_00aee4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoPlayer_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoPlayer_words_005ca0(first, second, third, fourth)));
}

// CRO file offset 0xaef4.
extern "C" uint32_t battle_video_player_forward_at_00aef4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_005ca0(first, second, third, fourth);
}

// CRO file offset 0xb3d4.
extern "C" uint32_t battle_video_player_forward_adjusted_at_00b3d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188((first - 0x18u), second, third, fourth);
}

// CRO file offset 0xb3ec.
extern "C" uint32_t battle_video_player_forward_adjusted_at_00b3ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoPlayer_words_000188((first - 0x18u), second, third, fourth);
}
