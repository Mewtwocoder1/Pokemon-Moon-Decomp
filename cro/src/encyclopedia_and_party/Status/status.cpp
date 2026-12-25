#include "../../leaf_fields.hpp"

// CRO file offset 0x1a4c.
extern "C" uint32_t status_get_byte_b5(const void *object)
{
    return cro::field<uint8_t>(object, 0xb5);
}

// CRO file offset 0x1ba0.
extern "C" uint32_t status_get_byte_b4(const void *object)
{
    return cro::field<uint8_t>(object, 0xb4);
}

// CRO file offset 0x1f5c.
extern "C" void status_set_byte_b4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0xb4) = value;
}

// CRO file offset 0x21dc.
extern "C" void status_set_byte_bd(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0xbd) = value;
}

// CRO file offset 0x2e38.
extern "C" void status_set_word_4(void *object)
{
    cro::field<uint32_t>(object, 4) = 4;
}

// CRO file offset 0x7d58.
extern "C" uint32_t status_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x8e7c.
extern "C" void status_set_word_44(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x44) = value;
}

// CRO file offset 0x8e84.
extern "C" void status_conditionally_set_word_40(void *object, uint32_t value)
{
    if (cro::field<uint32_t>(object, 0x40) == value) {
        cro::field<uint32_t>(object, 0x40) = 0;
    }
}

// CRO file offset 0xac48.
extern "C" uint32_t status_test_byte_98_at_00ac48(const void *object)
{
    return (cro::field<uint8_t>(object, 0x98) == 2);
}

// CRO file offset 0xac5c.
extern "C" uint32_t status_test_byte_98_at_00ac5c(const void *object)
{
    return (cro::field<uint8_t>(object, 0x98) == 2);
}

// CRO file offset 0xac98.
extern "C" int32_t status_get_signed_byte_47c(const void *object)
{
    return cro::field<int8_t>(object, 0x47c);
}

// CRO file offset 0xb098.
extern "C" uint32_t status_get_byte_9d(const void *object)
{
    return cro::field<uint8_t>(object, 0x9d);
}

// CRO file offset 0x2eec.
extern "C" void status_empty_callback_at_002eec()
{
}

// CRO file offset 0x8e98.
extern "C" uint32_t status_return_0_at_008e98()
{
    return 0;
}

// CRO file offset 0xaacc.
extern "C" uint32_t status_return_1_at_00aacc()
{
    return 1;
}

// CRO file offset 0xb0b8.
extern "C" uint32_t status_get_byte_9c_at_00b0b8(const void *object)
{
    return cro::field<uint8_t>(object, 0x9c);
}

// CRO file offset 0xb260.
extern "C" void status_set_byte_9c_at_00b260(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x9c) = value;
}

// CRO file offset 0xb3e0.
extern "C" void status_set_byte_a5_at_00b3e0(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0xa5) = value;
}
