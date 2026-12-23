#ifdef NON_MATCHING
// Preserve the previous value while replacing another live word.
// The surrounding function supplies its own saved register frame.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x009548, text +0x0093c8.
extern "C" __value_in_regs LiveWords zukan_conditional_pair_1_0_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *dst = reinterpret_cast<unsigned *>(word_0);
    if (word_0) {
        dst[1] = saved_8;
        dst[2] = saved_9;
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0099cc, text +0x00984c.
extern "C" __value_in_regs LiveWords zukan_exchange_4_5_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned previous_4 = saved_4;
    saved_4 = saved_5;
    saved_5 = previous_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009ba0, text +0x009a20.
extern "C" __value_in_regs LiveWords zukan_exchange_4_10_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned previous)
{
    unsigned retained = previous;
    unsigned previous_4 = saved_4;
    saved_4 = saved_10;
    saved_10 = previous_4;
    *reinterpret_cast<volatile unsigned *>(saved_9) = retained;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba6c, text +0x01b8ec.
extern "C" __value_in_regs LiveWords zukan_index_3_0_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned slot)
{
    unsigned index = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned other = slot;
    index >>= 30;
    if (!index)
        word_1 = 4;
    else if (index == 1)
        word_1 = 5;
    *reinterpret_cast<volatile unsigned *>(saved_11) = other;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020224, text +0x0200a4.
extern "C" __value_in_regs LiveWords zukan_adjacent_input_2_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned addr)
{
    const unsigned *src = reinterpret_cast<const unsigned *>(addr);
    word_3 = src[0];
    unsigned x = src[1];
    *reinterpret_cast<volatile unsigned *>(saved_11) = word_3;
    *reinterpret_cast<volatile unsigned *>(saved_10) = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
