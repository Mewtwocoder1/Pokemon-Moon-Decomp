#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
namespace {
struct ThreeWords { uintptr_t first, second, third; };
}

// File 0x008a18, text +0x008898.
extern "C" void field_ro_prepare_values_at_008a18()
{
    saved_7 = 18u;
    saved_6 = 0u;
}

// File 0x01ac4c, text +0x01aacc.
extern "C" void field_ro_prepare_values_at_01ac4c()
{
    saved_6 = 2u;
    saved_7 = 1u;
}

// File 0x01c124, text +0x01bfa4.
extern "C" void field_ro_prepare_values_at_01c124(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_7 = 0u;
}

// File 0x0238b8, text +0x023738.
extern "C" uintptr_t field_ro_capture_result_at_0238b8(uintptr_t call_result)
{
    saved_7 = call_result;
    return saved_6;
}

// File 0x026124, text +0x025fa4.
extern "C" void field_ro_prepare_values_at_026124(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_7 = 0u;
}

// File 0x0292b4, text +0x029134.
extern "C" void field_ro_save_inputs_at_0292b4(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_7 = input_1;
}

// File 0x04c0d0, text +0x04bf50.
extern "C" void field_ro_save_inputs_at_04c0d0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_7 = input_2;
}

// File 0x05ef14, text +0x05ed94.
extern "C" void field_ro_prepare_values_at_05ef14()
{
    saved_6 = 6u;
    saved_7 = 4u;
}

// File 0x061018, text +0x060e98.
extern "C" void field_ro_prepare_values_at_061018(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_7 = input_1;
}

// File 0x066bb4, text +0x066a34.
extern "C" void field_ro_save_inputs_at_066bb4(uintptr_t, uintptr_t input_1)
{
    saved_6 = 0u;
    saved_7 = input_1;
}

// File 0x06a9e8, text +0x06a868.
extern "C" void field_ro_save_inputs_at_06a9e8(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_7 = 0u;
}

// File 0x0731c0, text +0x073040.
extern "C" void field_ro_prepare_values_at_0731c0()
{
    saved_7 = 0u;
    saved_6 = 1u;
}

// File 0x0747e0, text +0x074660.
extern "C" void field_ro_save_inputs_at_0747e0(uintptr_t input_0)
{
    saved_6 = 0u;
    saved_7 = input_0;
}

// File 0x083f78, text +0x083df8.
extern "C" void field_ro_prepare_values_at_083f78(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_2;
    saved_7 = input_3;
}

// File 0x0865c8, text +0x086448.
extern "C" void field_ro_prepare_values_at_0865c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_6 = input_3;
    saved_7 = 0u;
}

// File 0x08697c, text +0x0867fc.
extern "C" void field_ro_save_inputs_at_08697c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_2;
    saved_7 = input_0;
}

// File 0x089600, text +0x089480.
extern "C" void field_ro_save_inputs_at_089600(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_7 = input_0;
}

// File 0x08e1e4, text +0x08e064.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_08e1e4(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {saved_6, input_1, saved_7};
    return words;
}
#endif
