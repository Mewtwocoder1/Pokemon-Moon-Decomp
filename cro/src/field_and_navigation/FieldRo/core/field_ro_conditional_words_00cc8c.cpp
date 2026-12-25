#ifdef NON_MATCHING
// The previous operation set the zero flag when prior is zero.
// The enclosing block supplies that test. Place only the next test,
// assignment or memory access gated by its equality condition.
// Each function identifies the first use of the selected operation.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
extern "C" void field_ro_continue_words_2(unsigned, unsigned);
extern "C" void field_ro_continue_words_3(unsigned, unsigned, unsigned);
extern "C" void field_ro_continue_words_4(unsigned, unsigned, unsigned, unsigned);

// File 0x00cc8c, text +0x00cb0c.
extern "C" void field_ro_conditional_word_assign_at_00cc8c(unsigned prior)
{
    if (prior == 0u)
        saved_6 = 0u;
}

// File 0x00d470, text +0x00d2f0.
extern "C" void field_ro_conditional_word_assign_at_00d470(unsigned prior)
{
    if (prior != 0u)
        saved_6 = 1u;
}

// File 0x017ef4, text +0x017d74.
extern "C" void field_ro_conditional_word_assign_at_017ef4(unsigned prior)
{
    if (prior != 0u)
        saved_10 = saved_4;
}

// File 0x017ef8, text +0x017d78.
extern "C" void field_ro_conditional_word_assign_at_017ef8(unsigned prior)
{
    if (prior == 0u)
        saved_10 = ~0u;
}

// File 0x01cad0, text +0x01c950.
extern "C" void field_ro_conditional_word_write_at_01cad0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_11 + 0u) = word_0;
}

// File 0x01f0d4, text +0x01ef54.
extern "C" void field_ro_conditional_word_read_at_01f0d4(unsigned prior)
{
    if (prior == 0u)
        saved_6 = *reinterpret_cast<const unsigned char *>(saved_10 + 20u);
}

// File 0x022f0c, text +0x022d8c.
extern "C" void field_ro_conditional_word_read_at_022f0c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_6 = *reinterpret_cast<const unsigned *>(word_0 + 864u);
}

// File 0x022f10, text +0x022d90.
extern "C" bool field_ro_conditional_word_test_at_022f10(unsigned prior)
{
    return prior != 0u && saved_6 != 0u;
}

// File 0x0252cc, text +0x02514c.
extern "C" void field_ro_conditional_word_write_at_0252cc(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 0u) = static_cast<unsigned char>(saved_6);
}

// File 0x02a130, text +0x029fb0.
extern "C" void field_ro_conditional_word_write_at_02a130(unsigned, unsigned, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(word_2 + 0u) = static_cast<unsigned char>(saved_11);
}

// File 0x02b084, text +0x02af04.
extern "C" void field_ro_conditional_word_write_at_02b084(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 0u) = static_cast<unsigned char>(saved_6);
}

// File 0x03694c, text +0x0367cc.
extern "C" void field_ro_conditional_word_write_at_03694c(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_10 + 0u) = word_0;
}

// File 0x03e404, text +0x03e284.
extern "C" unsigned field_ro_conditional_word_assign_at_03e404(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x03e6dc, text +0x03e55c.
extern "C" void field_ro_conditional_word_write_at_03e6dc(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_5 + 28u) = word_0;
}

// File 0x03e6e0, text +0x03e560.
extern "C" unsigned field_ro_conditional_word_read_at_03e6e0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 28u);
    return word_0;
}

// File 0x041c04, text +0x041a84.
extern "C" bool field_ro_conditional_word_test_at_041c04(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 0u;
}

// File 0x041c08, text +0x041a88.
extern "C" void field_ro_conditional_word_write_at_041c08(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = saved_5;
}

// File 0x041c10, text +0x041a90.
extern "C" void field_ro_conditional_word_write_at_041c10(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 16u) = saved_5;
}

// File 0x0426d4, text +0x042554.
extern "C" bool field_ro_conditional_word_test_at_0426d4(unsigned, unsigned, unsigned word_2, unsigned prior)
{
    return prior == 0u && saved_5 == word_2;
}

// File 0x0426e0, text +0x042560.
extern "C" bool field_ro_conditional_word_test_at_0426e0(unsigned word_0, unsigned prior)
{
    return prior == 0u && saved_6 == word_0;
}

// File 0x043964, text +0x0437e4.
extern "C" void field_ro_conditional_word_write_at_043964(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 68u) = static_cast<unsigned char>(word_1);
}

// File 0x04c088, text +0x04bf08.
extern "C" unsigned field_ro_conditional_word_assign_at_04c088(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 1u;
    return word_0;
}

// File 0x04c2f4, text +0x04c174.
extern "C" void field_ro_conditional_word_write_at_04c2f4(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 32u) = word_0;
}

// File 0x04d9a0, text +0x04d820.
extern "C" bool field_ro_conditional_word_test_at_04d9a0(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 5u;
}

// File 0x04d9a8, text +0x04d828.
extern "C" bool field_ro_conditional_word_test_at_04d9a8(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 6u;
}

// File 0x04db44, text +0x04d9c4.
extern "C" void field_ro_conditional_word_assign_at_04db44(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 16u;
}

// File 0x04db48, text +0x04d9c8.
extern "C" void field_ro_conditional_word_assign_at_04db48(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 19u;
}

// File 0x04db60, text +0x04d9e0.
extern "C" void field_ro_conditional_word_write_at_04db60(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 83u) = static_cast<unsigned char>(word_0);
}

// File 0x04db68, text +0x04d9e8.
extern "C" void field_ro_conditional_word_write_at_04db68(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 82u) = static_cast<unsigned char>(word_0);
}

// File 0x04dd24, text +0x04dba4.
extern "C" void field_ro_conditional_word_write_at_04dd24(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 83u) = static_cast<unsigned char>(word_0);
}

// File 0x04dd28, text +0x04dba8.
extern "C" void field_ro_conditional_word_assign_at_04dd28(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 26u;
}

// File 0x04de7c, text +0x04dcfc.
extern "C" bool field_ro_conditional_word_test_at_04de7c(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 0u;
}

// File 0x04dec0, text +0x04dd40.
extern "C" bool field_ro_conditional_word_test_at_04dec0(unsigned prior)
{
    return prior != 0u && saved_4 != 12u;
}

// File 0x04dec4, text +0x04dd44.
extern "C" bool field_ro_conditional_word_test_at_04dec4(unsigned prior)
{
    return prior != 0u && saved_4 != 13u;
}

// File 0x04def8, text +0x04dd78.
extern "C" bool field_ro_conditional_word_test_at_04def8(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 12u;
}

// File 0x04defc, text +0x04dd7c.
extern "C" bool field_ro_conditional_word_test_at_04defc(unsigned prior)
{
    return prior != 0u && saved_6 != 14u;
}

// File 0x04df84, text +0x04de04.
extern "C" void field_ro_conditional_word_assign_at_04df84(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 0u;
}

// File 0x04dfa8, text +0x04de28.
extern "C" unsigned field_ro_conditional_word_read_at_04dfa8(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 56u);
    return word_0;
}

// File 0x04e33c, text +0x04e1bc.
extern "C" void field_ro_conditional_word_assign_at_04e33c(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 15u;
}

// File 0x04e364, text +0x04e1e4.
extern "C" void field_ro_conditional_word_assign_at_04e364(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 16u;
}

// File 0x04e3b4, text +0x04e234.
extern "C" void field_ro_conditional_word_assign_at_04e3b4(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 17u;
}

// File 0x04e3dc, text +0x04e25c.
extern "C" void field_ro_conditional_word_assign_at_04e3dc(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 20u;
}

// File 0x04e408, text +0x04e288.
extern "C" void field_ro_conditional_word_assign_at_04e408(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 18u;
}

// File 0x04e434, text +0x04e2b4.
extern "C" void field_ro_conditional_word_assign_at_04e434(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 21u;
}

// File 0x04e45c, text +0x04e2dc.
extern "C" void field_ro_conditional_word_assign_at_04e45c(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 14u;
}

// File 0x04e4e0, text +0x04e360.
extern "C" void field_ro_conditional_word_assign_at_04e4e0(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 26u;
}

// File 0x04e8d0, text +0x04e750.
extern "C" void field_ro_conditional_word_write_at_04e8d0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_6 + 81u) = static_cast<unsigned char>(word_0);
}

// File 0x04e998, text +0x04e818.
extern "C" bool field_ro_conditional_word_test_at_04e998(unsigned prior)
{
    return prior != 0u && saved_4 != 11u;
}

// File 0x04e9c0, text +0x04e840.
extern "C" bool field_ro_conditional_word_test_at_04e9c0(unsigned prior)
{
    return prior != 0u && saved_4 != 10u;
}

// File 0x04eab8, text +0x04e938.
extern "C" bool field_ro_conditional_word_test_at_04eab8(unsigned prior)
{
    return prior != 0u && saved_4 != 5u;
}

// File 0x04eabc, text +0x04e93c.
extern "C" bool field_ro_conditional_word_test_at_04eabc(unsigned prior)
{
    return prior != 0u && saved_4 != 6u;
}

// File 0x04eb98, text +0x04ea18.
extern "C" bool field_ro_conditional_word_test_at_04eb98(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 13u;
}

// File 0x04eb9c, text +0x04ea1c.
extern "C" bool field_ro_conditional_word_test_at_04eb9c(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 14u;
}

// File 0x04ecd4, text +0x04eb54.
extern "C" bool field_ro_conditional_word_test_at_04ecd4(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 179u;
}

// File 0x04ecd8, text +0x04eb58.
extern "C" bool field_ro_conditional_word_test_at_04ecd8(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 180u;
}

// File 0x04ecdc, text +0x04eb5c.
extern "C" unsigned field_ro_conditional_word_assign_at_04ecdc(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 25u;
    return word_0;
}

// File 0x04ef00, text +0x04ed80.
extern "C" void field_ro_conditional_word_write_at_04ef00(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_4 + 86u) = static_cast<unsigned char>(word_0);
}

// File 0x04f740, text +0x04f5c0.
extern "C" bool field_ro_conditional_word_test_at_04f740(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 21u;
}

// File 0x04f744, text +0x04f5c4.
extern "C" bool field_ro_conditional_word_test_at_04f744(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 26u;
}

// File 0x04f8e4, text +0x04f764.
extern "C" unsigned field_ro_conditional_word_assign_at_04f8e4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = saved_5;
    return word_0;
}

// File 0x050298, text +0x050118.
extern "C" bool field_ro_conditional_word_test_at_050298(unsigned, unsigned word_1, unsigned word_2, unsigned prior)
{
    return prior != 0u && word_2 != word_1;
}

// File 0x05096c, text +0x0507ec.
extern "C" unsigned field_ro_conditional_word_assign_at_05096c(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 1u;
    return word_0;
}

// File 0x053380, text +0x053200.
extern "C" unsigned field_ro_conditional_word_read_at_053380(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 16u);
    return word_0;
}

// File 0x053864, text +0x0536e4.
extern "C" bool field_ro_conditional_word_test_at_053864(unsigned, unsigned, unsigned, unsigned word_3, unsigned prior)
{
    return prior != 0u && word_3 != 0u;
}

// File 0x053a4c, text +0x0538cc.
extern "C" void field_ro_conditional_word_read_at_053a4c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = *reinterpret_cast<const unsigned char *>(saved_4 + 37u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x053ae0, text +0x053960.
extern "C" void field_ro_conditional_word_write_at_053ae0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = word_0;
}

// File 0x05464c, text +0x0544cc.
extern "C" void field_ro_conditional_word_read_at_05464c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = *reinterpret_cast<const unsigned char *>(word_0 + 37u);
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x054ac8, text +0x054948.
extern "C" bool field_ro_conditional_word_test_at_054ac8(unsigned prior)
{
    return prior != 0u && saved_4 != 0u;
}

// File 0x055298, text +0x055118.
extern "C" bool field_ro_conditional_word_test_at_055298(unsigned, unsigned, unsigned word_2, unsigned word_3, unsigned prior)
{
    return prior == 0u && word_3 == word_2;
}

// File 0x0552c0, text +0x055140.
extern "C" void field_ro_conditional_word_assign_at_0552c0(unsigned prior)
{
    if (prior == 0u)
        saved_6 = 1u;
}

// File 0x0552c4, text +0x055144.
extern "C" void field_ro_conditional_word_assign_at_0552c4(unsigned prior)
{
    if (prior != 0u)
        saved_6 = 2u;
}

// File 0x055680, text +0x055500.
extern "C" unsigned field_ro_conditional_word_assign_at_055680(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_1;
    return word_0;
}

// File 0x0557b4, text +0x055634.
extern "C" void field_ro_conditional_word_read_at_0557b4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = *reinterpret_cast<const unsigned short *>(word_0 + 4u);
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x0558c4, text +0x055744.
extern "C" unsigned field_ro_conditional_word_read_at_0558c4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 4u);
    return word_0;
}

// File 0x055a5c, text +0x0558dc.
extern "C" unsigned field_ro_conditional_word_assign_at_055a5c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 2u;
    return word_0;
}

// File 0x055f2c, text +0x055dac.
extern "C" void field_ro_conditional_word_write_at_055f2c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 16u) = static_cast<unsigned char>(word_1);
}

// File 0x056754, text +0x0565d4.
extern "C" void field_ro_conditional_word_write_at_056754(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 28u) = word_0;
}

// File 0x058290, text +0x058110.
extern "C" unsigned field_ro_conditional_word_read_at_058290(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 64u);
    return word_0;
}

// File 0x059558, text +0x0593d8.
extern "C" unsigned field_ro_conditional_word_read_at_059558(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 0u);
    return word_0;
}

// File 0x0596b8, text +0x059538.
extern "C" void field_ro_conditional_word_write_at_0596b8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 56u) = word_1;
}

// File 0x05a548, text +0x05a3c8.
extern "C" void field_ro_conditional_word_write_at_05a548(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 8u) = word_0;
}

// File 0x05b13c, text +0x05afbc.
extern "C" bool field_ro_conditional_word_test_at_05b13c(unsigned word_0, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_0 != word_1;
}

// File 0x05b14c, text +0x05afcc.
extern "C" unsigned field_ro_conditional_word_assign_at_05b14c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_1 - 65280u;
    return word_0;
}

// File 0x05b3d0, text +0x05b250.
extern "C" void field_ro_conditional_word_write_at_05b3d0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 20u) = word_0;
}

// File 0x05bb68, text +0x05b9e8.
extern "C" void field_ro_conditional_word_write_at_05bb68(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 36u) = word_0;
}

// File 0x05be1c, text +0x05bc9c.
extern "C" void field_ro_conditional_word_assign_at_05be1c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x05be30, text +0x05bcb0.
extern "C" bool field_ro_conditional_word_test_at_05be30(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 1u;
}

// File 0x05be34, text +0x05bcb4.
extern "C" void field_ro_conditional_word_assign_at_05be34(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x05bed8, text +0x05bd58.
extern "C" bool field_ro_conditional_word_test_at_05bed8(unsigned, unsigned, unsigned word_2, unsigned prior)
{
    return prior != 0u && word_2 != 1u;
}

// File 0x05bedc, text +0x05bd5c.
extern "C" void field_ro_conditional_word_assign_at_05bedc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = 1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x05bee0, text +0x05bd60.
extern "C" void field_ro_conditional_word_write_at_05bee0(unsigned, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(word_1 + 16u) = static_cast<unsigned char>(word_2);
}

// File 0x05cee4, text +0x05cd64.
extern "C" void field_ro_conditional_word_assign_at_05cee4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x05cef4, text +0x05cd74.
extern "C" void field_ro_conditional_word_read_at_05cef4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = *reinterpret_cast<const unsigned *>(saved_4 + 240u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x05cf38, text +0x05cdb8.
extern "C" void field_ro_conditional_word_assign_at_05cf38(unsigned prior)
{
    if (prior == 0u)
        saved_5 = saved_11;
}

// File 0x05cf3c, text +0x05cdbc.
extern "C" void field_ro_conditional_word_write_at_05cf3c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 12u) = word_0;
}

// File 0x05f03c, text +0x05eebc.
extern "C" void field_ro_conditional_word_assign_at_05f03c(unsigned prior)
{
    if (prior == 0u)
        saved_5 = 0u;
}

// File 0x05f4b8, text +0x05f338.
extern "C" void field_ro_conditional_word_write_at_05f4b8(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 80u) = word_0;
}

// File 0x05f4bc, text +0x05f33c.
extern "C" unsigned field_ro_conditional_word_assign_at_05f4bc(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 3u;
    return word_0;
}

// File 0x05f4c0, text +0x05f340.
extern "C" void field_ro_conditional_word_write_at_05f4c0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = word_0;
}

// File 0x05fbd4, text +0x05fa54.
extern "C" unsigned field_ro_conditional_word_read_at_05fbd4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 4u);
    return word_0;
}

// File 0x0611fc, text +0x06107c.
extern "C" unsigned field_ro_conditional_word_assign_at_0611fc(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 4u;
    return word_0;
}

// File 0x0618c4, text +0x061744.
extern "C" void field_ro_conditional_word_write_at_0618c4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 772u) = saved_10;
}

// File 0x0618cc, text +0x06174c.
extern "C" unsigned field_ro_conditional_word_read_at_0618cc(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 212u);
    return word_0;
}

// File 0x06297c, text +0x0627fc.
extern "C" unsigned field_ro_conditional_word_read_at_06297c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 4u);
    return word_0;
}

// File 0x0635ac, text +0x06342c.
extern "C" bool field_ro_conditional_word_test_at_0635ac(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 4u;
}
#endif
