#ifdef NON_MATCHING
// Conditional operations in the enclosing function use flags already
// set at the placement. The first comparison models those live flags.
// Only the subsequent conditional instruction is supplied here.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00268c, text +0x00250c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00268c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_9 != 3u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_002698(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_9 != 5u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00415c, text +0x003fdc.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00415c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004bd4, text +0x004a54.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_004bd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 3u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0059a4, text +0x005824.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_0059a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_0 == 1u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006a8c, text +0x00690c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_006a8c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 3u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00782c, text +0x0076ac.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00782c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_6 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007830, text +0x0076b0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_007830(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008008, text +0x007e88.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_008008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_2 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009be4, text +0x009a64.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_009be4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_2 != 1u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009bf0, text +0x009a70.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_009bf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_2 != 3u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009bfc, text +0x009a7c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_009bfc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_2 != 5u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a114, text +0x009f94.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00a114(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 6u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b00c, text +0x00ae8c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00b00c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 9u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b9f4, text +0x00b874.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00b9f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 5u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bce8, text +0x00bb68.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00bce8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 1u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c5a0, text +0x00c420.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00c5a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 1u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c5a4, text +0x00c424.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00c5a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 2u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e35c, text +0x00e1dc.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00e35c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3) &&
        static_cast<int>(word_1) >= static_cast<int>(word_0))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f760, text +0x00f5e0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_00f760(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != 2u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0110ec, text +0x010f6c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_0110ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != saved_6)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0135c8, text +0x013448.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_0135c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_5 != saved_4)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013624, text +0x0134a4.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_013624(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_7 != saved_9)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013638, text +0x0134b8.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_013638(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_0 != saved_10)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0156a0, text +0x015520.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_0156a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_0) >= static_cast<int>(saved_6))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01778c, text +0x01760c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01778c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_5 != 3u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018250, text +0x0180d0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_018250(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_0) >= static_cast<int>(saved_4))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018dd0, text +0x018c50.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_018dd0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1) &&
        static_cast<int>(saved_11) > static_cast<int>(0u))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018f18, text +0x018d98.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_018f18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_3 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a780, text +0x01a600.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01a780(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1) &&
        static_cast<int>(word_0) <= static_cast<int>(0u))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c638, text +0x01c4b8.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01c638(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_3 != 5u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c63c, text +0x01c4bc.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01c63c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_3 != 6u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ca40, text +0x01c8c0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01ca40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_3 != word_1)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f498, text +0x01f318.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_01f498(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_1 != 5u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020950, text +0x0207d0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_020950(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_5 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021ae8, text +0x021968.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_021ae8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_9 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021af4, text +0x021974.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_021af4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        saved_7 != 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023c94, text +0x023b14.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_023c94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1) &&
        static_cast<int>(word_1) < static_cast<int>(word_2))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023cd0, text +0x023b50.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_023cd0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1) &&
        static_cast<int>(word_2) < static_cast<int>(word_3))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024ad4, text +0x024954.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_024ad4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(saved_4) >= static_cast<int>(word_0))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024b0c, text +0x02498c.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_024b0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1) &&
        static_cast<int>(word_0) >= static_cast<int>(0u))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025c30, text +0x025ab0.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_025c30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1 &&
        word_2 != 6u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026134, text +0x025fb4.
extern "C" __value_in_regs LiveWords zukan_conditional_comparison_at_026134(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1 &&
        word_2 == (word_0 >> 30))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
