#include "../../leaf_fields.hpp"

// CRO file offset 0x795c.
extern "C" uint32_t join_festa_get_indirect_word_10_via_400(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x400);
    return cro::field<uint32_t>(child, 0x10);
}

// CRO file offset 0xb690.
extern "C" uint32_t join_festa_get_indirect_word_30_via_c(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint32_t>(child, 0x30);
}

// CRO file offset 0xb7d8.
extern "C" uint32_t join_festa_get_indirect_byte_0_via_c(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0);
}

// CRO file offset 0xba10.
extern "C" uint32_t join_festa_get_indirect_word_2c_via_c(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint32_t>(child, 0x2c);
}

// CRO file offset 0xdbf8.
extern "C" void join_festa_set_byte_14_at_00dbf8(void *object)
{
    cro::field<uint8_t>(object, 0x14) = 1;
}

// CRO file offset 0xdc04.
extern "C" void join_festa_set_byte_14_at_00dc04(void *object)
{
    cro::field<uint8_t>(object, 0x14) = 0;
}

// CRO file offset 0xdfcc.
extern "C" uint32_t join_festa_add_word_c(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint32_t>(object, 0xc)) + 4;
}

// CRO file offset 0xe18c.
extern "C" uint32_t join_festa_get_word_24(const void *object)
{
    return cro::field<uint32_t>(object, 0x24);
}

// CRO file offset 0xe364.
extern "C" uint32_t join_festa_get_word_28(const void *object)
{
    return cro::field<uint32_t>(object, 0x28);
}

// CRO file offset 0xe3f0.
extern "C" uint32_t join_festa_add_constant(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0x14544.
extern "C" void join_festa_clear_fields_at_014544(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x1455c.
extern "C" void join_festa_clear_fields_at_01455c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x92ec.
extern "C" void join_festa_empty_callback_at_0092ec()
{
}

// CRO file offset 0x973c.
extern "C" uint32_t join_festa_return_1_at_00973c()
{
    return 1;
}

// CRO file offset 0xd1ac.
extern "C" uint32_t join_festa_return_3_at_00d1ac()
{
    return 3;
}

// CRO file offset 0xd1bc.
extern "C" uint32_t join_festa_return_2_at_00d1bc()
{
    return 2;
}

// CRO file offset 0xd1c4.
extern "C" uint32_t join_festa_return_4_at_00d1c4()
{
    return 4;
}

// CRO file offset 0xd1cc.
extern "C" uint32_t join_festa_return_6_at_00d1cc()
{
    return 6;
}

// CRO file offset 0xd1d4.
extern "C" uint32_t join_festa_return_5_at_00d1d4()
{
    return 5;
}

// CRO file offset 0xd244.
extern "C" uint32_t join_festa_return_a_at_00d244()
{
    return 0xa;
}

// CRO file offset 0xd24c.
extern "C" uint32_t join_festa_return_8_at_00d24c()
{
    return 8;
}

// CRO file offset 0xd254.
extern "C" uint32_t join_festa_return_9_at_00d254()
{
    return 9;
}

// CRO file offset 0xd25c.
extern "C" uint32_t join_festa_return_7_at_00d25c()
{
    return 7;
}

// CRO file offset 0xd264.
extern "C" uint32_t join_festa_return_b_at_00d264()
{
    return 0xb;
}

// CRO file offset 0xd26c.
extern "C" uint32_t join_festa_return_d_at_00d26c()
{
    return 0xd;
}

// CRO file offset 0xd274.
extern "C" uint32_t join_festa_return_c_at_00d274()
{
    return 0xc;
}

// CRO file offset 0xdfc0.
extern "C" uint32_t join_festa_get_indirect_byte_3_via_c_at_00dfc0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 3);
}

// CRO file offset 0xe0a8.
extern "C" uint32_t join_festa_get_indirect_byte_1_via_c_at_00e0a8(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 1);
}

// CRO file offset 0xe0b4.
extern "C" uint32_t join_festa_get_indirect_byte_26_via_c_at_00e0b4(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0x26);
}

// CRO file offset 0xe0c0.
extern "C" uint32_t join_festa_get_indirect_byte_27_via_c_at_00e0c0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0x27);
}
