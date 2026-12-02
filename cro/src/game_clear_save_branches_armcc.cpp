#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_GameClearSave_words_0001c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_GameClearSave_release_0001d0(void *);
extern "C" uint32_t cro_target_GameClearSave_words_0001d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_words_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_words_0003e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_words_0003e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_words_0003f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameClearSave_words_0003f8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x5cc.
extern "C" void game_clear_save_release_result_at_0005cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_GameClearSave_release_0001d0(reinterpret_cast<void *>(cro_target_GameClearSave_words_0001c8(first, second, third, fourth)));
}

// CRO file offset 0x5dc.
extern "C" uint32_t game_clear_save_forward_at_0005dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0001c8(first, second, third, fourth);
}

// CRO file offset 0x61c.
extern "C" uint32_t game_clear_save_forward_at_00061c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0001d0(first, second, third, fourth);
}

// CRO file offset 0x14b0.
extern "C" uint32_t game_clear_save_forward_adjusted_at_0014b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_000228((first + 8u), second, third, fourth);
}

// CRO file offset 0x1520.
extern "C" uint32_t game_clear_save_forward_adjusted_at_001520(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0003e0((first + 8u), second, third, fourth);
}

// CRO file offset 0x1528.
extern "C" uint32_t game_clear_save_forward_adjusted_at_001528(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0003e8((first + 8u), second, third, fourth);
}

// CRO file offset 0x1530.
extern "C" uint32_t game_clear_save_forward_adjusted_at_001530(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0003f0((first + 8u), second, third, fourth);
}

// CRO file offset 0x1538.
extern "C" uint32_t game_clear_save_forward_adjusted_at_001538(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0003f8((first + 8u), second, third, fourth);
}

// CRO file offset 0x155c.
extern "C" uint32_t game_clear_save_forward_adjusted_at_00155c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameClearSave_words_0001c8((first - 0x80u), second, third, fourth);
}
