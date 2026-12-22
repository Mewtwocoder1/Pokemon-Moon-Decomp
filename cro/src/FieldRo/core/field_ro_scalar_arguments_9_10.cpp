#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;

// File 0x005784, text +0x005604.
extern "C" void field_ro_prepare_values_at_005784(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_9 = input_2;
    saved_10 = input_3;
}

// File 0x00c1a0, text +0x00c020.
extern "C" uintptr_t field_ro_prepare_values_at_00c1a0()
{
    saved_9 = 16u;
    saved_10 = 255u;
    return 1u;
}

// File 0x016b54, text +0x0169d4.
extern "C" void field_ro_prepare_values_at_016b54()
{
    saved_9 = 255u;
    saved_10 = 74u;
}

// File 0x017070, text +0x016ef0.
extern "C" void field_ro_prepare_values_at_017070()
{
    saved_9 = 16u;
    saved_10 = ~0u;
}

// File 0x04c1ec, text +0x04c06c.
extern "C" void field_ro_prepare_values_at_04c1ec()
{
    saved_9 = 0u;
    saved_10 = 2u;
}

// File 0x06347c, text +0x0632fc.
extern "C" void field_ro_prepare_values_at_06347c()
{
    saved_9 = 1u;
    saved_10 = 0u;
}

// File 0x069de4, text +0x069c64.
extern "C" void field_ro_save_inputs_at_069de4(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_9 = input_3;
    saved_10 = input_1;
}

// File 0x070e28, text +0x070ca8.
extern "C" void field_ro_prepare_values_at_070e28(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_10 = input_1;
    saved_9 = input_3;
}
#endif
