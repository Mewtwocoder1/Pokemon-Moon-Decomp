#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0026dc, text +0x00255c.
extern "C" void field_ro_save_inputs_at_0026dc(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_5 = 0u;
}

// File 0x0031e0, text +0x003060.
extern "C" void field_ro_prepare_values_at_0031e0()
{
    saved_6 = 0u;
    saved_5 = saved_6;
}

// File 0x006238, text +0x0060b8.
extern "C" void field_ro_prepare_values_at_006238(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_2;
    saved_6 = input_1;
}

// File 0x016a88, text +0x016908.
extern "C" void field_ro_prepare_values_at_016a88(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_5 = input_2;
    saved_6 = input_3;
}

// File 0x01965c, text +0x0194dc.
extern "C" void field_ro_save_inputs_at_01965c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_5 = input_1;
}

// File 0x019a00, text +0x019880.
extern "C" void field_ro_save_inputs_at_019a00(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_6 = input_1;
}

// File 0x01aaa8, text +0x01a928.
extern "C" void field_ro_prepare_values_at_01aaa8()
{
    saved_6 = 2u;
    saved_5 = 0u;
}

// File 0x01f544, text +0x01f3c4.
extern "C" void field_ro_prepare_values_at_01f544()
{
    saved_6 = saved_5;
    saved_5 = 10u;
}

// File 0x0201c0, text +0x020040.
extern "C" void field_ro_save_inputs_at_0201c0(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_0;
    saved_6 = input_3;
}

// File 0x02f358, text +0x02f1d8.
extern "C" uintptr_t field_ro_prepare_arguments_at_02f358()
{
    saved_6 = 1u;
    return saved_5;
}

// File 0x03089c, text +0x03071c.
extern "C" void field_ro_prepare_values_at_03089c(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = 0u;
}

// File 0x0345ec, text +0x03446c.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_0345ec(uintptr_t call_result)
{
    saved_6 = call_result;
    TwoWords words = {saved_5, 0u};
    return words;
}

// File 0x0364a8, text +0x036328.
extern "C" void field_ro_prepare_values_at_0364a8()
{
    saved_5 = 0u;
    saved_6 = ~0u;
}

// File 0x039e28, text +0x039ca8.
extern "C" void field_ro_save_inputs_at_039e28(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_5 = input_2;
}

// File 0x03bd58, text +0x03bbd8.
extern "C" void field_ro_save_inputs_at_03bd58(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_5 = input_0;
}

// File 0x03ebb0, text +0x03ea30.
extern "C" void field_ro_save_inputs_at_03ebb0(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = 0u;
}

// File 0x043424, text +0x0432a4.
extern "C" void field_ro_prepare_values_at_043424()
{
    saved_5 = 0u;
    saved_6 = 2u;
}

// File 0x04389c, text +0x04371c.
extern "C" void field_ro_prepare_values_at_04389c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_1;
    saved_6 = input_2;
}

// File 0x04cbbc, text +0x04ca3c.
extern "C" void field_ro_save_inputs_at_04cbbc(uintptr_t input_0)
{
    saved_5 = input_0;
    saved_6 = 1u;
}

// File 0x04d560, text +0x04d3e0.
extern "C" void field_ro_save_inputs_at_04d560(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = input_0;
}

// File 0x050708, text +0x050588.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_050708(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_0;
    FourWords words = {input_0, saved_5, input_2, 0u};
    return words;
}

// File 0x054488, text +0x054308.
extern "C" void field_ro_prepare_values_at_054488()
{
    saved_6 = 0u;
    saved_5 = 1u;
}

// File 0x05faf0, text +0x05f970.
extern "C" void field_ro_prepare_values_at_05faf0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_5 = input_2;
}

// File 0x0611e0, text +0x061060.
extern "C" void field_ro_prepare_values_at_0611e0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_2;
    saved_5 = input_0;
}

// File 0x07c1b8, text +0x07c038.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_07c1b8(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {saved_6, input_1, saved_5};
    return words;
}

// File 0x08db40, text +0x08d9c0.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_08db40(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {saved_6, input_1, input_2, saved_5};
    return words;
}
#endif
