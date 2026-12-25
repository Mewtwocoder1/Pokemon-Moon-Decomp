#include "../../leaf_fields.hpp"

// CRO file offset 0x0550.
extern "C" uint32_t join_festa_profile_return_constant()
{
    return 1;
}

// CRO file offset 0x2abc.
extern "C" uint32_t join_festa_profile_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0558.
extern "C" uint32_t join_festa_profile_return_1_at_000558()
{
    return 1;
}

// CRO file offset 0x0568.
extern "C" void join_festa_profile_empty_callback_at_000568()
{
}

// CRO file offset 0x2b14.
extern "C" uint32_t join_festa_profile_return_5_at_002b14()
{
    return 5;
}

// CRO file offset 0x3668.
extern "C" uint32_t join_festa_profile_return_0_at_003668()
{
    return 0;
}
