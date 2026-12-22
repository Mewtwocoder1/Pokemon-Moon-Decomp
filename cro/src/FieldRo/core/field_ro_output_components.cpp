#ifdef NON_MATCHING
// Keep the four word arguments live when addressing an extra
// output pointer. Only the component writes are placed.
__global_reg(4) unsigned has_output;
struct LiveWords { unsigned first, second, third, fourth; };

// File 0x036ed4, text +0x036d54.
extern "C" __value_in_regs LiveWords field_ro_write_three_from_7(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *output, float value)
{
    output[7] = value;
    output[8] = value;
    output[9] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375b8, text +0x037438.
extern "C" __value_in_regs LiveWords field_ro_write_three_from_11(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float *output, float value)
{
    output[11] = value;
    output[12] = value;
    output[13] = value;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x050604, text +0x050484.
extern "C" void field_ro_write_optional_component(
    unsigned, unsigned, unsigned, float *output, float, float, float, float, float value)
{
    if (has_output)
        *output = value;
}

// File 0x054378, text +0x0541f8.
extern "C" void field_ro_store_below_limit(
    float *output, unsigned index, unsigned limit, float value)
{
    if (index < limit)
        output[1] = value;
}
#endif
