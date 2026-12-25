#include "../../leaf_fields.hpp"

// CRO file offset 0x16f0.
extern "C" uint32_t mystery_gift_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x16f8.
extern "C" uint32_t mystery_gift_get_word_8(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x2478.
extern "C" uint32_t mystery_gift_get_word_58_at_002478(const void *object)
{
    return cro::field<uint32_t>(object, 0x58);
}

// CRO file offset 0x3820.
extern "C" uint32_t mystery_gift_get_word_58_at_003820(const void *object)
{
    return cro::field<uint32_t>(object, 0x58);
}

// CRO file offset 0x57a8.
extern "C" void mystery_gift_set_word_1c_at_0057a8(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x1c) = value;
}

// CRO file offset 0x57dc.
extern "C" void mystery_gift_set_word_1c_at_0057dc(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 0;
}

// CRO file offset 0x57e8.
extern "C" void mystery_gift_set_word_18(void *object)
{
    cro::field<uint32_t>(object, 0x18) = 0;
}

// CRO file offset 0x7874.
extern "C" void mystery_gift_set_byte_45_and_byte_46_at_007874(void *object)
{
    cro::field<uint8_t>(object, 0x45) = 1;
    cro::field<uint8_t>(object, 0x46) = 4;
}

// CRO file offset 0x7888.
extern "C" void mystery_gift_set_byte_45_and_byte_46_at_007888(void *object)
{
    cro::field<uint8_t>(object, 0x45) = 1;
    cro::field<uint8_t>(object, 0x46) = 4;
}

// CRO file offset 0xc2ac.
extern "C" void mystery_gift_set_byte_1ac(void *object)
{
    cro::field<uint8_t>(object, 0x1ac) = 1;
}

// CRO file offset 0xd44c.
extern "C" void mystery_gift_set_byte_55_and_byte_56_at_00d44c(void *object)
{
    cro::field<uint8_t>(object, 0x55) = 1;
    cro::field<uint8_t>(object, 0x56) = 4;
}

// CRO file offset 0xd460.
extern "C" void mystery_gift_set_byte_55_and_byte_56_at_00d460(void *object)
{
    cro::field<uint8_t>(object, 0x55) = 1;
    cro::field<uint8_t>(object, 0x56) = 4;
}

// CRO file offset 0x0bc0.
extern "C" void mystery_gift_empty_callback_at_000bc0()
{
}

// CRO file offset 0x0bc4.
extern "C" uint32_t mystery_gift_return_1_at_000bc4()
{
    return 1;
}

// CRO file offset 0x0cc0.
extern "C" void mystery_gift_set_indirect_word_188_via_3c_at_000cc0(void *object)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint32_t>(child, 0x188) = 0;
}

// CRO file offset 0x1700.
extern "C" uint32_t mystery_gift_return_8_at_001700()
{
    return 8;
}

// CRO file offset 0x2470.
extern "C" uint32_t mystery_gift_return_0_at_002470()
{
    return 0;
}

// CRO file offset 0x463c.
extern "C" uint32_t mystery_gift_get_word_1a8_at_00463c(const void *object)
{
    return cro::field<uint32_t>(object, 0x1a8);
}

// CRO file offset 0x57b0.
extern "C" void mystery_gift_set_word_18_at_0057b0(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x18) = value;
}

// CRO file offset 0x57d4.
extern "C" void mystery_gift_set_word_20_at_0057d4(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x20) = value;
}

// CRO file offset 0x5a80.
extern "C" void mystery_gift_set_indirect_word_2b4_via_3c_at_005a80(void *object)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint32_t>(child, 0x2b4) = 0;
}

// CRO file offset 0x6c44.
extern "C" uint32_t mystery_gift_return_3_at_006c44()
{
    return 3;
}

// CRO file offset 0x6c54.
extern "C" uint32_t mystery_gift_return_4_at_006c54()
{
    return 4;
}

// CRO file offset 0x6c5c.
extern "C" uint32_t mystery_gift_return_5_at_006c5c()
{
    return 5;
}

// CRO file offset 0x6c64.
extern "C" uint32_t mystery_gift_return_6_at_006c64()
{
    return 6;
}

// CRO file offset 0x6c6c.
extern "C" uint32_t mystery_gift_return_2_at_006c6c()
{
    return 2;
}

// CRO file offset 0x6c74.
extern "C" uint32_t mystery_gift_return_7_at_006c74()
{
    return 7;
}

// CRO file offset 0x6c84.
extern "C" int32_t mystery_gift_return_minus_1_at_006c84()
{
    return -1;
}

// CRO file offset 0x786c.
extern "C" uint32_t mystery_gift_get_word_40_at_00786c(const void *object)
{
    return cro::field<uint32_t>(object, 0x40);
}

// CRO file offset 0x7ba4.
extern "C" uint32_t mystery_gift_get_word_204_at_007ba4(const void *object)
{
    return cro::field<uint32_t>(object, 0x204);
}

// CRO file offset 0xd444.
extern "C" uint32_t mystery_gift_get_word_50_at_00d444(const void *object)
{
    return cro::field<uint32_t>(object, 0x50);
}

// CRO file offset 0xdf24.
extern "C" void mystery_gift_set_indirect_word_148_via_38_at_00df24(void *object)
{
    void *child = cro::field<void *>(object, 0x38);
    cro::field<uint32_t>(child, 0x148) = 0;
}

// CRO file offset 0xf7d0.
extern "C" uint32_t mystery_gift_get_word_68_at_00f7d0(const void *object)
{
    return cro::field<uint32_t>(object, 0x68);
}

// CRO file offset 0xffd8.
extern "C" uint32_t mystery_gift_get_word_88_at_00ffd8(const void *object)
{
    return cro::field<uint32_t>(object, 0x88);
}

// CRO file offset 0x10368.
extern "C" void mystery_gift_set_byte_1d_and_byte_1e_at_010368(void *object)
{
    cro::field<uint8_t>(object, 0x1d) = 1;
    cro::field<uint8_t>(object, 0x1e) = 4;
}

// CRO file offset 0x1048c.
extern "C" uint32_t mystery_gift_get_word_28_at_01048c(const void *object)
{
    return cro::field<uint32_t>(object, 0x28);
}

// CRO file offset 0x10548.
extern "C" uint32_t mystery_gift_get_word_2c_at_010548(const void *object)
{
    return cro::field<uint32_t>(object, 0x2c);
}

// CRO file offset 0x105d0.
extern "C" uint32_t mystery_gift_get_word_14_at_0105d0(const void *object)
{
    return cro::field<uint32_t>(object, 0x14);
}

// CRO file offset 0x10650.
extern "C" void mystery_gift_set_byte_29_and_byte_2a_at_010650(void *object)
{
    cro::field<uint8_t>(object, 0x29) = 1;
    cro::field<uint8_t>(object, 0x2a) = 4;
}

// CRO file offset 0x10898.
extern "C" uint32_t mystery_gift_get_word_24_at_010898(const void *object)
{
    return cro::field<uint32_t>(object, 0x24);
}
