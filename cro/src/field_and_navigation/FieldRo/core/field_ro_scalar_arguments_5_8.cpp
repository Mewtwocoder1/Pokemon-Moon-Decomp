#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(5) uintptr_t saved_8;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x02056c, text +0x0203ec.
extern "C" void field_ro_prepare_values_at_02056c()
{
    saved_5 = 0u;
    saved_8 = 1u;
}

// File 0x038b54, text +0x0389d4.
extern "C" void field_ro_prepare_values_at_038b54(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_5 = input_2;
    saved_8 = input_3;
}

// File 0x05ef08, text +0x05ed88.
extern "C" void field_ro_prepare_values_at_05ef08(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_8 = 0u;
}

// File 0x063f4c, text +0x063dcc.
extern "C" void field_ro_save_inputs_at_063f4c(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_8 = input_1;
}

// File 0x068cb4, text +0x068b34.
extern "C" void field_ro_capture_result_at_068cb4(uintptr_t call_result)
{
    saved_8 = call_result;
    saved_5 = 1u;
}

// File 0x068d10, text +0x068b90.
extern "C" void field_ro_capture_result_at_068d10(uintptr_t call_result)
{
    saved_8 = call_result;
    saved_5 = 4u;
}

// File 0x068d2c, text +0x068bac.
extern "C" void field_ro_capture_result_at_068d2c(uintptr_t call_result)
{
    saved_8 = call_result;
    saved_5 = 5u;
}

// File 0x077e68, text +0x077ce8.
extern "C" void field_ro_save_inputs_at_077e68(uintptr_t input_0)
{
    saved_5 = input_0;
    saved_8 = 0u;
}

// File 0x07b2f4, text +0x07b174.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_07b2f4(uintptr_t call_result)
{
    saved_5 = call_result;
    TwoWords words = {call_result, saved_8};
    return words;
}
#endif
