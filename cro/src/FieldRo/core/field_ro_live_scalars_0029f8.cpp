#ifdef NON_MATCHING
// Assign or transform a live scalar. The unchanged input words below
// a result remain available to the following code. Only the assignment
// or calculation is placed. The layout records each repeated use of
// the section, whose name gives its first file offset.
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
extern "C" void field_ro_apply_words_2(unsigned, unsigned);
extern "C" void field_ro_apply_words_3(unsigned, unsigned, unsigned);
extern "C" void field_ro_apply_words_4(unsigned, unsigned, unsigned, unsigned);

// File 0x0029f8, text +0x002878.
extern "C" void field_ro_live_assign_at_0029f8(unsigned word_0)
{
    saved_6 = word_0;
}

// File 0x002a00, text +0x002880.
extern "C" void field_ro_live_assign_at_002a00(unsigned, unsigned word_1)
{
    saved_9 = word_1;
}

// File 0x002a04, text +0x002884.
extern "C" void field_ro_live_assign_at_002a04(unsigned, unsigned, unsigned word_2)
{
    saved_10 = word_2;
}

// File 0x002ef0, text +0x002d70.
extern "C" void field_ro_live_assign_at_002ef0()
{
    saved_5 = 0u;
}

// File 0x002ef4, text +0x002d74.
extern "C" void field_ro_live_assign_at_002ef4(unsigned, unsigned word_1)
{
    saved_7 = word_1;
}

// File 0x002ef8, text +0x002d78.
extern "C" void field_ro_live_assign_at_002ef8(unsigned word_0)
{
    saved_9 = word_0;
}

// File 0x002efc, text +0x002d7c.
extern "C" void field_ro_live_assign_at_002efc(unsigned, unsigned, unsigned word_2)
{
    saved_8 = word_2;
}

// File 0x003670, text +0x0034f0.
extern "C" unsigned field_ro_live_assign_at_003670()
{
    return saved_10;
}

// File 0x004188, text +0x004008.
extern "C" void field_ro_live_assign_at_004188(unsigned, unsigned, unsigned word_2)
{
    saved_6 = word_2;
}

// File 0x004534, text +0x0043b4.
extern "C" void field_ro_live_assign_at_004534()
{
    saved_9 = 0u;
}

// File 0x004c10, text +0x004a90.
extern "C" unsigned field_ro_live_assign_at_004c10()
{
    return 0u;
}

// File 0x004fe8, text +0x004e68.
extern "C" void field_ro_live_sum_at_004fe8(unsigned word_0)
{
    field_ro_apply_words_2(word_0, word_0 + 64u);
}

// File 0x004fec, text +0x004e6c.
extern "C" void field_ro_live_sum_at_004fec(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_1 + 32u);
}

// File 0x0060bc, text +0x005f3c.
extern "C" unsigned field_ro_live_multiply_add_at_0060bc(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    return word_0 * saved_9 + word_3;
}

// File 0x0068e8, text +0x006768.
extern "C" void field_ro_live_extend_half_at_0068e8(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<signed short>(word_1));
}

// File 0x00737c, text +0x0071fc.
extern "C" void field_ro_live_assign_at_00737c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 0u);
}

// File 0x007604, text +0x007484.
extern "C" void field_ro_live_assign_at_007604(unsigned word_0)
{
    field_ro_apply_words_2(word_0, word_0);
}

// File 0x007dcc, text +0x007c4c.
extern "C" void field_ro_live_sum_at_007dcc(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    field_ro_apply_words_2(word_0, word_1 + word_3);
}

// File 0x008f14, text +0x008d94.
extern "C" unsigned field_ro_live_assign_at_008f14()
{
    return 4u;
}

// File 0x009954, text +0x0097d4.
extern "C" unsigned field_ro_live_assign_at_009954()
{
    return 5u;
}

// File 0x00a018, text +0x009e98.
extern "C" unsigned field_ro_live_assign_at_00a018()
{
    return 1u;
}

// File 0x00a590, text +0x00a410.
extern "C" void field_ro_live_low_half_at_00a590(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_0));
}

// File 0x00a868, text +0x00a6e8.
extern "C" void field_ro_live_assign_at_00a868(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 1u);
}

// File 0x00af54, text +0x00add4.
extern "C" void field_ro_live_invert_at_00af54(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, ~0u);
}

// File 0x00aff8, text +0x00ae78.
extern "C" void field_ro_live_low_half_at_00aff8(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_8 = static_cast<unsigned short>(word_3);
}

// File 0x00c000, text +0x00be80.
extern "C" void field_ro_live_assign_at_00c000(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_6);
}

// File 0x00c5d8, text +0x00c458.
extern "C" unsigned field_ro_live_difference_at_00c5d8(unsigned word_0, unsigned, unsigned word_2)
{
    return word_2 - static_cast<unsigned>(static_cast<int>(word_0) >> 31);
}

// File 0x00ccc0, text +0x00cb40.
extern "C" void field_ro_live_assign_at_00ccc0(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, 1u);
}

// File 0x00cf1c, text +0x00cd9c.
extern "C" void field_ro_live_low_half_at_00cf1c(unsigned word_0)
{
    saved_6 = static_cast<unsigned short>(word_0);
}

// File 0x00d8c4, text +0x00d744.
extern "C" void field_ro_live_low_half_at_00d8c4(unsigned word_0)
{
    saved_5 = static_cast<unsigned short>(word_0);
}

// File 0x00e32c, text +0x00e1ac.
extern "C" void field_ro_live_mask_at_00e32c(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, word_1 & (word_0 << 1));
}

// File 0x00e924, text +0x00e7a4.
extern "C" void field_ro_live_difference_at_00e924(unsigned word_0)
{
    saved_10 = 0u - word_0;
}

// File 0x00e958, text +0x00e7d8.
extern "C" void field_ro_live_assign_at_00e958(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, word_0);
}

// File 0x00ea10, text +0x00e890.
extern "C" void field_ro_live_assign_at_00ea10(unsigned, unsigned word_1)
{
    saved_10 = word_1;
}

// File 0x00eb00, text +0x00e980.
extern "C" void field_ro_live_assign_at_00eb00(unsigned, unsigned word_1)
{
    saved_6 = word_1;
}

// File 0x00eb10, text +0x00e990.
extern "C" void field_ro_live_difference_at_00eb10(unsigned word_0)
{
    saved_9 = 0u - word_0;
}

// File 0x00eb18, text +0x00e998.
extern "C" void field_ro_live_difference_at_00eb18(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_10 = 0u - word_3;
}

// File 0x00f28c, text +0x00f10c.
extern "C" void field_ro_live_low_half_at_00f28c(unsigned word_0)
{
    saved_8 = static_cast<unsigned short>(word_0);
}

// File 0x00f360, text +0x00f1e0.
extern "C" void field_ro_live_sum_at_00f360(unsigned word_0)
{
    saved_5 = word_0 + 300u;
}

// File 0x00f8fc, text +0x00f77c.
extern "C" void field_ro_live_difference_at_00f8fc(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, 0u - word_1);
}

// File 0x00fa30, text +0x00f8b0.
extern "C" void field_ro_live_low_half_at_00fa30(unsigned, unsigned word_1)
{
    saved_5 = static_cast<unsigned short>(word_1);
}

// File 0x00fdec, text +0x00fc6c.
extern "C" void field_ro_live_low_half_at_00fdec(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<unsigned short>(word_0));
}

// File 0x00fecc, text +0x00fd4c.
extern "C" unsigned field_ro_live_low_half_at_00fecc(unsigned word_0)
{
    return static_cast<unsigned short>(word_0);
}

// File 0x013a3c, text +0x0138bc.
extern "C" void field_ro_live_extend_half_at_013a3c(unsigned, unsigned, unsigned word_2)
{
    saved_8 = static_cast<signed short>(word_2);
}

// File 0x013a40, text +0x0138c0.
extern "C" void field_ro_live_extend_half_at_013a40(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_7 = static_cast<signed short>(word_3);
}

// File 0x014384, text +0x014204.
extern "C" void field_ro_live_low_half_at_014384(unsigned word_0, unsigned, unsigned word_2)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_2));
}

// File 0x014824, text +0x0146a4.
extern "C" unsigned field_ro_live_low_half_at_014824(unsigned, unsigned, unsigned word_2)
{
    return static_cast<unsigned short>(word_2);
}

// File 0x015508, text +0x015388.
extern "C" void field_ro_live_difference_at_015508(unsigned, unsigned, unsigned word_2)
{
    saved_8 = word_2 - 1u;
}

// File 0x015c4c, text +0x015acc.
extern "C" void field_ro_live_invert_at_015c4c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, ~0u);
}

// File 0x015eec, text +0x015d6c.
extern "C" void field_ro_live_low_half_at_015eec(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<unsigned short>(saved_5));
}

// File 0x016534, text +0x0163b4.
extern "C" void field_ro_live_low_half_at_016534(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_3));
}

// File 0x016824, text +0x0166a4.
extern "C" void field_ro_live_low_half_at_016824(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, static_cast<unsigned short>(word_2));
}

// File 0x01682c, text +0x0166ac.
extern "C" void field_ro_live_low_half_at_01682c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_4(word_0, word_1, word_2, static_cast<unsigned short>(word_3));
}

// File 0x017de4, text +0x017c64.
extern "C" unsigned field_ro_live_assign_at_017de4()
{
    return saved_6;
}

// File 0x018a34, text +0x0188b4.
extern "C" void field_ro_live_assign_at_018a34(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 3u);
}

// File 0x019600, text +0x019480.
extern "C" void field_ro_live_assign_at_019600(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 1u);
}

// File 0x0196c4, text +0x019544.
extern "C" void field_ro_live_assign_at_0196c4(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, saved_5);
}

// File 0x01a5c4, text +0x01a444.
extern "C" void field_ro_live_sum_at_01a5c4()
{
    saved_8 = saved_8 + 63u;
}

// File 0x01b5ac, text +0x01b42c.
extern "C" void field_ro_live_sum_at_01b5ac(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_0 + (word_1 >> 30));
}

// File 0x01b5b4, text +0x01b434.
extern "C" void field_ro_live_clear_bits_at_01b5b4(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_1 & ~ 3u);
}

// File 0x01b5b8, text +0x01b438.
extern "C" void field_ro_live_difference_at_01b5b8(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_0 - word_1);
}

// File 0x01c3e8, text +0x01c268.
extern "C" void field_ro_live_assign_at_01c3e8(unsigned, unsigned, unsigned word_2)
{
    saved_9 = word_2;
}

// File 0x01c3ec, text +0x01c26c.
extern "C" void field_ro_live_assign_at_01c3ec(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_8 = word_3;
}

// File 0x01d96c, text +0x01d7ec.
extern "C" void field_ro_live_assign_at_01d96c(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 31u);
}

// File 0x01f0a0, text +0x01ef20.
extern "C" void field_ro_live_low_half_at_01f0a0(unsigned word_0)
{
    saved_9 = static_cast<unsigned short>(word_0);
}

// File 0x01f8a8, text +0x01f728.
extern "C" void field_ro_live_assign_at_01f8a8(unsigned, unsigned word_1)
{
    saved_8 = word_1;
}

// File 0x01f9c4, text +0x01f844.
extern "C" void field_ro_live_assign_at_01f9c4(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 0u);
}

// File 0x01f9c8, text +0x01f848.
extern "C" void field_ro_live_sum_at_01f9c8()
{
    saved_9 = saved_9 + saved_10;
}

// File 0x01fbe0, text +0x01fa60.
extern "C" void field_ro_live_assign_at_01fbe0()
{
    saved_9 = 2u;
}

// File 0x01fbec, text +0x01fa6c.
extern "C" void field_ro_live_assign_at_01fbec()
{
    saved_8 = 1u;
}

// File 0x020584, text +0x020404.
extern "C" void field_ro_live_extend_byte_at_020584(unsigned, unsigned word_1)
{
    saved_9 = static_cast<signed char>(word_1);
}

// File 0x020a3c, text +0x0208bc.
extern "C" void field_ro_live_assign_at_020a3c(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_10 = word_3;
}

// File 0x021ee8, text +0x021d68.
extern "C" void field_ro_live_assign_at_021ee8(unsigned word_0)
{
    field_ro_apply_words_2(word_0, 17u);
}

// File 0x022878, text +0x0226f8.
extern "C" unsigned field_ro_live_mask_at_022878(unsigned word_0, unsigned, unsigned word_2)
{
    return word_2 & (word_0 << 10);
}

// File 0x022914, text +0x022794.
extern "C" unsigned field_ro_live_combine_at_022914(unsigned word_0, unsigned word_1)
{
    return word_1 | (word_0 << 4);
}

// File 0x023818, text +0x023698.
extern "C" unsigned field_ro_live_product_at_023818(unsigned word_0, unsigned word_1)
{
    return word_0 * word_1;
}

// File 0x023878, text +0x0236f8.
extern "C" unsigned field_ro_live_assign_at_023878()
{
    return saved_5;
}

// File 0x024c30, text +0x024ab0.
extern "C" void field_ro_live_low_half_at_024c30(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(word_1));
}

// File 0x0272fc, text +0x02717c.
extern "C" void field_ro_live_low_half_at_0272fc(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(saved_9));
}

// File 0x0275fc, text +0x02747c.
extern "C" void field_ro_live_assign_at_0275fc()
{
    saved_9 = saved_6;
}

// File 0x02782c, text +0x0276ac.
extern "C" unsigned field_ro_live_sum_at_02782c()
{
    return saved_9 + saved_6;
}

// File 0x027c2c, text +0x027aac.
extern "C" void field_ro_live_low_half_at_027c2c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, static_cast<unsigned short>(saved_8));
}

// File 0x02965c, text +0x0294dc.
extern "C" void field_ro_live_sum_at_02965c()
{
    saved_8 = saved_8 + 118u;
}

// File 0x029660, text +0x0294e0.
extern "C" void field_ro_live_sum_at_029660(unsigned word_0)
{
    saved_10 = word_0 + 4096u;
}

// File 0x029664, text +0x0294e4.
extern "C" unsigned field_ro_live_difference_at_029664(unsigned, unsigned, unsigned, unsigned word_3)
{
    return word_3 - 2048u;
}

// File 0x029668, text +0x0294e8.
extern "C" unsigned field_ro_live_difference_at_029668(unsigned word_0)
{
    return word_0 - 952u;
}

// File 0x02966c, text +0x0294ec.
extern "C" void field_ro_live_sum_at_02966c()
{
    saved_10 = saved_10 + 1424u;
}

// File 0x02dca4, text +0x02db24.
extern "C" unsigned field_ro_live_extend_byte_at_02dca4(unsigned word_0)
{
    return static_cast<signed char>(word_0);
}

// File 0x02fca0, text +0x02fb20.
extern "C" unsigned field_ro_live_difference_at_02fca0(unsigned word_0)
{
    return word_0 - saved_6;
}

// File 0x02fca8, text +0x02fb28.
extern "C" unsigned field_ro_live_sum_at_02fca8(unsigned word_0)
{
    return word_0 + saved_8;
}

// File 0x031040, text +0x030ec0.
extern "C" void field_ro_live_product_at_031040(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_4(word_0, word_1, word_2, word_3 * word_1);
}

// File 0x03105c, text +0x030edc.
extern "C" void field_ro_live_product_at_03105c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_3 * word_2);
}

// File 0x03358c, text +0x03340c.
extern "C" void field_ro_live_assign_at_03358c(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, saved_6);
}

// File 0x034570, text +0x0343f0.
extern "C" void field_ro_live_assign_at_034570(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_5);
}

// File 0x0360cc, text +0x035f4c.
extern "C" void field_ro_live_assign_at_0360cc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, 0u);
}

// File 0x0376dc, text +0x03755c.
extern "C" void field_ro_live_multiply_add_at_0376dc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_3 * saved_10 + word_2);
}

// File 0x0376e8, text +0x037568.
extern "C" void field_ro_live_multiply_add_at_0376e8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_1 * word_3 + word_2);
}

// File 0x0376f4, text +0x037574.
extern "C" void field_ro_live_multiply_add_at_0376f4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, saved_9 * word_3 + word_2);
}

// File 0x0377b4, text +0x037634.
extern "C" void field_ro_live_multiply_add_at_0377b4(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, saved_9 * saved_10 + word_1);
}

// File 0x0377d8, text +0x037658.
extern "C" unsigned field_ro_live_multiply_add_at_0377d8(unsigned word_0, unsigned word_1, unsigned word_2)
{
    return word_2 * word_0 + word_1;
}

// File 0x03788c, text +0x03770c.
extern "C" void field_ro_live_multiply_add_at_03788c(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    field_ro_apply_words_2(word_0, word_1 * saved_8 + word_3);
}

// File 0x037898, text +0x037718.
extern "C" void field_ro_live_multiply_add_at_037898(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_2(word_0, word_2 * word_3 + word_1);
}

// File 0x0378b0, text +0x037730.
extern "C" unsigned field_ro_live_multiply_add_at_0378b0(unsigned word_0, unsigned word_1)
{
    return saved_7 * word_0 + word_1;
}

// File 0x037a54, text +0x0378d4.
extern "C" unsigned field_ro_live_multiply_add_at_037a54(unsigned word_0, unsigned word_1, unsigned word_2)
{
    return word_2 * word_1 + word_0;
}

// File 0x037ecc, text +0x037d4c.
extern "C" void field_ro_live_assign_at_037ecc()
{
    saved_9 = saved_8;
}

// File 0x03888c, text +0x03870c.
extern "C" unsigned field_ro_live_assign_at_03888c()
{
    return 2u;
}

// File 0x03c8c0, text +0x03c740.
extern "C" unsigned field_ro_live_invert_at_03c8c0()
{
    return ~0u;
}

// File 0x03e690, text +0x03e510.
extern "C" void field_ro_live_assign_at_03e690(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_7);
}

// File 0x050b20, text +0x0509a0.
extern "C" void field_ro_live_assign_at_050b20(unsigned word_0)
{
    saved_5 = word_0;
}

// File 0x050fbc, text +0x050e3c.
extern "C" void field_ro_live_assign_at_050fbc(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, 3u);
}

// File 0x05101c, text +0x050e9c.
extern "C" void field_ro_live_assign_at_05101c(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 16u);
}

// File 0x051ca4, text +0x051b24.
extern "C" void field_ro_live_multiply_add_at_051ca4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, word_1 * word_2 + saved_10);
}

// File 0x051cc4, text +0x051b44.
extern "C" void field_ro_live_multiply_add_at_051cc4(unsigned word_0, unsigned word_1, unsigned, unsigned word_3)
{
    field_ro_apply_words_2(word_0, word_1 * word_3 + saved_8);
}

// File 0x051f1c, text +0x051d9c.
extern "C" unsigned field_ro_live_sum_at_051f1c()
{
    return saved_10 + saved_5;
}

// File 0x05353c, text +0x0533bc.
extern "C" void field_ro_live_assign_at_05353c(unsigned word_0)
{
    saved_7 = word_0;
}

// File 0x053b60, text +0x0539e0.
extern "C" void field_ro_live_assign_at_053b60()
{
    saved_9 = 1u;
}

// File 0x053b68, text +0x0539e8.
extern "C" void field_ro_live_assign_at_053b68()
{
    saved_10 = 2u;
}

// File 0x053bd4, text +0x053a54.
extern "C" void field_ro_live_clear_bits_at_053bd4(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_6 & ~ 255u);
}

// File 0x053bdc, text +0x053a5c.
extern "C" void field_ro_live_combine_at_053bdc(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_1 | saved_9);
}

// File 0x053cd4, text +0x053b54.
extern "C" void field_ro_live_assign_at_053cd4(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_7 = word_3;
}

// File 0x054ca4, text +0x054b24.
extern "C" unsigned field_ro_live_sum_at_054ca4(unsigned, unsigned word_1)
{
    return word_1 + (word_1 >> 31);
}

// File 0x054cb0, text +0x054b30.
extern "C" unsigned field_ro_live_sum_at_054cb0(unsigned, unsigned, unsigned word_2)
{
    return word_2 + (word_2 >> 31);
}

// File 0x055788, text +0x055608.
extern "C" void field_ro_live_low_half_at_055788(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_7 = static_cast<unsigned short>(word_3);
}

// File 0x05580c, text +0x05568c.
extern "C" void field_ro_live_sum_at_05580c(unsigned word_0)
{
    field_ro_apply_words_2(word_0, saved_5 + (saved_5 << 1));
}

// File 0x055814, text +0x055694.
extern "C" unsigned field_ro_live_sum_at_055814(unsigned word_0, unsigned word_1)
{
    return word_0 + (word_1 << 2);
}

// File 0x05816c, text +0x057fec.
extern "C" void field_ro_live_assign_at_05816c(unsigned, unsigned, unsigned word_2)
{
    saved_5 = word_2;
}

// File 0x058170, text +0x057ff0.
extern "C" void field_ro_live_assign_at_058170(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_6 = word_3;
}

// File 0x0581e4, text +0x058064.
extern "C" void field_ro_live_difference_at_0581e4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_4(word_0, word_1, word_2, word_3 - static_cast<unsigned>(static_cast<int>(saved_8) >> 31));
}

// File 0x058200, text +0x058080.
extern "C" void field_ro_live_difference_at_058200(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_2(word_0, word_1 - static_cast<unsigned>(static_cast<int>(saved_8) >> 31));
}

// File 0x058248, text +0x0580c8.
extern "C" void field_ro_live_sum_at_058248(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_3(word_0, word_1, word_0 + (word_2 >> 30));
}

// File 0x05824c, text +0x0580cc.
extern "C" void field_ro_live_clear_bits_at_05824c(unsigned word_0, unsigned word_1, unsigned word_2)
{
    field_ro_apply_words_4(word_0, word_1, word_2, word_2 & ~ 3u);
}

// File 0x058250, text +0x0580d0.
extern "C" unsigned field_ro_live_difference_at_058250(unsigned word_0, unsigned, unsigned, unsigned word_3)
{
    return word_0 - word_3;
}

// File 0x058258, text +0x0580d8.
extern "C" void field_ro_live_sum_at_058258(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    field_ro_apply_words_3(word_0, word_1, word_3 + static_cast<unsigned>(static_cast<int>(word_2) >> 2));
}

// File 0x0592d0, text +0x059150.
extern "C" void field_ro_live_assign_at_0592d0(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 36u);
}

// File 0x0592e0, text +0x059160.
extern "C" void field_ro_live_assign_at_0592e0(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 37u);
}

// File 0x0592f0, text +0x059170.
extern "C" void field_ro_live_assign_at_0592f0(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 38u);
}

// File 0x059324, text +0x0591a4.
extern "C" void field_ro_live_assign_at_059324(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 43u);
}

// File 0x059334, text +0x0591b4.
extern "C" void field_ro_live_assign_at_059334(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 42u);
}

// File 0x059344, text +0x0591c4.
extern "C" void field_ro_live_assign_at_059344(unsigned word_0, unsigned word_1)
{
    field_ro_apply_words_3(word_0, word_1, 41u);
}

// File 0x05a0d4, text +0x059f54.
extern "C" unsigned field_ro_live_combine_at_05a0d4(unsigned word_0, unsigned word_1)
{
    return word_0 | (word_1 << 24);
}

// File 0x05a5b4, text +0x05a434.
extern "C" void field_ro_live_assign_at_05a5b4(unsigned, unsigned, unsigned, unsigned word_3)
{
    saved_5 = word_3;
}
#endif
