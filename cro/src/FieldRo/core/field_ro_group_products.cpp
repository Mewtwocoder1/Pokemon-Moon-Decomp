#ifdef NON_MATCHING
// Form the full product from the two input words and retain
// each half separately. Only the arithmetic operation is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x005e60, text +0x005ce0.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_005e60_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(factor) * word_0;
    word_2 = static_cast<unsigned>(product);
    saved_11 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e91c, text +0x00e79c.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_00e91c_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * factor;
    saved_10 = static_cast<unsigned>(product);
    word_3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ea18, text +0x00e898.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_00ea18_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * factor;
    saved_11 = static_cast<unsigned>(product);
    word_3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eb08, text +0x00e988.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_00eb08_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * factor;
    saved_9 = static_cast<unsigned>(product);
    word_3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cb4, text +0x051b34.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_051cb4_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(factor) * word_3;
    word_2 = static_cast<unsigned>(product);
    saved_6 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3c8, text +0x07c248.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_07c3c8_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(factor) * saved_7;
    word_2 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1c0, text +0x07d040.
extern "C" __value_in_regs LiveWords field_ro_split_product_at_07d1c0_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned factor)
{
    const unsigned long long product = static_cast<unsigned long long>(factor) * saved_9;
    word_3 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved_4) = factor;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
