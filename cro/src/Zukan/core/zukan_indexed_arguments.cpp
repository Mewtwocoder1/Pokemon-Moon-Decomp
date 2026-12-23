#ifdef NON_MATCHING
// The four incoming words stay live while the caller processes a
// separate index, counter or pointer. The surrounding code owns the
// saved registers and the part of the frame used for argument slots.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00ecb8, text +0x00eb38.
extern "C" __value_in_regs LiveWords zukan_lookup_stack_3(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index)
{
    word_3 = reinterpret_cast<unsigned *>(saved_5)[index];
    *reinterpret_cast<volatile unsigned *>(saved_8) = value;
    *reinterpret_cast<volatile unsigned *>(saved_9) = index;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ba48, text +0x01b8c8.
extern "C" __value_in_regs LiveWords zukan_top_stack_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index)
{
    if (word_3 == (index >> 31))
        word_2 = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01c2c8, text +0x01c148.
extern "C" __value_in_regs LiveWords zukan_bits_a_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned index = *reinterpret_cast<volatile unsigned *>(saved_6);
    unsigned value = word_0;
    index >>= 30;
    if (index)
        word_0 = index;
    *reinterpret_cast<volatile unsigned *>(saved_8) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024048, text +0x023ec8.
extern "C" __value_in_regs LiveWords zukan_set_stack_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index)
{
    reinterpret_cast<unsigned *>(index)[40] = word_0;
    *reinterpret_cast<volatile unsigned *>(saved_8) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x024e28, text +0x024ca8.
extern "C" __value_in_regs LiveWords zukan_guard_stack_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index)
{
    if (word_1 != 18 && word_0 > word_1)
        word_2 = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025b64, text +0x0259e4.
extern "C" __value_in_regs LiveWords zukan_limit_stack_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index)
{
    if (index == 0x7fffffff)
        word_0 = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x025b88, text +0x025a08.
extern "C" __value_in_regs LiveWords zukan_count_b_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned value = *reinterpret_cast<volatile unsigned *>(saved_7);
    unsigned index = word_0;
    while (index) {
        *reinterpret_cast<volatile unsigned *>(saved_9) = value;
        --index;
    }
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bc14, text +0x02ba94.
extern "C" __value_in_regs LiveWords zukan_component_stack_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned, unsigned, unsigned value, unsigned index, float first)
{
    *reinterpret_cast<float *>(index) = first;
    *reinterpret_cast<volatile unsigned *>(saved_8) = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif
