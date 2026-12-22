#ifdef NON_MATCHING
// Conditional member reads, comparisons and stores. LiveWords
// preserves the caller's arguments across the check. The branch
// target or use of the result is outside the placed instruction.
struct LiveWords { unsigned first, second, third, fourth; };

__global_reg(1) unsigned *saved_4;
__global_reg(2) unsigned saved_5;

// File 0x007e50, text +0x007cd0.
extern "C" __value_in_regs LiveWords field_ro_replace_member_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_3 == saved_5)
        reinterpret_cast<unsigned *>(word_2)[word_1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007e7c, text +0x007cfc.
extern "C" __value_in_regs LiveWords field_ro_replace_member_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_3 == saved_5)
        reinterpret_cast<unsigned *>(word_1)[word_0] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007e94, text +0x007d14.
extern "C" __value_in_regs LiveWords field_ro_replace_member_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_3 == saved_5)
        *reinterpret_cast<unsigned *>(word_2 + word_1) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f9a8, text +0x01f828.
extern "C" __value_in_regs LiveWords field_ro_check_mask(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 & (word_2 << word_0))
        ++word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04d1ec, text +0x04d06c.
extern "C" __value_in_regs LiveWords field_ro_replace_member_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    if (word_3 == saved_5)
        reinterpret_cast<unsigned *>(word_2)[8] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0751f0, text +0x075070.
extern "C" __value_in_regs LiveWords field_ro_check_saved_member(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 && saved_4[16])
        word_0 += 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x085990, text +0x085810.
extern "C" __value_in_regs LiveWords field_ro_check_pair_bounds(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_2 && reinterpret_cast<const unsigned *>(word_1)[6] > word_3)
        word_0 = saved_4[word_3 * word_0 + word_2];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
