#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;

// File 0x01c9f0, text +0x01c870.
extern "C" void field_ro_preserved_value_at_01c9f0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_7 = input_2;
}

// File 0x05469c, text +0x05451c.
extern "C" void field_ro_preserved_value_at_05469c()
{
    saved_6 = saved_7;
}

// File 0x08ce8c, text +0x08cd0c.
extern "C" void field_ro_preserved_value_at_08ce8c()
{
    saved_7 = saved_6;
}
#endif
