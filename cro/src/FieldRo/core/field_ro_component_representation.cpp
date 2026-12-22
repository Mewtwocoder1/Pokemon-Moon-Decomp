#ifdef NON_MATCHING
// Keep the component's bit pattern available for the caller's
// integer comparison. Only the transfer into the saved word is placed.
#include <string.h>
__global_reg(1) unsigned saved_bits;
extern "C" void advance_components();
static __forceinline unsigned component_word(float component)
{
    unsigned word;
    memcpy(&word, &component, sizeof(word));
    return word;
}

// File 0x007294, text +0x007114.
extern "C" void field_ro_after_component_bits_3_keep_0(
    const float *prior, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    advance_components();
    output[0] = p0; output[1] = p1; output[2] = p2;
    saved_bits = component_word(p2);
}
#endif
