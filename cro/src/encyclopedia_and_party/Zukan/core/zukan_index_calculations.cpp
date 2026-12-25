#ifdef NON_MATCHING
// Keep the live argument words around shifts and indexed arithmetic.
// The caller supplies the original operands and consumes the condition flags.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0029a4, text +0x002824.
extern "C" __value_in_regs LiveWords zukan_calculate_0029a4_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_9 & ~word_0;
    if (word_0 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c90, text +0x002b10.
extern "C" __value_in_regs LiveWords zukan_calculate_002c90_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    if (word_0 > word_1)
        saved_4 = temp & 63u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002e04, text +0x002c84.
extern "C" __value_in_regs LiveWords zukan_calculate_002e04_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    if (word_0 > word_1)
        temp = saved_4 & 63u;
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002fe0, text +0x002e60.
extern "C" __value_in_regs LiveWords zukan_calculate_002fe0_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = saved_6 >> 16u;
    if (saved_6 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004f60, text +0x004de0.
extern "C" __value_in_regs LiveWords zukan_calculate_004f60_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = saved_7 >> 30u;
    if (saved_7 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004ff4, text +0x004e74.
extern "C" __value_in_regs LiveWords zukan_calculate_004ff4_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 | (saved_6 << saved_7);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005054, text +0x004ed4.
extern "C" __value_in_regs LiveWords zukan_calculate_005054_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 | (saved_6 << word_2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bdcc, text +0x00bc4c.
extern "C" __value_in_regs LiveWords zukan_calculate_00bdcc_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_2 = *reinterpret_cast<const short *>(word_0 + 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d370, text +0x00d1f0.
extern "C" __value_in_regs LiveWords zukan_calculate_00d370_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 >> 30u;
    if (word_1 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc28, text +0x00faa8.
extern "C" __value_in_regs LiveWords zukan_calculate_00fc28_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    if (word_0 != word_1)
        temp = 0u;
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc30, text +0x00fab0.
extern "C" __value_in_regs LiveWords zukan_calculate_00fc30_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_0 >> 1u;
    if (word_3 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010188, text +0x010008.
extern "C" __value_in_regs LiveWords zukan_calculate_010188_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    temp = *reinterpret_cast<const signed char *>(word_1 + 4);
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01368c, text +0x01350c.
extern "C" __value_in_regs LiveWords zukan_calculate_01368c_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    temp = *reinterpret_cast<const short *>(word_0 + 76);
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136ac, text +0x01352c.
extern "C" __value_in_regs LiveWords zukan_calculate_0136ac_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        saved_6 = *reinterpret_cast<const short *>(word_2 + 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0136c0, text +0x013540.
extern "C" __value_in_regs LiveWords zukan_calculate_0136c0_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_2 = *reinterpret_cast<const short *>(word_2 + 30);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0140b8, text +0x013f38.
extern "C" __value_in_regs LiveWords zukan_calculate_0140b8_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 >> 16u;
    if (word_0 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0171b8, text +0x017038.
extern "C" __value_in_regs LiveWords zukan_calculate_0171b8_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    temp = *reinterpret_cast<const short *>(word_1 + 0);
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0178f0, text +0x017770.
extern "C" __value_in_regs LiveWords zukan_calculate_0178f0_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = saved_4 * word_2 + word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b20c, text +0x01b08c.
extern "C" __value_in_regs LiveWords zukan_calculate_01b20c_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = saved_5 | (saved_10 << word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c6d4, text +0x01c554.
extern "C" __value_in_regs LiveWords zukan_calculate_01c6d4_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_9 = (saved_7 << 16u) - saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cab4, text +0x01c934.
extern "C" __value_in_regs LiveWords zukan_calculate_01cab4_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    word_1 = temp | (word_3 << word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01da80, text +0x01d900.
extern "C" __value_in_regs LiveWords zukan_calculate_01da80_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = saved_6 << word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f0f8, text +0x01ef78.
extern "C" __value_in_regs LiveWords zukan_calculate_01f0f8_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 + static_cast<unsigned char>(saved_4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020710, text +0x020590.
extern "C" __value_in_regs LiveWords zukan_calculate_020710_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = saved_7 * word_0 + saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024168, text +0x023fe8.
extern "C" __value_in_regs LiveWords zukan_calculate_024168_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_5 + static_cast<unsigned char>(word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024abc, text +0x02493c.
extern "C" __value_in_regs LiveWords zukan_calculate_024abc_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_0 = word_0 >> 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024ac0, text +0x024940.
extern "C" __value_in_regs LiveWords zukan_calculate_024ac0_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_0 = word_1 >> 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026090, text +0x025f10.
extern "C" __value_in_regs LiveWords zukan_calculate_026090_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_1 >> 26u;
    if (word_3 == 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026130, text +0x025fb0.
extern "C" __value_in_regs LiveWords zukan_calculate_026130_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_0 = word_1 << 21u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026594, text +0x026414.
extern "C" __value_in_regs LiveWords zukan_calculate_026594_with_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned temp = *reinterpret_cast<const unsigned *>(saved_11);
    if (word_0 != word_1)
        temp = word_3;
    *reinterpret_cast<unsigned *>(saved_10) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
