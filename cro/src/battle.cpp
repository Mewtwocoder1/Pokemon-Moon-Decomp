#include "leaf_fields.hpp"

// CRO file offset 0x204c.
extern "C" void battle_clear_fields_at_00204c(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 2) = 0;
    cro::field<uint16_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 6) = 0;
    cro::field<uint16_t>(object, 8) = 0;
    cro::field<uint16_t>(object, 0xa) = 0;
}

// CRO file offset 0x206c.
extern "C" void battle_clear_fields_at_00206c(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 2) = 0;
    cro::field<uint16_t>(object, 4) = 0;
    cro::field<uint16_t>(object, 6) = 0;
    cro::field<uint16_t>(object, 8) = 0;
    cro::field<uint16_t>(object, 0xa) = 0;
}

// CRO file offset 0x111d0.
extern "C" uint32_t battle_set_byte_a7e(void *object)
{
    cro::field<uint8_t>(object, 0xa7e) = 0;
    return 1;
}

// CRO file offset 0x29884.
extern "C" uint32_t battle_test_word_c(const void *object)
{
    return (cro::field<uint32_t>(object, 0xc) == 3);
}

// CRO file offset 0x298c8.
extern "C" uint32_t battle_get_optional_word_c_via_c(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return child ? cro::field<uint32_t>(child, 0xc) : 0;
}

// CRO file offset 0x387d0.
extern "C" uint32_t battle_test_word_30c(const void *object)
{
    return (cro::field<uint32_t>(object, 0x30c) == 0);
}

// CRO file offset 0x4dad0.
extern "C" uint32_t battle_set_word_88(void *object)
{
    cro::field<uint32_t>(object, 0x88) = 0;
    return 1;
}

// CRO file offset 0x57214.
extern "C" uint32_t battle_test_byte_10(const void *object)
{
    return (cro::field<uint8_t>(object, 0x10) == 8);
}

// CRO file offset 0x62830.
extern "C" void battle_clear_fields_at_062830(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint8_t>(object, 0x18) = 0;
}

// CRO file offset 0x70c68.
extern "C" uint32_t battle_test_byte_1e6(const void *object)
{
    return !(cro::field<uint8_t>(object, 0x1e6) == 0x12);
}

// CRO file offset 0x8d610.
extern "C" void battle_initialize_fields_at_08d610(void *object)
{
    cro::field<uint8_t>(object, 0x1ea) = 6;
    cro::field<uint8_t>(object, 0x1eb) = 6;
    cro::field<uint8_t>(object, 0x1ec) = 6;
    cro::field<uint8_t>(object, 0x1ed) = 6;
    cro::field<uint8_t>(object, 0x1ee) = 6;
    cro::field<uint8_t>(object, 0x1ef) = 6;
    cro::field<uint8_t>(object, 0x1f0) = 6;
}

// CRO file offset 0xde8e4.
extern "C" uint32_t battle_get_optional_word_9ec_via_4(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return child ? cro::field<uint32_t>(child, 0x9ec) : 0;
}

// CRO file offset 0x1f80.
extern "C" void battle_set_word_4_at_001f80(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 4) = value;
}

// CRO file offset 0x1fdc.
extern "C" uint32_t battle_return_1_at_001fdc()
{
    return 1;
}

// CRO file offset 0x1ffc.
extern "C" void battle_empty_callback_at_001ffc()
{
}

// CRO file offset 0xcea4.
extern "C" uint32_t battle_return_25_at_00cea4()
{
    return 0x25;
}

// CRO file offset 0x10dd0.
extern "C" void battle_set_byte_a85_at_010dd0(void *object)
{
    cro::field<uint8_t>(object, 0xa85) = 1;
}

// CRO file offset 0x15afc.
extern "C" void battle_set_byte_e38_and_byte_e3d_at_015afc(void *object)
{
    cro::field<uint8_t>(object, 0xe38) = 0;
    cro::field<uint8_t>(object, 0xe3d) = 0;
}

// CRO file offset 0x1a71c.
extern "C" void battle_set_byte_e38_at_01a71c(void *object)
{
    cro::field<uint8_t>(object, 0xe38) = 0;
}

// CRO file offset 0x2814c.
extern "C" void battle_set_byte_5_at_02814c(void *object)
{
    cro::field<uint8_t>(object, 5) = 1;
}

// CRO file offset 0x2ab90.
extern "C" void battle_set_byte_9d8_at_02ab90(void *object)
{
    cro::field<uint8_t>(object, 0x9d8) = 1;
}

// CRO file offset 0x2ab9c.
extern "C" void battle_set_byte_9da_and_byte_9db_at_02ab9c(void *object, uint8_t value, uint8_t second_value)
{
    cro::field<uint8_t>(object, 0x9da) = value;
    cro::field<uint8_t>(object, 0x9db) = second_value;
}

// CRO file offset 0x2ad74.
extern "C" void battle_clear_fields_at_02ad74(void *object)
{
    cro::field<uint32_t>(object, 0x9dc) = 0;
    cro::field<uint32_t>(object, 0x9e0) = 0;
    cro::field<uint32_t>(object, 0x9e4) = 0;
    cro::field<uint32_t>(object, 0x9e8) = 0;
    cro::field<uint32_t>(object, 0x9ec) = 0;
    cro::field<uint32_t>(object, 0x9f0) = 0;
}

// CRO file offset 0x31198.
extern "C" void battle_copy_words_at_031198(void *output, const void *input)
{
    cro::field<uint32_t>(output, 8) = cro::field<uint32_t>(input, 0);
}

// CRO file offset 0x3152c.
extern "C" uint32_t battle_get_word_ac_at_03152c(const void *object)
{
    return cro::field<uint32_t>(object, 0xac);
}

// CRO file offset 0x333f4.
extern "C" uint32_t battle_get_word_10_at_0333f4(const void *object)
{
    return cro::field<uint32_t>(object, 0x10);
}

// CRO file offset 0x333fc.
extern "C" uint32_t battle_get_indexed_word_20_at_0333fc(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x20);
}

// CRO file offset 0x33408.
extern "C" uint32_t battle_get_word_18_at_033408(const void *object)
{
    return cro::field<uint32_t>(object, 0x18);
}

// CRO file offset 0x33494.
extern "C" uint32_t battle_get_word_60_at_033494(const void *object)
{
    return cro::field<uint32_t>(object, 0x60);
}

// CRO file offset 0x3349c.
extern "C" uint32_t battle_return_0_at_03349c()
{
    return 0;
}

// CRO file offset 0x359b0.
extern "C" uint32_t battle_add_word_4_at_0359b0(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint32_t>(object, 4)) + 0xa50;
}

// CRO file offset 0x359bc.
extern "C" uint32_t battle_get_indexed_word_30_at_0359bc(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x30);
}

// CRO file offset 0x359c8.
extern "C" uint32_t battle_get_indexed_word_4c_at_0359c8(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x4c);
}

// CRO file offset 0x35c68.
extern "C" uint32_t battle_get_word_1c_at_035c68(const void *object)
{
    return cro::field<uint32_t>(object, 0x1c);
}

// CRO file offset 0x35c70.
extern "C" uint32_t battle_get_word_5c_at_035c70(const void *object)
{
    return cro::field<uint32_t>(object, 0x5c);
}

// CRO file offset 0x36844.
extern "C" uint32_t battle_get_word_44_at_036844(const void *object)
{
    return cro::field<uint32_t>(object, 0x44);
}

// CRO file offset 0x369d8.
extern "C" uint32_t battle_get_word_54_at_0369d8(const void *object)
{
    return cro::field<uint32_t>(object, 0x54);
}

// CRO file offset 0x38540.
extern "C" uint32_t battle_get_word_40_at_038540(const void *object)
{
    return cro::field<uint32_t>(object, 0x40);
}

// CRO file offset 0x387c4.
extern "C" int32_t battle_get_signed_byte_316_at_0387c4(const void *object)
{
    return cro::field<int8_t>(object, 0x316);
}

// CRO file offset 0x387e4.
extern "C" void battle_set_byte_316_at_0387e4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x316) = value;
}

// CRO file offset 0x39470.
extern "C" void battle_set_byte_314_at_039470(void *object)
{
    cro::field<uint8_t>(object, 0x314) = 1;
}

// CRO file offset 0x3af58.
extern "C" int32_t battle_get_indirect_signed_byte_4_via_304_at_03af58(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x304);
    return cro::field<int8_t>(child, 4);
}

// CRO file offset 0x43424.
extern "C" void battle_set_byte_19_at_043424(void *object)
{
    cro::field<uint8_t>(object, 0x19) = 1;
}

// CRO file offset 0x43484.
extern "C" void battle_set_word_14_and_byte_18_at_043484(void *object)
{
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint8_t>(object, 0x18) = 0;
}

// CRO file offset 0x45a40.
extern "C" void battle_set_byte_5_at_045a40(void *object)
{
    cro::field<uint8_t>(object, 5) = 0;
}

// CRO file offset 0x472f4.
extern "C" void battle_set_byte_50_at_0472f4(void *object)
{
    cro::field<uint8_t>(object, 0x50) = 0;
}

// CRO file offset 0x48e1c.
extern "C" void battle_initialize_fields_at_048e1c(void *object)
{
    cro::field<uint8_t>(object, 8) = 0xff;
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x49e88.
extern "C" uint32_t battle_get_word_6c_at_049e88(const void *object)
{
    return cro::field<uint32_t>(object, 0x6c);
}

// CRO file offset 0x49ea4.
extern "C" void battle_set_word_4_at_049ea4(void *object)
{
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x49fe8.
extern "C" void battle_set_byte_e4_at_049fe8(void *object)
{
    cro::field<uint8_t>(object, 0xe4) = 1;
}

// CRO file offset 0x4b978.
extern "C" uint32_t battle_get_word_c_at_04b978(const void *object)
{
    return cro::field<uint32_t>(object, 0xc);
}

// CRO file offset 0x4d78c.
extern "C" uint32_t battle_add_constant_at_04d78c(uint32_t value)
{
    return value + 0x2d8;
}

// CRO file offset 0x50470.
extern "C" void battle_set_byte_c_at_050470(void *object)
{
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x5047c.
extern "C" void battle_initialize_fields_at_05047c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 1;
}

// CRO file offset 0x50498.
extern "C" void battle_clear_fields_at_050498(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x5e648.
extern "C" void battle_set_word_c_at_05e648(void *object)
{
    cro::field<uint32_t>(object, 0xc) = 0;
}

// CRO file offset 0x5f290.
extern "C" int32_t battle_get_signed_byte_24a_at_05f290(const void *object)
{
    return cro::field<int8_t>(object, 0x24a);
}

// CRO file offset 0x5f2c8.
extern "C" void battle_set_indirect_byte_4_via_dbc_at_05f2c8(void *object, uint8_t value)
{
    void *child = cro::field<void *>(object, 0xdbc);
    cro::field<uint8_t>(child, 4) = value;
}

// CRO file offset 0x5f620.
extern "C" uint32_t battle_get_halfword_24c_at_05f620(const void *object)
{
    return cro::field<uint16_t>(object, 0x24c);
}

// CRO file offset 0x5fb08.
extern "C" void battle_set_byte_10_at_05fb08(void *object)
{
    cro::field<uint8_t>(object, 0x10) = 8;
}

// CRO file offset 0x5fb14.
extern "C" uint32_t battle_test_word_e30_at_05fb14(const void *object)
{
    return (cro::field<uint32_t>(object, 0xe30) == 0) ? 0 : 1;
}

// CRO file offset 0x5fbf4.
extern "C" uint32_t battle_get_halfword_244_at_05fbf4(const void *object)
{
    return cro::field<uint16_t>(object, 0x244);
}

// CRO file offset 0x6a228.
extern "C" uint32_t battle_return_2_at_06a228()
{
    return 2;
}

// CRO file offset 0x6a230.
extern "C" uint32_t battle_return_3_at_06a230()
{
    return 3;
}

// CRO file offset 0x6a238.
extern "C" uint32_t battle_get_word_224_at_06a238(const void *object)
{
    return cro::field<uint32_t>(object, 0x224);
}

// CRO file offset 0x6a240.
extern "C" uint32_t battle_get_word_228_at_06a240(const void *object)
{
    return cro::field<uint32_t>(object, 0x228);
}

// CRO file offset 0x70c58.
extern "C" uint32_t battle_test_word_14_at_070c58(const void *object)
{
    return (cro::field<uint32_t>(object, 0x14) == 0) ? 0 : 1;
}

// CRO file offset 0x74f10.
extern "C" void battle_clear_fields_at_074f10(void *object)
{
    cro::field<uint8_t>(object, 0x2d4) = 0;
    cro::field<uint8_t>(object, 0x2d5) = 0;
    cro::field<uint8_t>(object, 0x2d6) = 0;
    cro::field<uint32_t>(object, 0x2d8) = 0;
}

// CRO file offset 0x75530.
extern "C" uint32_t battle_test_word_30c_at_075530(const void *object)
{
    return (cro::field<uint32_t>(object, 0x30c) == 0);
}

// CRO file offset 0x77324.
extern "C" uint32_t battle_test_word_1d0_at_077324(const void *object)
{
    return (cro::field<uint32_t>(object, 0x1d0) == 0);
}

// CRO file offset 0x77338.
extern "C" uint32_t battle_test_byte_bc_at_077338(const void *object)
{
    return (cro::field<uint8_t>(object, 0xbc) == 0);
}

// CRO file offset 0x778f4.
extern "C" void battle_set_byte_1cc_at_0778f4(void *object)
{
    cro::field<uint8_t>(object, 0x1cc) = 0;
}

// CRO file offset 0x77900.
extern "C" void battle_set_byte_bd_at_077900(void *object)
{
    cro::field<uint8_t>(object, 0xbd) = 1;
}

// CRO file offset 0x7934c.
extern "C" void battle_set_word_0_and_word_4_at_07934c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x7ab1c.
extern "C" uint32_t battle_test_byte_1fa_at_07ab1c(const void *object)
{
    return (cro::field<uint8_t>(object, 0x1fa) == 0) ? 0 : 1;
}

// CRO file offset 0x7c088.
extern "C" void battle_clear_fields_at_07c088(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x7c28c.
extern "C" uint32_t battle_get_indexed_word_74_at_07c28c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x74);
}

// CRO file offset 0x7e7b0.
extern "C" uint32_t battle_get_indirect_byte_12_via_c_at_07e7b0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0x12);
}

// CRO file offset 0x80124.
extern "C" void battle_set_word_0_at_080124(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
}

// CRO file offset 0x82d9c.
extern "C" uint32_t battle_get_halfword_236_at_082d9c(const void *object)
{
    return cro::field<uint16_t>(object, 0x236);
}

// CRO file offset 0x85b8c.
extern "C" void battle_set_byte_2e_at_085b8c(void *object)
{
    cro::field<uint8_t>(object, 0x2e) = 0;
}

// CRO file offset 0x85fbc.
extern "C" void battle_set_byte_1d1_and_byte_1d2_at_085fbc(void *object)
{
    cro::field<uint8_t>(object, 0x1d1) = 0;
    cro::field<uint8_t>(object, 0x1d2) = 0x1f;
}

// CRO file offset 0x872e8.
extern "C" void battle_clear_fields_at_0872e8(void *object)
{
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint32_t>(object, 0x18) = 0;
}

// CRO file offset 0x87bf4.
extern "C" uint32_t battle_add_word_c_at_087bf4(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint32_t>(object, 0xc)) + 4;
}

// CRO file offset 0x88150.
extern "C" uint32_t battle_compare_word_at_088150(uint32_t value)
{
    return value == 2 ? 1 : 0;
}

// CRO file offset 0x899d4.
extern "C" void battle_set_word_0_and_halfword_4_at_0899d4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint16_t>(object, 4) = 0;
}

// CRO file offset 0x8b064.
extern "C" void battle_set_halfword_14_at_08b064(void *object)
{
    cro::field<uint16_t>(object, 0x14) = 0;
}

// CRO file offset 0x8c080.
extern "C" void battle_set_byte_6_at_08c080(void *object)
{
    cro::field<uint8_t>(object, 6) = 0;
}

// CRO file offset 0x8cbcc.
extern "C" void battle_set_word_8_and_byte_c_at_08cbcc(void *object)
{
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x8cbdc.
extern "C" void battle_copy_words_at_08cbdc(void *output, const void *input)
{
    cro::field<uint32_t>(output, 4) = cro::field<uint32_t>(input, 0);
}

// CRO file offset 0x8dad8.
extern "C" uint32_t battle_get_halfword_248_at_08dad8(const void *object)
{
    return cro::field<uint16_t>(object, 0x248);
}

// CRO file offset 0x8e448.
extern "C" int32_t battle_get_signed_byte_a86_at_08e448(const void *object)
{
    return cro::field<int8_t>(object, 0xa86);
}

// CRO file offset 0x8e670.
extern "C" void battle_set_word_4_and_word_0_at_08e670(void *object, uint32_t value, uint32_t second_value)
{
    cro::field<uint32_t>(object, 4) = value;
    cro::field<uint32_t>(object, 0) = second_value;
}

// CRO file offset 0x8f140.
extern "C" uint32_t battle_get_halfword_a78_at_08f140(const void *object)
{
    return cro::field<uint16_t>(object, 0xa78);
}

// CRO file offset 0x8f14c.
extern "C" uint32_t battle_get_halfword_a76_at_08f14c(const void *object)
{
    return cro::field<uint16_t>(object, 0xa76);
}

// CRO file offset 0x8f158.
extern "C" uint32_t battle_get_halfword_a7a_at_08f158(const void *object)
{
    return cro::field<uint16_t>(object, 0xa7a);
}

// CRO file offset 0x900dc.
extern "C" uint32_t battle_get_indirect_byte_64_via_c_at_0900dc(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0x64);
}

// CRO file offset 0x90684.
extern "C" void battle_set_word_0_and_byte_4_at_090684(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
}

// CRO file offset 0x909e8.
extern "C" uint32_t battle_and_word_0_at_0909e8(const void *object)
{
    return cro::field<uint32_t>(object, 0) & 0xf;
}

// CRO file offset 0x91738.
extern "C" uint32_t battle_get_indirect_byte_0_via_c_at_091738(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0);
}

// CRO file offset 0x91c1c.
extern "C" uint32_t battle_and_halfword_a_at_091c1c(const void *object)
{
    return cro::field<uint16_t>(object, 0xa) & 0xff;
}

// CRO file offset 0x91c28.
extern "C" uint32_t battle_and_halfword_6_at_091c28(const void *object)
{
    return cro::field<uint16_t>(object, 6) & 0xff;
}

// CRO file offset 0x964c8.
extern "C" uint32_t battle_and_halfword_2_at_0964c8(const void *object)
{
    return cro::field<uint16_t>(object, 2) & 0xff;
}

// CRO file offset 0x9f410.
extern "C" void battle_clear_fields_at_09f410(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 8) = 0;
}

// CRO file offset 0xab34c.
extern "C" void battle_set_halfword_0_and_byte_2_at_0ab34c(void *object)
{
    cro::field<uint16_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 2) = 0;
}

// CRO file offset 0xab574.
extern "C" void battle_clear_fields_at_0ab574(void *object)
{
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
}

// CRO file offset 0xacac0.
extern "C" uint32_t battle_select_word_at_0acac0(uint32_t value)
{
    return value != 0 ? 1 : value;
}

// CRO file offset 0xb3910.
extern "C" void battle_set_byte_338_at_0b3910(void *object)
{
    cro::field<uint8_t>(object, 0x338) = 0x1f;
}

// CRO file offset 0xdc1b4.
extern "C" void battle_clear_fields_at_0dc1b4(void *object)
{
    cro::field<uint8_t>(object, 0x18) = 0;
    cro::field<uint8_t>(object, 0x19) = 0;
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
}

// CRO file offset 0xdcb50.
extern "C" int32_t battle_get_signed_byte_a4_at_0dcb50(const void *object)
{
    return cro::field<int8_t>(object, 0xa4);
}

// CRO file offset 0xdcb58.
extern "C" int32_t battle_get_signed_byte_294_at_0dcb58(const void *object)
{
    return cro::field<int8_t>(object, 0x294);
}

// CRO file offset 0xdcb70.
extern "C" int32_t battle_get_signed_byte_b1_at_0dcb70(const void *object)
{
    return cro::field<int8_t>(object, 0xb1);
}

// CRO file offset 0xdcbb4.
extern "C" void battle_set_byte_4f_at_0dcbb4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4f) = value;
}

// CRO file offset 0xdcbbc.
extern "C" void battle_set_byte_4e_at_0dcbbc(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4e) = value;
}

// CRO file offset 0xdcbc4.
extern "C" void battle_set_byte_4d_at_0dcbc4(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4d) = value;
}

// CRO file offset 0xdcc74.
extern "C" uint32_t battle_add_constant_at_0dcc74(uint32_t value)
{
    return value + 0x40;
}

// CRO file offset 0xdcd1c.
extern "C" uint32_t battle_add_constant_at_0dcd1c(uint32_t value)
{
    return value + 0x28;
}

// CRO file offset 0xdcd60.
extern "C" void battle_set_byte_4c_at_0dcd60(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x4c) = value;
}

// CRO file offset 0xdcd70.
extern "C" void battle_set_byte_4d_at_0dcd70(void *object)
{
    cro::field<uint8_t>(object, 0x4d) = 0;
}

// CRO file offset 0xdce50.
extern "C" void battle_set_byte_50_at_0dce50(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x50) = value;
}

// CRO file offset 0xdced8.
extern "C" uint32_t battle_get_word_4_at_0dced8(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0xdd018.
extern "C" int32_t battle_get_signed_byte_aa2_at_0dd018(const void *object)
{
    return cro::field<int8_t>(object, 0xaa2);
}

// CRO file offset 0xdd318.
extern "C" uint32_t battle_get_indirect_word_38_via_c_at_0dd318(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint32_t>(child, 0x38);
}

// CRO file offset 0xdd750.
extern "C" uint32_t battle_add_word_c_at_0dd750(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint32_t>(object, 0xc)) + 0x28;
}

// CRO file offset 0xdd8d8.
extern "C" uint32_t battle_get_indirect_byte_31d_via_c_at_0dd8d8(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint8_t>(child, 0x31d);
}

// CRO file offset 0xddb58.
extern "C" uint32_t battle_add_word_c_at_0ddb58(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint32_t>(object, 0xc)) + 0x334;
}

// CRO file offset 0xddbf0.
extern "C" uint32_t battle_get_indirect_word_330_via_c_at_0ddbf0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0xc);
    return cro::field<uint32_t>(child, 0x330);
}

// CRO file offset 0xddc60.
extern "C" uint32_t battle_get_halfword_1fec_at_0ddc60(const void *object)
{
    return cro::field<uint16_t>(object, 0x1fec);
}

// CRO file offset 0xddc80.
extern "C" int32_t battle_get_signed_byte_1fee_at_0ddc80(const void *object)
{
    return cro::field<int8_t>(object, 0x1fee);
}

// CRO file offset 0xddcc0.
extern "C" uint32_t battle_return_17c_at_0ddcc0()
{
    return 0x17c;
}

// CRO file offset 0xddcc8.
extern "C" uint32_t battle_return_1a8_at_0ddcc8()
{
    return 0x1a8;
}

// CRO file offset 0xddcd0.
extern "C" uint32_t battle_return_190_at_0ddcd0()
{
    return 0x190;
}

// CRO file offset 0xddcd8.
extern "C" uint32_t battle_return_168_at_0ddcd8()
{
    return 0x168;
}

// CRO file offset 0xddce0.
extern "C" uint32_t battle_return_150_at_0ddce0()
{
    return 0x150;
}

// CRO file offset 0xddce8.
extern "C" uint32_t battle_return_1dc_at_0ddce8()
{
    return 0x1dc;
}

// CRO file offset 0xddcf0.
extern "C" int32_t battle_return_minus_1_at_0ddcf0()
{
    return -1;
}

// CRO file offset 0xddcf8.
extern "C" int32_t battle_get_signed_byte_38_at_0ddcf8(const void *object)
{
    return cro::field<int8_t>(object, 0x38);
}

// CRO file offset 0xddd20.
extern "C" int32_t battle_get_signed_byte_ba_at_0ddd20(const void *object)
{
    return cro::field<int8_t>(object, 0xba);
}

// CRO file offset 0xdde68.
extern "C" uint32_t battle_get_word_0_at_0dde68(const void *object)
{
    return cro::field<uint32_t>(object, 0);
}

// CRO file offset 0xde090.
extern "C" uint32_t battle_get_halfword_2f2_at_0de090(const void *object)
{
    return cro::field<uint16_t>(object, 0x2f2);
}

// CRO file offset 0xde170.
extern "C" uint32_t battle_get_halfword_1b4_at_0de170(const void *object)
{
    return cro::field<uint16_t>(object, 0x1b4);
}

// CRO file offset 0xde2b8.
extern "C" uint32_t battle_test_byte_2f6_at_0de2b8(const void *object)
{
    return !(cro::field<uint8_t>(object, 0x2f6) == 0x1f);
}

// CRO file offset 0xde50c.
extern "C" int32_t battle_get_signed_byte_9d8_at_0de50c(const void *object)
{
    return cro::field<int8_t>(object, 0x9d8);
}

// CRO file offset 0xde684.
extern "C" uint32_t battle_test_byte_1b_at_0de684(const void *object)
{
    return (cro::field<uint8_t>(object, 0x1b) == 0) ? 0 : 1;
}

// CRO file offset 0xde77c.
extern "C" uint32_t battle_get_byte_d4_at_0de77c(const void *object)
{
    return cro::field<uint8_t>(object, 0xd4);
}

// CRO file offset 0xde980.
extern "C" int32_t battle_get_signed_byte_314_at_0de980(const void *object)
{
    return cro::field<int8_t>(object, 0x314);
}

// CRO file offset 0xdea34.
extern "C" int32_t battle_get_signed_byte_315_at_0dea34(const void *object)
{
    return cro::field<int8_t>(object, 0x315);
}

// CRO file offset 0xdf330.
extern "C" int32_t battle_get_signed_byte_67c_at_0df330(const void *object)
{
    return cro::field<int8_t>(object, 0x67c);
}

// CRO file offset 0xdf3c0.
extern "C" int32_t battle_get_signed_byte_34_at_0df3c0(const void *object)
{
    return cro::field<int8_t>(object, 0x34);
}

// CRO file offset 0xdfb98.
extern "C" int32_t battle_get_signed_byte_125_at_0dfb98(const void *object)
{
    return cro::field<int8_t>(object, 0x125);
}

// CRO file offset 0xe0628.
extern "C" uint32_t battle_add_halfword_8_at_0e0628(const void *object)
{
    return static_cast<uint32_t>(cro::field<uint16_t>(object, 8)) + 8;
}

// CRO file offset 0xe0634.
extern "C" uint32_t battle_get_byte_18_at_0e0634(const void *object)
{
    return cro::field<uint8_t>(object, 0x18);
}

// CRO file offset 0xe0784.
extern "C" uint32_t battle_add_constant_at_0e0784(uint32_t value)
{
    return value + 0x24;
}

// CRO file offset 0xe078c.
extern "C" float battle_get_float_20_at_0e078c(const void *object)
{
    return cro::field<float>(object, 0x20);
}

// CRO file offset 0xe0794.
extern "C" int32_t battle_get_signed_byte_4f_at_0e0794(const void *object)
{
    return cro::field<int8_t>(object, 0x4f);
}

// CRO file offset 0xe079c.
extern "C" uint32_t battle_add_constant_at_0e079c(uint32_t value)
{
    return value + 4;
}

// CRO file offset 0xe07a4.
extern "C" uint32_t battle_get_byte_4c_at_0e07a4(const void *object)
{
    return cro::field<uint8_t>(object, 0x4c);
}

// CRO file offset 0xe07ac.
extern "C" uint32_t battle_add_constant_at_0e07ac(uint32_t value)
{
    return value + 0x34;
}

// CRO file offset 0xe07b4.
extern "C" int32_t battle_get_signed_byte_4e_at_0e07b4(const void *object)
{
    return cro::field<int8_t>(object, 0x4e);
}

// CRO file offset 0xe07bc.
extern "C" int32_t battle_get_signed_byte_4d_at_0e07bc(const void *object)
{
    return cro::field<int8_t>(object, 0x4d);
}

// CRO file offset 0xe07c4.
extern "C" int32_t battle_get_signed_byte_50_at_0e07c4(const void *object)
{
    return cro::field<int8_t>(object, 0x50);
}

// CRO file offset 0xe07cc.
extern "C" uint32_t battle_add_constant_at_0e07cc(uint32_t value)
{
    return value + 0x10;
}

// CRO file offset 0xe07d4.
extern "C" uint32_t battle_add_constant_at_0e07d4(uint32_t value)
{
    return value + 0x1c;
}

// CRO file offset 0xe07e4.
extern "C" uint32_t battle_add_constant_at_0e07e4(uint32_t value)
{
    return value + 0x258;
}

// CRO file offset 0xe1230.
extern "C" uint32_t battle_sub_constant_at_0e1230(uint32_t value)
{
    return value - 0x18;
}

// CRO file offset 0xf7a4c.
extern "C" void battle_clear_fields_at_0f7a4c(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 9) = 0;
}

// CRO file offset 0xf7a64.
extern "C" void battle_clear_fields_at_0f7a64(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0xf7aac.
extern "C" uint32_t battle_add_constant_at_0f7aac(uint32_t value)
{
    return value + 0x14;
}

// CRO file offset 0xf7ac4.
extern "C" uint32_t battle_add_constant_at_0f7ac4(uint32_t value)
{
    return value + 8;
}

// CRO file offset 0xf7ad4.
extern "C" uint32_t battle_add_constant_at_0f7ad4(uint32_t value)
{
    return value + 0xc;
}
