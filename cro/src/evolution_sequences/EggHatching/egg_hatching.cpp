#include "../../leaf_fields.hpp"

// CRO file offset 0x066c.
extern "C" uint32_t egg_hatching_return_constant()
{
    return 1;
}

// CRO file offset 0x0f68.
extern "C" uint32_t egg_hatching_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0f70.
extern "C" uint32_t egg_hatching_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x03a0.
extern "C" void egg_hatching_empty_callback_at_0003a0()
{
}

// CRO file offset 0x0f78.
extern "C" uint32_t egg_hatching_return_5_at_000f78()
{
    return 5;
}

// CRO file offset 0x14bc.
extern "C" uint32_t egg_hatching_return_0_at_0014bc()
{
    return 0;
}

// CRO file offset 0x14e4.
extern "C" uint32_t egg_hatching_return_1_at_0014e4()
{
    return 1;
}
