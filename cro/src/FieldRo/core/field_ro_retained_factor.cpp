#ifdef NON_MATCHING
// The caller keeps the scale and a second pointer live across each
// operation. The two output slots describe the live range. Only the
// arithmetic is placed, excluding both stores and the surrounding frame.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x051c94, text +0x051b14.
extern "C" __value_in_regs LiveWords field_ro_retained_sign_mask_at_051c94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_1 = static_cast<int>(scale) >> 31;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051c9c, text +0x051b1c.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_051c9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_2;
    saved_9 = static_cast<unsigned>(product);
    saved_10 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cac, text +0x051b2c.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_051cac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_2 = scale * saved_4 + word_2;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cbc, text +0x051b3c.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_051cbc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_3;
    saved_6 = static_cast<unsigned>(product);
    saved_8 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051ccc, text +0x051b4c.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_051ccc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_1 = scale * saved_5 + word_1;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c360, text +0x07c1e0.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07c360(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_1;
    saved_7 = static_cast<unsigned>(product);
    saved_9 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c36c, text +0x07c1ec.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07c36c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_0;
    saved_6 = static_cast<unsigned>(product);
    saved_7 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c370, text +0x07c1f0.
extern "C" __value_in_regs LiveWords field_ro_retained_sign_mask_at_07c370(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    saved_5 = static_cast<int>(scale) >> 31;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c380, text +0x07c200.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07c380(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_0 = scale * saved_8 + word_0;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3b8, text +0x07c238.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07c3b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_2 = scale * word_3 + word_2;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3d8, text +0x07c258.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07c3d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * saved_7;
    word_0 = static_cast<unsigned>(product);
    word_1 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3e4, text +0x07c264.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07c3e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_1 = scale * saved_6 + word_1;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d160, text +0x07cfe0.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07d160(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_1;
    saved_8 = static_cast<unsigned>(product);
    saved_10 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d16c, text +0x07cfec.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07d16c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_0;
    saved_7 = static_cast<unsigned>(product);
    saved_8 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d170, text +0x07cff0.
extern "C" __value_in_regs LiveWords field_ro_retained_sign_mask_at_07d170(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    saved_6 = static_cast<int>(scale) >> 31;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d17c, text +0x07cffc.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07d17c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_0 = scale * saved_9 + word_0;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1a4, text +0x07d024.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07d1a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * word_3;
    saved_10 = static_cast<unsigned>(product);
    saved_11 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1b8, text +0x07d038.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07d1b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_1 = scale * word_1 + word_3;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1d4, text +0x07d054.
extern "C" __value_in_regs LiveWords field_ro_retained_product_at_07d1d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    const unsigned long long product = static_cast<unsigned long long>(scale) * saved_9;
    word_0 = static_cast<unsigned>(product);
    word_1 = static_cast<unsigned>(product >> 32);
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1e0, text +0x07d060.
extern "C" __value_in_regs LiveWords field_ro_retained_accumulation_at_07d1e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    volatile unsigned *output, unsigned scale)
{
    output[0] = word_1;
    word_1 = scale * saved_8 + word_1;
    output[1] = scale;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
