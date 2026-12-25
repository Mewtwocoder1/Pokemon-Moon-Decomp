#include "../../leaf_fields.hpp"

// CRO file offset 0x03d8.
extern "C" uint32_t join_festa_player_list_select_multi_return_constant()
{
    return 1;
}

// CRO file offset 0x1590.
extern "C" uint32_t join_festa_player_list_select_multi_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x03e0.
extern "C" uint32_t join_festa_player_list_select_multi_return_1_at_0003e0()
{
    return 1;
}

// CRO file offset 0x03f0.
extern "C" void join_festa_player_list_select_multi_empty_callback_at_0003f0()
{
}

// CRO file offset 0x15a8.
extern "C" uint32_t join_festa_player_list_select_multi_return_0_at_0015a8()
{
    return 0;
}

// CRO file offset 0x15b0.
extern "C" uint32_t join_festa_player_list_select_multi_return_3_at_0015b0()
{
    return 3;
}

// CRO file offset 0x1bec.
extern "C" int32_t join_festa_player_list_select_multi_return_minus_1_at_001bec()
{
    return -1;
}
