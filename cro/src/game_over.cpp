#include "leaf_fields.hpp"

// CRO file offset 0x0358.
extern "C" uint32_t game_over_return_constant()
{
    return 1;
}

// CRO file offset 0x1038.
extern "C" void game_over_advance_shutdown_state(void *object)
{
    if (cro::field<uint8_t>(object, 0xc) == 1) {
        cro::field<uint8_t>(object, 0xc) = 2;
    }
}

// CRO file offset 0x1558.
extern "C" uint32_t game_over_is_shutdown_complete(const void *object)
{
    return (cro::field<uint8_t>(object, 0xc) == 3);
}

// CRO file offset 0x0360.
extern "C" uint32_t game_over_return_1_at_000360()
{
    return 1;
}

// CRO file offset 0x0370.
extern "C" void game_over_empty_callback_at_000370()
{
}

// CRO file offset 0x1550.
extern "C" uint32_t game_over_return_0_at_001550()
{
    return 0;
}
