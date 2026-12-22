#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
__global_reg(7) uintptr_t saved_10;
namespace {
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x020290, text +0x020110.
extern "C" void field_ro_prepare_values_at_020290()
{
    saved_10 = 520u;
    saved_8 = 0u;
}

// File 0x061874, text +0x0616f4.
extern "C" void field_ro_prepare_values_at_061874()
{
    saved_10 = 1u;
    saved_8 = 0u;
}

// File 0x07c2f0, text +0x07c170.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_07c2f0(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_8, saved_10};
    return words;
}
#endif
