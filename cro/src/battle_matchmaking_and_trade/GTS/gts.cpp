#include "../../leaf_fields.hpp"

// CRO file offset 0x1884.
extern "C" uint32_t gts_return_constant()
{
    return 1;
}

// CRO file offset 0x3ad8.
extern "C" void gts_set_byte_88_at_003ad8(void *object)
{
    cro::field<uint8_t>(object, 0x88) = 4;
}

// CRO file offset 0x3af4.
extern "C" void gts_set_byte_88_at_003af4(void *object)
{
    cro::field<uint8_t>(object, 0x88) = 3;
}

// CRO file offset 0x3b00.
extern "C" void gts_set_byte_88_at_003b00(void *object)
{
    cro::field<uint8_t>(object, 0x88) = 2;
}

// CRO file offset 0x3e0c.
extern "C" void gts_set_byte_88_at_003e0c(void *object)
{
    cro::field<uint8_t>(object, 0x88) = 3;
}

// CRO file offset 0xd0e4.
extern "C" uint32_t gts_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0xd0ec.
extern "C" uint32_t gts_get_word_8_at_00d0ec(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x19714.
extern "C" uint32_t gts_get_word_c(const void *object)
{
    return cro::field<uint32_t>(object, 0xc);
}

// CRO file offset 0x1971c.
extern "C" uint32_t gts_get_word_8_at_01971c(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x1b078.
extern "C" uint32_t gts_sub_constant(uint32_t value)
{
    return value - 8;
}

// CRO file offset 0x24320.
extern "C" void gts_clear_fields_at_024320(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 0x10) = 0;
}

// CRO file offset 0x0d6c.
extern "C" void gts_empty_callback_at_000d6c()
{
}

// CRO file offset 0x188c.
extern "C" uint32_t gts_return_1_at_00188c()
{
    return 1;
}

// CRO file offset 0x1b54.
extern "C" uint32_t gts_return_a_at_001b54()
{
    return 0xa;
}

// CRO file offset 0x1b5c.
extern "C" uint32_t gts_return_14_at_001b5c()
{
    return 0x14;
}

// CRO file offset 0x1b64.
extern "C" uint32_t gts_return_1e_at_001b64()
{
    return 0x1e;
}

// CRO file offset 0x1b6c.
extern "C" uint32_t gts_return_28_at_001b6c()
{
    return 0x28;
}

// CRO file offset 0x1b74.
extern "C" uint32_t gts_return_32_at_001b74()
{
    return 0x32;
}

// CRO file offset 0x1b7c.
extern "C" uint32_t gts_return_3c_at_001b7c()
{
    return 0x3c;
}

// CRO file offset 0x1b84.
extern "C" uint32_t gts_return_46_at_001b84()
{
    return 0x46;
}

// CRO file offset 0x1b8c.
extern "C" uint32_t gts_return_50_at_001b8c()
{
    return 0x50;
}

// CRO file offset 0x1b94.
extern "C" uint32_t gts_return_5a_at_001b94()
{
    return 0x5a;
}

// CRO file offset 0x3e18.
extern "C" void gts_set_byte_88_at_003e18(void *object)
{
    cro::field<uint8_t>(object, 0x88) = 2;
}

// CRO file offset 0x5cf8.
extern "C" void gts_set_byte_b1_at_005cf8(void *object)
{
    cro::field<uint8_t>(object, 0xb1) = 3;
}

// CRO file offset 0x5d04.
extern "C" void gts_set_byte_b1_at_005d04(void *object)
{
    cro::field<uint8_t>(object, 0xb1) = 2;
}

// CRO file offset 0x7970.
extern "C" void gts_set_word_130_at_007970(void *object)
{
    cro::field<uint32_t>(object, 0x130) = 0;
}

// CRO file offset 0x7ee0.
extern "C" void gts_set_word_1c_at_007ee0(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 0xa;
}

// CRO file offset 0x8838.
extern "C" void gts_set_word_48_at_008838(void *object)
{
    cro::field<uint32_t>(object, 0x48) = 0;
}

// CRO file offset 0x978c.
extern "C" void gts_set_word_174_at_00978c(void *object)
{
    cro::field<uint32_t>(object, 0x174) = 0;
}

// CRO file offset 0xa044.
extern "C" void gts_set_word_1c_at_00a044(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 9;
}

// CRO file offset 0xa388.
extern "C" void gts_set_word_50_at_00a388(void *object)
{
    cro::field<uint32_t>(object, 0x50) = 0;
}

// CRO file offset 0xc330.
extern "C" void gts_set_word_54_at_00c330(void *object)
{
    cro::field<uint32_t>(object, 0x54) = 0;
}

// CRO file offset 0xc858.
extern "C" void gts_set_word_1c_at_00c858(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 0xb;
}

// CRO file offset 0xd0dc.
extern "C" uint32_t gts_return_5_at_00d0dc()
{
    return 5;
}

// CRO file offset 0xd14c.
extern "C" uint32_t gts_return_2_at_00d14c()
{
    return 2;
}

// CRO file offset 0xefd4.
extern "C" void gts_set_byte_98_at_00efd4(void *object)
{
    cro::field<uint8_t>(object, 0x98) = 5;
}

// CRO file offset 0xefe0.
extern "C" void gts_set_byte_98_at_00efe0(void *object)
{
    cro::field<uint8_t>(object, 0x98) = 6;
}

// CRO file offset 0xefec.
extern "C" void gts_set_byte_98_at_00efec(void *object)
{
    cro::field<uint8_t>(object, 0x98) = 4;
}

// CRO file offset 0xf01c.
extern "C" void gts_set_byte_98_at_00f01c(void *object)
{
    cro::field<uint8_t>(object, 0x98) = 3;
}

// CRO file offset 0xf028.
extern "C" void gts_set_byte_98_at_00f028(void *object)
{
    cro::field<uint8_t>(object, 0x98) = 2;
}

// CRO file offset 0x1454c.
extern "C" void gts_set_byte_68_at_01454c(void *object)
{
    cro::field<uint8_t>(object, 0x68) = 0;
}

// CRO file offset 0x19640.
extern "C" uint32_t gts_return_0_at_019640()
{
    return 0;
}

// CRO file offset 0x1ae88.
extern "C" void gts_set_byte_34_at_01ae88(void *object)
{
    cro::field<uint8_t>(object, 0x34) = 0;
}

// CRO file offset 0x1af44.
extern "C" void gts_set_byte_50_at_01af44(void *object)
{
    cro::field<uint8_t>(object, 0x50) = 3;
}

// CRO file offset 0x1af50.
extern "C" void gts_set_byte_50_at_01af50(void *object)
{
    cro::field<uint8_t>(object, 0x50) = 2;
}

// CRO file offset 0x1aff8.
extern "C" void gts_set_byte_79_at_01aff8(void *object)
{
    cro::field<uint8_t>(object, 0x79) = 3;
}

// CRO file offset 0x1b004.
extern "C" void gts_set_byte_79_at_01b004(void *object)
{
    cro::field<uint8_t>(object, 0x79) = 2;
}

// CRO file offset 0x1b010.
extern "C" void gts_set_byte_60_at_01b010(void *object)
{
    cro::field<uint8_t>(object, 0x60) = 3;
}

// CRO file offset 0x1b01c.
extern "C" void gts_set_byte_60_at_01b01c(void *object)
{
    cro::field<uint8_t>(object, 0x60) = 2;
}

// CRO file offset 0x1b028.
extern "C" void gts_set_byte_4c_at_01b028(void *object)
{
    cro::field<uint8_t>(object, 0x4c) = 4;
}

// CRO file offset 0x1b034.
extern "C" void gts_set_byte_4c_at_01b034(void *object)
{
    cro::field<uint8_t>(object, 0x4c) = 3;
}

// CRO file offset 0x1b040.
extern "C" void gts_set_byte_4c_at_01b040(void *object)
{
    cro::field<uint8_t>(object, 0x4c) = 2;
}

// CRO file offset 0x1b04c.
extern "C" void gts_set_byte_5c_at_01b04c(void *object)
{
    cro::field<uint8_t>(object, 0x5c) = 5;
}

// CRO file offset 0x1b058.
extern "C" void gts_set_byte_5c_at_01b058(void *object)
{
    cro::field<uint8_t>(object, 0x5c) = 4;
}

// CRO file offset 0x1b064.
extern "C" void gts_set_byte_58_at_01b064(void *object)
{
    cro::field<uint8_t>(object, 0x58) = 6;
}

// CRO file offset 0x1b080.
extern "C" void gts_set_word_128_at_01b080(void *object)
{
    cro::field<uint32_t>(object, 0x128) = 0;
}

// CRO file offset 0x1b0f8.
extern "C" void gts_set_word_40_at_01b0f8(void *object)
{
    cro::field<uint32_t>(object, 0x40) = 0;
}

// CRO file offset 0x1b120.
extern "C" void gts_set_word_16c_at_01b120(void *object)
{
    cro::field<uint32_t>(object, 0x16c) = 0;
}

// CRO file offset 0x1b3a4.
extern "C" void gts_set_word_4c_at_01b3a4(void *object)
{
    cro::field<uint32_t>(object, 0x4c) = 0;
}
