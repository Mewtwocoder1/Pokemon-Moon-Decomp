#ifdef NON_MATCHING
// Conditional operations in the enclosing function use flags already
// set at the placement. The first comparison models those live flags.
// Only the subsequent conditional instruction is supplied here.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x01af3c, text +0x01adbc.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_01af3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3) &&
        static_cast<int>(word_1) >= static_cast<int>(word_0))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022894, text +0x022714.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_022894(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_1 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0228c4, text +0x022744.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0228c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_0 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0326e0, text +0x032560.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0326e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_2 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053884, text +0x053704.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_053884(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_0) >= static_cast<int>(word_2))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054648, text +0x0544c8.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_054648(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_3 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055010, text +0x054e90.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_055010(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1 &&
        saved_7 <= 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055338, text +0x0551b8.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_055338(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_2) >= static_cast<int>(saved_8))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0553e8, text +0x055268.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0553e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_2) >= static_cast<int>(saved_7))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055770, text +0x0555f0.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_055770(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1 &&
        word_0 > saved_6)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0582a4, text +0x058124.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0582a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(saved_4) >= static_cast<int>(word_1))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0623d8, text +0x062258.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0623d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 > word_3 &&
        word_1 > word_0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066864, text +0x0666e4.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_066864(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1 &&
        saved_4 <= word_1)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0668ac, text +0x06672c.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0668ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1 &&
        saved_4 <= word_0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0698d8, text +0x069758.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0698d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1) &&
        static_cast<int>(word_0) > static_cast<int>(saved_5))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06abdc, text +0x06aa5c.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_06abdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1 &&
        saved_6 < 30u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x074be4, text +0x074a64.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_074be4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_1) >= static_cast<int>(saved_4))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x074bf4, text +0x074a74.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_074bf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_1) >= static_cast<int>(saved_6))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0750ac, text +0x074f2c.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0750ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_2) >= static_cast<int>(word_1))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075208, text +0x075088.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_075208(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(saved_5) >= static_cast<int>(word_0))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075218, text +0x075098.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_075218(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_3) >= static_cast<int>(word_2))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x080648, text +0x0804c8.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_080648(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        saved_6 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0859ac, text +0x08582c.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_0859ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1 &&
        word_0 > word_3)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x087c70, text +0x087af0.
extern "C" __value_in_regs LiveWords field_ro_conditional_comparison_at_087c70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_3) >= static_cast<int>(word_1))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
