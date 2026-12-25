#include <stdint.h>

// CRO file offset 0x1518.
extern "C" uint32_t game_clear_save_get_member_date(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x1540.
extern "C" uint32_t game_clear_save_return_constant()
{
    return 1;
}

// CRO file offset 0x0620.
extern "C" void game_clear_save_empty_callback_at_000620()
{
}
