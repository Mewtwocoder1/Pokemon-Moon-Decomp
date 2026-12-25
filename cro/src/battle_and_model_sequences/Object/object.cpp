#include "../../leaf_fields.hpp"

// CRO file offset 0x10a4.
extern "C" int32_t object_get_signed_byte_a4(const void *object)
{
    return cro::field<int8_t>(object, 0xa4);
}

// CRO file offset 0x18bc.
extern "C" int32_t object_get_signed_byte_294_at_0018bc(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0x30bc.
extern "C" uint32_t object_get_indirect_word_4_via_a4(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xa4);
    return cro::field<uint32_t>(child, 4);
}

// CRO file offset 0x32c8.
extern "C" int32_t object_get_signed_byte_294_at_0032c8(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0x5370.
extern "C" int32_t object_get_signed_byte_12c(const void *object)
{
    return cro::field<int8_t>(object, 0x12c);
}

// CRO file offset 0x8608.
extern "C" void object_set_word_250(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x250) = value;
}

// CRO file offset 0xab48.
extern "C" void object_set_byte_4f(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4f) = value;
}

// CRO file offset 0xab54.
extern "C" void object_set_byte_4e(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4e) = value;
}

// CRO file offset 0xab5c.
extern "C" void object_set_byte_4d_at_00ab5c(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4d) = value;
}

// CRO file offset 0xb454.
extern "C" void object_set_byte_4d_at_00b454(void *object)
{
    cro::field<uint8_t>(object, 0x4d) = 0;
}

// CRO file offset 0xed5c.
extern "C" void object_clear_fields_at_00ed5c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0xed74.
extern "C" void object_clear_fields_at_00ed74(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x0600.
extern "C" void object_empty_callback_at_000600()
{
}

// CRO file offset 0x300c.
extern "C" uint32_t object_get_word_a4_at_00300c(const void *object)
{
    return cro::field<uint32_t>(object, 0xa4);
}

// CRO file offset 0x3ddc.
extern "C" int32_t object_get_signed_byte_94_at_003ddc(const void *object)
{
    return cro::field<int8_t>(object, 0x94);
}

// CRO file offset 0x4be0.
extern "C" int32_t object_get_signed_byte_b1_at_004be0(const void *object)
{
    return cro::field<int8_t>(object, 0xb1);
}

// CRO file offset 0xac28.
extern "C" uint32_t object_return_0_at_00ac28()
{
    return 0;
}

// CRO file offset 0xacb4.
extern "C" uint32_t object_add_constant_at_00acb4(uint32_t value)
{
    return value + 0x40;
}

// CRO file offset 0xad5c.
extern "C" uint32_t object_add_constant_at_00ad5c(uint32_t value)
{
    return value + 0x28;
}

// CRO file offset 0xae20.
extern "C" void object_set_byte_4c_at_00ae20(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4c) = value;
}

// CRO file offset 0xb534.
extern "C" void object_set_byte_50_at_00b534(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x50) = value;
}

// CRO file offset 0xb5c0.
extern "C" uint32_t object_add_constant_at_00b5c0(uint32_t value)
{
    return value + 0x24;
}

// CRO file offset 0xb5c8.
extern "C" float object_get_float_20_at_00b5c8(const void *object)
{
    return cro::field<float>(object, 0x20);
}

// CRO file offset 0xb5d0.
extern "C" int32_t object_get_signed_byte_4f_at_00b5d0(const void *object)
{
    return cro::field<int8_t>(object, 0x4f);
}

// CRO file offset 0xb5d8.
extern "C" uint32_t object_add_constant_at_00b5d8(uint32_t value)
{
    return value + 4;
}

// CRO file offset 0xb5e0.
extern "C" uint32_t object_get_byte_4c_at_00b5e0(const void *object)
{
    return cro::field<uint8_t>(object, 0x4c);
}

// CRO file offset 0xb5e8.
extern "C" uint32_t object_add_constant_at_00b5e8(uint32_t value)
{
    return value + 0x34;
}

// CRO file offset 0xb5f0.
extern "C" int32_t object_get_signed_byte_4e_at_00b5f0(const void *object)
{
    return cro::field<int8_t>(object, 0x4e);
}

// CRO file offset 0xb5f8.
extern "C" int32_t object_get_signed_byte_4d_at_00b5f8(const void *object)
{
    return cro::field<int8_t>(object, 0x4d);
}

// CRO file offset 0xb600.
extern "C" int32_t object_get_signed_byte_50_at_00b600(const void *object)
{
    return cro::field<int8_t>(object, 0x50);
}

// CRO file offset 0xb608.
extern "C" uint32_t object_add_constant_at_00b608(uint32_t value)
{
    return value + 0x10;
}

// CRO file offset 0xb610.
extern "C" uint32_t object_add_constant_at_00b610(uint32_t value)
{
    return value + 0x1c;
}

// CRO file offset 0xeda4.
extern "C" uint32_t object_add_constant_at_00eda4(uint32_t value)
{
    return value + 0x14;
}

// CRO file offset 0xedbc.
extern "C" uint32_t object_add_constant_at_00edbc(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0xedcc.
extern "C" uint32_t object_add_constant_at_00edcc(uint32_t value)
{
    return value + 0xc;
}
