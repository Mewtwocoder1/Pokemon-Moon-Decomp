#include "../../leaf_fields.hpp"

// CRO file offset 0x1238.
extern "C" uint32_t join_festa_open_list_return_constant()
{
    return 1;
}

// CRO file offset 0x1240.
extern "C" uint32_t join_festa_open_list_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x03e0.
extern "C" void join_festa_open_list_empty_callback_at_0003e0()
{
}

// CRO file offset 0x1248.
extern "C" uint32_t join_festa_open_list_return_1_at_001248()
{
    return 1;
}

// CRO file offset 0x1258.
extern "C" uint32_t join_festa_open_list_return_0_at_001258()
{
    return 0;
}

// CRO file offset 0x1260.
extern "C" uint32_t join_festa_open_list_return_4_at_001260()
{
    return 4;
}
