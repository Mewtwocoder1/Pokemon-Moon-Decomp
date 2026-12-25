#include "../../leaf_fields.hpp"

// CRO file offset 0x1280.
extern "C" uint32_t evolution_return_constant()
{
    return 1;
}

// CRO file offset 0x1334.
extern "C" uint32_t evolution_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x133c.
extern "C" uint32_t evolution_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x0480.
extern "C" void evolution_empty_callback_at_000480()
{
}

// CRO file offset 0x1344.
extern "C" uint32_t evolution_return_5_at_001344()
{
    return 5;
}

// CRO file offset 0x14bc.
extern "C" uint32_t evolution_return_1_at_0014bc()
{
    return 1;
}

// CRO file offset 0x18a8.
extern "C" uint32_t evolution_return_2_at_0018a8()
{
    return 2;
}

// CRO file offset 0x18b0.
extern "C" uint32_t evolution_return_3_at_0018b0()
{
    return 3;
}

// CRO file offset 0x2088.
extern "C" int32_t evolution_return_minus_1_at_002088()
{
    return -1;
}

// CRO file offset 0x23a0.
extern "C" uint32_t evolution_return_0_at_0023a0()
{
    return 0;
}
