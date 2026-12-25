#include "../../leaf_fields.hpp"

// CRO file offset 0x1a70.
extern "C" void bag_set_byte_1c9_and_byte_1ca(void *object)
{
    cro::field<uint8_t>(object, 0x1c9) = 0;
    cro::field<uint8_t>(object, 0x1ca) = 3;
}

// CRO file offset 0x4838.
extern "C" void bag_set_halfword_ea_at_004838(void *object)
{
    cro::field<uint16_t>(object, 0xea) = 0;
}

// CRO file offset 0x4844.
extern "C" void bag_set_halfword_ea_at_004844(void *object)
{
    cro::field<uint16_t>(object, 0xea) = 5;
}

// CRO file offset 0x5060.
extern "C" void bag_set_byte_d5(void *object)
{
    cro::field<uint8_t>(object, 0xd5) = 0;
}

// CRO file offset 0x689c.
extern "C" void bag_set_byte_164(void *object)
{
    cro::field<uint8_t>(object, 0x164) = 1;
}

// CRO file offset 0x68a8.
extern "C" int32_t bag_get_signed_byte_191(const void *object)
{
    return cro::field<int8_t>(object, 0x191);
}

// CRO file offset 0x68b4.
extern "C" int32_t bag_get_signed_byte_12a(const void *object)
{
    return cro::field<int8_t>(object, 0x12a);
}

// CRO file offset 0x769c.
extern "C" uint32_t bag_and_halfword_ea(const void *object)
{
    return cro::field<uint16_t>(object, 0xea) & 0xff;
}

// CRO file offset 0x9348.
extern "C" int32_t bag_get_signed_halfword_1c6(const void *object)
{
    return cro::field<int16_t>(object, 0x1c6);
}

// CRO file offset 0xa1e0.
extern "C" uint32_t bag_test_word_1cc(const void *object)
{
    return (cro::field<uint32_t>(object, 0x1cc) == 6);
}

// CRO file offset 0xa254.
extern "C" uint32_t bag_test_byte_d4(const void *object)
{
    return (cro::field<uint8_t>(object, 0xd4) == 0) ? 0 : 1;
}

// CRO file offset 0x1452c.
extern "C" void bag_clear_fields_at_01452c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 8) = 0;
}

// CRO file offset 0x0d68.
extern "C" uint32_t bag_return_1_at_000d68()
{
    return 1;
}

// CRO file offset 0x0d80.
extern "C" void bag_empty_callback_at_000d80()
{
}
