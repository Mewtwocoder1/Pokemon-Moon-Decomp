#ifdef NON_MATCHING
// Conditional operations in the enclosing function use flags already
// set at the placement. The first comparison models those live flags.
// Only the subsequent conditional instruction is supplied here.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0030d4, text +0x002f54.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0030d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        saved_7 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0030d8, text +0x002f58.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0030d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_7 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00383c, text +0x0036bc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_00383c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004c1c, text +0x004a9c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_004c1c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005198, text +0x005018.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_005198(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_2 = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00519c, text +0x00501c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_00519c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_2 = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0051bc, text +0x00503c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0051bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_2 = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0051cc, text +0x00504c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0051cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 >= word_3)
        word_0 = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0051f0, text +0x005070.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0051f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x006c24, text +0x006aa4.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_006c24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_6 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007388, text +0x007208.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_007388(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_1 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b5c8, text +0x00b448.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_00b5c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = word_0 - word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011260, text +0x0110e0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_011260(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_3 = word_0 + (word_0 << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x012288, text +0x012108.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_012288(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x013030, text +0x012eb0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_013030(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015ac8, text +0x015948.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_015ac8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = saved_5 + (saved_4 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x016294, text +0x016114.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_016294(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_4 = saved_4 + 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01af48, text +0x01adc8.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01af48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        saved_5 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01af4c, text +0x01adcc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01af4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1))
        saved_5 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfd4, text +0x01be54.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01bfd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_2 = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01bfd8, text +0x01be58.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01bfd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_2 = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c004, text +0x01be84.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01c004(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_2 >= word_3)
        word_1 = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cd40, text +0x01cbc0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01cd40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_2 = 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cddc, text +0x01cc5c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01cddc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_10 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f970, text +0x01f7f0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01f970(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_11 = 20u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01f9cc, text +0x01f84c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_01f9cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_1 = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0200a4, text +0x01ff24.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0200a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_11 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020630, text +0x0204b0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_020630(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020d60, text +0x020be0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_020d60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0270c4, text +0x026f44.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0270c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_8 = saved_5 + 16u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x027228, text +0x0270a8.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_027228(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_10 = saved_4 + 28u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x027b58, text +0x0279d8.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_027b58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_9 = saved_4 + 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x028734, text +0x0285b4.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_028734(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_8 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02f788, text +0x02f608.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_02f788(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 2u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03184c, text +0x0316cc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_03184c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_0 = 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x035f98, text +0x035e18.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_035f98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_8 = 16u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03ef6c, text +0x03edec.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_03ef6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        saved_5 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04c05c, text +0x04bedc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04c05c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_4 = 8u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04ce14, text +0x04cc94.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04ce14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        saved_6 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04d978, text +0x04d7f8.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04d978(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        saved_10 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04d97c, text +0x04d7fc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04d97c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        saved_10 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04d9d4, text +0x04d854.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04d9d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = word_0 + 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04dbd8, text +0x04da58.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04dbd8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = saved_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04dd90, text +0x04dc10.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04dd90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_4 = 5u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04de80, text +0x04dd00.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04de80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_4 = 12u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04e6f0, text +0x04e570.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04e6f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_4 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04e704, text +0x04e584.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04e704(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_4 = 2u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04fc04, text +0x04fa84.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04fc04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = 10u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04fe70, text +0x04fcf0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_04fe70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        saved_5 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050268, text +0x0500e8.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_050268(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0548fc, text +0x05477c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0548fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_1 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054900, text +0x054780.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_054900(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        word_1 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0554d4, text +0x055354.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0554d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_0 = word_0 - 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0554f4, text +0x055374.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0554f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_1 = word_1 - 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x056364, text +0x0561e4.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_056364(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_6 = saved_4 + (saved_6 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0589c4, text +0x058844.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0589c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        saved_6 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0623dc, text +0x06225c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0623dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0623e0, text +0x062260.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0623e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_0 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x064be0, text +0x064a60.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_064be0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = saved_10 + (word_1 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066880, text +0x066700.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_066880(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066898, text +0x066718.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_066898(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = 2u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0668b0, text +0x066730.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0668b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = 3u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0684b0, text +0x068330.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0684b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        word_1 = word_1 + (word_2 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06d53c, text +0x06d3bc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_06d53c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = saved_6 + (saved_7 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x070b00, text +0x070980.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_070b00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_0 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x071c70, text +0x071af0.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_071c70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_6 = 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x072e2c, text +0x072cac.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_072e2c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_1 = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0734a4, text +0x073324.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0734a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_9 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0818bc, text +0x08173c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_0818bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        saved_6 = 0u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x081af4, text +0x081974.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_081af4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1))
        word_1 = 31u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x081af8, text +0x081978.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_081af8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) < static_cast<int>(word_1))
        word_1 = 30u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x085a7c, text +0x0858fc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_085a7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_0 = word_2 + (word_2 << 1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x085a80, text +0x085900.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_085a80(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_5 = saved_5 + (word_0 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086a5c, text +0x0868dc.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_086a5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_10 = 1u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x089490, text +0x089310.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_089490(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        word_0 = word_0 | 4u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08b5ac, text +0x08b42c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_08b5ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_0 = 31u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08bddc, text +0x08bc5c.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_08bddc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_1 = 30u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08bde0, text +0x08bc60.
extern "C" __value_in_regs LiveWords field_ro_conditional_assignment_at_08bde0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_1 = 31u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
