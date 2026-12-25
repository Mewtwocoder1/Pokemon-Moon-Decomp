#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(5) uintptr_t saved_8;

// File 0x055a70, text +0x0558f0.
extern "C" void field_ro_save_inputs_at_055a70(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_8 = 0u;
}

// File 0x07cdb8, text +0x07cc38.
extern "C" uintptr_t field_ro_capture_result_at_07cdb8(uintptr_t call_result)
{
    saved_8 = call_result;
    return saved_4;
}

// File 0x07de40, text +0x07dcc0.
extern "C" void field_ro_save_inputs_at_07de40(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_8 = 1u;
}

// File 0x080b10, text +0x080990.
extern "C" void field_ro_prepare_values_at_080b10(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_8 = 0u;
}
#endif
