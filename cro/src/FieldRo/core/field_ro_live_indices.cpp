#ifdef NON_MATCHING
// Index and mask updates. Further live inputs follow the first four
// words on the stack. The caller supplies the actual inputs and consumes
// the result. Only the matching calculation or flag test is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x005e7c, text +0x005cfc.
extern "C" __value_in_regs LiveWords field_ro_index_orr_at_005e7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 | extra;
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008640, text +0x0084c0.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_008640(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_3 = word_3 + extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009df4, text +0x009c74.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_009df4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_2 = word_2 + (extra << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009dfc, text +0x009c7c.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_009dfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + word_2;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009e30, text +0x009cb0.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_009e30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_8 = extra + (word_0 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009e80, text +0x009d00.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_009e80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_2 = word_2 + extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00aff4, text +0x00ae74.
extern "C" __value_in_regs LiveWords field_ro_index_uxth_at_00aff4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_6 = static_cast<unsigned short>(extra);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e93c, text +0x00e7bc.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_00e93c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + (saved_11 << 1);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e940, text +0x00e7c0.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_00e940(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_2 = word_2 - extra;
    if (word_2 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ea38, text +0x00e8b8.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_00ea38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra,
    unsigned other)
{
    extra = extra + (other << 1);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eb28, text +0x00e9a8.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_00eb28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + (saved_10 << 1);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ef4c, text +0x00edcc.
extern "C" __value_in_regs LiveWords field_ro_index_uxth_at_00ef4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_8 = static_cast<unsigned short>(extra);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2b8, text +0x00f138.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 8u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2c0, text +0x00f140.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 16u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2c8, text +0x00f148.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 4u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2d0, text +0x00f150.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 2u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2d8, text +0x00f158.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 64u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2e0, text +0x00f160.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 1024u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2e8, text +0x00f168.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 512u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f2f8, text +0x00f178.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f2f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 128u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f300, text +0x00f180.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_00f300(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & 256u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f38c, text +0x00f20c.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_00f38c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (saved_9 << saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f8a4, text +0x00f724.
extern "C" __value_in_regs LiveWords field_ro_index_lsr_at_00f8a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_0 = (saved_4 >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f8f8, text +0x00f778.
extern "C" __value_in_regs LiveWords field_ro_index_lsr_at_00f8f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 != word_3)
        word_1 = (saved_4 >> 3u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01076c, text +0x0105ec.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_01076c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = saved_7 & ~255u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0107a0, text +0x010620.
extern "C" __value_in_regs LiveWords field_ro_index_orr_at_0107a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra | word_1;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0107b4, text +0x010634.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_0107b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra & ~4278190080u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010834, text +0x0106b4.
extern "C" __value_in_regs LiveWords field_ro_index_orr_at_010834(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = saved_8 | (word_0 << 24);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013a4c, text +0x0138cc.
extern "C" __value_in_regs LiveWords field_ro_index_sxth_at_013a4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_5 = static_cast<short>(extra);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015154, text +0x014fd4.
extern "C" __value_in_regs LiveWords field_ro_index_mvn_at_015154(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = ~0u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x016828, text +0x0166a8.
extern "C" __value_in_regs LiveWords field_ro_index_uxth_at_016828(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = static_cast<unsigned short>(extra);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017668, text +0x0174e8.
extern "C" __value_in_regs LiveWords field_ro_index_mvn_at_017668(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = ~1u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cfa8, text +0x01ce28.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_01cfa8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_1 & 4u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0200fc, text +0x01ff7c.
extern "C" __value_in_regs LiveWords field_ro_index_mov_at_0200fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3)
        extra = 12u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020104, text +0x01ff84.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_020104(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = extra + (word_0 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022240, text +0x0220c0.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_022240(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_0 & 2048u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022244, text +0x0220c4.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_022244(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 != word_2 && (word_0 & 128u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x028140, text +0x027fc0.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_028140(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & ~saved_10;
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bce8, text +0x02bb68.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_02bce8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + 32u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d280, text +0x02d100.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_02d280(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_5 = saved_5 + extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x035fc0, text +0x035e40.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_035fc0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + 1u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036118, text +0x035f98.
extern "C" __value_in_regs LiveWords field_ro_index_mov_at_036118(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 == word_3)
        word_0 = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036144, text +0x035fc4.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_036144(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = word_1 - 1u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03759c, text +0x03741c.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_03759c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = extra + 32u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050114, text +0x04ff94.
extern "C" __value_in_regs LiveWords field_ro_index_lsr_at_050114(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (word_0 >> 31u);
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050cf4, text +0x050b74.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_050cf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = word_2 + (extra << 3);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050d00, text +0x050b80.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_050d00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + 228u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050d24, text +0x050ba4.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_050d24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_3 & 1u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cf0, text +0x051b70.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_051cf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + extra;
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053970, text +0x0537f0.
extern "C" __value_in_regs LiveWords field_ro_index_mov_at_053970(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 > word_3)
        extra = 32u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05397c, text +0x0537fc.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_05397c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_8 = extra + (saved_8 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0554a8, text +0x055328.
extern "C" __value_in_regs LiveWords field_ro_index_mov_at_0554a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3))
        word_1 = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0581dc, text +0x05805c.
extern "C" __value_in_regs LiveWords field_ro_index_asr_at_0581dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = (static_cast<int>(extra) >> 3u);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0581e0, text +0x058060.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_0581e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_1 = extra - (static_cast<int>(word_1) >> 31);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0581e8, text +0x058068.
extern "C" __value_in_regs LiveWords field_ro_index_and_at_0581e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = word_1 & 255u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x058230, text +0x0580b0.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_058230(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_1 = word_1 + (extra << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a080, text +0x059f00.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_05a080(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = saved_5 & ~255u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a0a8, text +0x059f28.
extern "C" __value_in_regs LiveWords field_ro_index_orr_at_05a0a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_3 = word_3 | extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a0ac, text +0x059f2c.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_05a0ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = (word_2 << 8u);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0618bc, text +0x06173c.
extern "C" __value_in_regs LiveWords field_ro_index_tst_at_0618bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_0 & 64u) != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e74, text +0x062cf4.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_062e74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_7 = saved_7 + extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0650f4, text +0x064f74.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_0650f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (word_2 << word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066198, text +0x066018.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_066198(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + 12u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0666f4, text +0x066574.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_0666f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_9 = extra + (word_0 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x067368, text +0x0671e8.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_067368(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = word_2 - 1u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x067370, text +0x0671f0.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_067370(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_5 = extra + (extra << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x067528, text +0x0673a8.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_067528(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = extra + (word_1 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0684ac, text +0x06832c.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_0684ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == word_3)
        word_1 = (word_1 << 5u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06880c, text +0x06868c.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_06880c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + (extra << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x068834, text +0x0686b4.
extern "C" __value_in_regs LiveWords field_ro_index_rsb_at_068834(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = (extra << 7) - word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06eef8, text +0x06ed78.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_06eef8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = word_0 + extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef10, text +0x06ed90.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_06ef10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + saved_6;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07230c, text +0x07218c.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_07230c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 & ~4u;
    if (word_2 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x072ebc, text +0x072d3c.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_072ebc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & ~4u;
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075a94, text +0x075914.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_075a94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = word_1 - word_0;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075cfc, text +0x075b7c.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_075cfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = (saved_5 << 2u);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075d00, text +0x075b80.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_075d00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + 20u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075d04, text +0x075b84.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_075d04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + word_0;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b318, text +0x07b198.
extern "C" __value_in_regs LiveWords field_ro_index_mov_at_07b318(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_2 != word_3)
        extra = 32u;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b348, text +0x07b1c8.
extern "C" __value_in_regs LiveWords field_ro_index_sub_at_07b348(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra - 1u;
    if (extra != 0)
        word_3 = 1;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b74c, text +0x07b5cc.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_07b74c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = (saved_10 << word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b760, text +0x07b5e0.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_07b760(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (saved_10 << word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b7c4, text +0x07b644.
extern "C" __value_in_regs LiveWords field_ro_index_lsl_at_07b7c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = (saved_10 << word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b8d8, text +0x07b758.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_07b8d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_5 = extra + (word_0 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2b4, text +0x07c134.
extern "C" __value_in_regs LiveWords field_ro_index_asr_at_07c2b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = (static_cast<int>(word_1) >> 31u);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c38c, text +0x07c20c.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_07c38c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = saved_6 + word_3;
    if (extra != 0)
        word_3 = 1;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c414, text +0x07c294.
extern "C" __value_in_regs LiveWords field_ro_index_asr_at_07c414(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = (static_cast<int>(extra) >> 7u);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d18c, text +0x07d00c.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_07d18c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = saved_7 + word_3;
    if (extra != 0)
        word_3 = 1;
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x084fc8, text +0x084e48.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_084fc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_6 = extra + (saved_6 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x085004, text +0x084e84.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_085004(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_5 = extra + (word_3 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086168, text +0x085fe8.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_086168(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra + (word_0 << 2);
    *reinterpret_cast<unsigned *>(saved_7) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086884, text +0x086704.
extern "C" __value_in_regs LiveWords field_ro_index_add_at_086884(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = extra + (word_2 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088994, text +0x088814.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_088994(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_10 & ~(word_0 >> 1);
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088b38, text +0x0889b8.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_088b38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_10 & ~word_0;
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088bbc, text +0x088a3c.
extern "C" __value_in_regs LiveWords field_ro_index_lsr_at_088bbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = (word_0 >> 16u);
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088cf4, text +0x088b74.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_088cf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_10 & ~(word_0 >> 2);
    if (word_0 != 0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x089494, text +0x089314.
extern "C" __value_in_regs LiveWords field_ro_index_bic_at_089494(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) <= static_cast<int>(word_3))
        word_0 = word_0 & ~4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
