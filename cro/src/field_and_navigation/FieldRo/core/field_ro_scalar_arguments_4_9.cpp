#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(6) uintptr_t saved_9;

// File 0x026d40, text +0x026bc0.
extern "C" void field_ro_prepare_values_at_026d40(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_9 = input_1;
}

// File 0x053d34, text +0x053bb4.
extern "C" void field_ro_prepare_values_at_053d34()
{
    saved_9 = 1u;
    saved_4 = 0u;
}

// File 0x06d508, text +0x06d388.
extern "C" void field_ro_save_inputs_at_06d508(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_2;
    saved_9 = input_3;
}

// File 0x0767e8, text +0x076668.
extern "C" void field_ro_prepare_values_at_0767e8(uintptr_t, uintptr_t input_1)
{
    saved_9 = 1u;
    saved_4 = input_1;
}
#endif
