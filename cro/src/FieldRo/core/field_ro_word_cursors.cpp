#ifdef NON_MATCHING
// Update a cursor in the same instruction as its member access.
// The caller supplies the live words, the cursor and any condition.
struct LiveWords { unsigned first, second, third, fourth; };

__global_reg(1) unsigned *cursor_4;
__global_reg(2) unsigned *cursor_5;
__global_reg(3) const unsigned short *cursor_6;
__global_reg(4) const unsigned short *cursor_7;
__global_reg(5) unsigned *output_8;
__global_reg(8) unsigned saved_11;

// File 0x00d0cc, text +0x00cf4c.
extern "C" __value_in_regs LiveWords field_ro_load_after_next(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_1 += 4;
    *output_8 = *reinterpret_cast<unsigned *>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01024c, text +0x0100cc.
extern "C" __value_in_regs LiveWords field_ro_take_half_from_6(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    cursor_6 += 2;
    word_2 = *cursor_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011b74, text +0x0119f4.
extern "C" __value_in_regs LiveWords field_ro_take_half_from_7(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    cursor_7 += 2;
    word_0 = *cursor_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x018064, text +0x017ee4.
extern "C" __value_in_regs LiveWords field_ro_read_selected_record(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    if (word_1 == 0) {
        word_0 += 40;
        word_2 = *reinterpret_cast<unsigned *>(word_0);
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04bd54, text +0x04bbd4.
extern "C" __value_in_regs LiveWords field_ro_load_after_five(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    cursor_4 += 5;
    *output_8 = *cursor_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051fa4, text +0x051e24.
extern "C" __value_in_regs LiveWords field_ro_write_advanced_member(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 1232;
    *reinterpret_cast<unsigned *>(word_0) = saved_11;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06db28, text +0x06d9a8.
extern "C" __value_in_regs LiveWords field_ro_write_advanced_record(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    cursor_5 += 78;
    *cursor_5 = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e6a8, text +0x06e528.
extern "C" __value_in_regs LiveWords field_ro_append_word_to_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(word_1) = extra;
    word_1 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e6b0, text +0x06e530.
extern "C" __value_in_regs LiveWords field_ro_append_word_to_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *reinterpret_cast<unsigned *>(word_2) = extra;
    word_2 += 4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07dd10, text +0x07db90.
extern "C" __value_in_regs LiveWords field_ro_copy_half_at_next(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 += 96;
    *reinterpret_cast<unsigned short *>(word_0) = static_cast<unsigned short>(word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0861d0, text +0x086050.
extern "C" __value_in_regs LiveWords field_ro_write_next_field(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    *++cursor_4 = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
