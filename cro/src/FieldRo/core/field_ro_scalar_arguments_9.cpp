#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(6) uintptr_t saved_9;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
}

// File 0x002fb4, text +0x002e34.
extern "C" uintptr_t field_ro_prepare_arguments_at_002fb4()
{
    return saved_9;
}

// File 0x006008, text +0x005e88.
extern "C" void field_ro_capture_result_at_006008(uintptr_t call_result)
{
    saved_9 = call_result;
}

// File 0x018d24, text +0x018ba4.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_018d24(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_9};
    return words;
}

// File 0x02fd00, text +0x02fb80.
extern "C" __value_in_regs ThreeWords field_ro_capture_result_at_02fd00(uintptr_t call_result)
{
    ThreeWords words = {call_result, call_result, saved_9};
    return words;
}

// File 0x0564a4, text +0x056324.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_0564a4(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_9};
    return words;
}

// File 0x0634e0, text +0x063360.
extern "C" uintptr_t field_ro_save_inputs_at_0634e0()
{
    return saved_9;
}

// File 0x068bd4, text +0x068a54.
extern "C" void field_ro_save_inputs_at_068bd4()
{
    saved_9 = 0u;
}

// File 0x068bdc, text +0x068a5c.
extern "C" void field_ro_save_inputs_at_068bdc()
{
    saved_9 = 1u;
}

// File 0x07b3b0, text +0x07b230.
extern "C" uintptr_t field_ro_return_value_at_07b3b0()
{
    return saved_9;
}
#endif
