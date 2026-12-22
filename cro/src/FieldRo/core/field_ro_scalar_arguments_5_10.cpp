#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(7) uintptr_t saved_10;

// File 0x0032fc, text +0x00317c.
extern "C" void field_ro_prepare_values_at_0032fc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_2;
    saved_10 = input_0;
}

// File 0x011fb4, text +0x011e34.
extern "C" void field_ro_save_inputs_at_011fb4(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_10 = input_0;
}

// File 0x022628, text +0x0224a8.
extern "C" uintptr_t field_ro_capture_result_at_022628(uintptr_t call_result)
{
    saved_5 = call_result;
    return saved_10;
}
#endif
