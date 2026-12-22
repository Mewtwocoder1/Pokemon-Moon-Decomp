#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x002ab4, text +0x002934.
extern "C" uintptr_t field_ro_return_value_at_002ab4()
{
    return saved_8;
}

// File 0x005c9c, text +0x005b1c.
extern "C" void field_ro_capture_result_at_005c9c(uintptr_t call_result)
{
    saved_8 = call_result;
}

// File 0x00aad4, text +0x00a954.
extern "C" uintptr_t field_ro_prepare_arguments_at_00aad4()
{
    return saved_8;
}

// File 0x018550, text +0x0183d0.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_018550(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_8};
    return words;
}

// File 0x01e74c, text +0x01e5cc.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_01e74c(uintptr_t input_0)
{
    TwoWords words = {saved_8, input_0};
    return words;
}

// File 0x02aa2c, text +0x02a8ac.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_02aa2c()
{
    TwoWords words = {saved_8, 0u};
    return words;
}

// File 0x02f4ac, text +0x02f32c.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_02f4ac()
{
    TwoWords words = {saved_8, 0u};
    return words;
}

// File 0x048f0c, text +0x048d8c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_048f0c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_8};
    return words;
}

// File 0x063044, text +0x062ec4.
extern "C" __value_in_regs FourWords field_ro_prepare_values_at_063044(uintptr_t input_0, uintptr_t input_1)
{
    FourWords words = {input_0, input_1, saved_8, 0u};
    return words;
}

// File 0x0727d4, text +0x072654.
extern "C" void field_ro_save_inputs_at_0727d4()
{
    saved_8 = 0u;
}

// File 0x0746f8, text +0x074578.
extern "C" void field_ro_save_inputs_at_0746f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_8 = input_3;
}

// File 0x0836d4, text +0x083554.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_0836d4(uintptr_t call_result)
{
    TwoWords words = {saved_8, call_result};
    return words;
}
#endif
