#include "../../leaf_fields.hpp"

// CRO file offset 0x0d6c.
extern "C" uint32_t join_festa_player_list_select_return_constant()
{
    return 1;
}

// CRO file offset 0x0d74.
extern "C" uint32_t join_festa_player_list_select_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0360.
extern "C" void join_festa_player_list_select_empty_callback_at_000360()
{
}

// CRO file offset 0x0d7c.
extern "C" uint32_t join_festa_player_list_select_return_1_at_000d7c()
{
    return 1;
}

// CRO file offset 0x0d8c.
extern "C" uint32_t join_festa_player_list_select_return_0_at_000d8c()
{
    return 0;
}

// CRO file offset 0x0d94.
extern "C" uint32_t join_festa_player_list_select_return_3_at_000d94()
{
    return 3;
}

// CRO file offset 0x13e0.
extern "C" int32_t join_festa_player_list_select_return_minus_1_at_0013e0()
{
    return -1;
}
