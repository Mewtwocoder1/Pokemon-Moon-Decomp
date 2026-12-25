#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x01f1a4, text +0x01f024.
extern "C" void field_ro_preserved_value_at_01f1a4()
{
    saved_8 = saved_7;
}

// File 0x0865b0, text +0x086430.
extern "C" void field_ro_preserved_value_at_0865b0()
{
    saved_7 = saved_8;
}

// File 0x0879c8, text +0x087848.
extern "C" void field_ro_preserved_value_at_0879c8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = input_1;
    saved_8 = input_2;
}
#endif
