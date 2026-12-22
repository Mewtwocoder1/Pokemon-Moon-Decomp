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

// File 0x0031c8, text +0x003048.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_0031c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 1u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0032f8, text +0x003178.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_0032f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_1;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0058f8, text +0x005778.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_0058f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_8 + 928u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005a60, text +0x0058e0.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_005a60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_0 - 1u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0060c8, text +0x005f48.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_0060c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 | word_3;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00657c, text +0x0063fc.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_00657c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 1u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_0068d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_0;
    if (static_cast<int>(saved_6) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0083c0, text +0x008240.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_0083c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_1 - saved_5;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008aa4, text +0x008924.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_008aa4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_2 - word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008b48, text +0x0089c8.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_008b48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 255u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008bd4, text +0x008a54.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_008bd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 233u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011138, text +0x010fb8.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_011138(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_3;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0111f8, text +0x011078.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_0111f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 & 255u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011238, text +0x0110b8.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_011238(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_0;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018c1c, text +0x018a9c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_018c1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_3 + (word_0 << 2);
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018c40, text +0x018ac0.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_018c40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_2 + (word_0 << 2);
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a984, text +0x01a804.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_01a984(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_6;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01dde4, text +0x01dc64.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_01dde4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_2;
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f7b0, text +0x01f630.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_01f7b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_0 - 2u;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f968, text +0x01f7e8.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_01f968(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = word_0;
    if (static_cast<int>(saved_8) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01faac, text +0x01f92c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_01faac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = saved_7 + (word_0 << 3);
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0201a4, text +0x020024.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_0201a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_3 + (word_0 << 4);
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020898, text +0x020718.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_020898(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_1 + (word_0 << 4);
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02098c, text +0x02080c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_02098c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_3 + (word_0 << 4);
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0209a4, text +0x020824.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_0209a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_3 - 255u;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022634, text +0x0224b4.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_022634(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = word_0;
    if (static_cast<int>(saved_7) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x022f08, text +0x022d88.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_022f08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = saved_9 - (saved_7 >> 16);
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02381c, text +0x02369c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_02381c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_5 + (word_0 << 2);
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0238c4, text +0x023744.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_0238c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_0;
    if (static_cast<int>(saved_5) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0245a4, text +0x024424.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_0245a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_2;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x028148, text +0x027fc8.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_028148(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_10 | saved_9;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02816c, text +0x027fec.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_02816c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02c094, text +0x02bf14.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_02c094(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 26214400u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02e658, text +0x02e4d8.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_02e658(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & 255u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02eb50, text +0x02e9d0.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_02eb50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_5 & 255u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x030948, text +0x0307c8.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_030948(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 | word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036084, text +0x035f04.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_036084(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_3 + (word_0 << 2);
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03e34c, text +0x03e1cc.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_03e34c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 1u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051598, text +0x051418.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_051598(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_5;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051ca8, text +0x051b28.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_051ca8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_9 = saved_9 + word_0;
    if (saved_9 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cc8, text +0x051b48.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_051cc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 + saved_9;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cd8, text +0x051b58.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_051cd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 + word_2;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051ce0, text +0x051b60.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_051ce0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 + saved_6;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053a28, text +0x0538a8.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_053a28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_3 + (word_0 << 2);
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x058404, text +0x058284.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_058404(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_0;
    if (static_cast<int>(word_1) > 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x059550, text +0x0593d0.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_059550(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = saved_6;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05b148, text +0x05afc8.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_05b148(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 254u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05cef0, text +0x05cd70.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_05cef0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 | saved_8;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062d08, text +0x062b88.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_062d08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_1 | word_0;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x063f60, text +0x063de0.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_063f60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_9 = word_2;
    if (saved_9 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x065120, text +0x064fa0.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_065120(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & saved_5;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x065fdc, text +0x065e5c.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_065fdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & 64u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0667b4, text +0x066634.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_0667b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_0 | word_1;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0697bc, text +0x06963c.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_0697bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = word_1;
    if (saved_4 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06a094, text +0x069f14.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_06a094(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = saved_8 - (saved_7 >> 16);
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ab2c, text +0x06a9ac.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_06ab2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_6 - (saved_7 >> 16);
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06b118, text +0x06af98.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_06b118(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 + 8388608u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e6ac, text +0x06e52c.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_06e6ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_3 - 1u;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07119c, text +0x07101c.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07119c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 - 255u;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x071228, text +0x0710a8.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_071228(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 + (word_0 << 2);
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x071568, text +0x0713e8.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_071568(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = saved_7 | saved_8;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x071834, text +0x0716b4.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_071834(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_1 + (word_0 << 2);
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075e50, text +0x075cd0.
extern "C" __value_in_regs LiveWords field_ro_test_copy_at_075e50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_1;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2d8, text +0x07c158.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c2d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 + saved_5;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2e0, text +0x07c160.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c2e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_2 + word_0;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c364, text +0x07c1e4.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c364(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = saved_8 + saved_6;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3bc, text +0x07c23c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c3bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = saved_8 + saved_9;
    if (saved_8 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3d0, text +0x07c250.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c3d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 + saved_8;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3f8, text +0x07c278.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07c3f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_5 = word_0 + word_2;
    if (saved_5 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c41c, text +0x07c29c.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07c41c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_2 - word_1;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c434, text +0x07c2b4.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07c434(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_6 - word_0;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07cb50, text +0x07c9d0.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07cb50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_2 - word_0;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d164, text +0x07cfe4.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07d164(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = saved_9 + saved_7;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1bc, text +0x07d03c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07d1bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = saved_7 + saved_10;
    if (saved_7 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1cc, text +0x07d04c.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07d1cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = word_3 + saved_7;
    if (word_3 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1e8, text +0x07d068.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07d1e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = word_2 + saved_10;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1f4, text +0x07d074.
extern "C" __value_in_regs LiveWords field_ro_test_sum_at_07d1f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = saved_6 + word_0;
    if (saved_6 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d228, text +0x07d0a8.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07d228(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = word_2 - word_0;
    if (saved_7 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d2d0, text +0x07d150.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_07d2d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = saved_7 - word_0;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0864e4, text +0x086364.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_0864e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = word_2 - 254u;
    if (word_2 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x087c3c, text +0x087abc.
extern "C" __value_in_regs LiveWords field_ro_test_mask_at_087c3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_0 & word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08cc40, text +0x08cac0.
extern "C" __value_in_regs LiveWords field_ro_test_difference_at_08cc40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 = word_1 - 27262976u;
    if (word_1 != 0)
        word_0 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08e840, text +0x08e6c0.
extern "C" __value_in_regs LiveWords field_ro_test_union_at_08e840(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = word_2 | word_1;
    if (word_0 != 0)
        word_1 = 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
