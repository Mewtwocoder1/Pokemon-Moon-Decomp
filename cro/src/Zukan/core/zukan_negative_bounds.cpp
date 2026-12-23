#ifdef NON_MATCHING
// Only the comparison against the negative bound is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;

// File 0x006458, text +0x0062d8.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_006458(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 4294967146u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0096dc, text +0x00955c.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_0096dc(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == 2147483646u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a138, text +0x009fb8.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_00a138(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 4294967295u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015020, text +0x014ea0.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_015020(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 4294967270u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017ce8, text +0x017b68.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_017ce8(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 4294967295u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02644c, text +0x0262cc.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_02644c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_4 == 4294967295u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02646c, text +0x0262ec.
extern "C" __value_in_regs LiveWords zukan_negative_bound_at_02646c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == 4294967295u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
