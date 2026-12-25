#include "../../leaf_fields.hpp"

// CRO file offset 0x05a8.
extern "C" uint32_t config_return_constant()
{
    return 1;
}

// CRO file offset 0x1634.
extern "C" void config_set_byte_48(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x48) = value;
}

// CRO file offset 0x4330.
extern "C" void config_set_byte_2c(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x2c) = value;
}

// CRO file offset 0x4340.
extern "C" uint32_t config_sub_constant(uint32_t value)
{
    return value - 0x1c;
}

// CRO file offset 0x05b0.
extern "C" uint32_t config_return_1_at_0005b0()
{
    return 1;
}

// CRO file offset 0x05c0.
extern "C" void config_empty_callback_at_0005c0()
{
}

// CRO file offset 0x41b0.
extern "C" uint32_t config_return_0_at_0041b0()
{
    return 0;
}
