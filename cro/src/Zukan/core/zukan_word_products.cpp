#ifdef NON_MATCHING
// Full-width products, high halves and scaled word offsets. The
// surrounding routine supplies any accumulator and retains the result.
typedef unsigned long long Wide;
typedef long long SignedWide;
static __forceinline SignedWide as_signed(unsigned value)
{
    return static_cast<int>(value);
}
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs LiveWords zukan_product_003764_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = as_signed(saved_8) * as_signed(word_0);
    word_3 = static_cast<unsigned>(value);
    saved_9 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003830, text +0x0036b0.
extern "C" __value_in_regs LiveWords zukan_product_003830_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = as_signed(saved_8) * as_signed(word_0);
    saved_9 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0065e8, text +0x006468.
extern "C" unsigned zukan_product_0065e8_high_order_0(
    unsigned, unsigned, unsigned, unsigned)
{
    const Wide value = static_cast<Wide>(saved_8) * saved_4;
    return static_cast<unsigned>(value >> 32);
}

// File 0x00665c, text +0x0064dc.
extern "C" unsigned zukan_product_00665c_high_order_0(
    unsigned word_0, unsigned, unsigned, unsigned)
{
    const Wide value = static_cast<Wide>(word_0) * saved_4;
    return static_cast<unsigned>(value >> 32);
}

// File 0x015388, text +0x015208.
extern "C" __value_in_regs LiveWords zukan_product_015388_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = (word_2 | static_cast<Wide>(word_1) << 32) + as_signed(saved_11) * as_signed(word_0);
    word_2 = static_cast<unsigned>(value);
    word_1 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015478, text +0x0152f8.
extern "C" __value_in_regs LiveWords zukan_product_015478_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = (word_2 | static_cast<Wide>(word_3) << 32) + as_signed(saved_11) * as_signed(word_0);
    word_2 = static_cast<unsigned>(value);
    word_3 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015520, text +0x0153a0.
extern "C" __value_in_regs LiveWords zukan_product_015520_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = (word_0 | static_cast<Wide>(word_2) << 32) + as_signed(saved_11) * as_signed(word_1);
    word_0 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0155cc, text +0x01544c.
extern "C" __value_in_regs LiveWords zukan_product_0155cc_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = (saved_10 | static_cast<Wide>(word_0) << 32) + as_signed(saved_11) * as_signed(word_1);
    saved_10 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0178e8, text +0x017768.
extern "C" __value_in_regs LiveWords zukan_product_0178e8_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = static_cast<Wide>(word_0) * word_1;
    word_3 = static_cast<unsigned>(value);
    word_0 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01a538, text +0x01a3b8.
extern "C" __value_in_regs LiveWords zukan_product_01a538_parts_order_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const Wide value = as_signed(saved_4) * as_signed(word_1);
    word_3 = static_cast<unsigned>(value);
    word_2 = static_cast<unsigned>(value >> 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0206fc, text +0x02057c.
extern "C" unsigned zukan_product_0206fc_high_order_0(
    unsigned word_0, unsigned, unsigned, unsigned)
{
    const Wide value = as_signed(word_0) * as_signed(saved_5);
    return static_cast<unsigned>(value >> 32);
}
#endif
