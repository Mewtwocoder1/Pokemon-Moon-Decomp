#include "../../leaf_fields.hpp"

// CRO file offset 0x181c.
extern "C" uint32_t join_festa_player_list_show_return_constant()
{
    return 1;
}

// CRO file offset 0x1824.
extern "C" uint32_t join_festa_player_list_show_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0480.
extern "C" void join_festa_player_list_show_empty_callback_at_000480()
{
}

// CRO file offset 0x182c.
extern "C" uint32_t join_festa_player_list_show_return_1_at_00182c()
{
    return 1;
}

// CRO file offset 0x187c.
extern "C" uint32_t join_festa_player_list_show_return_4_at_00187c()
{
    return 4;
}

// CRO file offset 0x18c4.
extern "C" uint32_t join_festa_player_list_show_return_0_at_0018c4()
{
    return 0;
}
