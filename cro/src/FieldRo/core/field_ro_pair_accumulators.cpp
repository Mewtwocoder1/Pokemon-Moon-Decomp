#ifdef NON_MATCHING
// Accumulate a product into a pair of live words. Signed products
// are widened before multiplication. Unsigned addition leaves wraparound
// defined for both forms. Only the multiply-accumulate is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;

// File 0x0581bc, text +0x05803c.
extern "C" __value_in_regs LiveWords field_ro_accumulate_signed_at_0581bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned long long value = word_1 | (static_cast<unsigned long long>(word_3) << 32);
    value += static_cast<long long>(static_cast<int>(word_2)) * static_cast<int>(saved_8);
    word_1 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0581cc, text +0x05804c.
extern "C" __value_in_regs LiveWords field_ro_accumulate_signed_at_0581cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned long long value = saved_9 | (static_cast<unsigned long long>(extra) << 32);
    value += static_cast<long long>(static_cast<int>(word_2)) * static_cast<int>(word_1);
    saved_9 = static_cast<unsigned>(value);
    extra = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0581f4, text +0x058074.
extern "C" __value_in_regs LiveWords field_ro_accumulate_signed_at_0581f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned long long value = word_1 | (static_cast<unsigned long long>(saved_8) << 32);
    value += static_cast<long long>(static_cast<int>(word_2)) * static_cast<int>(saved_4);
    word_1 = static_cast<unsigned>(value);
    saved_8 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x058210, text +0x058090.
extern "C" __value_in_regs LiveWords field_ro_accumulate_signed_at_058210(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned long long value = word_0 | (static_cast<unsigned long long>(saved_4) << 32);
    value += static_cast<long long>(static_cast<int>(word_2)) * static_cast<int>(saved_5);
    word_0 = static_cast<unsigned>(value);
    saved_4 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07146c, text +0x0712ec.
extern "C" __value_in_regs LiveWords field_ro_accumulate_unsigned_at_07146c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned long long value = word_2 | (static_cast<unsigned long long>(word_1) << 32);
    value += static_cast<unsigned long long>(word_3) * word_2;
    word_2 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2cc, text +0x07c14c.
extern "C" __value_in_regs LiveWords field_ro_accumulate_unsigned_at_07c2cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned long long value = word_2 | (static_cast<unsigned long long>(extra) << 32);
    value += static_cast<unsigned long long>(word_3) * word_0;
    word_2 = static_cast<unsigned>(value);
    extra = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_4) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c384, text +0x07c204.
extern "C" __value_in_regs LiveWords field_ro_accumulate_unsigned_at_07c384(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned long long value = saved_6 | (static_cast<unsigned long long>(word_0) << 32);
    value += static_cast<unsigned long long>(word_1) * extra;
    saved_6 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d184, text +0x07d004.
extern "C" __value_in_regs LiveWords field_ro_accumulate_unsigned_at_07d184(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned long long value = saved_7 | (static_cast<unsigned long long>(word_0) << 32);
    value += static_cast<unsigned long long>(word_1) * extra;
    saved_7 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
