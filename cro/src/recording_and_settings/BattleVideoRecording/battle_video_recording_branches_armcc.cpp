#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BattleVideoRecording_words_000918(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleVideoRecording_release_000188(void *);
extern "C" uint32_t cro_target_BattleVideoRecording_words_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoRecording_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleVideoRecording_words_000328(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x908.
extern "C" void battle_video_recording_release_result_at_000908(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleVideoRecording_release_000188(reinterpret_cast<void *>(cro_target_BattleVideoRecording_words_000918(first, second, third, fourth)));
}

// CRO file offset 0xf08.
extern "C" uint32_t battle_video_recording_upp_root_view_update(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoRecording_words_000210(first, second, third, fourth);
}

// CRO file offset 0x12e8.
extern "C" uint32_t battle_video_recording_forward_at_0012e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoRecording_words_000188(first, second, third, fourth);
}

// CRO file offset 0x197c.
extern "C" uint32_t battle_video_recording_forward_at_00197c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoRecording_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1b28.
extern "C" uint32_t battle_video_recording_prepare_renderer_for_draw(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoRecording_words_000328(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x38), second, third, fourth);
}

// CRO file offset 0x2624.
extern "C" uint32_t battle_video_recording_forward_adjusted_at_002624(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleVideoRecording_words_000188((first - 0x18u), second, third, fourth);
}
