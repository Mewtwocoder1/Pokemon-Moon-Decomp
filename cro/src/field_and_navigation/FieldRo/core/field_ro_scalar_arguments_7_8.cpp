#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x016e28, text +0x016ca8.
extern "C" void field_ro_prepare_values_at_016e28()
{
    saved_8 = 0u;
    saved_7 = 1u;
}

// File 0x01cca8, text +0x01cb28.
extern "C" void field_ro_prepare_values_at_01cca8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_8 = input_2;
    saved_7 = input_1;
}

// File 0x025b84, text +0x025a04.
extern "C" void field_ro_prepare_values_at_025b84()
{
    saved_7 = 1u;
    saved_8 = 0u;
}

// File 0x048efc, text +0x048d7c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_048efc()
{
    saved_8 = 11u;
    TwoWords words = {saved_7, 0u};
    return words;
}

// File 0x07d674, text +0x07d4f4.
extern "C" void field_ro_capture_result_at_07d674(uintptr_t call_result)
{
    saved_8 = 0u;
    saved_7 = call_result;
}
#endif
