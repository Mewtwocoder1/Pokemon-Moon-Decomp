#ifdef NON_MATCHING
// Preserve the bit pattern when a component crosses between word
// and floating-point arguments. Only the register transfer is placed.
// Numeric conversions and comparisons belong to the surrounding code.
#include <string.h>
struct LiveWords { unsigned first, second, third, fourth; };

static __forceinline float as_component(unsigned word)
{
    float component;
    memcpy(&component, &word, sizeof(component));
    return component;
}

static __forceinline unsigned as_word(float component)
{
    unsigned word;
    memcpy(&word, &component, sizeof(word));
    return word;
}
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;

// File 0x00b3ac, text +0x00b22c.
extern "C" float field_ro_read_saved_component_5()
{
    return as_component(saved_5);
}

// File 0x00d388, text +0x00d208.
extern "C" void field_ro_keep_component_6(float value)
{
    saved_6 = static_cast<unsigned>(value);
}

// File 0x017318, text +0x017198.
extern "C" void field_ro_pass_saved_components_8_9(void (*send)(float, float))
{
    send(as_component(saved_8), as_component(saved_9));
}

// File 0x02f4a4, text +0x02f324.
extern "C" float field_ro_read_saved_component_7()
{
    return as_component(saved_7);
}

// File 0x031474, text +0x0312f4.
extern "C" float field_ro_read_saved_component_6()
{
    return as_component(saved_6);
}

// File 0x0394bc, text +0x03933c.
extern "C" void field_ro_append_saved_component_5(float first, void (*send)(float, float))
{
    send(first, as_component(saved_5));
}

// File 0x050034, text +0x04feb4.
extern "C" __value_in_regs LiveWords field_ro_compare_component_word_2(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float, float value)
{
    if (as_word(value) >= saved_4)
        word_0 |= 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054b44, text +0x0549c4.
extern "C" __value_in_regs LiveWords field_ro_compare_component_word_1(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float value)
{
    if (as_word(value) >= saved_4)
        word_0 |= 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0554cc, text +0x05534c.
extern "C" __value_in_regs LiveWords field_ro_compare_component_word_0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float value)
{
    if (as_word(value) >= saved_4)
        word_0 |= 1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06a050, text +0x069ed0.
extern "C" float field_ro_read_saved_component_9()
{
    return as_component(saved_9);
}

// File 0x074c4c, text +0x074acc.
extern "C" void field_ro_pass_saved_components_4_6(void (*send)(float, float))
{
    send(as_component(saved_4), as_component(saved_6));
}

// File 0x08a6a4, text +0x08a524.
extern "C" void field_ro_keep_component_5(float value)
{
    saved_5 = as_word(value);
}
#endif
