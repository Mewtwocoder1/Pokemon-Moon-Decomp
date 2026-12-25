#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
namespace {
struct ThreeWords { uintptr_t first, second, third; };
}

// File 0x002fe0, text +0x002e60.
extern "C" void field_ro_save_inputs_at_002fe0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_2;
    saved_5 = input_1;
}

// File 0x006348, text +0x0061c8.
extern "C" void field_ro_save_inputs_at_006348(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_4 = input_1;
}

// File 0x00fad4, text +0x00f954.
extern "C" void field_ro_prepare_values_at_00fad4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_2;
    saved_5 = 0u;
}

// File 0x014880, text +0x014700.
extern "C" uintptr_t field_ro_prepare_arguments_at_014880(uintptr_t input_0)
{
    saved_4 = input_0;
    return saved_5;
}

// File 0x018050, text +0x017ed0.
extern "C" void field_ro_capture_result_at_018050(uintptr_t call_result)
{
    saved_5 = call_result;
    saved_4 = 0u;
}

// File 0x018c50, text +0x018ad0.
extern "C" void field_ro_save_inputs_at_018c50(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_2;
    saved_4 = input_0;
}

// File 0x01b3c0, text +0x01b240.
extern "C" void field_ro_prepare_values_at_01b3c0(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_5 = input_1;
}

// File 0x01ef70, text +0x01edf0.
extern "C" void field_ro_save_inputs_at_01ef70(uintptr_t input_0)
{
    saved_5 = input_0;
    saved_4 = 0u;
}

// File 0x024abc, text +0x02493c.
extern "C" void field_ro_save_inputs_at_024abc(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_5 = input_1;
}

// File 0x026784, text +0x026604.
extern "C" __value_in_regs ThreeWords field_ro_save_inputs_at_026784(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
    saved_4 = input_0;
    ThreeWords words = {input_0, input_1, input_1};
    return words;
}

// File 0x02f348, text +0x02f1c8.
extern "C" void field_ro_save_inputs_at_02f348(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_4 = input_0;
}

// File 0x032484, text +0x032304.
extern "C" void field_ro_save_inputs_at_032484(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_5 = 0u;
}

// File 0x0356ac, text +0x03552c.
extern "C" void field_ro_save_inputs_at_0356ac(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_5 = 3u;
}

// File 0x037998, text +0x037818.
extern "C" void field_ro_prepare_values_at_037998(uintptr_t, uintptr_t input_1)
{
    saved_4 = 0u;
    saved_5 = input_1;
}

// File 0x047fac, text +0x047e2c.
extern "C" void field_ro_prepare_values_at_047fac(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_5 = input_2;
}

// File 0x04d220, text +0x04d0a0.
extern "C" void field_ro_save_inputs_at_04d220(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_1;
    saved_5 = input_2;
}

// File 0x04fc70, text +0x04faf0.
extern "C" void field_ro_save_inputs_at_04fc70(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_5 = 1u;
}

// File 0x061f34, text +0x061db4.
extern "C" void field_ro_save_inputs_at_061f34(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    saved_5 = input_0;
}

// File 0x0626c8, text +0x062548.
extern "C" uintptr_t field_ro_capture_result_at_0626c8(uintptr_t call_result)
{
    saved_5 = call_result;
    return saved_4;
}

// File 0x065888, text +0x065708.
extern "C" void field_ro_prepare_values_at_065888(uintptr_t input_0)
{
    saved_5 = 0u;
    saved_4 = input_0;
}

// File 0x067d18, text +0x067b98.
extern "C" void field_ro_prepare_values_at_067d18()
{
    saved_4 = 0u;
    saved_5 = 1u;
}

// File 0x069b8c, text +0x069a0c.
extern "C" void field_ro_save_inputs_at_069b8c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_0;
    saved_4 = input_2;
}

// File 0x08aa44, text +0x08a8c4.
extern "C" void field_ro_save_inputs_at_08aa44(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_1;
    saved_4 = input_2;
}

// File 0x08d39c, text +0x08d21c.
extern "C" uintptr_t field_ro_capture_result_at_08d39c(uintptr_t call_result)
{
    saved_4 = call_result;
    return saved_5;
}
#endif
