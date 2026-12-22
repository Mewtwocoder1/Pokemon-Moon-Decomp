#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(5) uintptr_t saved_8;

// File 0x0521e0, text +0x052060.
extern "C" void field_ro_local_values_at_0521e0(uintptr_t input_0)
{
    saved_4 = 0u;
    saved_5 = input_0;
    saved_8 = saved_4;
}

// File 0x062ad4, text +0x062954.
extern "C" void field_ro_preserved_value_at_062ad4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_5 = input_1;
    saved_8 = input_2;
}

// File 0x086fb8, text +0x086e38.
extern "C" void field_ro_preserved_value_at_086fb8(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_2;
    saved_5 = input_1;
    saved_8 = input_3;
}
#endif
