#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;

// File 0x01d264, text +0x01d0e4.
extern "C" void field_ro_local_values_at_01d264()
{
    saved_8 = 16u;
    saved_9 = 255u;
    saved_10 = 1u;
}

// File 0x06469c, text +0x06451c.
extern "C" void field_ro_preserved_value_at_06469c()
{
    saved_10 = 4u;
    saved_8 = 0u;
    saved_9 = ~3u;
}

// File 0x086b68, text +0x0869e8.
extern "C" void field_ro_preserved_value_at_086b68(uintptr_t input_0)
{
    saved_9 = input_0;
    saved_8 = saved_10;
}
#endif
