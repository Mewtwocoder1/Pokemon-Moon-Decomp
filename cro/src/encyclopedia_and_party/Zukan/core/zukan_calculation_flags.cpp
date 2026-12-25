#ifdef NON_MATCHING
// Arithmetic followed by a zero test. The surrounding code chooses
// how to use the flags. Only the operation setting them is placed.
// Saved registers hold live fields and indices in the enclosing frame.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0010bc, text +0x000f3c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0010bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_0;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0028b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_0;
    if (static_cast<int>(saved_6) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x002b58, text +0x0029d8.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_002b58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = saved_5 - 1u;
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00300c, text +0x002e8c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_00300c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_0;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003750, text +0x0035d0.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_003750(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 1u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0042ac, text +0x00412c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0042ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_9 = word_0;
    if (saved_9 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004f84, text +0x004e04.
extern "C" __value_in_regs LiveWords zukan_test_mask_at_004f84(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 & 256u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006040, text +0x005ec0.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_006040(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_0;
    if (static_cast<int>(word_1) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006078, text +0x005ef8.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_006078(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 1u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006f0c, text +0x006d8c.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_006f0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_4 - 1u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0080a0, text +0x007f20.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_0080a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 255u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0089ac, text +0x00882c.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_0089ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 1u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b3dc, text +0x00b25c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_00b3dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = word_0;
    if (saved_8 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00bce4, text +0x00bb64.
extern "C" __value_in_regs LiveWords zukan_test_mask_at_00bce4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & 255u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00be50, text +0x00bcd0.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_00be50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_0;
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00d218, text +0x00d098.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_00d218(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 237u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e970, text +0x00e7f0.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_00e970(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_1;
    if (static_cast<int>(saved_6) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00fc6c, text +0x00faec.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_00fc6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_3 - 1u;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0110a4, text +0x010f24.
extern "C" __value_in_regs LiveWords zukan_test_sum_at_0110a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_0 + saved_8;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0118b0, text +0x011730.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0118b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = word_0;
    if (saved_7 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011edc, text +0x011d5c.
extern "C" __value_in_regs LiveWords zukan_test_mask_at_011edc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 & 16646144u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0125b8, text +0x012438.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0125b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013574, text +0x0133f4.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_013574(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 237u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014000, text +0x013e80.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_014000(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_8;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015c70, text +0x015af0.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_015c70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = saved_4 - 1u;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x016c2c, text +0x016aac.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_016c2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 23u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0176fc, text +0x01757c.
extern "C" __value_in_regs LiveWords zukan_test_mask_at_0176fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_0 & 16646144u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017d20, text +0x017ba0.
extern "C" __value_in_regs LiveWords zukan_test_sum_at_017d20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_0 + 48u;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018808, text +0x018688.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_018808(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_0;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018e04, text +0x018c84.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_018e04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_1;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a8cc, text +0x01a74c.
extern "C" __value_in_regs LiveWords zukan_test_union_at_01a8cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_9 | word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01be70, text +0x01bcf0.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_01be70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 126u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01be88, text +0x01bd08.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_01be88(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 127u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bec0, text +0x01bd40.
extern "C" __value_in_regs LiveWords zukan_test_difference_at_01bec0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 71u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c6c0, text +0x01c540.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_01c6c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_2;
    if (static_cast<int>(saved_6) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c718, text +0x01c598.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_01c718(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_2;
    if (static_cast<int>(saved_5) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cbbc, text +0x01ca3c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_01cbbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_2;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020898, text +0x020718.
extern "C" __value_in_regs LiveWords zukan_test_union_at_020898(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 | word_0;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x021038, text +0x020eb8.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_021038(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_1;
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022858, text +0x0226d8.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_022858(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_10 = word_0;
    if (saved_10 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022b58, text +0x0229d8.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_022b58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_11 = word_0;
    if (saved_11 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0255cc, text +0x02544c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_0255cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_1;
    if (static_cast<int>(word_3) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025cec, text +0x025b6c.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_025cec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_3;
    if (static_cast<int>(saved_6) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x026168, text +0x025fe8.
extern "C" __value_in_regs LiveWords zukan_test_copy_at_026168(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = word_1;
    if (saved_8 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
