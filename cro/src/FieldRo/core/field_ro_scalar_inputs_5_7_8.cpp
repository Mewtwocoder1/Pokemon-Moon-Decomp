#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x0395bc, text +0x03943c.
extern "C" void field_ro_preserved_value_at_0395bc()
{
    saved_8 = 1u;
    saved_5 = saved_7;
}

// File 0x08b6f4, text +0x08b574.
extern "C" void field_ro_local_values_at_08b6f4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_1;
    saved_7 = input_2;
    saved_8 = input_0;
}
#endif
