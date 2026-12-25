#include "../../leaf_fields.hpp"

// CRO file offset 0x1a4c.
extern "C" uint32_t join_festa_attraction_result_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x1a54.
extern "C" uint32_t join_festa_attraction_result_return_constant()
{
    return 1;
}

// CRO file offset 0x03e0.
extern "C" void join_festa_attraction_result_empty_callback_at_0003e0()
{
}

// CRO file offset 0x1a5c.
extern "C" uint32_t join_festa_attraction_result_return_1_at_001a5c()
{
    return 1;
}

// CRO file offset 0x1a64.
extern "C" uint32_t join_festa_attraction_result_return_0_at_001a64()
{
    return 0;
}

// CRO file offset 0x1a6c.
extern "C" uint32_t join_festa_attraction_result_return_4_at_001a6c()
{
    return 4;
}

// CRO file offset 0x2208.
extern "C" int32_t join_festa_attraction_result_return_minus_1_at_002208()
{
    return -1;
}
