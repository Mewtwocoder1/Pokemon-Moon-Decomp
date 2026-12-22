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

// File 0x007b64, text +0x0079e4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_007b64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        *reinterpret_cast<unsigned *>(word_2 + (word_0 << 2)) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008580, text +0x008400.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_008580(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_2 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009db0, text +0x009c30.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_009db0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_2 = *reinterpret_cast<unsigned *>(word_1 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015acc, text +0x01594c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_015acc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018a9c, text +0x01891c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_018a9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_2 = *reinterpret_cast<unsigned *>(saved_5 + 240u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018b6c, text +0x0189ec.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_018b6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_7 + 4u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01cd3c, text +0x01cbbc.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_01cd3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_5 + 20u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01de48, text +0x01dcc8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_01de48(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_3 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01fc98, text +0x01fb18.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_01fc98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_5 + 100u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0200f8, text +0x01ff78.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0200f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_6 + 4u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020810, text +0x020690.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_020810(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_1 = *reinterpret_cast<unsigned *>(saved_6 + 4u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0208dc, text +0x02075c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0208dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_4 + 4u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02cd94, text +0x02cc14.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_02cd94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned char *>(word_1 + word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02f784, text +0x02f604.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_02f784(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 164u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02f78c, text +0x02f60c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_02f78c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 160u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02fa70, text +0x02f8f0.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_02fa70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        *reinterpret_cast<unsigned char *>(saved_4 + 107u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0300a8, text +0x02ff28.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0300a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = saved_11;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x031848, text +0x0316c8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_031848(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 232u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0338e0, text +0x033760.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0338e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 76u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0338f0, text +0x033770.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0338f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 112u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x033f00, text +0x033d80.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_033f00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(word_0 + 32u) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0357ac, text +0x03562c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0357ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 40u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0357b0, text +0x035630.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0357b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 48u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x035ba0, text +0x035a20.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_035ba0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 28u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x035ba4, text +0x035a24.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_035ba4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 36u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0366ac, text +0x03652c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0366ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        *reinterpret_cast<unsigned *>(word_0 + (saved_4 << 2)) = saved_10;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x038754, text +0x0385d4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_038754(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 56u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x038758, text +0x0385d8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_038758(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 64u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03c99c, text +0x03c81c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_03c99c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 52u) = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03ebd0, text +0x03ea50.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_03ebd0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned short *>(saved_5 + 36u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04f424, text +0x04f2a4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04f424(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04f428, text +0x04f2a8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04f428(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04f76c, text +0x04f5ec.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04f76c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 72u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04fbe8, text +0x04fa68.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04fbe8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_1 = *reinterpret_cast<unsigned *>(saved_5 + 252u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04fbec, text +0x04fa6c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04fbec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_1 = *reinterpret_cast<unsigned *>(saved_5 + 248u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04fc9c, text +0x04fb1c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_04fc9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_1 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053964, text +0x0537e4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_053964(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_5 + 4u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053bf0, text +0x053a70.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_053bf0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_2 = *reinterpret_cast<unsigned *>(saved_7 + 8u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05437c, text +0x0541fc.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05437c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned char *>(word_0) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x055ce8, text +0x055b68.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_055ce8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + (saved_5 << 2));
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a530, text +0x05a3b0.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05a530(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 16u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a534, text +0x05a3b4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05a534(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 24u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05b9a0, text +0x05b820.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05b9a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1))
        *reinterpret_cast<unsigned char *>(saved_4 + 24u) = saved_11;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05bb50, text +0x05b9d0.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05bb50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 44u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05bb54, text +0x05b9d4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05bb54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 52u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05f418, text +0x05f298.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_05f418(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) <= static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 80u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x064be8, text +0x064a68.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_064be8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        saved_9 = *reinterpret_cast<unsigned *>(word_0 + word_3);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0674a4, text +0x067324.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0674a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(word_1 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06a984, text +0x06a804.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_06a984(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 <= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_5 + 56u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06d540, text +0x06d3c0.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_06d540(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        saved_5 = *reinterpret_cast<unsigned *>(word_0 + 12u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e368, text +0x06e1e8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_06e368(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        *reinterpret_cast<unsigned *>(saved_6 + (saved_4 << 2)) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e3bc, text +0x06e23c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_06e3bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        *reinterpret_cast<unsigned *>(saved_6 + (saved_4 << 2)) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x071cf8, text +0x071b78.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_071cf8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_0 = *reinterpret_cast<unsigned *>(word_0 + (saved_5 << 2));
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0734c0, text +0x073340.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0734c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        *reinterpret_cast<unsigned *>(word_0 + (saved_6 << 2)) = saved_9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x074844, text +0x0746c4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_074844(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 == word_1)
        *reinterpret_cast<unsigned *>(saved_6 + (saved_4 << 2)) = saved_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0788b0, text +0x078730.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0788b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 12u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07896c, text +0x0787ec.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_07896c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) > static_cast<int>(word_1))
        *reinterpret_cast<unsigned *>(saved_4 + 16u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0792ec, text +0x07916c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_0792ec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_2 = *reinterpret_cast<unsigned *>(word_2 + word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079338, text +0x0791b8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_079338(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_3 = *reinterpret_cast<unsigned *>(word_3 + word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x079958, text +0x0797d8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_079958(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 != word_1)
        word_1 = *reinterpret_cast<unsigned *>(word_1 + word_0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b344, text +0x07b1c4.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_07b344(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned char *>(word_3) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x081238, text +0x0810b8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_081238(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 60u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08123c, text +0x0810bc.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_08123c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 64u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x081240, text +0x0810c0.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_081240(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 >= word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + 64u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x082e58, text +0x082cd8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_082e58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 56u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x084fb4, text +0x084e34.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_084fb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_3 = *reinterpret_cast<unsigned *>(saved_5 + 28u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08599c, text +0x08581c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_08599c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 > word_1)
        word_0 = *reinterpret_cast<unsigned *>(saved_4 + (word_0 << 2));
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x087c6c, text +0x087aec.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_087c6c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (static_cast<int>(word_0) >= static_cast<int>(word_1))
        word_3 = *reinterpret_cast<unsigned *>(word_0 + 16u);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x088aac, text +0x08892c.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_088aac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned *>(saved_4 + 28u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08d038, text +0x08ceb8.
extern "C" __value_in_regs LiveWords field_ro_conditional_transfer_at_08d038(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_0 < word_1)
        *reinterpret_cast<unsigned char *>(saved_4 + 89u) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
