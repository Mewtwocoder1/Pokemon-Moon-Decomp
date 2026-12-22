#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x005ff4, text +0x005e74.
extern "C" void field_ro_preserved_value_at_005ff4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_7 = input_0;
    saved_6 = input_1;
    saved_8 = input_2;
    saved_5 = input_3;
}

// File 0x059488, text +0x059308.
extern "C" void field_ro_preserved_value_at_059488(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_8 = input_2;
    saved_5 = input_3;
}

// File 0x0837d4, text +0x083654.
extern "C" void field_ro_preserved_value_at_0837d4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_8 = input_2;
    saved_5 = 0u;
}
#endif
