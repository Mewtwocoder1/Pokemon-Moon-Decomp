#ifdef NON_MATCHING
// Products of live 32-bit words. The high and low halves are
// assigned separately when both are needed. Only the multiplication
// or multiply and add is placed. Other operations stay in the caller.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x005e4c, text +0x005ccc.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_005e4c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra;
    const unsigned long long product = static_cast<unsigned long long>(word_3) * word_2;
    extra = static_cast<unsigned>(product);
    saved_8 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005e70, text +0x005cf0.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_005e70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = extra * saved_10 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0060a4, text +0x005f24.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_0060a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra;
    const unsigned long long product = static_cast<unsigned long long>(word_0) * word_1;
    word_0 = static_cast<unsigned>(product);
    extra = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0060b0, text +0x005f30.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_0060b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_0) * word_3;
    word_2 = static_cast<unsigned>(product);
    saved_11 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0060b8, text +0x005f38.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_0060b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_3 = extra * word_3 + saved_11;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00e918, text +0x00e798.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_00e918(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * word_2;
    word_3 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ea14, text +0x00e894.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_00ea14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * word_2;
    saved_11 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00eb04, text +0x00e984.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_00eb04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(saved_8) * word_2;
    saved_9 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023810, text +0x023690.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_023810(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_0) * saved_5;
    word_2 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02b440, text +0x02b2c0.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_02b440(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = extra * word_1;
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037700, text +0x037580.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_037700(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = extra * word_0 + word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0377c0, text +0x037640.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_0377c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_1 = extra * saved_9 + word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0377cc, text +0x03764c.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_0377cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_1 = word_3 * extra + word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0378a4, text +0x037724.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_0378a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_1 = extra * word_2 + word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051c90, text +0x051b10.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_051c90(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long product = static_cast<unsigned long long>(extra) * word_2;
    saved_10 = static_cast<unsigned>(product);
    saved_9 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051ca0, text +0x051b20.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_051ca0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_0 = extra * saved_6 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cc0, text +0x051b40.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_051cc0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_4 = extra * saved_5 + saved_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075cf8, text +0x075b78.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_075cf8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    word_2 = extra * word_2 + word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2c4, text +0x07c144.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_07c2c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    extra = word_1 * word_3 + extra;
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2d0, text +0x07c150.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07c2d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_1) * word_3;
    word_1 = static_cast<unsigned>(product);
    word_3 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2d4, text +0x07c154.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07c2d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long product = static_cast<unsigned long long>(word_0) * saved_6;
    word_3 = static_cast<unsigned>(product);
    word_0 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c35c, text +0x07c1dc.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07c35c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long product = static_cast<unsigned long long>(extra) * word_0;
    saved_7 = static_cast<unsigned>(product);
    saved_6 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3a4, text +0x07c224.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07c3a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long product = static_cast<unsigned long long>(extra) * word_2;
    saved_9 = static_cast<unsigned>(product);
    saved_8 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3b4, text +0x07c234.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_07c3b4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_8 = extra * word_3 + saved_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d15c, text +0x07cfdc.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07d15c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long product = static_cast<unsigned long long>(extra) * word_0;
    saved_8 = static_cast<unsigned>(product);
    saved_7 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1a0, text +0x07d020.
extern "C" __value_in_regs LiveWords field_ro_multiply_words_at_07d1a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long product = static_cast<unsigned long long>(extra) * word_3;
    saved_10 = static_cast<unsigned>(product);
    saved_7 = static_cast<unsigned>(product >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1b0, text +0x07d030.
extern "C" __value_in_regs LiveWords field_ro_accumulate_words_at_07d1b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    saved_7 = extra * word_1 + saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
