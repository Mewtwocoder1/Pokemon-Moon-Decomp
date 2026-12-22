#ifdef NON_MATCHING
// The caller keeps its input and output words in registers.
// Only the indicated operations are placed. The volatile accesses
// keep the surrounding words live during compilation.
struct LiveWords { unsigned first, second, third, fourth; };
// Reserve the caller's live registers across the selected access.
// Reserve the caller's live registers across the selected access.
__global_reg(1) volatile unsigned *parts;
__global_reg(2) unsigned low;
__global_reg(3) unsigned factor;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0085c8, text +0x008448.
extern "C" __value_in_regs LiveWords field_ro_select_row_address_at_0085c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x;
    parts[3] = y;
    word_3 = y + (word_3 << 2);
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008628, text +0x0084a8.
extern "C" __value_in_regs LiveWords field_ro_step_byte_offset_at_008628(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x + y;
    parts[4] = 12;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x008638, text +0x0084b8.
extern "C" __value_in_regs LiveWords field_ro_combine_point_address_at_008638(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_0;
    parts[3] = word_3;
    word_0 = word_3 + y;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06eed0, text +0x06ed50.
extern "C" __value_in_regs LiveWords field_ro_point_byte_offset_at_06eed0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x + y;
    parts[4] = 36;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0723c0, text +0x072240.
extern "C" __value_in_regs LiveWords field_ro_swap_saved_words_at_0723c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x + y;
    const unsigned temp = saved_7;
    saved_7 = factor;
    factor = temp;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
