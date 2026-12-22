#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x0204dc, text +0x02035c.
extern "C" void field_ro_preserved_value_at_0204dc(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = 0u;
    saved_6 = input_3;
    saved_7 = input_0;
    saved_8 = input_2;
}

// File 0x026f1c, text +0x026d9c.
extern "C" void field_ro_local_values_at_026f1c(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = 0u;
    saved_6 = input_0;
    saved_7 = input_1;
    saved_8 = saved_4;
}

// File 0x04d6bc, text +0x04d53c.
extern "C" void field_ro_preserved_value_at_04d6bc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_2;
    saved_7 = input_0;
    saved_8 = input_1;
    saved_6 = input_3;
}
#endif
