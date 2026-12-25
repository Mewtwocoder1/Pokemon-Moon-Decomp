#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x00299c, text +0x00281c.
extern "C" uintptr_t field_ro_prepare_arguments_at_00299c()
{
    return saved_6;
}

// File 0x002f28, text +0x002da8.
extern "C" void field_ro_capture_result_at_002f28(uintptr_t call_result)
{
    saved_6 = call_result;
}

// File 0x005c84, text +0x005b04.
extern "C" void field_ro_save_inputs_at_005c84(uintptr_t input_0)
{
    saved_6 = input_0;
}

// File 0x005fe0, text +0x005e60.
extern "C" uintptr_t field_ro_return_value_at_005fe0()
{
    return saved_6;
}

// File 0x007a5c, text +0x0078dc.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_007a5c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, saved_6, input_3};
    return words;
}

// File 0x007b9c, text +0x007a1c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_007b9c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_6};
    return words;
}

// File 0x009380, text +0x009200.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_009380(uintptr_t call_result)
{
    TwoWords words = {saved_6, call_result};
    return words;
}

// File 0x0093f4, text +0x009274.
extern "C" __value_in_regs ThreeWords field_ro_capture_result_at_0093f4(uintptr_t call_result)
{
    ThreeWords words = {saved_6, call_result, 0u};
    return words;
}

// File 0x009b10, text +0x009990.
extern "C" void field_ro_save_inputs_at_009b10()
{
    saved_6 = 0u;
}

// File 0x0126b4, text +0x012534.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_0126b4(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_6};
    return words;
}

// File 0x015b8c, text +0x015a0c.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_015b8c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x017fe4, text +0x017e64.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_017fe4()
{
    TwoWords words = {saved_6, 0u};
    return words;
}

// File 0x018028, text +0x017ea8.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_018028(uintptr_t, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {saved_6, input_2};
    return words;
}

// File 0x01d39c, text +0x01d21c.
extern "C" uintptr_t field_ro_save_inputs_at_01d39c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    return input_1;
}

// File 0x020d10, text +0x020b90.
extern "C" void field_ro_save_inputs_at_020d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_6 = input_3;
}

// File 0x02f434, text +0x02f2b4.
extern "C" void field_ro_save_inputs_at_02f434()
{
    saved_6 = 5u;
}

// File 0x02f43c, text +0x02f2bc.
extern "C" void field_ro_save_inputs_at_02f43c()
{
    saved_6 = 2u;
}

// File 0x02f450, text +0x02f2d0.
extern "C" void field_ro_save_inputs_at_02f450()
{
    saved_6 = 4u;
}

// File 0x047330, text +0x0471b0.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_047330()
{
    TwoWords words = {saved_6, 0u};
    return words;
}

// File 0x04b6fc, text +0x04b57c.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_04b6fc(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_6, input_1};
    return words;
}

// File 0x04c5e0, text +0x04c460.
extern "C" void field_ro_save_inputs_at_04c5e0(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
}

// File 0x05e568, text +0x05e3e8.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_05e568(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_6, 0u};
    return words;
}

// File 0x06954c, text +0x0693cc.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_06954c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    TwoWords words = {input_0, input_2};
    return words;
}

// File 0x06b284, text +0x06b104.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_06b284(uintptr_t call_result)
{
    saved_6 = call_result;
    TwoWords words = {call_result, 0u};
    return words;
}

// File 0x0790e8, text +0x078f68.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_0790e8(uintptr_t input_0)
{
    TwoWords words = {saved_6, input_0};
    return words;
}

// File 0x0886d8, text +0x088558.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_0886d8(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {saved_6, input_1, 0u};
    return words;
}
#endif
