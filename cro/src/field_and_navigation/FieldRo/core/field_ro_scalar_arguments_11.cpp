#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(8) uintptr_t saved_11;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x005454, text +0x0052d4.
extern "C" uintptr_t field_ro_prepare_arguments_at_005454()
{
    return saved_11;
}

// File 0x011fe0, text +0x011e60.
extern "C" void field_ro_capture_result_at_011fe0(uintptr_t call_result)
{
    saved_11 = call_result;
}

// File 0x0520ec, text +0x051f6c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_0520ec(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_11};
    return words;
}

// File 0x07c2a8, text +0x07c128.
extern "C" void field_ro_save_inputs_at_07c2a8()
{
    saved_11 = 0u;
}

// File 0x0890cc, text +0x088f4c.
extern "C" uintptr_t field_ro_return_value_at_0890cc()
{
    return saved_11;
}
#endif
