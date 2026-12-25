#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(5) uintptr_t saved_8;

// File 0x016b44, text +0x0169c4.
extern "C" void field_ro_prepare_values_at_016b44()
{
    saved_6 = 0u;
    saved_8 = 16u;
}

// File 0x051960, text +0x0517e0.
extern "C" void field_ro_prepare_values_at_051960()
{
    saved_6 = 0u;
    saved_8 = 1u;
}

// File 0x0561e4, text +0x056064.
extern "C" void field_ro_prepare_values_at_0561e4(uintptr_t input_0)
{
    saved_8 = 0u;
    saved_6 = input_0;
}

// File 0x05e4c0, text +0x05e340.
extern "C" void field_ro_prepare_values_at_05e4c0()
{
    saved_8 = 1u;
    saved_6 = 0u;
}

// File 0x08cb7c, text +0x08c9fc.
extern "C" void field_ro_save_inputs_at_08cb7c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_8 = input_0;
}
#endif
