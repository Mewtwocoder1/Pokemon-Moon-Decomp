#include "leaf_fields.hpp"

// CRO file offset 0x0a88.
extern "C" uint32_t end_roll_return_constant()
{
    return 1;
}

// CRO file offset 0x0c48.
extern "C" uint32_t end_roll_get_builder_work(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x08b0.
extern "C" void end_roll_empty_callback_at_0008b0()
{
}

// CRO file offset 0x0c50.
extern "C" uint32_t end_roll_return_0_at_000c50()
{
    return 0;
}

// CRO file offset 0x0c58.
extern "C" uint32_t end_roll_return_2_at_000c58()
{
    return 2;
}

// CRO file offset 0x109c.
extern "C" int32_t end_roll_return_minus_1_at_00109c()
{
    return -1;
}

// CRO file offset 0x161c.
extern "C" uint32_t end_roll_return_1_at_00161c()
{
    return 1;
}
