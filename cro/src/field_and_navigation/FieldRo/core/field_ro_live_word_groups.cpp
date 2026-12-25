#ifdef NON_MATCHING
// The caller keeps its input and output words in registers.
// Only the indicated operations are placed. The volatile accesses
// keep the surrounding words live during compilation.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) volatile unsigned *parts;
__global_reg(2) unsigned low;
__global_reg(3) unsigned factor;

// File 0x050d04, text +0x050b84.
extern "C" __value_in_regs LiveWords field_ro_load_offset_pair_at_050d04(
    const unsigned *word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *src = word_0 + 57;
    low = src[0];
    const unsigned upper = src[1];
    parts[4] = upper;
    LiveWords live = { reinterpret_cast<unsigned>(word_0), word_1, word_2, word_3 };
    return live;
}

// File 0x05ccd0, text +0x05cb50.
extern "C" __value_in_regs LiveWords field_ro_load_initial_pair_at_05ccd0(
    const unsigned *word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *src = word_0;
    factor = src[0];
    const unsigned upper = src[1];
    parts[4] = upper;
    LiveWords live = { reinterpret_cast<unsigned>(word_0), word_1, word_2, word_3 };
    return live;
}
#endif
