#ifdef NON_MATCHING
// A word may be tested against a bound, another live word or a
// value fetched into ip. Only the comparison is placed. The caller
// supplies both operands and determines how the flags are consumed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0029cc, text +0x00284c.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_0029cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 1u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002c74, text +0x002af4.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_002c74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == (saved_7 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002de8, text +0x002c68.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_002de8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == (saved_7 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_005068(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == (word_0 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a7e8, text +0x01a668.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01a7e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_4 == (saved_5 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a88c, text +0x01a70c.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01a88c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == (saved_4 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01abb0, text +0x01aa30.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01abb0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == (word_1 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01acd4, text +0x01ab54.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01acd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == (word_2 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b07c, text +0x01aefc.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01b07c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == (word_1 >> 30))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b7f4, text +0x01b674.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01b7f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_6 == (word_1 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba1c, text +0x01b89c.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01ba1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == (saved_11 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bb4c, text +0x01b9cc.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01bb4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_8 == (word_0 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bb94, text +0x01ba14.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01bb94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_10 == (word_1 >> 30))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bc10, text +0x01ba90.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_01bc10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_7 == (word_0 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02578c, text +0x02560c.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_02578c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == (word_1 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025fcc, text +0x025e4c.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_025fcc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == (word_0 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0260d4, text +0x025f54.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_0260d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == (word_3 >> 30))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0260f0, text +0x025f70.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_0260f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 == (word_2 >> 25))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026100, text +0x025f80.
extern "C" __value_in_regs LiveWords zukan_compare_bound_at_026100(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == (word_1 << 26))
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
