#ifdef NON_MATCHING
// The cursor advances over consecutive input fields. The caller
// retains the live fields while it computes the next output address.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x002b4c, text +0x0029cc.
extern "C" __value_in_regs LiveWords zukan_read_3_at_1_to_6_9_0_3_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *src = reinterpret_cast<const unsigned *>(word_1);
    saved_6 = src[0];
    saved_8 = src[1];
    saved_9 = src[2];
    word_1 += 12;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0155f8, text +0x015478.
extern "C" __value_in_regs LiveWords zukan_read_4_at_0_to_4_10_0_4_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *src = reinterpret_cast<const unsigned *>(word_0);
    saved_4 = src[0];
    saved_6 = src[1];
    saved_7 = src[2];
    unsigned last = src[3];
    word_0 += 16;
    *reinterpret_cast<volatile unsigned *>(saved_11) = last;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
