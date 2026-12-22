#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;

// File 0x0230a8, text +0x022f28.
extern "C" void field_ro_save_inputs_at_0230a8(uintptr_t input_0)
{
    saved_8 = input_0;
    saved_9 = 0u;
}

// File 0x02bb5c, text +0x02b9dc.
extern "C" void field_ro_prepare_values_at_02bb5c()
{
    saved_8 = 1u;
    saved_9 = 4u;
}

// File 0x0364b8, text +0x036338.
extern "C" void field_ro_prepare_values_at_0364b8()
{
    saved_8 = 16u;
    saved_9 = 255u;
}

// File 0x051548, text +0x0513c8.
extern "C" void field_ro_prepare_values_at_051548(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_8 = input_2;
    saved_9 = input_1;
}

// File 0x089448, text +0x0892c8.
extern "C" void field_ro_prepare_values_at_089448()
{
    saved_8 = 0u;
    saved_9 = 1u;
}
#endif
