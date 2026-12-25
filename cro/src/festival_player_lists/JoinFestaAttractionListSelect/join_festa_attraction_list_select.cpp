#include "../../leaf_fields.hpp"

// CRO file offset 0x1b3c.
extern "C" uint32_t join_festa_attraction_list_select_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x1b44.
extern "C" uint32_t join_festa_attraction_list_select_return_constant()
{
    return 1;
}

// CRO file offset 0x23a4.
extern "C" void join_festa_attraction_list_select_set_word_bc_and_word_c0(void *object)
{
    cro::field<uint32_t>(object, 0xbc) = 0;
    cro::field<uint32_t>(object, 0xc0) = 0;
}

// CRO file offset 0x0448.
extern "C" void join_festa_attraction_list_select_empty_callback_at_000448()
{
}

// CRO file offset 0x1b4c.
extern "C" uint32_t join_festa_attraction_list_select_return_1_at_001b4c()
{
    return 1;
}

// CRO file offset 0x1b54.
extern "C" uint32_t join_festa_attraction_list_select_return_0_at_001b54()
{
    return 0;
}

// CRO file offset 0x1b5c.
extern "C" uint32_t join_festa_attraction_list_select_return_4_at_001b5c()
{
    return 4;
}
