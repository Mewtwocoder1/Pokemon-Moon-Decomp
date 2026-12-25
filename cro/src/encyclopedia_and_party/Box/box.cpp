#include "../../leaf_fields.hpp"

// CRO file offset 0x10cc.
extern "C" void box_set_word_4_at_0010cc(void *object)
{
    cro::field<uint32_t>(object, 4) = 5;
}

// CRO file offset 0x10f8.
extern "C" void box_set_word_4_at_0010f8(void *object)
{
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x8f44.
extern "C" void box_set_word_4_at_008f44(void *object)
{
    cro::field<uint32_t>(object, 4) = 4;
}

// CRO file offset 0x9c14.
extern "C" void box_set_indirect_word_bc_via_4(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0xbc) = value;
}

// CRO file offset 0x9c20.
extern "C" void box_set_indirect_word_64_via_4(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x64) = value;
}

// CRO file offset 0x9c2c.
extern "C" void box_set_indirect_word_70_via_4(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x70) = value;
}

// CRO file offset 0x9c38.
extern "C" void box_set_indirect_word_b0_via_4(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0xb0) = value;
}

// CRO file offset 0x10d1c.
extern "C" void box_clear_fields_at_010d1c(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 2) = 0;
    cro::field<uint8_t>(object, 3) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 5) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x14b88.
extern "C" void box_set_byte_137_and_word_f4(void *object)
{
    cro::field<uint8_t>(object, 0x137) = 1;
    cro::field<uint32_t>(object, 0xf4) = 3;
}

// CRO file offset 0x14d44.
extern "C" void box_set_word_9c(void *object)
{
    cro::field<uint32_t>(object, 0x9c) = 0;
}

// CRO file offset 0x233a8.
extern "C" void box_clear_fields_at_0233a8(void *object)
{
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 0x10) = 0;
    cro::field<uint8_t>(object, 0x1c) = 0;
    cro::field<uint8_t>(object, 0x28) = 0;
    cro::field<uint8_t>(object, 0x34) = 0;
}

// CRO file offset 0x283d8.
extern "C" void box_set_word_0_and_halfword_4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 4) = 0;
}

// CRO file offset 0x100c.
extern "C" uint32_t box_return_0_at_00100c()
{
    return 0;
}

// CRO file offset 0x1014.
extern "C" void box_empty_callback_at_001014()
{
}

// CRO file offset 0x1018.
extern "C" uint32_t box_return_1_at_001018()
{
    return 1;
}

// CRO file offset 0x10f0.
extern "C" uint32_t box_return_2_at_0010f0()
{
    return 2;
}

// CRO file offset 0x1f28.
extern "C" uint32_t box_set_indirect_word_40_via_4_at_001f28(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x40) = 0x15;
    return 1;
}

// CRO file offset 0x7310.
extern "C" uint32_t box_set_indirect_word_40_via_4_at_007310(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x40) = 6;
    return 1;
}

// CRO file offset 0x9568.
extern "C" uint32_t box_set_indirect_word_4_via_4_at_009568(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 4) = 4;
    return 1;
}

// CRO file offset 0x9c44.
extern "C" void box_set_indirect_word_a4_via_4_at_009c44(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0xa4) = value;
}

// CRO file offset 0x9cb4.
extern "C" void box_set_indirect_word_c8_via_4_at_009cb4(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0xc8) = value;
}

// CRO file offset 0x9d0c.
extern "C" void box_set_indirect_word_98_via_4_at_009d0c(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x98) = value;
}

// CRO file offset 0x9d20.
extern "C" void box_set_indirect_word_8c_via_4_at_009d20(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x8c) = value;
}

// CRO file offset 0xd558.
extern "C" uint32_t box_set_indirect_word_40_via_4_at_00d558(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x40) = 0x1d;
    return 1;
}

// CRO file offset 0xd834.
extern "C" void box_set_indirect_word_5c_via_4_at_00d834(void *object, uint32_t value)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x5c) = value;
}

// CRO file offset 0x18298.
extern "C" int32_t box_get_signed_byte_125_at_018298(const void *object)
{
    return cro::field<int8_t>(object, 0x125);
}

// CRO file offset 0x1c490.
extern "C" void box_set_word_4_at_01c490(void *object)
{
    cro::field<uint32_t>(object, 4) = 0x1b;
}

// CRO file offset 0x1e72c.
extern "C" uint32_t box_get_indexed_word_1c_at_01e72c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x1c);
}

// CRO file offset 0x1ed14.
extern "C" void box_set_indirect_word_40_via_4_at_01ed14(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x40) = 3;
}

// CRO file offset 0x1fa10.
extern "C" uint32_t box_set_indirect_word_40_via_4_at_01fa10(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint32_t>(child, 0x40) = 0x12;
    return 1;
}

// CRO file offset 0x22ddc.
extern "C" void box_set_word_4_at_022ddc(void *object)
{
    cro::field<uint32_t>(object, 4) = 2;
}

// CRO file offset 0x25ea4.
extern "C" void box_set_word_40_at_025ea4(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x40) = value;
}
