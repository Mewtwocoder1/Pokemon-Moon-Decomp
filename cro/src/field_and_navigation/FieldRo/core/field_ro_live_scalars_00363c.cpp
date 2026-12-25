#ifdef NON_MATCHING
// Assign or transform a live scalar. The unchanged input words below
// a result remain available to the following code. Only the assignment
// or calculation is placed. The layout records each repeated use of
// the section, whose name gives its first file offset.
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
extern "C" void field_ro_apply_words_2(unsigned, unsigned);
extern "C" void field_ro_apply_words_3(unsigned, unsigned, unsigned);
extern "C" void field_ro_apply_words_4(unsigned, unsigned, unsigned, unsigned);

// File 0x00363c, text +0x0034bc.
extern "C" void field_ro_live_assign_at_00363c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, saved_11);
}

// File 0x004530, text +0x0043b0.
extern "C" void field_ro_live_assign_at_004530(unsigned, unsigned word_1)
{
    saved_11 = word_1;
}

// File 0x005e68, text +0x005ce8.
extern "C" unsigned field_ro_live_multiply_add_at_005e68(unsigned word_0)
{
    return saved_8 * word_0 + saved_11;
}

// File 0x006e98, text +0x006d18.
extern "C" void field_ro_live_assign_at_006e98(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_4);
}

// File 0x00ac2c, text +0x00aaac.
extern "C" void field_ro_live_low_half_at_00ac2c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(saved_4));
}

// File 0x00aeb4, text +0x00ad34.
extern "C" void field_ro_live_mask_at_00aeb4(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_4 & 255u);
}

// File 0x00e92c, text +0x00e7ac.
extern "C" void field_ro_live_difference_at_00e92c(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_11 = 0u - word_3;
}

// File 0x00ea20, text +0x00e8a0.
extern "C" void field_ro_live_difference_at_00ea20(unsigned word_0)
{
    saved_11 = 0u - word_0;
}

// File 0x00fe08, text +0x00fc88.
extern "C" void field_ro_live_low_half_at_00fe08(unsigned word_0)
{
    saved_4 = static_cast<unsigned short>(word_0);
}

// File 0x015c58, text +0x015ad8.
extern "C" unsigned field_ro_live_assign_at_015c58()
{
    return saved_4;
}

// File 0x0162a0, text +0x016120.
extern "C" void field_ro_live_low_half_at_0162a0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, static_cast<unsigned short>(saved_4));
}

// File 0x0181f0, text +0x018070.
extern "C" void field_ro_live_assign_at_0181f0()
{
    saved_4 = 0u;
}

// File 0x018854, text +0x0186d4.
extern "C" void field_ro_live_mask_at_018854()
{
    saved_6 = saved_4 & 255u;
}

// File 0x01a5c0, text +0x01a440.
extern "C" void field_ro_live_sum_at_01a5c0()
{
    saved_8 = saved_4 + 256u;
}

// File 0x01fbe4, text +0x01fa64.
extern "C" void field_ro_live_assign_at_01fbe4()
{
    saved_11 = 24u;
}

// File 0x01fbe8, text +0x01fa68.
extern "C" void field_ro_live_assign_at_01fbe8()
{
    saved_10 = saved_4;
}

// File 0x020a38, text +0x0208b8.
extern "C" void field_ro_live_assign_at_020a38(unsigned, unsigned, unsigned word_2)
{
    saved_4 = word_2;
}

// File 0x022690, text +0x022510.
extern "C" void field_ro_live_mask_at_022690()
{
    saved_6 = saved_11 & 255u;
}

// File 0x02578c, text +0x02560c.
extern "C" void field_ro_live_assign_at_02578c()
{
    saved_11 = 256u;
}

// File 0x0280f0, text +0x027f70.
extern "C" void field_ro_live_low_half_at_0280f0(unsigned word_0)
{
    saved_11 = static_cast<unsigned short>(word_0);
}

// File 0x029574, text +0x0293f4.
extern "C" void field_ro_live_assign_at_029574()
{
    saved_9 = saved_4;
}

// File 0x02caf0, text +0x02c970.
extern "C" unsigned field_ro_live_sum_at_02caf0()
{
    return saved_4 + 40u;
}

// File 0x050904, text +0x050784.
extern "C" void field_ro_live_assign_at_050904(unsigned, unsigned, unsigned word_2)
{
    saved_11 = word_2;
}

// File 0x050b2c, text +0x0509ac.
extern "C" void field_ro_live_assign_at_050b2c(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_11 = word_3;
}

// File 0x051c84, text +0x051b04.
extern "C" void field_ro_live_assign_at_051c84(unsigned word_0)
{
    saved_11 = word_0;
}

// File 0x051c98, text +0x051b18.
extern "C" unsigned field_ro_live_multiply_add_at_051c98(unsigned, unsigned, unsigned word_2)
{
    return saved_4 * word_2 + saved_9;
}

// File 0x051cb8, text +0x051b38.
extern "C" void field_ro_live_multiply_add_at_051cb8(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_4 = saved_4 * word_3 + saved_6;
}

// File 0x058168, text +0x057fe8.
extern "C" void field_ro_live_assign_at_058168(unsigned, unsigned word_1)
{
    saved_4 = word_1;
}

// File 0x058218, text +0x058098.
extern "C" unsigned field_ro_live_difference_at_058218(unsigned word_0)
{
    return word_0 - static_cast<unsigned>(static_cast<int>(saved_4) >> 31);
}

// File 0x05b248, text +0x05b0c8.
extern "C" void field_ro_live_assign_at_05b248()
{
    saved_10 = 1u;
}

// File 0x05c784, text +0x05c604.
extern "C" unsigned field_ro_live_assign_at_05c784()
{
    return 0u;
}

// File 0x05d0e4, text +0x05cf64.
extern "C" void field_ro_live_low_half_at_05d0e4(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(saved_6));
}

// File 0x05d334, text +0x05d1b4.
extern "C" void field_ro_live_assign_at_05d334(unsigned, unsigned, unsigned word_2)
{
    saved_6 = word_2;
}

// File 0x05d338, text +0x05d1b8.
extern "C" void field_ro_live_assign_at_05d338(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_8 = word_3;
}

// File 0x05e828, text +0x05e6a8.
extern "C" unsigned field_ro_live_assign_at_05e828()
{
    return 5u;
}

// File 0x05e874, text +0x05e6f4.
extern "C" unsigned field_ro_live_assign_at_05e874()
{
    return 1u;
}

// File 0x05eb94, text +0x05ea14.
extern "C" unsigned field_ro_live_assign_at_05eb94()
{
    return 2u;
}

// File 0x05f59c, text +0x05f41c.
extern "C" unsigned field_ro_live_assign_at_05f59c()
{
    return 4u;
}

// File 0x05fb30, text +0x05f9b0.
extern "C" void field_ro_live_assign_at_05fb30(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_6);
}

// File 0x05fcc0, text +0x05fb40.
extern "C" void field_ro_live_assign_at_05fcc0(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 0u);
}

// File 0x060d8c, text +0x060c0c.
extern "C" void field_ro_live_assign_at_060d8c(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 4u);
}

// File 0x061020, text +0x060ea0.
extern "C" void field_ro_live_low_half_at_061020(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_1));
}

// File 0x0627d4, text +0x062654.
extern "C" void field_ro_live_assign_at_0627d4(unsigned, unsigned word_1)
{
    saved_6 = word_1;
}

// File 0x0627d8, text +0x062658.
extern "C" void field_ro_live_assign_at_0627d8(unsigned, unsigned, unsigned word_2)
{
    saved_8 = word_2;
}

// File 0x0627dc, text +0x06265c.
extern "C" void field_ro_live_assign_at_0627dc(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_9 = word_3;
}

// File 0x062ed0, text +0x062d50.
extern "C" void field_ro_live_assign_at_062ed0(unsigned word_0)
{
    saved_4 = word_0;
}

// File 0x062ed4, text +0x062d54.
extern "C" void field_ro_live_assign_at_062ed4()
{
    saved_6 = 0u;
}

// File 0x062edc, text +0x062d5c.
extern "C" void field_ro_live_assign_at_062edc()
{
    saved_8 = 2u;
}

// File 0x06335c, text +0x0631dc.
extern "C" void field_ro_live_sum_at_06335c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_4 + 8u);
}

// File 0x063f68, text +0x063de8.
extern "C" void field_ro_live_assign_at_063f68()
{
    saved_10 = 1000u;
}

// File 0x064040, text +0x063ec0.
extern "C" void field_ro_live_assign_at_064040(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 1u);
}

// File 0x0642b4, text +0x064134.
extern "C" unsigned field_ro_live_low_half_at_0642b4(unsigned word_0)
{
    return static_cast<unsigned short>(word_0);
}

// File 0x0642e0, text +0x064160.
extern "C" void field_ro_live_low_half_at_0642e0(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_0));
}

// File 0x065134, text +0x064fb4.
extern "C" void field_ro_live_assign_at_065134()
{
    saved_4 = 1u;
}

// File 0x065144, text +0x064fc4.
extern "C" void field_ro_live_assign_at_065144()
{
    saved_6 = 4u;
}

// File 0x066278, text +0x0660f8.
extern "C" void field_ro_live_sum_at_066278(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, word_0 + (word_0 << 1));
}

// File 0x06627c, text +0x0660fc.
extern "C" void field_ro_live_sum_at_06627c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, word_1 + (word_1 << 1));
}

// File 0x066280, text +0x066100.
extern "C" void field_ro_live_sum_at_066280(unsigned word_0, unsigned, unsigned word_2)
{
    field_ro_apply_words_2(word_0, saved_4 + (word_2 << 2));
}

// File 0x066284, text +0x066104.
extern "C" void field_ro_live_sum_at_066284(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, saved_4 + (word_3 << 2));
}

// File 0x0664f4, text +0x066374.
extern "C" void field_ro_live_assign_at_0664f4(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    field_ro_apply_words_2(word_0, word_3);
}

// File 0x066504, text +0x066384.
extern "C" void field_ro_live_assign_at_066504()
{
    saved_11 = 16u;
}

// File 0x0666d0, text +0x066550.
extern "C" unsigned field_ro_live_assign_at_0666d0(unsigned, unsigned, unsigned word_2)
{
    return word_2;
}

// File 0x066c0c, text +0x066a8c.
extern "C" unsigned field_ro_live_sum_at_066c0c(unsigned word_0, unsigned word_1)
{
    return word_1 + static_cast<unsigned>(static_cast<int>(word_0) >> 1);
}

// File 0x067498, text +0x067318.
extern "C" void field_ro_live_assign_at_067498(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 0u);
}

// File 0x068040, text +0x067ec0.
extern "C" void field_ro_live_assign_at_068040()
{
    saved_8 = saved_6;
}

// File 0x069514, text +0x069394.
extern "C" void field_ro_live_assign_at_069514(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, 1u);
}

// File 0x06b6f0, text +0x06b570.
extern "C" void field_ro_live_assign_at_06b6f0(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_10 = word_3;
}

// File 0x06b810, text +0x06b690.
extern "C" void field_ro_live_assign_at_06b810(unsigned, unsigned word_1)
{
    saved_10 = word_1;
}

// File 0x06eca8, text +0x06eb28.
extern "C" void field_ro_live_assign_at_06eca8(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_6 = word_3;
}

// File 0x06ecac, text +0x06eb2c.
extern "C" void field_ro_live_assign_at_06ecac()
{
    saved_8 = 0u;
}

// File 0x06eeac, text +0x06ed2c.
extern "C" unsigned field_ro_live_product_at_06eeac(unsigned word_0, unsigned word_1)
{
    return word_0 * word_1;
}

// File 0x06f0e0, text +0x06ef60.
extern "C" void field_ro_live_sum_at_06f0e0()
{
    saved_8 = saved_8 + saved_9;
}

// File 0x06fc9c, text +0x06fb1c.
extern "C" void field_ro_live_assign_at_06fc9c(unsigned word_0)
{
    saved_6 = word_0;
}

// File 0x06fca0, text +0x06fb20.
extern "C" void field_ro_live_assign_at_06fca0()
{
    saved_8 = 1u;
}

// File 0x06fca4, text +0x06fb24.
extern "C" void field_ro_live_assign_at_06fca4(unsigned, unsigned word_1)
{
    saved_9 = word_1;
}

// File 0x071168, text +0x070fe8.
extern "C" void field_ro_live_assign_at_071168(unsigned, unsigned word_1)
{
    saved_8 = word_1;
}

// File 0x0712cc, text +0x07114c.
extern "C" void field_ro_live_sum_at_0712cc(unsigned, unsigned word_1)
{
    saved_8 = word_1 + 4096u;
}

// File 0x0712d0, text +0x071150.
extern "C" void field_ro_live_sum_at_0712d0()
{
    saved_8 = saved_8 + 1424u;
}

// File 0x07169c, text +0x07151c.
extern "C" void field_ro_live_assign_at_07169c(unsigned, unsigned, unsigned word_2)
{
    saved_10 = word_2;
}

// File 0x071c54, text +0x071ad4.
extern "C" unsigned field_ro_live_shift_at_071c54(unsigned word_0)
{
    return word_0 << 3u;
}

// File 0x0728f8, text +0x072778.
extern "C" void field_ro_live_product_at_0728f8(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, saved_6 * word_1);
}

// File 0x072c74, text +0x072af4.
extern "C" unsigned field_ro_live_sum_at_072c74(unsigned word_0)
{
    return word_0 + 32u;
}

// File 0x072d78, text +0x072bf8.
extern "C" void field_ro_live_assign_at_072d78(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, word_2);
}

// File 0x0744bc, text +0x07433c.
extern "C" unsigned field_ro_live_assign_at_0744bc()
{
    return 86u;
}

// File 0x074518, text +0x074398.
extern "C" void field_ro_live_assign_at_074518(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 128u);
}

// File 0x074934, text +0x0747b4.
extern "C" void field_ro_live_assign_at_074934()
{
    saved_9 = 0u;
}

// File 0x0749ec, text +0x07486c.
extern "C" unsigned field_ro_live_product_at_0749ec(unsigned word_0, unsigned word_1)
{
    return word_1 * word_0;
}

// File 0x074c00, text +0x074a80.
extern "C" void field_ro_live_sum_at_074c00(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_4 + (saved_4 << 1));
}

// File 0x074c08, text +0x074a88.
extern "C" unsigned field_ro_live_sum_at_074c08(unsigned word_0, unsigned word_1)
{
    return word_0 + (word_1 << 2);
}

// File 0x075454, text +0x0752d4.
extern "C" void field_ro_live_sum_at_075454(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_0 + (word_1 >> 30));
}

// File 0x075ae4, text +0x075964.
extern "C" void field_ro_live_sum_at_075ae4(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, saved_4 + 32u);
}

// File 0x075cec, text +0x075b6c.
extern "C" void field_ro_live_product_at_075cec(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, word_0 * word_2);
}

// File 0x076148, text +0x075fc8.
extern "C" void field_ro_live_assign_at_076148()
{
    saved_11 = 2u;
}

// File 0x076e14, text +0x076c94.
extern "C" void field_ro_live_product_at_076e14(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_2(word_0, word_1 * word_2);
}

// File 0x079028, text +0x078ea8.
extern "C" void field_ro_live_assign_at_079028()
{
    saved_11 = 1u;
}

// File 0x079490, text +0x079310.
extern "C" void field_ro_live_assign_at_079490(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 8u);
}

// File 0x07b330, text +0x07b1b0.
extern "C" void field_ro_live_low_half_at_07b330(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<unsigned short>(word_2));
}

// File 0x07b744, text +0x07b5c4.
extern "C" void field_ro_live_leading_zeros_at_07b744(unsigned word_0)
{
    field_ro_apply_words_2(word_0, __clz(word_0));
}

// File 0x07b748, text +0x07b5c8.
extern "C" void field_ro_live_difference_at_07b748(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, 31u - word_1);
}

// File 0x07b7bc, text +0x07b63c.
extern "C" unsigned field_ro_live_leading_zeros_at_07b7bc(unsigned, unsigned word_1)
{
    return __clz(word_1);
}

// File 0x07b7c0, text +0x07b640.
extern "C" unsigned field_ro_live_difference_at_07b7c0(unsigned word_0)
{
    return 31u - word_0;
}

// File 0x07b8cc, text +0x07b74c.
extern "C" void field_ro_live_assign_at_07b8cc(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, saved_8);
}

// File 0x07c240, text +0x07c0c0.
extern "C" void field_ro_live_difference_at_07c240()
{
    saved_8 = static_cast<unsigned>(static_cast<int>(saved_10) >> 3) - saved_10;
}

// File 0x07c3ac, text +0x07c22c.
extern "C" void field_ro_live_multiply_add_at_07c3ac(unsigned, unsigned word_1, unsigned word_2)
{
    saved_8 = word_1 * word_2 + saved_8;
}

// File 0x07ce18, text +0x07cc98.
extern "C" unsigned field_ro_live_mask_at_07ce18(unsigned word_0)
{
    return word_0 & saved_6;
}

// File 0x07d174, text +0x07cff4.
extern "C" unsigned field_ro_live_multiply_add_at_07d174(unsigned word_0)
{
    return saved_6 * word_0 + saved_8;
}

// File 0x07d1ac, text +0x07d02c.
extern "C" void field_ro_live_multiply_add_at_07d1ac(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_4(word_0, word_1, word_2, saved_6 * word_3 + saved_11);
}

// File 0x07d1c8, text +0x07d048.
extern "C" unsigned field_ro_live_multiply_add_at_07d1c8(unsigned word_0, unsigned, unsigned word_2)
{
    return word_2 * saved_9 + word_0;
}

// File 0x07d1d8, text +0x07d058.
extern "C" void field_ro_live_multiply_add_at_07d1d8(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, saved_6 * saved_9 + word_1);
}

// File 0x07e5fc, text +0x07e47c.
extern "C" unsigned field_ro_live_product_at_07e5fc(unsigned word_0)
{
    return saved_4 * word_0;
}

// File 0x07e61c, text +0x07e49c.
extern "C" void field_ro_live_mask_at_07e61c(unsigned, unsigned word_1)
{
    saved_8 = word_1 & 255u;
}

// File 0x07f1f0, text +0x07f070.
extern "C" void field_ro_live_extend_half_at_07f1f0(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, static_cast<signed short>(word_1));
}

// File 0x0804e8, text +0x080368.
extern "C" void field_ro_live_extend_half_at_0804e8(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<signed short>(word_0));
}

// File 0x082300, text +0x082180.
extern "C" void field_ro_live_assign_at_082300(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 31u);
}

// File 0x082458, text +0x0822d8.
extern "C" unsigned field_ro_live_extend_half_at_082458(unsigned word_0)
{
    return static_cast<signed short>(word_0);
}

// File 0x085b08, text +0x085988.
extern "C" void field_ro_live_product_at_085b08(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, word_2 * word_0);
}

// File 0x085b24, text +0x0859a4.
extern "C" void field_ro_live_product_at_085b24(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_2(word_0, word_2 * word_1);
}

// File 0x08689c, text +0x08671c.
extern "C" void field_ro_live_sum_at_08689c()
{
    saved_4 = saved_4 + (saved_4 << 1);
}

// File 0x0868a4, text +0x086724.
extern "C" void field_ro_live_sum_at_0868a4(unsigned, unsigned word_1)
{
    saved_4 = word_1 + (saved_9 << 2);
}

// File 0x087c34, text +0x087ab4.
extern "C" unsigned field_ro_live_difference_at_087c34(unsigned word_0)
{
    return 0u - word_0;
}

// File 0x087dc0, text +0x087c40.
extern "C" void field_ro_live_sum_at_087dc0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_2(word_0, word_1 + (word_2 << 2));
}

// File 0x087ee8, text +0x087d68.
extern "C" void field_ro_live_assign_at_087ee8(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 16u);
}

// File 0x0889e0, text +0x088860.
extern "C" void field_ro_live_assign_at_0889e0(unsigned word_0)
{
    field_ro_apply_words_2(word_0, word_0);
}

// File 0x08a714, text +0x08a594.
extern "C" void field_ro_live_assign_at_08a714(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 2u);
}

// File 0x08aa04, text +0x08a884.
extern "C" void field_ro_live_assign_at_08aa04(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, word_0);
}

// File 0x091f4c, text +0x091dcc.
extern "C" void field_ro_live_product_at_091f4c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_2 * word_3);
}

// File 0x0bc770, text +0x0bc5f0.
extern "C" void field_ro_live_product_at_0bc770(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_3 * word_2);
}
#endif
