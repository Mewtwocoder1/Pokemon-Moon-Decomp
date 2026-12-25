#include "../../leaf_fields.hpp"

// CRO file offset 0x0bb0.
extern "C" void kawaigari_set_word_4(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 4) = value;
}

// CRO file offset 0xc2a8.
extern "C" int32_t kawaigari_get_signed_byte_78e(const void *object)
{
    return cro::field<int8_t>(object, 0x78e);
}

// CRO file offset 0xd640.
extern "C" int32_t kawaigari_get_signed_byte_264(const void *object)
{
    return cro::field<int8_t>(object, 0x264);
}

// CRO file offset 0x17d2c.
extern "C" void kawaigari_set_byte_89_and_byte_88(void *object)
{
    cro::field<uint8_t>(object, 0x89) = 0;
    cro::field<uint8_t>(object, 0x88) = 0;
}

// CRO file offset 0x198b4.
extern "C" uint32_t kawaigari_set_byte_81c(void *object)
{
    cro::field<uint8_t>(object, 0x81c) = 0;
    return 1;
}

// CRO file offset 0x1de04.
extern "C" uint32_t kawaigari_test_word_4(const void *object)
{
    return (cro::field<uint32_t>(object, 4) == 6);
}

// CRO file offset 0x1e070.
extern "C" void kawaigari_set_word_50(void *object)
{
    cro::field<uint32_t>(object, 0x50) = 0;
}

// CRO file offset 0x1fd84.
extern "C" uint32_t kawaigari_set_word_88(void *object)
{
    cro::field<uint32_t>(object, 0x88) = 0;
    return 1;
}

// CRO file offset 0x219ac.
extern "C" int32_t kawaigari_get_signed_byte_294(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0x21ba4.
extern "C" void kawaigari_set_byte_4d(void *object)
{
    cro::field<uint8_t>(object, 0x4d) = 0;
}

// CRO file offset 0x223d8.
extern "C" void kawaigari_set_word_0_and_byte_4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
}

// CRO file offset 0x26d28.
extern "C" void kawaigari_clear_fields_at_026d28(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x3b90.
extern "C" void kawaigari_empty_callback_at_003b90()
{
}

// CRO file offset 0xecdc.
extern "C" uint32_t kawaigari_return_0_at_00ecdc()
{
    return 0;
}

// CRO file offset 0xece4.
extern "C" uint32_t kawaigari_return_3_at_00ece4()
{
    return 3;
}

// CRO file offset 0xecec.
extern "C" uint32_t kawaigari_return_7_at_00ecec()
{
    return 7;
}

// CRO file offset 0xecf4.
extern "C" uint32_t kawaigari_return_9_at_00ecf4()
{
    return 9;
}

// CRO file offset 0xed1c.
extern "C" uint32_t kawaigari_return_8_at_00ed1c()
{
    return 8;
}

// CRO file offset 0xed34.
extern "C" uint32_t kawaigari_return_5_at_00ed34()
{
    return 5;
}

// CRO file offset 0x17274.
extern "C" uint32_t kawaigari_return_2_at_017274()
{
    return 2;
}

// CRO file offset 0x179ec.
extern "C" uint32_t kawaigari_return_4_at_0179ec()
{
    return 4;
}

// CRO file offset 0x17a2c.
extern "C" uint32_t kawaigari_return_1_at_017a2c()
{
    return 1;
}

// CRO file offset 0x185fc.
extern "C" uint32_t kawaigari_return_6_at_0185fc()
{
    return 6;
}

// CRO file offset 0x19fec.
extern "C" uint32_t kawaigari_get_word_6c_at_019fec(const void *object)
{
    return cro::field<uint32_t>(object, 0x6c);
}

// CRO file offset 0x1a008.
extern "C" uint32_t kawaigari_get_word_c_at_01a008(const void *object)
{
    return cro::field<uint32_t>(object, 0xc);
}

// CRO file offset 0x1a0cc.
extern "C" int32_t kawaigari_return_minus_1_at_01a0cc()
{
    return -1;
}

// CRO file offset 0x1e0b4.
extern "C" uint32_t kawaigari_get_word_68_at_01e0b4(const void *object)
{
    return cro::field<uint32_t>(object, 0x68);
}

// CRO file offset 0x1e0bc.
extern "C" uint32_t kawaigari_add_constant_at_01e0bc(uint32_t value)
{
    return value + 0x38;
}

// CRO file offset 0x1f030.
extern "C" uint32_t kawaigari_get_word_a4_at_01f030(const void *object)
{
    return cro::field<uint32_t>(object, 0xa4);
}

// CRO file offset 0x1f75c.
extern "C" uint32_t kawaigari_get_word_1ec_at_01f75c(const void *object)
{
    return cro::field<uint32_t>(object, 0x1ec);
}

// CRO file offset 0x1fa1c.
extern "C" uint32_t kawaigari_add_constant_at_01fa1c(uint32_t value)
{
    return value + 0x220;
}

// CRO file offset 0x1fb80.
extern "C" uint32_t kawaigari_get_word_21c_at_01fb80(const void *object)
{
    return cro::field<uint32_t>(object, 0x21c);
}

// CRO file offset 0x213b0.
extern "C" void kawaigari_set_indirect_byte_6c_via_4_at_0213b0(void *object)
{
    void *child = cro::field<void *>(object, 4);
    cro::field<uint8_t>(child, 0x6c) = 1;
}

// CRO file offset 0x219b8.
extern "C" int32_t kawaigari_get_signed_byte_b1_at_0219b8(const void *object)
{
    return cro::field<int8_t>(object, 0xb1);
}

// CRO file offset 0x219f0.
extern "C" void kawaigari_set_byte_4e_at_0219f0(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4e) = value;
}

// CRO file offset 0x219f8.
extern "C" void kawaigari_set_byte_4d_at_0219f8(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4d) = value;
}

// CRO file offset 0x21aa8.
extern "C" uint32_t kawaigari_add_constant_at_021aa8(uint32_t value)
{
    return value + 0x40;
}

// CRO file offset 0x21b50.
extern "C" uint32_t kawaigari_add_constant_at_021b50(uint32_t value)
{
    return value + 0x28;
}

// CRO file offset 0x21b94.
extern "C" void kawaigari_set_byte_4c_at_021b94(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4c) = value;
}

// CRO file offset 0x21c84.
extern "C" void kawaigari_set_byte_50_at_021c84(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x50) = value;
}

// CRO file offset 0x21d0c.
extern "C" uint32_t kawaigari_get_word_4_at_021d0c(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x22008.
extern "C" float kawaigari_get_float_20_at_022008(const void *object)
{
    return cro::field<float>(object, 0x20);
}

// CRO file offset 0x22010.
extern "C" int32_t kawaigari_get_signed_byte_4f_at_022010(const void *object)
{
    return cro::field<int8_t>(object, 0x4f);
}

// CRO file offset 0x22018.
extern "C" uint32_t kawaigari_add_constant_at_022018(uint32_t value)
{
    return value + 4;
}

// CRO file offset 0x22020.
extern "C" uint32_t kawaigari_get_byte_4c_at_022020(const void *object)
{
    return cro::field<uint8_t>(object, 0x4c);
}

// CRO file offset 0x22028.
extern "C" uint32_t kawaigari_add_constant_at_022028(uint32_t value)
{
    return value + 0x34;
}

// CRO file offset 0x22030.
extern "C" int32_t kawaigari_get_signed_byte_4e_at_022030(const void *object)
{
    return cro::field<int8_t>(object, 0x4e);
}

// CRO file offset 0x22038.
extern "C" int32_t kawaigari_get_signed_byte_4d_at_022038(const void *object)
{
    return cro::field<int8_t>(object, 0x4d);
}

// CRO file offset 0x22040.
extern "C" int32_t kawaigari_get_signed_byte_50_at_022040(const void *object)
{
    return cro::field<int8_t>(object, 0x50);
}

// CRO file offset 0x22048.
extern "C" uint32_t kawaigari_add_constant_at_022048(uint32_t value)
{
    return value + 0x10;
}

// CRO file offset 0x22050.
extern "C" uint32_t kawaigari_add_constant_at_022050(uint32_t value)
{
    return value + 0x1c;
}

// CRO file offset 0x22060.
extern "C" uint32_t kawaigari_get_word_16c_at_022060(const void *object)
{
    return cro::field<uint32_t>(object, 0x16c);
}

// CRO file offset 0x22068.
extern "C" uint32_t kawaigari_add_constant_at_022068(uint32_t value)
{
    return value + 0x1a0;
}

// CRO file offset 0x22070.
extern "C" uint32_t kawaigari_get_word_19c_at_022070(const void *object)
{
    return cro::field<uint32_t>(object, 0x19c);
}
