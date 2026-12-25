#include "../../leaf_fields.hpp"

// CRO file offset 0x1178.
extern "C" uint32_t join_festa_player_list_select_for_script_return_constant()
{
    return 1;
}

// CRO file offset 0x1180.
extern "C" uint32_t join_festa_player_list_select_for_script_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0388.
extern "C" void join_festa_player_list_select_for_script_empty_callback_at_000388()
{
}

// CRO file offset 0x1188.
extern "C" uint32_t join_festa_player_list_select_for_script_return_1_at_001188()
{
    return 1;
}

// CRO file offset 0x1198.
extern "C" uint32_t join_festa_player_list_select_for_script_return_0_at_001198()
{
    return 0;
}

// CRO file offset 0x11a0.
extern "C" uint32_t join_festa_player_list_select_for_script_return_4_at_0011a0()
{
    return 4;
}
