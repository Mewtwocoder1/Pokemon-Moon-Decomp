#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(8) uintptr_t saved_11;

// File 0x018d74, text +0x018bf4.
extern "C" void field_ro_prepare_values_at_018d74(uintptr_t input_0)
{
    saved_7 = 0u;
    saved_11 = input_0;
}

// File 0x07151c, text +0x07139c.
extern "C" void field_ro_prepare_values_at_07151c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = input_2;
    saved_11 = input_1;
}
#endif
