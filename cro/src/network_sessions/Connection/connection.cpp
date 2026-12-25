#include "../../leaf_fields.hpp"

// CRO file offset 0x04c8.
extern "C" uint32_t connection_return_constant()
{
    return 1;
}

// CRO file offset 0x0884.
extern "C" void connection_set_word_20_at_000884(void *object)
{
    cro::field<uint32_t>(object, 0x20) = 0;
}

// CRO file offset 0x0a90.
extern "C" void connection_set_word_20_at_000a90(void *object)
{
    cro::field<uint32_t>(object, 0x20) = 0;
}

// CRO file offset 0x131c.
extern "C" void connection_set_word_34(void *object)
{
    cro::field<uint32_t>(object, 0x34) = 0xffffffffu;
}

// CRO file offset 0x1da4.
extern "C" void connection_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 5;
}

// CRO file offset 0x228c.
extern "C" uint32_t connection_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x04d0.
extern "C" uint32_t connection_return_1_at_0004d0()
{
    return 1;
}

// CRO file offset 0x04d8.
extern "C" void connection_empty_callback_at_0004d8()
{
}

// CRO file offset 0x1db0.
extern "C" void connection_set_word_4_at_001db0(void *object)
{
    cro::field<uint32_t>(object, 4) = 5;
}

// CRO file offset 0x20b4.
extern "C" void connection_set_byte_70_at_0020b4(void *object)
{
    cro::field<uint8_t>(object, 0x70) = 1;
}

// CRO file offset 0x22d0.
extern "C" uint32_t connection_return_2_at_0022d0()
{
    return 2;
}

// CRO file offset 0x22d8.
extern "C" uint32_t connection_return_3_at_0022d8()
{
    return 3;
}

// CRO file offset 0x22e0.
extern "C" uint32_t connection_return_4_at_0022e0()
{
    return 4;
}

// CRO file offset 0x2328.
extern "C" uint32_t connection_return_0_at_002328()
{
    return 0;
}

// CRO file offset 0x3020.
extern "C" void connection_set_byte_40_at_003020(void *object)
{
    cro::field<uint8_t>(object, 0x40) = 1;
}
