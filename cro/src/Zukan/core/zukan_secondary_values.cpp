#ifdef NON_MATCHING
// Two temporary values are needed alongside the four incoming
// words. Only matching member accesses and calculations are used.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x004ef8, text +0x004d78.
extern "C" __value_in_regs LiveWords zukan_offset_member_next_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = saved_4 + 184;
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009b88, text +0x009a08.
extern "C" __value_in_regs LiveWords zukan_offset_six_next_both(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = 6;
    *reinterpret_cast<volatile unsigned *>(saved_7) = value;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a51c, text +0x00a39c.
extern "C" __value_in_regs LiveWords zukan_offset_nine_next_both(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = 9;
    *reinterpret_cast<volatile unsigned *>(saved_7) = value;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a5f8, text +0x00a478.
extern "C" __value_in_regs LiveWords zukan_offset_sixteen_next_both(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = 16;
    *reinterpret_cast<volatile unsigned *>(saved_7) = value;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ebc8, text +0x00ea48.
extern "C" __value_in_regs LiveWords zukan_offset_advance_next_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = word_2 + word_0;
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0172ec, text +0x01716c.
extern "C" __value_in_regs LiveWords zukan_offset_narrow_next_store(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = static_cast<unsigned short>(saved_10);
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba3c, text +0x01b8bc.
extern "C" __value_in_regs LiveWords zukan_offset_left23_after_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned value = b << 23;
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba64, text +0x01b8e4.
extern "C" __value_in_regs LiveWords zukan_offset_left21_after_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned value = b << 21;
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba74, text +0x01b8f4.
extern "C" __value_in_regs LiveWords zukan_check_intermediate_1_0_equal(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    if (b == 1)
        word_0 = a;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba7c, text +0x01b8fc.
extern "C" __value_in_regs LiveWords zukan_check_intermediate_2_0_equal(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    if (b == 2)
        word_0 = a;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba84, text +0x01b904.
extern "C" __value_in_regs LiveWords zukan_check_intermediate_3_0_equal(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    if (b == 3)
        word_0 = a;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024038, text +0x023eb8.
extern "C" __value_in_regs LiveWords zukan_offset_index_next_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = word_2 + (word_3 << 2);
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025f74, text +0x025df4.
extern "C" __value_in_regs LiveWords zukan_offset_sum_next_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned value = b + word_0;
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bc0c, text +0x02ba8c.
extern "C" __value_in_regs LiveWords zukan_offset_previous_next_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    unsigned value = word_2 - 4;
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cbd4, text +0x02ca54.
extern "C" __value_in_regs LiveWords zukan_offset_back_after_increment(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned b = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned value = b - 220;
    unsigned a = *reinterpret_cast<volatile unsigned *>(saved_5);
    value += a;
    *reinterpret_cast<volatile unsigned *>(saved_8) = a;
    *reinterpret_cast<volatile unsigned *>(saved_9) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
