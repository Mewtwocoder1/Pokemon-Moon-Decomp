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

// File 0x00ea28, text +0x00e8a8.
extern "C" __value_in_regs LiveWords field_ro_negate_word_at_00ea28(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    parts[3] = x;
    const unsigned value = 0u - word_3;
    parts[4] = value;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ea30, text +0x00e8b0.
extern "C" __value_in_regs LiveWords field_ro_multiply_by_five_at_00ea30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[3] = x;
    const unsigned value = y * 5;
    parts[4] = value;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b33c, text +0x07b1bc.
extern "C" __value_in_regs LiveWords field_ro_isolate_byte_at_07b33c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    parts[3] = x;
    const unsigned value = word_2 & 255;
    parts[4] = value;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2bc, text +0x07c13c.
extern "C" __value_in_regs LiveWords field_ro_accumulate_high_word_at_07c2bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = y;
    parts[3] = x;
    const unsigned value = x * factor + y;
    parts[4] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07cb3c, text +0x07c9bc.
extern "C" __value_in_regs LiveWords field_ro_shift_across_words_at_07cb3c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    parts[3] = x;
    const unsigned value = (low >> 7) | (x << 25);
    parts[4] = value;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
