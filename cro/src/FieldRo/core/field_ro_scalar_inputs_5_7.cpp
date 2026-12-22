#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;

// File 0x056358, text +0x0561d8.
extern "C" void field_ro_preserved_value_at_056358()
{
    saved_5 = saved_7;
}

// File 0x0717ac, text +0x07162c.
extern "C" void field_ro_preserved_value_at_0717ac(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_7 = input_3;
    saved_5 = input_2;
}
#endif
