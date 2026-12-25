#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x002714, text +0x002594.
extern "C" void field_ro_capture_result_at_002714(uintptr_t call_result)
{
    saved_7 = call_result;
}

// File 0x003174, text +0x002ff4.
extern "C" uintptr_t field_ro_return_value_at_003174()
{
    return saved_7;
}

// File 0x006e24, text +0x006ca4.
extern "C" void field_ro_save_inputs_at_006e24(uintptr_t input_0)
{
    saved_7 = input_0;
}

// File 0x007a9c, text +0x00791c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_007a9c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_7};
    return words;
}

// File 0x00c3cc, text +0x00c24c.
extern "C" uintptr_t field_ro_prepare_arguments_at_00c3cc()
{
    return saved_7;
}

// File 0x0112b4, text +0x011134.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_0112b4(uintptr_t call_result)
{
    TwoWords words = {saved_7, call_result};
    return words;
}

// File 0x025af0, text +0x025970.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_025af0(uintptr_t input_0)
{
    TwoWords words = {saved_7, input_0};
    return words;
}

// File 0x02bcac, text +0x02bb2c.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_02bcac(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_7, 0u};
    return words;
}

// File 0x048f5c, text +0x048ddc.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_048f5c()
{
    TwoWords words = {saved_7, 0u};
    return words;
}

// File 0x056590, text +0x056410.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_056590(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_7};
    return words;
}

// File 0x08a328, text +0x08a1a8.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_08a328(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {saved_7, input_1, 0u};
    return words;
}

// File 0x08b270, text +0x08b0f0.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_08b270(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = 1u;
    FourWords words = {input_0, input_1, input_2, input_2};
    return words;
}
#endif
