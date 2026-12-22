#ifdef NON_MATCHING
// A word may be tested against a constant or a live register. The
// fifth parameter models a bound held in ip. Only the comparison
// is placed. The caller supplies both operands and consumes the flags.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x0055ac, text +0x00542c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0055ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (word_3 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005cf4, text +0x005b74.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_005cf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_3 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005e48, text +0x005cc8.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_005e48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007298, text +0x007118.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_007298(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_4 == word_0)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007b20, text +0x0079a0.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_007b20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (word_0 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a2cc, text +0x00a14c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_00a2cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ddb8, text +0x00dc38.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_00ddb8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_6 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f89c, text +0x00f71c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_00f89c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_4 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014350, text +0x0141d0.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_014350(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bb68, text +0x01b9e8.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_01bb68(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == 4u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x035fc4, text +0x035e44.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_035fc4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (word_1 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037f3c, text +0x037dbc.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_037f3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_8 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037f74, text +0x037df4.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_037f74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (word_2 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0505a8, text +0x050428.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0505a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0526e4, text +0x052564.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0526e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_7 == 0u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0546a4, text +0x054524.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0546a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_5 == 8u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05ccdc, text +0x05cb5c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_05ccdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (saved_6 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e64, text +0x062ce4.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_062e64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned bound)
{
    if (saved_7 >= bound)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0759dc, text +0x07585c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0759dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (saved_6 == 4u)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x076f1c, text +0x076d9c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_076f1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == saved_4)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0c9d9c, text +0x0c9c1c.
extern "C" __value_in_regs LiveWords field_ro_compare_bound_at_0c9d9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_3 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
