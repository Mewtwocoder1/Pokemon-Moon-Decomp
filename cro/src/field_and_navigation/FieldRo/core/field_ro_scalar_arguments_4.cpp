#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x002c5c, text +0x002adc.
extern "C" void field_ro_save_inputs_at_002c5c(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x002cbc, text +0x002b3c.
extern "C" uintptr_t field_ro_prepare_arguments_at_002cbc()
{
    return saved_4;
}

// File 0x003a9c, text +0x00391c.
extern "C" void field_ro_save_inputs_at_003a9c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_2;
}

// File 0x005bd0, text +0x005a50.
extern "C" void field_ro_save_inputs_at_005bd0()
{
    saved_4 = 0u;
}

// File 0x005d60, text +0x005be0.
extern "C" uintptr_t field_ro_return_value_at_005d60()
{
    return saved_4;
}

// File 0x005f18, text +0x005d98.
extern "C" void field_ro_capture_result_at_005f18(uintptr_t call_result)
{
    saved_4 = call_result;
}

// File 0x005fb8, text +0x005e38.
extern "C" uintptr_t field_ro_save_inputs_at_005fb8()
{
    return saved_4;
}

// File 0x006d08, text +0x006b88.
extern "C" uintptr_t field_ro_prepare_values_at_006d08(uintptr_t input_0)
{
    saved_4 = input_0;
    return 0u;
}

// File 0x007b3c, text +0x0079bc.
extern "C" void field_ro_save_inputs_at_007b3c(uintptr_t, uintptr_t input_1)
{
    saved_4 = input_1;
}

// File 0x00a5a4, text +0x00a424.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_00a5a4()
{
    TwoWords words = {saved_4, 0u};
    return words;
}

// File 0x00fcd8, text +0x00fb58.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_00fcd8(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x0102a4, text +0x010124.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_0102a4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, saved_4, input_3};
    return words;
}

// File 0x010918, text +0x010798.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_010918(uintptr_t call_result)
{
    TwoWords words = {saved_4, call_result};
    return words;
}

// File 0x016724, text +0x0165a4.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_016724(uintptr_t input_0)
{
    TwoWords words = {saved_4, input_0};
    return words;
}

// File 0x01e1ac, text +0x01e02c.
extern "C" uintptr_t field_ro_save_inputs_at_01e1ac(uintptr_t input_0)
{
    saved_4 = input_0;
    return 4u;
}

// File 0x022af4, text +0x022974.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_022af4(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {saved_4, input_1, input_3};
    return words;
}

// File 0x0360a4, text +0x035f24.
extern "C" uintptr_t field_ro_save_inputs_at_0360a4(uintptr_t input_0)
{
    saved_4 = input_0;
    return 1u;
}

// File 0x03a864, text +0x03a6e4.
extern "C" __value_in_regs ThreeWords field_ro_capture_result_at_03a864(uintptr_t call_result)
{
    ThreeWords words = {saved_4, 0u, call_result};
    return words;
}

// File 0x03b5ec, text +0x03b46c.
extern "C" uintptr_t field_ro_save_inputs_at_03b5ec(uintptr_t input_0)
{
    saved_4 = input_0;
    return ~0u;
}

// File 0x046b68, text +0x0469e8.
extern "C" uintptr_t field_ro_prepare_values_at_046b68(uintptr_t input_0)
{
    saved_4 = input_0;
    return 2u;
}

// File 0x050bf0, text +0x050a70.
extern "C" __value_in_regs FourWords field_ro_prepare_arguments_at_050bf0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_4};
    return words;
}

// File 0x05a164, text +0x059fe4.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_05a164(uintptr_t input_0)
{
    ThreeWords words = {input_0, saved_4, 0u};
    return words;
}

// File 0x05d11c, text +0x05cf9c.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_05d11c(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_4};
    return words;
}

// File 0x063308, text +0x063188.
extern "C" __value_in_regs TwoWords field_ro_save_inputs_at_063308()
{
    TwoWords words = {saved_4, 0u};
    return words;
}

// File 0x0766d8, text +0x076558.
extern "C" uintptr_t field_ro_save_inputs_at_0766d8(uintptr_t input_0)
{
    saved_4 = input_0;
    return 0u;
}

// File 0x076e7c, text +0x076cfc.
extern "C" uintptr_t field_ro_capture_result_at_076e7c(uintptr_t call_result)
{
    saved_4 = call_result;
    return 1u;
}

// File 0x083634, text +0x0834b4.
extern "C" void field_ro_save_inputs_at_083634()
{
    saved_4 = 1u;
}

// File 0x08363c, text +0x0834bc.
extern "C" void field_ro_save_inputs_at_08363c()
{
    saved_4 = 2u;
}

// File 0x08378c, text +0x08360c.
extern "C" void field_ro_save_inputs_at_08378c()
{
    saved_4 = 3u;
}

// File 0x089f44, text +0x089dc4.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_089f44(uintptr_t input_0)
{
    ThreeWords words = {input_0, 0u, saved_4};
    return words;
}

// File 0x08b364, text +0x08b1e4.
extern "C" __value_in_regs FourWords field_ro_return_value_at_08b364(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {saved_4, input_1, input_2, 0u};
    return words;
}
#endif
