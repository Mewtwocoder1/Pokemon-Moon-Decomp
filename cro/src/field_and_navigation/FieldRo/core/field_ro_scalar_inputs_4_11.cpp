#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(8) uintptr_t saved_11;

// File 0x02fb34, text +0x02f9b4.
extern "C" void field_ro_preserved_value_at_02fb34(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_11 = 0u;
}

// File 0x07b298, text +0x07b118.
extern "C" void field_ro_preserved_value_at_07b298()
{
    saved_11 = saved_4;
}
#endif
