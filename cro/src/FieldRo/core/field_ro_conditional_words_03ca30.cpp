#ifdef NON_MATCHING
// The previous operation set the zero flag when prior is zero.
// The enclosing block supplies that test. Place only the next test,
// assignment or memory access gated by its equality condition.
// Each function identifies the first use of the selected operation.
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
extern "C" void field_ro_continue_words_2(unsigned, unsigned);
extern "C" void field_ro_continue_words_3(unsigned, unsigned, unsigned);
extern "C" void field_ro_continue_words_4(unsigned, unsigned, unsigned, unsigned);

// File 0x03ca30, text +0x03c8b0.
extern "C" void field_ro_conditional_word_write_at_03ca30(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_6 + 20u) = saved_7;
}

// File 0x03ca38, text +0x03c8b8.
extern "C" void field_ro_conditional_word_write_at_03ca38(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(saved_6 + 16u) = saved_7;
}

// File 0x03ed74, text +0x03ebf4.
extern "C" void field_ro_conditional_word_write_at_03ed74(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_9 + 0u) = word_0;
}

// File 0x03fbe8, text +0x03fa68.
extern "C" void field_ro_conditional_word_write_at_03fbe8(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_8 + 0u) = word_0;
}

// File 0x04e520, text +0x04e3a0.
extern "C" unsigned field_ro_conditional_word_assign_at_04e520(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = saved_8;
    return word_0;
}

// File 0x0552cc, text +0x05514c.
extern "C" void field_ro_conditional_word_read_at_0552cc(unsigned prior)
{
    if (prior != 0u)
        saved_8 = *reinterpret_cast<const unsigned *>(saved_4 + 28u);
}

// File 0x0552d0, text +0x055150.
extern "C" bool field_ro_conditional_word_test_at_0552d0(unsigned prior)
{
    return prior != 0u && saved_8 != -1000u;
}

// File 0x0552d4, text +0x055154.
extern "C" unsigned field_ro_conditional_word_assign_at_0552d4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = saved_8 + saved_6;
    return word_0;
}

// File 0x0552d8, text +0x055158.
extern "C" bool field_ro_conditional_word_test_at_0552d8(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != saved_8;
}

// File 0x0557b0, text +0x055630.
extern "C" bool field_ro_conditional_word_test_at_0557b0(unsigned prior)
{
    return prior == 0u && saved_8 == saved_6;
}

// File 0x0557b8, text +0x055638.
extern "C" bool field_ro_conditional_word_test_at_0557b8(unsigned, unsigned, unsigned, unsigned word_3, unsigned prior)
{
    return prior == 0u && word_3 == saved_7;
}

// File 0x0610d4, text +0x060f54.
extern "C" bool field_ro_conditional_word_test_at_0610d4(unsigned word_0, unsigned prior)
{
    return prior == 0u && word_0 == saved_8;
}

// File 0x0618c8, text +0x061748.
extern "C" void field_ro_conditional_word_write_at_0618c8(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(word_0 + 772u) = saved_8;
}

// File 0x0618d0, text +0x061750.
extern "C" void field_ro_conditional_word_write_at_0618d0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(word_0 + 924u) = saved_8;
}

// File 0x064d10, text +0x064b90.
extern "C" bool field_ro_conditional_word_test_at_064d10(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 0u;
}

// File 0x064d14, text +0x064b94.
extern "C" unsigned field_ro_conditional_word_assign_at_064d14(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 6u;
    return word_0;
}

// File 0x065068, text +0x064ee8.
extern "C" bool field_ro_conditional_word_test_at_065068(unsigned prior)
{
    return prior != 0u && saved_4 != -1u;
}

// File 0x0650d8, text +0x064f58.
extern "C" void field_ro_conditional_word_assign_at_0650d8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = 1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x065124, text +0x064fa4.
extern "C" unsigned field_ro_conditional_word_assign_at_065124(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 1u;
    return word_0;
}

// File 0x065fe0, text +0x065e60.
extern "C" unsigned field_ro_conditional_word_read_at_065fe0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 64u);
    return word_0;
}

// File 0x0661b4, text +0x066034.
extern "C" unsigned field_ro_conditional_word_assign_at_0661b4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 | 8u;
    return word_0;
}

// File 0x0661b8, text +0x066038.
extern "C" unsigned field_ro_conditional_word_assign_at_0661b8(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 & ~ 8u;
    return word_0;
}

// File 0x0661cc, text +0x06604c.
extern "C" unsigned field_ro_conditional_word_assign_at_0661cc(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 | 16u;
    return word_0;
}

// File 0x0661d0, text +0x066050.
extern "C" unsigned field_ro_conditional_word_assign_at_0661d0(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 & ~ 16u;
    return word_0;
}

// File 0x0661e8, text +0x066068.
extern "C" unsigned field_ro_conditional_word_assign_at_0661e8(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 | 64u;
    return word_0;
}

// File 0x0661ec, text +0x06606c.
extern "C" unsigned field_ro_conditional_word_assign_at_0661ec(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 & ~ 64u;
    return word_0;
}

// File 0x0664cc, text +0x06634c.
extern "C" void field_ro_conditional_word_assign_at_0664cc(unsigned word_0, unsigned word_1, unsigned, unsigned word_3, unsigned prior)
{
    if (prior != 0u)
        word_1 = word_3 & 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0664d0, text +0x066350.
extern "C" bool field_ro_conditional_word_test_at_0664d0(unsigned, unsigned word_1, unsigned, unsigned word_3, unsigned prior)
{
    return prior != 0u && word_3 != word_1;
}

// File 0x066c50, text +0x066ad0.
extern "C" unsigned field_ro_conditional_word_assign_at_066c50(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x067bbc, text +0x067a3c.
extern "C" bool field_ro_conditional_word_test_at_067bbc(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != 3u;
}

// File 0x0692a0, text +0x069120.
extern "C" unsigned field_ro_conditional_word_assign_at_0692a0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 5u;
    return word_0;
}

// File 0x0695a4, text +0x069424.
extern "C" void field_ro_conditional_word_assign_at_0695a4(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0695a8, text +0x069428.
extern "C" void field_ro_conditional_word_assign_at_0695a8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x06a0a0, text +0x069f20.
extern "C" void field_ro_conditional_word_assign_at_06a0a0(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 0u;
}

// File 0x06aac4, text +0x06a944.
extern "C" void field_ro_conditional_word_assign_at_06aac4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = word_2 + 3072u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x06aac8, text +0x06a948.
extern "C" void field_ro_conditional_word_assign_at_06aac8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = word_2 + 520u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x06aacc, text +0x06a94c.
extern "C" void field_ro_conditional_word_assign_at_06aacc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = word_0 + 4096u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x06aad0, text +0x06a950.
extern "C" void field_ro_conditional_word_assign_at_06aad0(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = word_2 + 920u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x06b120, text +0x06afa0.
extern "C" unsigned field_ro_conditional_word_read_at_06b120(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 60u);
    return word_0;
}

// File 0x06b124, text +0x06afa4.
extern "C" void field_ro_conditional_word_write_at_06b124(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_4 + 92u) = word_0;
}

// File 0x06b504, text +0x06b384.
extern "C" bool field_ro_conditional_word_test_at_06b504(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 0u;
}

// File 0x06bd58, text +0x06bbd8.
extern "C" unsigned field_ro_conditional_word_assign_at_06bd58(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 1u;
    return word_0;
}

// File 0x06e048, text +0x06dec8.
extern "C" unsigned field_ro_conditional_word_read_at_06e048(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 4u);
    return word_0;
}

// File 0x06e064, text +0x06dee4.
extern "C" unsigned field_ro_conditional_word_assign_at_06e064(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 & ~ 2u;
    return word_0;
}

// File 0x06e068, text +0x06dee8.
extern "C" unsigned field_ro_conditional_word_assign_at_06e068(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 | 2u;
    return word_0;
}

// File 0x06e358, text +0x06e1d8.
extern "C" void field_ro_conditional_word_assign_at_06e358(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 1u;
}

// File 0x06e374, text +0x06e1f4.
extern "C" void field_ro_conditional_word_assign_at_06e374(unsigned prior)
{
    if (prior != 0u)
        saved_4 = saved_4 + 1u;
}

// File 0x06e928, text +0x06e7a8.
extern "C" unsigned field_ro_conditional_word_read_at_06e928(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 4u);
    return word_0;
}

// File 0x06fd1c, text +0x06fb9c.
extern "C" bool field_ro_conditional_word_test_at_06fd1c(unsigned prior)
{
    return prior != 0u && saved_4 != 0u;
}

// File 0x06fd20, text +0x06fba0.
extern "C" unsigned field_ro_conditional_word_read_at_06fd20(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 16u);
    return word_0;
}

// File 0x0711a4, text +0x071024.
extern "C" void field_ro_conditional_word_read_at_0711a4(unsigned prior)
{
    if (prior == 0u)
        saved_9 = *reinterpret_cast<const unsigned *>(saved_6 + 780u);
}

// File 0x071580, text +0x071400.
extern "C" void field_ro_conditional_word_assign_at_071580(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = 1u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x071584, text +0x071404.
extern "C" void field_ro_conditional_word_assign_at_071584(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = 0u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x071d1c, text +0x071b9c.
extern "C" bool field_ro_conditional_word_test_at_071d1c(unsigned prior)
{
    return prior != 0u && saved_6 != 0u;
}

// File 0x071d20, text +0x071ba0.
extern "C" unsigned field_ro_conditional_word_assign_at_071d20(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x071f00, text +0x071d80.
extern "C" unsigned field_ro_conditional_word_assign_at_071f00(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_1;
    return word_0;
}

// File 0x072e74, text +0x072cf4.
extern "C" unsigned field_ro_conditional_word_assign_at_072e74(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 & ~ 1u;
    return word_0;
}

// File 0x072e78, text +0x072cf8.
extern "C" unsigned field_ro_conditional_word_assign_at_072e78(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 | 1u;
    return word_0;
}

// File 0x072ec4, text +0x072d44.
extern "C" void field_ro_conditional_word_assign_at_072ec4(unsigned prior)
{
    if (prior == 0u)
        saved_7 = 1u;
}

// File 0x072ec8, text +0x072d48.
extern "C" void field_ro_conditional_word_assign_at_072ec8(unsigned prior)
{
    if (prior != 0u)
        saved_7 = 0u;
}

// File 0x072f9c, text +0x072e1c.
extern "C" void field_ro_conditional_word_assign_at_072f9c(unsigned prior)
{
    if (prior == 0u)
        saved_6 = 1u;
}

// File 0x072fa0, text +0x072e20.
extern "C" void field_ro_conditional_word_assign_at_072fa0(unsigned prior)
{
    if (prior != 0u)
        saved_6 = 0u;
}

// File 0x07410c, text +0x073f8c.
extern "C" bool field_ro_conditional_word_test_at_07410c(unsigned, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != saved_6;
}

// File 0x0742a8, text +0x074128.
extern "C" bool field_ro_conditional_word_test_at_0742a8(unsigned word_0, unsigned word_1, unsigned prior)
{
    return prior != 0u && word_1 != word_0;
}

// File 0x074a6c, text +0x0748ec.
extern "C" unsigned field_ro_conditional_word_assign_at_074a6c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = 4u;
    return word_0;
}

// File 0x074c1c, text +0x074a9c.
extern "C" unsigned field_ro_conditional_word_read_at_074c1c(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned short *>(word_0 + 4u);
    return word_0;
}

// File 0x07508c, text +0x074f0c.
extern "C" bool field_ro_conditional_word_test_at_07508c(unsigned, unsigned, unsigned, unsigned word_3, unsigned prior)
{
    return prior != 0u && word_3 != 0u;
}

// File 0x0751d8, text +0x075058.
extern "C" unsigned field_ro_conditional_word_read_at_0751d8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_1 + 4u);
    return word_0;
}

// File 0x075e60, text +0x075ce0.
extern "C" unsigned field_ro_conditional_word_read_at_075e60(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 12u);
    return word_0;
}

// File 0x0786d8, text +0x078558.
extern "C" void field_ro_conditional_word_write_at_0786d8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(word_0 + 28u) = static_cast<unsigned char>(word_1);
}

// File 0x07871c, text +0x07859c.
extern "C" void field_ro_conditional_word_assign_at_07871c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 0u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x07919c, text +0x07901c.
extern "C" unsigned field_ro_conditional_word_read_at_07919c(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 244u);
    return word_0;
}

// File 0x0791a0, text +0x079020.
extern "C" unsigned field_ro_conditional_word_assign_at_0791a0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 5120u;
    return word_0;
}

// File 0x0791a4, text +0x079024.
extern "C" unsigned field_ro_conditional_word_assign_at_0791a4(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 132u;
    return word_0;
}

// File 0x0791a8, text +0x079028.
extern "C" unsigned field_ro_conditional_word_read_at_0791a8(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 0u);
    return word_0;
}

// File 0x0792e0, text +0x079160.
extern "C" bool field_ro_conditional_word_test_at_0792e0(unsigned, unsigned, unsigned word_2, unsigned prior)
{
    return prior != 0u && word_2 != 0u;
}

// File 0x0792e8, text +0x079168.
extern "C" void field_ro_conditional_word_read_at_0792e8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_2 = *reinterpret_cast<const unsigned *>(word_0 + 252u);
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x079304, text +0x079184.
extern "C" unsigned field_ro_conditional_word_read_at_079304(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(word_0 + 252u);
    return word_0;
}

// File 0x07930c, text +0x07918c.
extern "C" unsigned field_ro_conditional_word_assign_at_07930c(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 140u;
    return word_0;
}

// File 0x079954, text +0x0797d4.
extern "C" void field_ro_conditional_word_read_at_079954(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = *reinterpret_cast<const unsigned *>(word_0 + 244u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x079e8c, text +0x079d0c.
extern "C" void field_ro_conditional_word_read_at_079e8c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = *reinterpret_cast<const unsigned *>(word_0 + 4u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x07c048, text +0x07bec8.
extern "C" unsigned field_ro_conditional_word_read_at_07c048(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_4 + 180u);
    return word_0;
}

// File 0x07c8d8, text +0x07c758.
extern "C" void field_ro_conditional_word_assign_at_07c8d8(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 2u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x07c8dc, text +0x07c75c.
extern "C" void field_ro_conditional_word_assign_at_07c8dc(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x07cdd8, text +0x07cc58.
extern "C" void field_ro_conditional_word_assign_at_07cdd8(unsigned prior)
{
    if (prior != 0u)
        saved_6 = 1u;
}

// File 0x07cddc, text +0x07cc5c.
extern "C" void field_ro_conditional_word_assign_at_07cddc(unsigned prior)
{
    if (prior == 0u)
        saved_6 = 0u;
}

// File 0x07de58, text +0x07dcd8.
extern "C" bool field_ro_conditional_word_test_at_07de58(unsigned word_0, unsigned prior)
{
    return prior != 0u && word_0 != 1u;
}

// File 0x0800d0, text +0x07ff50.
extern "C" unsigned field_ro_conditional_word_assign_at_0800d0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 12u;
    return word_0;
}

// File 0x0846d8, text +0x084558.
extern "C" bool field_ro_conditional_word_test_at_0846d8(unsigned prior)
{
    return prior != 0u && saved_4 != 3u;
}

// File 0x0848c4, text +0x084744.
extern "C" bool field_ro_conditional_word_test_at_0848c4(unsigned prior)
{
    return prior != 0u && saved_6 != 3u;
}

// File 0x0857bc, text +0x08563c.
extern "C" void field_ro_conditional_word_assign_at_0857bc(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        word_1 = word_1 + 1u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x0858a4, text +0x085724.
extern "C" unsigned field_ro_conditional_word_assign_at_0858a4(unsigned word_0, unsigned, unsigned word_2, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 + word_2;
    return word_0;
}

// File 0x0858ac, text +0x08572c.
extern "C" unsigned field_ro_conditional_word_assign_at_0858ac(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 148u;
    return word_0;
}

// File 0x0858c0, text +0x085740.
extern "C" unsigned field_ro_conditional_word_assign_at_0858c0(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 + 64u;
    return word_0;
}

// File 0x0858c4, text +0x085744.
extern "C" unsigned field_ro_conditional_word_assign_at_0858c4(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 + 52u;
    return word_0;
}

// File 0x0864d8, text +0x086358.
extern "C" bool field_ro_conditional_word_test_at_0864d8(unsigned, unsigned word_1, unsigned word_2, unsigned prior)
{
    return prior != 0u && word_2 != word_1;
}

// File 0x0864e8, text +0x086368.
extern "C" void field_ro_conditional_word_assign_at_0864e8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = word_1 - 65280u;
    field_ro_continue_words_3(word_0, word_1, word_2);
}

// File 0x0865a4, text +0x086424.
extern "C" bool field_ro_conditional_word_test_at_0865a4(unsigned, unsigned, unsigned, unsigned word_3, unsigned prior)
{
    return prior == 0u && saved_6 == word_3;
}

// File 0x087ca8, text +0x087b28.
extern "C" bool field_ro_conditional_word_test_at_087ca8(unsigned word_0, unsigned word_1, unsigned prior)
{
    return prior == 0u && word_1 == word_0;
}

// File 0x087cac, text +0x087b2c.
extern "C" void field_ro_conditional_word_read_at_087cac(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = *reinterpret_cast<const unsigned short *>(saved_4 + 4u);
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x087d60, text +0x087be0.
extern "C" void field_ro_conditional_word_read_at_087d60(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned prior)
{
    if (prior == 0u)
        word_3 = *reinterpret_cast<const unsigned short *>(word_0 + 4u);
    field_ro_continue_words_4(word_0, word_1, word_2, word_3);
}

// File 0x08b4e0, text +0x08b360.
extern "C" void field_ro_conditional_word_assign_at_08b4e0(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 31u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x08bb74, text +0x08b9f4.
extern "C" unsigned field_ro_conditional_word_assign_at_08bb74(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = word_0 | 2u;
    return word_0;
}

// File 0x08bb78, text +0x08b9f8.
extern "C" unsigned field_ro_conditional_word_assign_at_08bb78(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = word_0 & ~ 2u;
    return word_0;
}

// File 0x08c93c, text +0x08c7bc.
extern "C" void field_ro_conditional_word_write_at_08c93c(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned *>(word_0 + 252u) = word_1;
}

// File 0x08d3e4, text +0x08d264.
extern "C" void field_ro_conditional_word_assign_at_08d3e4(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 12u;
}
#endif
