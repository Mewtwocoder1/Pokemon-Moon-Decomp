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

// File 0x008630, text +0x0084b0.
extern "C" __value_in_regs LiveWords field_ro_index_point_address_at_008630(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned y = parts[1];
    const unsigned x = parts[0];
    parts[2] = x;
    parts[3] = y;
    parts[4] = x + (word_0 << 2);
    parts[6] = y;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x072484, text +0x072304.
extern "C" __value_in_regs LiveWords field_ro_member_address_at_072484(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_2 + y;
    parts[4] = word_0 + 32;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b334, text +0x07b1b4.
extern "C" __value_in_regs LiveWords field_ro_test_upper_bytes_at_07b334(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_2 + y;
    if ((word_2 & ~255u) != 0)
        parts[4] = word_2 & ~255u;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07b340, text +0x07b1c0.
extern "C" __value_in_regs LiveWords field_ro_check_byte_limit_at_07b340(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x;
    parts[3] = y;
    if (y < 127)
        parts[4] = word_2;
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c400, text +0x07c280.
extern "C" __value_in_regs LiveWords field_ro_extract_sign_at_07c400(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_2 + y;
    word_2 = x >> 31;
    parts[6] = y;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c408, text +0x07c288.
extern "C" __value_in_regs LiveWords field_ro_combine_low_bits_at_07c408(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_2 + y;
    parts[4] = low | (x << 25);
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c418, text +0x07c298.
extern "C" __value_in_regs LiveWords field_ro_propagate_carry_at_07c418(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = x;
    parts[3] = y;
    const unsigned long long high = static_cast<unsigned long long>(x) << 32;
    const unsigned long long sum = (high | low) + y;
    word_2 = static_cast<unsigned>(sum);
    word_3 = static_cast<unsigned>(sum >> 32);
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d214, text +0x07d094.
extern "C" __value_in_regs LiveWords field_ro_combine_high_bits_at_07d214(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned x = parts[0];
    const unsigned y = parts[1];
    parts[2] = word_2 + y;
    parts[4] = factor | (x << 25);
    parts[5] = x;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
