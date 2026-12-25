#ifdef NON_MATCHING
// Join the low and high words at the carry or borrow site. The
// preceding flag producer and intervening instructions are separate
// placements. The word inputs describe the live values, not an ABI.
struct LiveWords { unsigned first, second, third, fourth; };

static __forceinline unsigned long long pair_words(unsigned low, unsigned high)
{
    return low | (static_cast<unsigned long long>(high) << 32);
}
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x051cb0, text +0x051b30.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051cb0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(saved_9, word_2) + pair_words(word_0, saved_4);
    saved_9 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cd4, text +0x051b54.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051cd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, saved_4) + pair_words(saved_9, saved_7);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cdc, text +0x051b5c.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051cdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_0, saved_5) + static_cast<int>(word_2);
    word_0 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051ce4, text +0x051b64.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051ce4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_0, word_1) + pair_words(saved_6, word_2);
    word_0 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051cf4, text +0x051b74.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051cf4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra,
    unsigned other)
{
    const unsigned long long value = pair_words(word_0, word_1) + pair_words(extra, other);
    word_0 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x051d0c, text +0x051b8c.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_051d0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_0, word_1) + word_2;
    word_0 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2dc, text +0x07c15c.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c2dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_0, word_1) + saved_5;
    word_0 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c2e4, text +0x07c164.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c2e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long value = pair_words(word_2, extra) + pair_words(word_0, word_3);
    word_1 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c368, text +0x07c1e8.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c368(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(saved_8, saved_7) + pair_words(saved_6, saved_8);
    word_3 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c390, text +0x07c210.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c390(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned other;
    unsigned extra;
    const unsigned long long value = pair_words(saved_6, word_0) + pair_words(word_3, word_2);
    extra = static_cast<unsigned>(value);
    other = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    *reinterpret_cast<unsigned *>(saved_10) = other;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3c4, text +0x07c244.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c3c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(saved_8, word_2) + pair_words(saved_9, saved_6);
    saved_8 = static_cast<unsigned>(value);
    saved_9 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3e8, text +0x07c268.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c3e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) + pair_words(saved_8, saved_5);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3f4, text +0x07c274.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c3f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) + static_cast<int>(saved_9);
    word_2 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c3fc, text +0x07c27c.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c3fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra;
    const unsigned long long value = pair_words(word_0, word_1) + pair_words(word_2, word_3);
    saved_5 = static_cast<unsigned>(value);
    extra = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c410, text +0x07c290.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c410(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra,
    unsigned other)
{
    const unsigned long long value = pair_words(word_2, static_cast<int>(extra) >> 7) + other;
    word_2 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c420, text +0x07c2a0.
extern "C" __value_in_regs LiveWords field_ro_subtract_pair_at_07c420(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) - pair_words(word_1, word_0);
    saved_6 = static_cast<unsigned>(value);
    saved_5 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c438, text +0x07c2b8.
extern "C" __value_in_regs LiveWords field_ro_compare_pair_at_07c438(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = pair_words(saved_6, saved_5) < word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c998, text +0x07c818.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c998(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_0, word_1) + saved_5;
    word_0 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07c9a0, text +0x07c820.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07c9a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    const unsigned long long value = pair_words(word_0, word_1) + pair_words(word_2, extra);
    word_0 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07cb54, text +0x07c9d4.
extern "C" __value_in_regs LiveWords field_ro_subtract_pair_at_07cb54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) - pair_words(word_0, word_1);
    saved_6 = static_cast<unsigned>(value);
    saved_5 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d168, text +0x07cfe8.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d168(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(saved_9, saved_8) + pair_words(saved_7, saved_9);
    word_3 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d194, text +0x07d014.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d194(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned other;
    unsigned extra;
    const unsigned long long value = pair_words(saved_7, word_0) + pair_words(word_3, word_2);
    extra = static_cast<unsigned>(value);
    other = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    *reinterpret_cast<unsigned *>(saved_10) = other;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1c4, text +0x07d044.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d1c4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(saved_7, word_1) + pair_words(saved_10, saved_8);
    saved_7 = static_cast<unsigned>(value);
    saved_10 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1e4, text +0x07d064.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d1e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_3, word_2) + pair_words(saved_7, saved_6);
    word_3 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1f0, text +0x07d070.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d1f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) + static_cast<int>(saved_10);
    saved_6 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d1f8, text +0x07d078.
extern "C" __value_in_regs LiveWords field_ro_add_pair_at_07d1f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned extra;
    const unsigned long long value = pair_words(saved_6, word_1) + pair_words(word_0, word_2);
    saved_6 = static_cast<unsigned>(value);
    extra = static_cast<unsigned>(value >> 32);
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d22c, text +0x07d0ac.
extern "C" __value_in_regs LiveWords field_ro_subtract_pair_at_07d22c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned long long value = pair_words(word_2, word_3) - pair_words(word_0, word_1);
    saved_7 = static_cast<unsigned>(value);
    saved_6 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x07d2d4, text +0x07d154.
extern "C" __value_in_regs LiveWords field_ro_compare_pair_at_07d2d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = pair_words(saved_7, saved_6) < word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
