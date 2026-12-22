#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x02ed00, text +0x02eb80.
extern "C" void field_ro_store_input_at_02ed00()
{
    saved_6 = 0u;
    saved_7 = 16u;
    saved_8 = 255u;
}

// File 0x064bc4, text +0x064a44.
extern "C" void field_ro_preserved_value_at_064bc4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_8 = input_2;
}

// File 0x072690, text +0x072510.
extern "C" void field_ro_local_values_at_072690()
{
    saved_7 = 4u;
    saved_6 = 0u;
    saved_8 = 1u;
}
#endif
