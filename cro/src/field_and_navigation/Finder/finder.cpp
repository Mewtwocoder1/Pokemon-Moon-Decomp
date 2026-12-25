#include "../../leaf_fields.hpp"

// CRO file offset 0x08e4.
extern "C" uint32_t finder_return_constant()
{
    return 3;
}

// CRO file offset 0x0eac.
extern "C" void finder_set_indirect_byte_19_via_54(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x54);
    cro::field<uint8_t>(child, 0x19) = value;
}

// CRO file offset 0x1b00.
extern "C" void finder_set_byte_6c(void *object)
{
    cro::field<uint8_t>(object, 0x6c) = 2;
}

// CRO file offset 0x4620.
extern "C" int32_t finder_get_signed_byte_849(const void *object)
{
    return cro::field<int8_t>(object, 0x849);
}

// CRO file offset 0x4c44.
extern "C" int32_t finder_get_signed_byte_848(const void *object)
{
    return cro::field<int8_t>(object, 0x848);
}

// CRO file offset 0x5f6c.
extern "C" uint32_t finder_get_indirect_word_8_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 8);
}

// CRO file offset 0x8454.
extern "C" void finder_initialize_fields_at_008454(void *object)
{
    cro::field<uint8_t>(object, 0x825) = 3;
    cro::field<uint32_t>(object, 0x828) = 0;
    cro::field<uint8_t>(object, 0x849) = 0;
}

// CRO file offset 0x8d30.
extern "C" uint32_t finder_test_byte_a8(const void *object)
{
    return (cro::field<uint8_t>(object, 0xa8) == 3);
}

// CRO file offset 0x8d44.
extern "C" uint32_t finder_test_byte_9c(const void *object)
{
    return (cro::field<uint8_t>(object, 0x9c) == 3);
}

// CRO file offset 0x8d7c.
extern "C" uint32_t finder_add_constant(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x9028.
extern "C" void finder_set_indirect_byte_19_via_3c(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint8_t>(child, 0x19) = value;
}

// CRO file offset 0x08ec.
extern "C" uint32_t finder_return_0_at_0008ec()
{
    return 0;
}

// CRO file offset 0x08f4.
extern "C" void finder_empty_callback_at_0008f4()
{
}

// CRO file offset 0x38a4.
extern "C" uint32_t finder_return_1_at_0038a4()
{
    return 1;
}
