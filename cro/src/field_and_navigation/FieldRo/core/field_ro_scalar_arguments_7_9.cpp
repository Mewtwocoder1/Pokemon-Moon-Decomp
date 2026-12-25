#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(6) uintptr_t saved_9;

// File 0x0266a4, text +0x026524.
extern "C" void field_ro_save_inputs_at_0266a4(uintptr_t input_0, uintptr_t input_1)
{
    saved_7 = input_1;
    saved_9 = input_0;
}

// File 0x05e4b4, text +0x05e334.
extern "C" void field_ro_prepare_values_at_05e4b4()
{
    saved_9 = 7u;
    saved_7 = 4u;
}

// File 0x074454, text +0x0742d4.
extern "C" uintptr_t field_ro_prepare_values_at_074454(uintptr_t, uintptr_t input_1)
{
    saved_7 = input_1;
    return saved_9;
}

// File 0x078f64, text +0x078de4.
extern "C" void field_ro_prepare_values_at_078f64()
{
    saved_7 = 0u;
    saved_9 = saved_7;
}
#endif
