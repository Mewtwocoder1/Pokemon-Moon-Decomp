#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(7) uintptr_t saved_10;
__global_reg(8) uintptr_t saved_11;

// File 0x018a54, text +0x0188d4.
extern "C" void field_ro_preserved_value_at_018a54()
{
    saved_10 = 1u;
    saved_11 = 9u;
}

// File 0x062ca8, text +0x062b28.
extern "C" void field_ro_preserved_value_at_062ca8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_10 = input_1;
    saved_11 = input_2;
}

// File 0x065150, text +0x064fd0.
extern "C" uintptr_t field_ro_local_values_at_065150(uintptr_t input_0)
{
    saved_11 = input_0;
    return saved_10;
}
#endif
