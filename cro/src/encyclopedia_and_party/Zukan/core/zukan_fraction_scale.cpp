#ifdef NON_MATCHING
// Signed high product for reciprocal scaling. The low half can
// be discarded when only the quotient contributes to the result.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00de7c, text +0x00dcfc.
extern "C" __value_in_regs LiveWords zukan_signed_scale_0_0_4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned arg)
{
    int scale = arg;
    long long product = static_cast<long long>(scale) * static_cast<int>(word_0);
    word_2 = static_cast<unsigned>(product >> 32);
    word_2 += scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
