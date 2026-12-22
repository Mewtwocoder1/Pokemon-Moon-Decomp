#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x00270c, text +0x00258c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_00270c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_5};
    return words;
}

// File 0x004560, text +0x0043e0.
extern "C" void field_ro_capture_result_at_004560(uintptr_t call_result)
{
    saved_5 = call_result;
}

// File 0x005d78, text +0x005bf8.
extern "C" void field_ro_save_inputs_at_005d78(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
}

// File 0x005ee4, text +0x005d64.
extern "C" void field_ro_save_inputs_at_005ee4(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x006658, text +0x0064d8.
extern "C" void field_ro_save_inputs_at_006658(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
}

// File 0x007ea4, text +0x007d24.
extern "C" uintptr_t field_ro_prepare_arguments_at_007ea4()
{
    return saved_5;
}

// File 0x007edc, text +0x007d5c.
extern "C" uintptr_t field_ro_return_value_at_007edc()
{
    return saved_5;
}

// File 0x008a68, text +0x0088e8.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_008a68(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {saved_5, input_1, 0u};
    return words;
}

// File 0x008cc4, text +0x008b44.
extern "C" __value_in_regs ThreeWords field_ro_capture_result_at_008cc4(uintptr_t call_result)
{
    ThreeWords words = {saved_5, call_result, 0u};
    return words;
}

// File 0x009c94, text +0x009b14.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_009c94(uintptr_t call_result)
{
    TwoWords words = {saved_5, call_result};
    return words;
}

// File 0x0158c0, text +0x015740.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_0158c0(uintptr_t input_0)
{
    ThreeWords words = {saved_5, input_0, 0u};
    return words;
}

// File 0x0161d8, text +0x016058.
extern "C" void field_ro_save_inputs_at_0161d8()
{
    saved_5 = 0u;
}

// File 0x019608, text +0x019488.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_019608()
{
    TwoWords words = {saved_5, 0u};
    return words;
}

// File 0x01c0c0, text +0x01bf40.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_01c0c0()
{
    TwoWords words = {saved_5, 0u};
    return words;
}

// File 0x01e220, text +0x01e0a0.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_01e220(uintptr_t, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {saved_5, input_2};
    return words;
}

// File 0x0243a8, text +0x024228.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_0243a8(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_5, 0u};
    return words;
}

// File 0x0278b8, text +0x027738.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_0278b8(uintptr_t input_0)
{
    TwoWords words = {saved_5, input_0};
    return words;
}

// File 0x031438, text +0x0312b8.
extern "C" void field_ro_save_inputs_at_031438()
{
    saved_5 = 5u;
}

// File 0x031440, text +0x0312c0.
extern "C" void field_ro_save_inputs_at_031440()
{
    saved_5 = 2u;
}

// File 0x031448, text +0x0312c8.
extern "C" void field_ro_save_inputs_at_031448()
{
    saved_5 = 4u;
}

// File 0x050288, text +0x050108.
extern "C" void field_ro_save_inputs_at_050288(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_2;
}

// File 0x053288, text +0x053108.
extern "C" __value_in_regs ThreeWords field_ro_save_inputs_at_053288(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x0563f0, text +0x056270.
extern "C" uintptr_t field_ro_prepare_values_at_0563f0()
{
    saved_5 = 0u;
    return 5u;
}

// File 0x05d030, text +0x05ceb0.
extern "C" __value_in_regs FourWords field_ro_prepare_arguments_at_05d030(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_5};
    return words;
}

// File 0x068580, text +0x068400.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_068580(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_5};
    return words;
}

// File 0x068bfc, text +0x068a7c.
extern "C" void field_ro_save_inputs_at_068bfc()
{
    saved_5 = 1u;
}

// File 0x076fc8, text +0x076e48.
extern "C" uintptr_t field_ro_capture_result_at_076fc8(uintptr_t call_result)
{
    saved_5 = call_result;
    return 1u;
}

// File 0x0770a8, text +0x076f28.
extern "C" uintptr_t field_ro_prepare_arguments_at_0770a8(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    return 1u;
}

// File 0x086bb8, text +0x086a38.
extern "C" uintptr_t field_ro_prepare_values_at_086bb8(uintptr_t input_0)
{
    saved_5 = input_0;
    return 0u;
}

// File 0x086c3c, text +0x086abc.
extern "C" __value_in_regs TwoWords field_ro_save_inputs_at_086c3c(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x088c84, text +0x088b04.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_088c84(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    FourWords words = {input_0, saved_5, input_2, 0u};
    return words;
}
#endif
