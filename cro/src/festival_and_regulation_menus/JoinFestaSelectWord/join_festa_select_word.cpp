#include "../../leaf_fields.hpp"

// CRO file offset 0x04e8.
extern "C" uint32_t join_festa_select_word_return_constant()
{
    return 1;
}

// CRO file offset 0x1ec0.
extern "C" uint32_t join_festa_select_word_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x04f0.
extern "C" uint32_t join_festa_select_word_return_1_at_0004f0()
{
    return 1;
}

// CRO file offset 0x0500.
extern "C" void join_festa_select_word_empty_callback_at_000500()
{
}

// CRO file offset 0x1f18.
extern "C" uint32_t join_festa_select_word_return_6_at_001f18()
{
    return 6;
}

// CRO file offset 0x2810.
extern "C" uint32_t join_festa_select_word_return_0_at_002810()
{
    return 0;
}
