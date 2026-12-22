#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(5) uintptr_t saved_8;

// File 0x01ba94, text +0x01b914.
extern "C" uintptr_t field_ro_prepare_arguments_at_01ba94()
{
    saved_4 = saved_6;
    return saved_8;
}

// File 0x01d498, text +0x01d318.
extern "C" void field_ro_save_inputs_at_01d498(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_0;
    saved_6 = input_1;
    saved_8 = input_3;
}

// File 0x06a8f8, text +0x06a778.
extern "C" void field_ro_save_inputs_at_06a8f8(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_8 = input_1;
    saved_4 = 0u;
}

// File 0x07480c, text +0x07468c.
extern "C" void field_ro_capture_result_at_07480c(uintptr_t call_result)
{
    saved_4 = 0u;
    saved_6 = call_result;
    saved_8 = saved_4;
}
#endif
