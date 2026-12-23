#ifdef NON_MATCHING
// Optional arguments can refer to a local record. A condition in
// the surrounding function selects the pointer or the default value.
struct LocalRecord { unsigned words[32]; };
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00250c, text +0x00238c.
extern "C" __value_in_regs LiveWords zukan_select_record_00250c_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    saved_8 = word_0 > word_1 ? reinterpret_cast<unsigned>(&frame) + 6 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0028b8, text +0x002738.
extern "C" __value_in_regs LiveWords zukan_select_record_0028b8_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    saved_11 = word_0 > word_1 ? reinterpret_cast<unsigned>(&frame) + 6 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004f3c, text +0x004dbc.
extern "C" __value_in_regs LiveWords zukan_select_record_004f3c_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    word_3 = word_0 < word_1 ? reinterpret_cast<unsigned>(&frame) + 0 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005978, text +0x0057f8.
extern "C" __value_in_regs LiveWords zukan_select_record_005978_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    saved_8 = static_cast<int>(word_0) > static_cast<int>(word_1) ? reinterpret_cast<unsigned>(&frame) + 20 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007518, text +0x007398.
extern "C" __value_in_regs LiveWords zukan_select_slot_007518_slot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LocalRecord frame;
    *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 0) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00cfe8, text +0x00ce68.
extern "C" __value_in_regs LiveWords zukan_select_slot_00cfe8_slot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LocalRecord frame;
    if (word_1 != word_3)
        saved_8 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014968, text +0x0147e8.
extern "C" __value_in_regs LiveWords zukan_select_record_014968_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    word_1 = word_0 != word_1 ? reinterpret_cast<unsigned>(&frame) + 0 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018ae0, text +0x018960.
extern "C" __value_in_regs LiveWords zukan_select_slot_018ae0_slot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LocalRecord frame;
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved_4);
    *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 26) = temp;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b530, text +0x01b3b0.
extern "C" __value_in_regs LiveWords zukan_select_slot_01b530_slot(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    LocalRecord frame;
    *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 0) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01be4c, text +0x01bccc.
extern "C" __value_in_regs LiveWords zukan_select_record_01be4c_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    word_0 = word_0 != word_1 ? reinterpret_cast<unsigned>(&frame) + 16 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025180, text +0x025000.
extern "C" __value_in_regs LiveWords zukan_select_record_025180_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    saved_8 = word_0 > word_1 ? reinterpret_cast<unsigned>(&frame) + 48 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025270, text +0x0250f0.
extern "C" __value_in_regs LiveWords zukan_select_record_025270_choose_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LocalRecord frame)
{
    saved_9 = word_0 != word_1 ? reinterpret_cast<unsigned>(&frame) + 56 : saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
