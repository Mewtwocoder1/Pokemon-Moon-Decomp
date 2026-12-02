#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_GameOver_words_000210(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameOver_words_000258(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_GameOver_words_0002e0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x918.
extern "C" uint32_t game_over_forward_at_000918(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_000210(first, second, third, fourth);
}

// CRO file offset 0xb60.
extern "C" uint32_t game_over_forward_at_000b60(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_000258(first, second, third, fourth);
}

// CRO file offset 0xf08.
extern "C" uint32_t game_over_forward_loaded_at_000f08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_0002e0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x44), second, third, fourth);
}

// CRO file offset 0x1030.
extern "C" uint32_t game_over_forward_at_001030(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_000210(first, second, third, fourth);
}

// CRO file offset 0x14b8.
extern "C" uint32_t game_over_forward_at_0014b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_000210(first, second, third, fourth);
}

// CRO file offset 0x14d4.
extern "C" uint32_t game_over_forward_at_0014d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_GameOver_words_000210(first, second, third, fourth);
}
