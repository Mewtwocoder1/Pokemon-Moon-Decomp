#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(8) uintptr_t saved_11;

// File 0x018d9c, text +0x018c1c.
extern "C" void field_ro_preserved_value_at_018d9c()
{
    saved_5 = saved_11;
}

// File 0x01d278, text +0x01d0f8.
extern "C" void field_ro_local_values_at_01d278(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_11 = 109u;
}
#endif
