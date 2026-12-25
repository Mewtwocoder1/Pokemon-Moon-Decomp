#ifdef NON_MATCHING
// Keep the four argument words live while accessing a fifth argument.
// The caller supplies the initial pointer and consumes the updated values.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x002c50, text +0x002ad0.
extern "C" __value_in_regs LiveWords zukan_test_002c50_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > word_1)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002ca4, text +0x002b24.
extern "C" __value_in_regs LiveWords zukan_test_002ca4_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if ((extra & 262144u) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002dc4, text +0x002c44.
extern "C" __value_in_regs LiveWords zukan_test_002dc4_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > word_2)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002e10, text +0x002c90.
extern "C" __value_in_regs LiveWords zukan_test_002e10_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (saved_8 > extra)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00378c, text +0x00360c.
extern "C" __value_in_regs LiveWords zukan_test_00378c_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if ((word_2 & (extra << word_3)) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003950, text +0x0037d0.
extern "C" __value_in_regs LiveWords zukan_test_003950_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((word_1 & (saved_7 << word_0)) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004f38, text +0x004db8.
extern "C" __value_in_regs LiveWords zukan_test_004f38_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > (word_0 >> 25))
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136a8, text +0x013528.
extern "C" __value_in_regs LiveWords zukan_test_0136a8_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (saved_6 > extra)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0171c4, text +0x017044.
extern "C" __value_in_regs LiveWords zukan_test_0171c4_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > saved_5)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d6c, text +0x017bec.
extern "C" __value_in_regs LiveWords zukan_test_017d6c_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    unsigned other = *reinterpret_cast<const unsigned *>(saved_10);
    if (extra > other)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a558, text +0x01a3d8.
extern "C" __value_in_regs LiveWords zukan_test_01a558_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > word_3)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a964, text +0x01a7e4.
extern "C" __value_in_regs LiveWords zukan_test_01a964_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if ((extra & (word_3 << saved_8)) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a978, text +0x01a7f8.
extern "C" __value_in_regs LiveWords zukan_test_01a978_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if ((extra & (word_3 << word_0)) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b224, text +0x01b0a4.
extern "C" __value_in_regs LiveWords zukan_test_01b224_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if ((saved_5 & (saved_10 << word_0)) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bac8, text +0x01b948.
extern "C" __value_in_regs LiveWords zukan_test_01bac8_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if ((extra & saved_10) != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c53c, text +0x01c3bc.
extern "C" __value_in_regs LiveWords zukan_test_01c53c_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > word_0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cae0, text +0x01c960.
extern "C" __value_in_regs LiveWords zukan_test_01cae0_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (word_0 != word_1 && extra > word_1)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024060, text +0x023ee0.
extern "C" __value_in_regs LiveWords zukan_test_024060_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > 9u)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026028, text +0x025ea8.
extern "C" __value_in_regs LiveWords zukan_test_026028_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > saved_7)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02611c, text +0x025f9c.
extern "C" __value_in_regs LiveWords zukan_test_02611c_above_into_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra = *reinterpret_cast<const unsigned *>(saved_11);
    if (extra > (word_3 >> 25))
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
