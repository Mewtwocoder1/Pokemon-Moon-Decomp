#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x005318, text +0x005198.
extern "C" void field_ro_prepare_values_at_005318(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_0;
    saved_6 = input_3;
}

// File 0x005678, text +0x0054f8.
extern "C" void field_ro_save_inputs_at_005678(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_6 = 10u;
}

// File 0x005eec, text +0x005d6c.
extern "C" void field_ro_prepare_values_at_005eec(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_2;
    saved_4 = input_1;
}

// File 0x007a08, text +0x007888.
extern "C" void field_ro_save_inputs_at_007a08(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_2;
}

// File 0x007cdc, text +0x007b5c.
extern "C" void field_ro_save_inputs_at_007cdc(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_6 = input_1;
}

// File 0x0100e0, text +0x00ff60.
extern "C" void field_ro_capture_result_at_0100e0(uintptr_t call_result)
{
    saved_6 = call_result;
    saved_4 = 0u;
}

// File 0x012e24, text +0x012ca4.
extern "C" void field_ro_save_inputs_at_012e24(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_4 = input_1;
}

// File 0x01f084, text +0x01ef04.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_01f084(uintptr_t input_0)
{
    saved_6 = 0u;
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x02157c, text +0x0213fc.
extern "C" void field_ro_prepare_values_at_02157c()
{
    saved_6 = 0u;
    saved_4 = saved_6;
}

// File 0x0252c4, text +0x025144.
extern "C" void field_ro_prepare_values_at_0252c4(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_6 = 0u;
}

// File 0x03331c, text +0x03319c.
extern "C" void field_ro_prepare_values_at_03331c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_1;
    saved_6 = input_2;
}

// File 0x0386c8, text +0x038548.
extern "C" void field_ro_save_inputs_at_0386c8(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_6 = 0u;
}

// File 0x03fd9c, text +0x03fc1c.
extern "C" void field_ro_prepare_values_at_03fd9c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_2;
}

// File 0x0502a0, text +0x050120.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_0502a0(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = 0u;
    saved_6 = 8u;
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x0596c4, text +0x059544.
extern "C" void field_ro_save_inputs_at_0596c4(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_4 = 0u;
}

// File 0x05a068, text +0x059ee8.
extern "C" void field_ro_save_inputs_at_05a068(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_2;
    saved_6 = input_1;
}

// File 0x0648a0, text +0x064720.
extern "C" void field_ro_save_inputs_at_0648a0(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    saved_6 = input_0;
}

// File 0x069888, text +0x069708.
extern "C" uintptr_t field_ro_prepare_values_at_069888(uintptr_t input_0)
{
    saved_6 = input_0;
    return saved_4;
}

// File 0x06dad0, text +0x06d950.
extern "C" uintptr_t field_ro_prepare_arguments_at_06dad0()
{
    saved_4 = 1u;
    return saved_6;
}

// File 0x07179c, text +0x07161c.
extern "C" void field_ro_prepare_values_at_07179c(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_6 = input_1;
}

// File 0x071b00, text +0x071980.
extern "C" void field_ro_save_inputs_at_071b00(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_4 = input_0;
}

// File 0x085a58, text +0x0858d8.
extern "C" void field_ro_save_inputs_at_085a58(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_6 = input_3;
    saved_4 = input_1;
}

// File 0x08cf64, text +0x08cde4.
extern "C" void field_ro_prepare_values_at_08cf64(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_6 = 3u;
}

// File 0x08e1bc, text +0x08e03c.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_08e1bc(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {saved_6, input_1, input_2, saved_4};
    return words;
}
#endif
