#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;

// File 0x01fda0, text +0x01fc20.
extern "C" void field_ro_save_inputs_at_01fda0(uintptr_t input_0)
{
    saved_4 = 0u;
    saved_5 = input_0;
    saved_7 = saved_4;
}

// File 0x062188, text +0x062008.
extern "C" void field_ro_save_inputs_at_062188(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_7 = input_1;
    saved_5 = input_2;
}

// File 0x07c224, text +0x07c0a4.
extern "C" void field_ro_prepare_values_at_07c224(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_7 = 7u;
    saved_5 = 0u;
}

// File 0x085ce0, text +0x085b60.
extern "C" void field_ro_save_inputs_at_085ce0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_2;
    saved_7 = input_1;
    saved_4 = 0u;
}

// File 0x0860c8, text +0x085f48.
extern "C" void field_ro_save_inputs_at_0860c8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_0;
    saved_7 = input_1;
    saved_4 = input_2;
}
#endif
