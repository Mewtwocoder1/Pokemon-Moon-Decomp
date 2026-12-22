#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

// File 0x007bcc, text +0x007a4c.
extern "C" void field_ro_save_inputs_at_007bcc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_7 = input_2;
    saved_8 = input_1;
}

// File 0x05ce50, text +0x05ccd0.
extern "C" void field_ro_save_inputs_at_05ce50(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_8 = input_1;
    saved_7 = 0u;
}

// File 0x065c90, text +0x065b10.
extern "C" void field_ro_prepare_values_at_065c90(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_7 = input_1;
    saved_8 = input_2;
}

// File 0x08cd3c, text +0x08cbbc.
extern "C" void field_ro_save_inputs_at_08cd3c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_1;
    saved_7 = input_2;
    saved_8 = input_0;
}
#endif
