#ifdef NON_MATCHING
// Frame-relative assignments and increments. The surrounding calls
// supply the stack space. Only the access or arithmetic is placed.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x005e90, text +0x005d10.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_2_in_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[8];
    frame[2] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007080, text +0x006f00.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_20_in_24(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[24];
    frame[20] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a14c, text +0x059fcc.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_7_in_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[8];
    frame[7] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x05a18c, text +0x05a00c.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_6_in_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[8];
    frame[6] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x060dac, text +0x060c2c.
extern "C" __value_in_regs LiveWords field_ro_byte_slot_3_in_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned char frame[32];
    frame[12] = static_cast<unsigned char>(value);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07cb2c, text +0x07c9ac.
extern "C" __value_in_regs LiveWords field_ro_increment_slot_9_in_12(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    volatile unsigned frame[12];
    frame[9] = word_0;
    output[0] = word_1;
    ++frame[9];
    output[1] = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d200, text +0x07d080.
extern "C" __value_in_regs LiveWords field_ro_increment_slot_7_in_8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output)
{
    volatile unsigned frame[8];
    frame[7] = word_0;
    output[0] = word_1;
    ++frame[7];
    output[1] = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08a740, text +0x08a5c0.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_8_in_12(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[12];
    frame[8] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08a794, text +0x08a614.
extern "C" __value_in_regs LiveWords field_ro_assign_slot_12_in_16(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned value)
{
    volatile unsigned frame[16];
    frame[12] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
