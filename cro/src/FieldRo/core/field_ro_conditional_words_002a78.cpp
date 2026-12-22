#ifdef NON_MATCHING
// The previous operation set the zero flag when prior is zero.
// The enclosing block supplies that test. Place only the next test,
// assignment or memory access gated by its equality condition.
// Each function identifies the first use of the selected operation.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
extern "C" void field_ro_continue_words_2(unsigned, unsigned);
extern "C" void field_ro_continue_words_3(unsigned, unsigned, unsigned);
extern "C" void field_ro_continue_words_4(unsigned, unsigned, unsigned, unsigned);

// File 0x002a78, text +0x0028f8.
extern "C" bool field_ro_conditional_word_test_at_002a78(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 0u;
}

// File 0x002a7c, text +0x0028fc.
extern "C" unsigned field_ro_conditional_word_read_at_002a7c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 16u);
    return word_0;
}

// File 0x002a98, text +0x002918.
extern "C" void field_ro_conditional_word_assign_at_002a98(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_8 = saved_8 + word_0;
}

// File 0x002f64, text +0x002de4.
extern "C" unsigned field_ro_conditional_word_read_at_002f64(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_1 + 112u);
    return word_0;
}

// File 0x003304, text +0x003184.
extern "C" bool field_ro_conditional_word_test_at_003304(unsigned prior)
{
    return prior != 0u && saved_5 != 0u;
}

// File 0x003328, text +0x0031a8.
extern "C" void field_ro_conditional_word_read_at_003328(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_9 = *reinterpret_cast<const unsigned *>(word_0 + 0u);
}

// File 0x00332c, text +0x0031ac.
extern "C" bool field_ro_conditional_word_test_at_00332c(unsigned prior)
{
    return prior != 0u && saved_9 != 0u;
}

// File 0x003378, text +0x0031f8.
extern "C" bool field_ro_conditional_word_test_at_003378(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 0u;
}

// File 0x00337c, text +0x0031fc.
extern "C" void field_ro_conditional_word_assign_at_00337c(unsigned prior)
{
    if (prior != 0u)
        saved_7 = 0u;
}

// File 0x005a9c, text +0x00591c.
extern "C" unsigned field_ro_conditional_word_assign_at_005a9c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_1 & ~ 3u;
    return word_0;
}

// File 0x005d00, text +0x005b80.
extern "C" void field_ro_conditional_word_write_at_005d00(unsigned, unsigned, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 131u) = static_cast<unsigned char>(word_2);
}

// File 0x005d18, text +0x005b98.
extern "C" void field_ro_conditional_word_write_at_005d18(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = word_0;
}

// File 0x005e54, text +0x005cd4.
extern "C" void field_ro_conditional_word_write_at_005e54(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 8u) = word_0;
}

// File 0x005e98, text +0x005d18.
extern "C" void field_ro_conditional_word_assign_at_005e98(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = 0u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x006534, text +0x0063b4.
extern "C" void field_ro_conditional_word_assign_at_006534(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = saved_4 + 224u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x006544, text +0x0063c4.
extern "C" void field_ro_conditional_word_assign_at_006544(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x007a18, text +0x007898.
extern "C" void field_ro_conditional_word_read_at_007a18(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = *reinterpret_cast<const unsigned *>(saved_4 + 56u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0083c4, text +0x008244.
extern "C" unsigned field_ro_conditional_word_assign_at_0083c4(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = saved_5;
    return word_0;
}

// File 0x0083c8, text +0x008248.
extern "C" void field_ro_conditional_word_write_at_0083c8(unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = saved_5;
}

// File 0x0084ac, text +0x00832c.
extern "C" bool field_ro_conditional_word_test_at_0084ac(unsigned, unsigned word_1, unsigned prior)
{
    return prior == 0u && word_1 == 1u;
}

// File 0x0084b0, text +0x008330.
extern "C" void field_ro_conditional_word_assign_at_0084b0(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0084b4, text +0x008334.
extern "C" void field_ro_conditional_word_write_at_0084b4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(word_0 + 28u) = word_1;
}

// File 0x008a44, text +0x0088c4.
extern "C" void field_ro_conditional_word_write_at_008a44(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 12u) = static_cast<unsigned char>(word_0);
}

// File 0x008d08, text +0x008b88.
extern "C" void field_ro_conditional_word_write_at_008d08(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = word_0;
}

// File 0x008d84, text +0x008c04.
extern "C" void field_ro_conditional_word_write_at_008d84(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(word_0 + 44u) = word_1;
}

// File 0x008db8, text +0x008c38.
extern "C" void field_ro_conditional_word_assign_at_008db8(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = word_0 + 156u;
}

// File 0x008dbc, text +0x008c3c.
extern "C" void field_ro_conditional_word_assign_at_008dbc(unsigned prior)
{
    if (prior == 0u)
        saved_5 = 0u;
}

// File 0x009104, text +0x008f84.
extern "C" unsigned field_ro_conditional_word_read_at_009104(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 4u);
    return word_0;
}

// File 0x0099d0, text +0x009850.
extern "C" unsigned field_ro_conditional_word_assign_at_0099d0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 + 1u;
    return word_0;
}

// File 0x00a2dc, text +0x00a15c.
extern "C" void field_ro_conditional_word_assign_at_00a2dc(unsigned prior)
{
    if (prior != 0u)
        saved_5 = 1u;
}

// File 0x00a56c, text +0x00a3ec.
extern "C" void field_ro_conditional_word_assign_at_00a56c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = 1u;
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x00a578, text +0x00a3f8.
extern "C" void field_ro_conditional_word_assign_at_00a578(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = 2u;
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x00a584, text +0x00a404.
extern "C" void field_ro_conditional_word_assign_at_00a584(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = 3u;
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x00ac24, text +0x00aaa4.
extern "C" void field_ro_conditional_word_assign_at_00ac24(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior != 0u)
        word_3 = 1u;
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x00b0b8, text +0x00af38.
extern "C" void field_ro_conditional_word_assign_at_00b0b8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = 0u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x00b374, text +0x00b1f4.
extern "C" void field_ro_conditional_word_assign_at_00b374(unsigned prior)
{
    if (prior != 0u)
        saved_7 = 1u;
}

// File 0x00b37c, text +0x00b1fc.
extern "C" void field_ro_conditional_word_assign_at_00b37c(unsigned prior)
{
    if (prior == 0u)
        saved_7 = 0u;
}

// File 0x00b828, text +0x00b6a8.
extern "C" void field_ro_conditional_word_assign_at_00b828(unsigned prior)
{
    if (prior == 0u)
        saved_8 = 1u;
}

// File 0x00ba10, text +0x00b890.
extern "C" bool field_ro_conditional_word_test_at_00ba10(unsigned word_0, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != word_0;
}

// File 0x00bca4, text +0x00bb24.
extern "C" void field_ro_conditional_word_assign_at_00bca4(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 1u;
}

// File 0x00bca8, text +0x00bb28.
extern "C" void field_ro_conditional_word_assign_at_00bca8(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 0u;
}

// File 0x00ddcc, text +0x00dc4c.
extern "C" void field_ro_conditional_word_assign_at_00ddcc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = 0u;
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x00e0c8, text +0x00df48.
extern "C" void field_ro_conditional_word_assign_at_00e0c8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = 1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x00e118, text +0x00df98.
extern "C" unsigned field_ro_conditional_word_read_at_00e118(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 0u);
    return word_0;
}

// File 0x00e11c, text +0x00df9c.
extern "C" void field_ro_conditional_word_assign_at_00e11c(unsigned prior)
{
    if (prior == 0u)
        saved_9 = 0u;
}

// File 0x00e120, text +0x00dfa0.
extern "C" void field_ro_conditional_word_read_at_00e120(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_9 = *reinterpret_cast<const unsigned *>(word_0 + 8u);
}

// File 0x00e284, text +0x00e104.
extern "C" bool field_ro_conditional_word_test_at_00e284(unsigned prior)
{
    return prior != 0u && saved_4 != 76u;
}

// File 0x00e288, text +0x00e108.
extern "C" bool field_ro_conditional_word_test_at_00e288(unsigned prior)
{
    return prior != 0u && saved_4 != 79u;
}

// File 0x00f2bc, text +0x00f13c.
extern "C" void field_ro_conditional_word_assign_at_00f2bc(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 6u;
}

// File 0x00f2c4, text +0x00f144.
extern "C" void field_ro_conditional_word_assign_at_00f2c4(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 8u;
}

// File 0x00f2cc, text +0x00f14c.
extern "C" void field_ro_conditional_word_assign_at_00f2cc(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 128u;
}

// File 0x00f2d4, text +0x00f154.
extern "C" void field_ro_conditional_word_assign_at_00f2d4(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 2048u;
}

// File 0x00f2dc, text +0x00f15c.
extern "C" void field_ro_conditional_word_assign_at_00f2dc(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 4096u;
}

// File 0x00f2e4, text +0x00f164.
extern "C" void field_ro_conditional_word_assign_at_00f2e4(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 32768u;
}

// File 0x00f2ec, text +0x00f16c.
extern "C" void field_ro_conditional_word_assign_at_00f2ec(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 16384u;
}

// File 0x00f2fc, text +0x00f17c.
extern "C" void field_ro_conditional_word_assign_at_00f2fc(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 32u;
}

// File 0x00f304, text +0x00f184.
extern "C" void field_ro_conditional_word_assign_at_00f304(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 16u;
}

// File 0x00f314, text +0x00f194.
extern "C" void field_ro_conditional_word_assign_at_00f314(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 | 1024u;
}

// File 0x00fa68, text +0x00f8e8.
extern "C" unsigned field_ro_conditional_word_read_at_00fa68(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 248u);
    return word_0;
}

// File 0x00fa6c, text +0x00f8ec.
extern "C" unsigned field_ro_conditional_word_assign_at_00fa6c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 5120u;
    return word_0;
}

// File 0x00fa74, text +0x00f8f4.
extern "C" unsigned field_ro_conditional_word_assign_at_00fa74(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 136u;
    return word_0;
}

// File 0x00fa78, text +0x00f8f8.
extern "C" unsigned field_ro_conditional_word_read_at_00fa78(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 0u);
    return word_0;
}

// File 0x01116c, text +0x010fec.
extern "C" bool field_ro_conditional_word_test_at_01116c(unsigned prior)
{
    return prior != 0u && saved_4 != 0u;
}

// File 0x011278, text +0x0110f8.
extern "C" bool field_ro_conditional_word_test_at_011278(unsigned prior)
{
    return prior != 0u && saved_8 != 11u;
}

// File 0x014368, text +0x0141e8.
extern "C" void field_ro_conditional_word_assign_at_014368(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x015c08, text +0x015a88.
extern "C" void field_ro_conditional_word_write_at_015c08(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 197u) = static_cast<unsigned char>(word_0);
}

// File 0x016238, text +0x0160b8.
extern "C" unsigned field_ro_conditional_word_read_at_016238(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 1472u);
    return word_0;
}

// File 0x01623c, text +0x0160bc.
extern "C" unsigned field_ro_conditional_word_assign_at_01623c(unsigned word_0, unsigned, unsigned, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_3;
    return word_0;
}

// File 0x0162ac, text +0x01612c.
extern "C" void field_ro_conditional_word_assign_at_0162ac(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x01717c, text +0x016ffc.
extern "C" void field_ro_conditional_word_write_at_01717c(unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 104u) = static_cast<unsigned char>(saved_7);
}

// File 0x0177f4, text +0x017674.
extern "C" void field_ro_conditional_word_assign_at_0177f4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = 1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x01780c, text +0x01768c.
extern "C" void field_ro_conditional_word_assign_at_01780c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = ~0u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x017810, text +0x017690.
extern "C" void field_ro_conditional_word_assign_at_017810(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = ~1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x017d70, text +0x017bf0.
extern "C" unsigned field_ro_conditional_word_assign_at_017d70(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x0191c0, text +0x019040.
extern "C" void field_ro_conditional_word_write_at_0191c0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_9 + 0u) = word_0;
}

// File 0x01cfd8, text +0x01ce58.
extern "C" void field_ro_conditional_word_assign_at_01cfd8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = word_1 & ~ 4u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x01cffc, text +0x01ce7c.
extern "C" void field_ro_conditional_word_assign_at_01cffc(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = word_1 | 4u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x01d1b4, text +0x01d034.
extern "C" void field_ro_conditional_word_assign_at_01d1b4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = word_1 | 32u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x01d1b8, text +0x01d038.
extern "C" void field_ro_conditional_word_assign_at_01d1b8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = word_1 & ~ 32u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x01d4e0, text +0x01d360.
extern "C" bool field_ro_conditional_word_test_at_01d4e0(unsigned prior)
{
    return prior != 0u && saved_7 != 0u;
}

// File 0x01ddf4, text +0x01dc74.
extern "C" void field_ro_conditional_word_write_at_01ddf4(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 0u) = static_cast<unsigned char>(saved_7);
}

// File 0x01ecf0, text +0x01eb70.
extern "C" unsigned field_ro_conditional_word_assign_at_01ecf0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x01ecf4, text +0x01eb74.
extern "C" void field_ro_conditional_word_write_at_01ecf4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 0u) = static_cast<unsigned char>(word_0);
}

// File 0x01f0cc, text +0x01ef4c.
extern "C" bool field_ro_conditional_word_test_at_01f0cc(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 2u;
}

// File 0x01f0d0, text +0x01ef50.
extern "C" bool field_ro_conditional_word_test_at_01f0d0(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 3u;
}

// File 0x02289c, text +0x02271c.
extern "C" void field_ro_conditional_word_assign_at_02289c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = word_1 | 8u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0228a0, text +0x022720.
extern "C" void field_ro_conditional_word_assign_at_0228a0(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = word_1 & ~ 8u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0228c8, text +0x022748.
extern "C" unsigned field_ro_conditional_word_assign_at_0228c8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_1 | 2048u;
    return word_0;
}

// File 0x0228cc, text +0x02274c.
extern "C" unsigned field_ro_conditional_word_assign_at_0228cc(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_1 & ~ 2048u;
    return word_0;
}

// File 0x022f14, text +0x022d94.
extern "C" void field_ro_conditional_word_assign_at_022f14(unsigned prior)
{
    if (prior != 0u)
        saved_5 = 0u;
}

// File 0x0245b0, text +0x024430.
extern "C" void field_ro_conditional_word_write_at_0245b0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 0u) = static_cast<unsigned char>(word_0);
}

// File 0x026274, text +0x0260f4.
extern "C" void field_ro_conditional_word_assign_at_026274(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = saved_5;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x028144, text +0x027fc4.
extern "C" void field_ro_conditional_word_assign_at_028144(unsigned prior)
{
    if (prior != 0u)
        saved_9 = 1u;
}

// File 0x02aa64, text +0x02a8e4.
extern "C" void field_ro_conditional_word_assign_at_02aa64(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 1u;
}

// File 0x02ac84, text +0x02ab04.
extern "C" unsigned field_ro_conditional_word_assign_at_02ac84(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 148u;
    return word_0;
}

// File 0x02ada4, text +0x02ac24.
extern "C" unsigned field_ro_conditional_word_assign_at_02ada4(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 + saved_7;
    return word_0;
}

// File 0x02af74, text +0x02adf4.
extern "C" unsigned field_ro_conditional_word_assign_at_02af74(unsigned word_0, unsigned, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 + word_2;
    return word_0;
}

// File 0x02d638, text +0x02d4b8.
extern "C" void field_ro_conditional_word_write_at_02d638(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 0u) = static_cast<unsigned char>(saved_7);
}

// File 0x02f498, text +0x02f318.
extern "C" bool field_ro_conditional_word_test_at_02f498(unsigned prior)
{
    return prior != 0u && saved_5 != 2u;
}

// File 0x02f49c, text +0x02f31c.
extern "C" bool field_ro_conditional_word_test_at_02f49c(unsigned prior)
{
    return prior != 0u && saved_5 != 3u;
}

// File 0x031468, text +0x0312e8.
extern "C" bool field_ro_conditional_word_test_at_031468(unsigned prior)
{
    return prior != 0u && saved_4 != 2u;
}

// File 0x03146c, text +0x0312ec.
extern "C" bool field_ro_conditional_word_test_at_03146c(unsigned prior)
{
    return prior != 0u && saved_4 != 3u;
}

// File 0x032ea0, text +0x032d20.
extern "C" unsigned field_ro_conditional_word_assign_at_032ea0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 2u;
    return word_0;
}

// File 0x0341f0, text +0x034070.
extern "C" void field_ro_conditional_word_write_at_0341f0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = word_0;
}

// File 0x0341f4, text +0x034074.
extern "C" unsigned field_ro_conditional_word_assign_at_0341f4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 - 1u;
    return word_0;
}

// File 0x03567c, text +0x0354fc.
extern "C" void field_ro_conditional_word_write_at_03567c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 16u) = static_cast<unsigned char>(word_1);
}

// File 0x0357c4, text +0x035644.
extern "C" void field_ro_conditional_word_write_at_0357c4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 32u) = word_0;
}

// File 0x035a1c, text +0x03589c.
extern "C" bool field_ro_conditional_word_test_at_035a1c(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 1u;
}

// File 0x03876c, text +0x0385ec.
extern "C" void field_ro_conditional_word_write_at_03876c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 48u) = word_0;
}

// File 0x0388c4, text +0x038744.
extern "C" void field_ro_conditional_word_assign_at_0388c4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = word_1 & ~ 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x038a90, text +0x038910.
extern "C" void field_ro_conditional_word_assign_at_038a90(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = word_0 & 255u;
}

// File 0x0390b8, text +0x038f38.
extern "C" unsigned field_ro_conditional_word_assign_at_0390b8(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = saved_4 + 108u;
    return word_0;
}

// File 0x03aca4, text +0x03ab24.
extern "C" void field_ro_conditional_word_write_at_03aca4(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_5 + 24u) = saved_7;
}

// File 0x03acac, text +0x03ab2c.
extern "C" void field_ro_conditional_word_write_at_03acac(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_5 + 20u) = saved_7;
}

// File 0x03b8ac, text +0x03b72c.
extern "C" void field_ro_conditional_word_write_at_03b8ac(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = saved_5;
}

// File 0x03b8b4, text +0x03b734.
extern "C" void field_ro_conditional_word_write_at_03b8b4(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = saved_5;
}

// File 0x03df74, text +0x03ddf4.
extern "C" void field_ro_conditional_word_write_at_03df74(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 400u) = static_cast<unsigned char>(word_0);
}
#endif
