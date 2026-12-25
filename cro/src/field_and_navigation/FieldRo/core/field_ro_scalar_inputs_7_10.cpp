#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(7) uintptr_t saved_10;
namespace {
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0564f4, text +0x056374.
extern "C" void field_ro_preserved_value_at_0564f4()
{
    saved_10 = saved_7;
}

// File 0x062f48, text +0x062dc8.
extern "C" void field_ro_preserved_value_at_062f48()
{
    saved_10 = 6u;
    saved_7 = 4u;
}

// File 0x06b784, text +0x06b604.
extern "C" __value_in_regs FourWords field_ro_store_input_at_06b784(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_7, saved_10};
    return words;
}

// File 0x0767cc, text +0x07664c.
extern "C" void field_ro_preserved_value_at_0767cc()
{
    saved_10 = ~0u;
    saved_7 = 0u;
}
#endif
