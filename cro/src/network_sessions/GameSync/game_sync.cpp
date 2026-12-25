#include "../../leaf_fields.hpp"

// CRO file offset 0x0458.
extern "C" uint32_t game_sync_return_constant()
{
    return 1;
}

// CRO file offset 0x262c.
extern "C" uint32_t game_sync_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0460.
extern "C" uint32_t game_sync_return_1_at_000460()
{
    return 1;
}

// CRO file offset 0x0470.
extern "C" void game_sync_empty_callback_at_000470()
{
}

// CRO file offset 0x2644.
extern "C" uint32_t game_sync_return_0_at_002644()
{
    return 0;
}

// CRO file offset 0x264c.
extern "C" uint32_t game_sync_return_3_at_00264c()
{
    return 3;
}
