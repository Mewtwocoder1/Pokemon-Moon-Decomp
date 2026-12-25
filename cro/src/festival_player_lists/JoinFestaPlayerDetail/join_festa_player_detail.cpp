#include "../../leaf_fields.hpp"

// CRO file offset 0x0e24.
extern "C" uint32_t join_festa_player_detail_return_constant()
{
    return 1;
}

// CRO file offset 0x0e2c.
extern "C" uint32_t join_festa_player_detail_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0368.
extern "C" void join_festa_player_detail_empty_callback_at_000368()
{
}

// CRO file offset 0x0e34.
extern "C" uint32_t join_festa_player_detail_return_1_at_000e34()
{
    return 1;
}

// CRO file offset 0x0e3c.
extern "C" uint32_t join_festa_player_detail_return_0_at_000e3c()
{
    return 0;
}

// CRO file offset 0x0e44.
extern "C" uint32_t join_festa_player_detail_return_4_at_000e44()
{
    return 4;
}

// CRO file offset 0x14dc.
extern "C" int32_t join_festa_player_detail_return_minus_1_at_0014dc()
{
    return -1;
}
