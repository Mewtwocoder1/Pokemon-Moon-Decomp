#ifdef NON_MATCHING
// The previous operation set the zero flag when prior is zero.
// The enclosing block supplies that test. Place only the next test,
// assignment or memory access gated by its equality condition.
// Each function identifies the first use of the selected operation.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(4) unsigned saved_7;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;
extern "C" void field_ro_continue_words_2(unsigned, unsigned);
extern "C" void field_ro_continue_words_3(unsigned, unsigned, unsigned);

// File 0x063f8c, text +0x063e0c.
extern "C" void field_ro_conditional_word_assign_at_063f8c(unsigned, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        saved_10 = word_1;
}

// File 0x064440, text +0x0642c0.
extern "C" unsigned field_ro_conditional_word_read_at_064440(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 4u);
    return word_0;
}

// File 0x06506c, text +0x064eec.
extern "C" void field_ro_conditional_word_assign_at_06506c(unsigned prior)
{
    if (prior == 0u)
        saved_5 = 0u;
}

// File 0x06a098, text +0x069f18.
extern "C" void field_ro_conditional_word_read_at_06a098(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = *reinterpret_cast<const unsigned *>(word_0 + 864u);
}

// File 0x06a09c, text +0x069f1c.
extern "C" bool field_ro_conditional_word_test_at_06a09c(unsigned prior)
{
    return prior != 0u && saved_5 != 0u;
}

// File 0x06b508, text +0x06b388.
extern "C" unsigned field_ro_conditional_word_read_at_06b508(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        word_0 = *reinterpret_cast<const unsigned *>(saved_5 + 248u);
    return word_0;
}

// File 0x06e08c, text +0x06df0c.
extern "C" void field_ro_conditional_word_assign_at_06e08c(unsigned prior)
{
    if (prior == 0u)
        saved_5 = 1u;
}

// File 0x06e090, text +0x06df10.
extern "C" void field_ro_conditional_word_assign_at_06e090(unsigned prior)
{
    if (prior != 0u)
        saved_5 = 0u;
}

// File 0x072104, text +0x071f84.
extern "C" void field_ro_conditional_word_read_at_072104(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = *reinterpret_cast<const unsigned *>(word_0 + 108u);
}

// File 0x073810, text +0x073690.
extern "C" void field_ro_conditional_word_write_at_073810(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_10 + 0u) = word_0;
}

// File 0x074c18, text +0x074a98.
extern "C" bool field_ro_conditional_word_test_at_074c18(unsigned, unsigned word_1, unsigned prior)
{
    return prior == 0u && word_1 == saved_10;
}

// File 0x074c20, text +0x074aa0.
extern "C" bool field_ro_conditional_word_test_at_074c20(unsigned word_0, unsigned prior)
{
    return prior == 0u && word_0 == saved_10;
}

// File 0x074e14, text +0x074c94.
extern "C" void field_ro_conditional_word_write_at_074e14(unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned char *>(saved_7 + 8u) = static_cast<unsigned char>(saved_11);
}

// File 0x076e00, text +0x076c80.
extern "C" void field_ro_conditional_word_write_at_076e00(unsigned prior)
{
    if (prior != 0u)
        *reinterpret_cast<unsigned char *>(saved_5 + 48u) = static_cast<unsigned char>(saved_7);
}

// File 0x076fec, text +0x076e6c.
extern "C" void field_ro_conditional_word_assign_at_076fec(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = word_0;
}

// File 0x079384, text +0x079204.
extern "C" void field_ro_conditional_word_read_at_079384(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        saved_5 = *reinterpret_cast<const unsigned *>(word_0 + 244u);
}

// File 0x079390, text +0x079210.
extern "C" void field_ro_conditional_word_read_at_079390(unsigned word_0, unsigned prior)
{
    if (prior != 0u)
        saved_5 = *reinterpret_cast<const unsigned *>(word_0 + 0u);
}

// File 0x07ca10, text +0x07c890.
extern "C" void field_ro_conditional_word_assign_at_07ca10(unsigned prior)
{
    if (prior == 0u)
        saved_11 = 0u;
}

// File 0x08b0b4, text +0x08af34.
extern "C" void field_ro_conditional_word_write_at_08b0b4(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        *reinterpret_cast<unsigned *>(saved_5 + 56u) = word_0;
}

// File 0x08d3f4, text +0x08d274.
extern "C" void field_ro_conditional_word_assign_at_08d3f4(unsigned prior)
{
    if (prior == 0u)
        saved_4 = 2u;
}

// File 0x08d594, text +0x08d414.
extern "C" unsigned field_ro_conditional_word_assign_at_08d594(unsigned word_0, unsigned prior)
{
    if (prior == 0u)
        word_0 = 0u;
    return word_0;
}

// File 0x08d598, text +0x08d418.
extern "C" void field_ro_conditional_word_assign_at_08d598(unsigned word_0, unsigned word_1, unsigned prior)
{
    if (prior == 0u)
        word_1 = 31u;
    field_ro_continue_words_2(word_0, word_1);
}

// File 0x08d59c, text +0x08d41c.
extern "C" void field_ro_conditional_word_assign_at_08d59c(unsigned prior)
{
    if (prior != 0u)
        saved_4 = 0u;
}

// File 0x091fbc, text +0x091e3c.
extern "C" void field_ro_conditional_word_assign_at_091fbc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned prior)
{
    if (prior != 0u)
        word_2 = saved_4;
    field_ro_continue_words_3(word_0, word_1, word_2);
}
#endif
