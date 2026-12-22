#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(6) uintptr_t saved_9;

// File 0x060c64, text +0x060ae4.
extern "C" void field_ro_prepare_values_at_060c64(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_5 = input_2;
    saved_9 = input_3;
}

// File 0x0632ec, text +0x06316c.
extern "C" void field_ro_save_inputs_at_0632ec()
{
    saved_5 = saved_9;
}

// File 0x083880, text +0x083700.
extern "C" uintptr_t field_ro_prepare_arguments_at_083880()
{
    saved_5 = 2u;
    return saved_9;
}
#endif
