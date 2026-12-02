#include "leaf_fields.hpp"

// CRO file offset 0x6638.
extern "C" uint32_t field_ro_test_byte_ec(const void *object)
{
    return (cro::field<uint8_t>(object, 0xec) == 2);
}

// CRO file offset 0x949c.
extern "C" void field_ro_conditionally_set_word_60(void *object)
{
    if (cro::field<uint32_t>(object, 0x60) == 0) {
        cro::field<uint32_t>(object, 0x60) = 1;
    }
}

// CRO file offset 0x2451c.
extern "C" uint32_t field_ro_test_word_20(const void *object)
{
    return (cro::field<uint32_t>(object, 0x20) == 0);
}

// CRO file offset 0x2cf28.
extern "C" uint32_t field_ro_set_word_80(void *object)
{
    cro::field<uint32_t>(object, 0x80) = 0;
    return 1;
}

// CRO file offset 0x2e154.
extern "C" uint32_t field_ro_test_word_d0_at_02e154(const void *object)
{
    return (cro::field<uint32_t>(object, 0xd0) == 0);
}

// CRO file offset 0x30a0c.
extern "C" uint32_t field_ro_test_word_d0_at_030a0c(const void *object)
{
    return (cro::field<uint32_t>(object, 0xd0) == 0);
}

// CRO file offset 0x3596c.
extern "C" void field_ro_conditionally_set_word_8(void *object)
{
    if (cro::field<uint32_t>(object, 0xc) == 0) {
        cro::field<uint32_t>(object, 8) = 1;
    }
}

// CRO file offset 0x61f14.
extern "C" uint32_t field_ro_get_optional_word_0_via_0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0);
    return child ? cro::field<uint32_t>(child, 0) : 0;
}

// CRO file offset 0xca0cc.
extern "C" void field_ro_clear_fields_at_0ca0cc(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 9) = 0;
}

// CRO file offset 0xca120.
extern "C" void field_ro_clear_fields_at_0ca120(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 0x14) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 0x18) = 0;
}

// CRO file offset 0xca144.
extern "C" void field_ro_clear_fields_at_0ca144(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint32_t>(object, 0xc) = 0;
    cro::field<uint32_t>(object, 0x10) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 0x14) = 0;
}

// CRO file offset 0xca1c4.
extern "C" void field_ro_clear_fields_at_0ca1c4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}

// CRO file offset 0x233c.
extern "C" void field_ro_empty_callback_at_00233c()
{
}

// CRO file offset 0x2dd4.
extern "C" uint32_t field_ro_return_0_at_002dd4()
{
    return 0;
}

// CRO file offset 0x48d0.
extern "C" void field_ro_set_word_4_at_0048d0(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 4) = value;
}

// CRO file offset 0x6164.
extern "C" uint32_t field_ro_get_word_50_at_006164(const void *object)
{
    return cro::field<uint32_t>(object, 0x50);
}

// CRO file offset 0x61e4.
extern "C" void field_ro_set_byte_ec_at_0061e4(void *object)
{
    cro::field<uint8_t>(object, 0xec) = 1;
}

// CRO file offset 0x664c.
extern "C" uint32_t field_ro_get_word_58_at_00664c(const void *object)
{
    return cro::field<uint32_t>(object, 0x58);
}

// CRO file offset 0xf41c.
extern "C" uint32_t field_ro_return_1_at_00f41c()
{
    return 1;
}

// CRO file offset 0x1c940.
extern "C" void field_ro_set_word_4_at_01c940(void *object)
{
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x1da30.
extern "C" void field_ro_set_word_100_and_byte_108_at_01da30(void *object)
{
    cro::field<uint32_t>(object, 0x100) = 0;
    cro::field<uint8_t>(object, 0x108) = 0;
}

// CRO file offset 0x1e60c.
extern "C" int32_t field_ro_get_signed_byte_40_at_01e60c(const void *object)
{
    return cro::field<int8_t>(object, 0x40);
}

// CRO file offset 0x1f440.
extern "C" uint32_t field_ro_add_constant_at_01f440(uint32_t value)
{
    return value + 0x38;
}

// CRO file offset 0x21760.
extern "C" void field_ro_clear_fields_at_021760(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x239b4.
extern "C" uint32_t field_ro_add_constant_at_0239b4(uint32_t value)
{
    return value + 0x64;
}

// CRO file offset 0x24ce4.
extern "C" void field_ro_set_word_20_at_024ce4(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x20) = value;
}

// CRO file offset 0x2546c.
extern "C" uint32_t field_ro_add_constant_at_02546c(uint32_t value)
{
    return value + 0x120;
}

// CRO file offset 0x25474.
extern "C" uint32_t field_ro_add_constant_at_025474(uint32_t value)
{
    return value + 0x8c;
}

// CRO file offset 0x2547c.
extern "C" uint32_t field_ro_get_word_88_at_02547c(const void *object)
{
    return cro::field<uint32_t>(object, 0x88);
}

// CRO file offset 0x25508.
extern "C" uint32_t field_ro_add_constant_at_025508(uint32_t value)
{
    return value + 0x1f8;
}

// CRO file offset 0x25510.
extern "C" uint32_t field_ro_add_constant_at_025510(uint32_t value)
{
    return value + 0x3a0;
}

// CRO file offset 0x25534.
extern "C" uint32_t field_ro_add_constant_at_025534(uint32_t value)
{
    return value + 0x2cc;
}

// CRO file offset 0x25fb4.
extern "C" void field_ro_set_word_0_at_025fb4(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
}

// CRO file offset 0x25fcc.
extern "C" void field_ro_set_word_0_at_025fcc(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0) = value;
}

// CRO file offset 0x26c70.
extern "C" void field_ro_set_word_3c_and_word_40_at_026c70(void *object)
{
    cro::field<uint32_t>(object, 0x3c) = 0;
    cro::field<uint32_t>(object, 0x40) = 0;
}

// CRO file offset 0x2b274.
extern "C" uint32_t field_ro_add_constant_at_02b274(uint32_t value)
{
    return value + 0x4c;
}

// CRO file offset 0x2ee74.
extern "C" void field_ro_set_word_1c_at_02ee74(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x1c) = value;
}

// CRO file offset 0x2f814.
extern "C" uint32_t field_ro_return_2_at_02f814()
{
    return 2;
}

// CRO file offset 0x30f30.
extern "C" uint32_t field_ro_test_word_d0_at_030f30(const void *object)
{
    return (cro::field<uint32_t>(object, 0xd0) == 0);
}

// CRO file offset 0x311b0.
extern "C" void field_ro_set_word_c_at_0311b0(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0xc) = value;
}

// CRO file offset 0x32324.
extern "C" uint32_t field_ro_test_word_50_at_032324(const void *object)
{
    return (cro::field<uint32_t>(object, 0x50) == 0);
}

// CRO file offset 0x32abc.
extern "C" uint32_t field_ro_return_3e_at_032abc()
{
    return 0x3e;
}

// CRO file offset 0x32b7c.
extern "C" uint32_t field_ro_return_41_at_032b7c()
{
    return 0x41;
}

// CRO file offset 0x32bb0.
extern "C" uint32_t field_ro_return_40_at_032bb0()
{
    return 0x40;
}

// CRO file offset 0x32c70.
extern "C" uint32_t field_ro_get_indirect_word_fc_via_6c_at_032c70(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x6c);
    return cro::field<uint32_t>(child, 0xfc);
}

// CRO file offset 0x33148.
extern "C" void field_ro_set_word_18_at_033148(void *object)
{
    cro::field<uint32_t>(object, 0x18) = 0;
}

// CRO file offset 0x338a8.
extern "C" void field_ro_set_word_e4_at_0338a8(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0xe4) = value;
}

// CRO file offset 0x35a34.
extern "C" void field_ro_set_word_8_at_035a34(void *object)
{
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x35b50.
extern "C" void field_ro_set_word_2c_and_word_4_at_035b50(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x3a370.
extern "C" uint32_t field_ro_test_word_3c_at_03a370(const void *object)
{
    return (cro::field<uint32_t>(object, 0x3c) == 0);
}

// CRO file offset 0x3bc90.
extern "C" void field_ro_set_byte_8c_at_03bc90(void *object, uint8_t value)
{
    cro::field<uint8_t>(object, 0x8c) = value;
}

// CRO file offset 0x50e64.
extern "C" void field_ro_set_byte_30_and_word_2c_at_050e64(void *object, uint8_t value, uint32_t second_value)
{
    cro::field<uint8_t>(object, 0x30) = value;
    cro::field<uint32_t>(object, 0x2c) = second_value;
}

// CRO file offset 0x58498.
extern "C" uint32_t field_ro_test_byte_8_at_058498(const void *object)
{
    return (cro::field<uint8_t>(object, 8) == 2);
}

// CRO file offset 0x5bc14.
extern "C" uint32_t field_ro_test_byte_4_at_05bc14(const void *object)
{
    return (cro::field<uint8_t>(object, 4) == 0) ? 0 : 1;
}

// CRO file offset 0x61608.
extern "C" void field_ro_set_word_4_and_word_8_at_061608(void *object)
{
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
}

// CRO file offset 0x6200c.
extern "C" uint32_t field_ro_get_optional_word_0_via_0_at_06200c(const void *object)
{
    const void *child = cro::field<const void *>(object, 0);
    return child ? cro::field<uint32_t>(child, 0) : 0;
}

// CRO file offset 0x62164.
extern "C" uint32_t field_ro_get_indirect_word_0_via_4_at_062164(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return cro::field<uint32_t>(child, 0);
}

// CRO file offset 0x62448.
extern "C" uint32_t field_ro_get_indirect_word_0_via_0_at_062448(const void *object)
{
    const void *child = cro::field<const void *>(object, 0);
    return cro::field<uint32_t>(child, 0);
}

// CRO file offset 0x657e0.
extern "C" uint32_t field_ro_get_indirect_word_58_via_6c_at_0657e0(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x6c);
    return cro::field<uint32_t>(child, 0x58);
}

// CRO file offset 0x67154.
extern "C" uint32_t field_ro_get_optional_word_e0_via_24_at_067154(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x24);
    return child ? cro::field<uint32_t>(child, 0xe0) : 0;
}

// CRO file offset 0x67eb8.
extern "C" uint32_t field_ro_test_word_110_at_067eb8(const void *object)
{
    return (cro::field<uint32_t>(object, 0x110) == 0);
}

// CRO file offset 0x68ac0.
extern "C" void field_ro_set_word_0_and_word_4_at_068ac0(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
}

// CRO file offset 0x6a13c.
extern "C" uint32_t field_ro_get_indirect_word_4_via_8_at_06a13c(const void *object)
{
    const void *child = cro::field<const void *>(object, 8);
    return cro::field<uint32_t>(child, 4);
}

// CRO file offset 0x70e0c.
extern "C" void field_ro_copy_words_at_070e0c(void *output, const void *input)
{
    cro::field<uint32_t>(output, 4) = cro::field<uint32_t>(input, 0);
}

// CRO file offset 0x75350.
extern "C" void field_ro_set_word_30_at_075350(void *object)
{
    cro::field<uint32_t>(object, 0x30) = 0xffffffffu;
}

// CRO file offset 0x779f8.
extern "C" void field_ro_set_byte_1c_at_0779f8(void *object)
{
    cro::field<uint8_t>(object, 0x1c) = 0;
}

// CRO file offset 0x7d654.
extern "C" void field_ro_set_byte_100_at_07d654(void *object)
{
    cro::field<uint8_t>(object, 0x100) = 1;
}

// CRO file offset 0x7f240.
extern "C" uint32_t field_ro_return_7_at_07f240()
{
    return 7;
}

// CRO file offset 0x7f248.
extern "C" uint32_t field_ro_return_3_at_07f248()
{
    return 3;
}

// CRO file offset 0x7fe3c.
extern "C" uint32_t field_ro_return_5_at_07fe3c()
{
    return 5;
}

// CRO file offset 0x80740.
extern "C" uint32_t field_ro_return_6_at_080740()
{
    return 6;
}

// CRO file offset 0x824c4.
extern "C" uint32_t field_ro_return_8_at_0824c4()
{
    return 8;
}

// CRO file offset 0x830b8.
extern "C" uint32_t field_ro_return_4_at_0830b8()
{
    return 4;
}

// CRO file offset 0x8420c.
extern "C" uint32_t field_ro_test_word_4_at_08420c(const void *object)
{
    return (cro::field<uint32_t>(object, 4) == 0) ? 0 : 1;
}

// CRO file offset 0x8421c.
extern "C" uint32_t field_ro_get_word_4_at_08421c(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x84238.
extern "C" uint32_t field_ro_get_word_204_at_084238(const void *object)
{
    return cro::field<uint32_t>(object, 0x204);
}

// CRO file offset 0x84368.
extern "C" uint32_t field_ro_get_indirect_word_4_via_20_at_084368(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x20);
    return cro::field<uint32_t>(child, 4);
}

// CRO file offset 0x84408.
extern "C" uint32_t field_ro_add_constant_at_084408(uint32_t value)
{
    return value + 0xbc;
}

// CRO file offset 0x84438.
extern "C" uint32_t field_ro_get_word_b0_at_084438(const void *object)
{
    return cro::field<uint32_t>(object, 0xb0);
}

// CRO file offset 0x84440.
extern "C" uint32_t field_ro_get_byte_b8_at_084440(const void *object)
{
    return cro::field<uint8_t>(object, 0xb8);
}

// CRO file offset 0x84f34.
extern "C" uint32_t field_ro_get_indirect_word_2c_via_20_at_084f34(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x20);
    return cro::field<uint32_t>(child, 0x2c);
}

// CRO file offset 0x84f68.
extern "C" uint32_t field_ro_return_9_at_084f68()
{
    return 9;
}

// CRO file offset 0x8525c.
extern "C" uint32_t field_ro_get_word_20_at_08525c(const void *object)
{
    return cro::field<uint32_t>(object, 0x20);
}

// CRO file offset 0x85388.
extern "C" uint32_t field_ro_return_f_at_085388()
{
    return 0xf;
}

// CRO file offset 0x856e8.
extern "C" uint32_t field_ro_return_e_at_0856e8()
{
    return 0xe;
}

// CRO file offset 0x858d8.
extern "C" uint32_t field_ro_get_byte_0_at_0858d8(const void *object)
{
    return cro::field<uint8_t>(object, 0);
}

// CRO file offset 0x858e0.
extern "C" uint32_t field_ro_get_word_68_at_0858e0(const void *object)
{
    return cro::field<uint32_t>(object, 0x68);
}

// CRO file offset 0x858e8.
extern "C" uint32_t field_ro_return_10_at_0858e8()
{
    return 0x10;
}

// CRO file offset 0x85bd4.
extern "C" uint32_t field_ro_get_indirect_word_2c_via_4c_at_085bd4(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x4c);
    return cro::field<uint32_t>(child, 0x2c);
}

// CRO file offset 0x85c40.
extern "C" uint32_t field_ro_return_11_at_085c40()
{
    return 0x11;
}

// CRO file offset 0x85e38.
extern "C" uint32_t field_ro_get_optional_word_0_via_4_at_085e38(const void *object)
{
    const void *child = cro::field<const void *>(object, 4);
    return child ? cro::field<uint32_t>(child, 0) : 0;
}

// CRO file offset 0x86040.
extern "C" uint32_t field_ro_return_12_at_086040()
{
    return 0x12;
}

// CRO file offset 0x860a4.
extern "C" uint32_t field_ro_get_word_e8_at_0860a4(const void *object)
{
    return cro::field<uint32_t>(object, 0xe8);
}

// CRO file offset 0x860ac.
extern "C" uint32_t field_ro_get_word_d0_at_0860ac(const void *object)
{
    return cro::field<uint32_t>(object, 0xd0);
}

// CRO file offset 0x860b4.
extern "C" uint32_t field_ro_get_word_e4_at_0860b4(const void *object)
{
    return cro::field<uint32_t>(object, 0xe4);
}

// CRO file offset 0x860bc.
extern "C" uint32_t field_ro_return_b_at_0860bc()
{
    return 0xb;
}

// CRO file offset 0x862e8.
extern "C" uint32_t field_ro_get_word_ec_at_0862e8(const void *object)
{
    return cro::field<uint32_t>(object, 0xec);
}

// CRO file offset 0x86300.
extern "C" uint32_t field_ro_return_d_at_086300()
{
    return 0xd;
}

// CRO file offset 0x86320.
extern "C" uint32_t field_ro_return_c_at_086320()
{
    return 0xc;
}

// CRO file offset 0x86340.
extern "C" uint32_t field_ro_add_constant_at_086340(uint32_t value)
{
    return value + 0x88;
}

// CRO file offset 0x8637c.
extern "C" uint32_t field_ro_add_constant_at_08637c(uint32_t value)
{
    return value + 0xb8;
}

// CRO file offset 0x863d0.
extern "C" uint32_t field_ro_get_word_64_at_0863d0(const void *object)
{
    return cro::field<uint32_t>(object, 0x64);
}

// CRO file offset 0x863d8.
extern "C" uint32_t field_ro_return_a_at_0863d8()
{
    return 0xa;
}

// CRO file offset 0x86400.
extern "C" uint32_t field_ro_get_optional_word_dc_via_24_at_086400(const void *object)
{
    const void *child = cro::field<const void *>(object, 0x24);
    return child ? cro::field<uint32_t>(child, 0xdc) : 0;
}

// CRO file offset 0x86fa4.
extern "C" uint32_t field_ro_test_byte_18_at_086fa4(const void *object)
{
    return (cro::field<uint8_t>(object, 0x18) == 0) ? 0 : 1;
}

// CRO file offset 0x8752c.
extern "C" uint32_t field_ro_get_word_38_at_08752c(const void *object)
{
    return cro::field<uint32_t>(object, 0x38);
}

// CRO file offset 0x878b4.
extern "C" uint32_t field_ro_return_13_at_0878b4()
{
    return 0x13;
}

// CRO file offset 0x878bc.
extern "C" uint32_t field_ro_return_14_at_0878bc()
{
    return 0x14;
}

// CRO file offset 0x878c4.
extern "C" uint32_t field_ro_return_15_at_0878c4()
{
    return 0x15;
}

// CRO file offset 0x878cc.
extern "C" uint32_t field_ro_return_16_at_0878cc()
{
    return 0x16;
}

// CRO file offset 0x878d4.
extern "C" uint32_t field_ro_return_17_at_0878d4()
{
    return 0x17;
}

// CRO file offset 0x878dc.
extern "C" uint32_t field_ro_return_18_at_0878dc()
{
    return 0x18;
}

// CRO file offset 0x878e4.
extern "C" uint32_t field_ro_return_19_at_0878e4()
{
    return 0x19;
}

// CRO file offset 0x878ec.
extern "C" uint32_t field_ro_return_1a_at_0878ec()
{
    return 0x1a;
}

// CRO file offset 0x878f4.
extern "C" uint32_t field_ro_return_1b_at_0878f4()
{
    return 0x1b;
}

// CRO file offset 0x878fc.
extern "C" uint32_t field_ro_return_1c_at_0878fc()
{
    return 0x1c;
}

// CRO file offset 0x87904.
extern "C" int32_t field_ro_return_minus_1_at_087904()
{
    return -1;
}

// CRO file offset 0x8e874.
extern "C" uint32_t field_ro_get_word_1c_at_08e874(const void *object)
{
    return cro::field<uint32_t>(object, 0x1c);
}

// CRO file offset 0x8e884.
extern "C" uint32_t field_ro_get_word_18_at_08e884(const void *object)
{
    return cro::field<uint32_t>(object, 0x18);
}

// CRO file offset 0xca1dc.
extern "C" void field_ro_clear_fields_at_0ca1dc(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint32_t>(object, 4) = 0;
    cro::field<uint32_t>(object, 8) = 0;
    cro::field<uint8_t>(object, 0xc) = 0;
}
