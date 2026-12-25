#include "../../leaf_fields.hpp"

// CRO file offset 0x04b8.
extern "C" uint32_t quick_match_return_constant()
{
    return 1;
}

// CRO file offset 0x3008.
extern "C" uint32_t quick_match_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x04c0.
extern "C" uint32_t quick_match_return_1_at_0004c0()
{
    return 1;
}

// CRO file offset 0x04d0.
extern "C" void quick_match_empty_callback_at_0004d0()
{
}

// CRO file offset 0x3038.
extern "C" uint32_t quick_match_return_2_at_003038()
{
    return 2;
}

// CRO file offset 0x3074.
extern "C" uint32_t quick_match_return_0_at_003074()
{
    return 0;
}
