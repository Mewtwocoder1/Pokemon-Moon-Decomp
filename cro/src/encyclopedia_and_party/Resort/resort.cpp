#include "../../leaf_fields.hpp"

// CRO file offset 0x7afc.
extern "C" uint32_t resort_test_byte_e7(const void *object)
{
    return (cro::field<uint8_t>(object, 0xe7) == 0) ? 0 : 1;
}

// CRO file offset 0x7f8c.
extern "C" void resort_set_byte_e6(void *object)
{
    cro::field<uint8_t>(object, 0xe6) = 1;
}

// CRO file offset 0x7f98.
extern "C" uint32_t resort_test_byte_e8(const void *object)
{
    return (cro::field<uint8_t>(object, 0xe8) == 0) ? 0 : 1;
}

// CRO file offset 0xcfac.
extern "C" void resort_conditionally_set_byte_4c(void *object)
{
    if (cro::field<uint8_t>(object, 0x4c) == 0) {
        cro::field<uint8_t>(object, 0x4c) = 1;
    }
}

// CRO file offset 0x13e90.
extern "C" uint32_t resort_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x13e9c.
extern "C" uint32_t resort_get_indirect_word_4_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 4);
}

// CRO file offset 0x14f4c.
extern "C" void resort_set_byte_a8(void *object)
{
    cro::field<uint8_t>(object, 0xa8) = 1;
}

// CRO file offset 0x1a580.
extern "C" void resort_set_byte_d30(void *object)
{
    cro::field<uint8_t>(object, 0xd30) = 1;
}

// CRO file offset 0x1b4d0.
extern "C" uint32_t resort_test_word_438(const void *object)
{
    return (cro::field<uint32_t>(object, 0x438) == 2);
}

// CRO file offset 0x1dcf8.
extern "C" void resort_set_byte_b8(void *object)
{
    cro::field<uint8_t>(object, 0xb8) = 1;
}

// CRO file offset 0x21ef8.
extern "C" void resort_clear_fields_at_021ef8(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 2) = 0;
    cro::field<uint8_t>(object, 3) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 5) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x2201c.
extern "C" uint32_t resort_add_constant(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x1384.
extern "C" void resort_empty_callback_at_001384()
{
}

// CRO file offset 0x79d0.
extern "C" uint32_t resort_return_1_at_0079d0()
{
    return 1;
}

// CRO file offset 0xae90.
extern "C" void resort_clear_fields_at_00ae90(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint32_t>(object, 0x18) = 0;
    cro::field<uint32_t>(object, 0x1c) = 0;
}

// CRO file offset 0x1dd04.
extern "C" void resort_set_byte_b8_at_01dd04(void *object)
{
    cro::field<uint8_t>(object, 0xb8) = 4;
}

// CRO file offset 0x21eac.
extern "C" uint32_t resort_return_0_at_021eac()
{
    return 0;
}

// CRO file offset 0x227f8.
extern "C" void resort_set_byte_c6_at_0227f8(void *object)
{
    cro::field<uint8_t>(object, 0xc6) = 1;
}
