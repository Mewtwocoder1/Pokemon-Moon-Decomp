#ifdef NON_MATCHING
// The snapshot keeps the previous word and index live while
// updating a word in the returned group. Only arithmetic and the
// selected member access are placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(5) unsigned saved_8;
__global_reg(7) unsigned saved_10;

// File 0x008600, text +0x008480.
extern "C" __value_in_regs LiveWords field_ro_advance_word_1_from_0_by_4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_1;
    word_1 = extra + (word_0 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0107c8, text +0x010648.
extern "C" __value_in_regs LiveWords field_ro_merge_upper_byte(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra | (word_1 << 24);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c8a0, text +0x01c720.
extern "C" __value_in_regs LiveWords field_ro_advance_record(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra + 48;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02f06c, text +0x02eeec.
extern "C" __value_in_regs LiveWords field_ro_advance_word_3_from_0_by_16(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra + (word_0 << 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a0b8, text +0x059f38.
extern "C" __value_in_regs LiveWords field_ro_mask_second_byte(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_0;
    word_0 = extra & 0xff00;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x067570, text +0x0673f0.
extern "C" __value_in_regs LiveWords field_ro_advance_word_1_from_5_by_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_1;
    word_1 = extra + (saved_5 << 0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x068808, text +0x068688.
extern "C" __value_in_regs LiveWords field_ro_times_9(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_0;
    word_0 = extra * 9;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x068830, text +0x0686b0.
extern "C" __value_in_regs LiveWords field_ro_times_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_0;
    word_0 = extra * 3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ed6c, text +0x06ebec.
extern "C" __value_in_regs LiveWords field_ro_advance_word_1_from_3_by_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_1;
    word_1 = extra + (word_3 << 0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef04, text +0x06ed84.
extern "C" __value_in_regs LiveWords field_ro_advance_word_3_from_1_by_4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra + (word_1 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef08, text +0x06ed88.
extern "C" __value_in_regs LiveWords field_ro_advance_word_1_from_8_by_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_1;
    word_1 = extra + (saved_8 << 0);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075468, text +0x0752e8.
extern "C" __value_in_regs LiveWords field_ro_advance_word_3_from_0_by_4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra + (word_0 << 2);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3d4, text +0x07c254.
extern "C" __value_in_regs LiveWords field_ro_add_product_6(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_3;
    word_3 = extra * saved_6 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1d0, text +0x07d050.
extern "C" __value_in_regs LiveWords field_ro_add_product_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(saved_10);
    output[0] = word_2;
    word_2 = extra * saved_8 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
