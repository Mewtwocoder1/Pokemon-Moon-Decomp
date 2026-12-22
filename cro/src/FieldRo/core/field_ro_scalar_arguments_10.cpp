#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(7) uintptr_t saved_10;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x010da0, text +0x010c20.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_010da0(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_10};
    return words;
}

// File 0x01cab8, text +0x01c938.
extern "C" void field_ro_capture_result_at_01cab8(uintptr_t call_result)
{
    saved_10 = call_result;
}

// File 0x029698, text +0x029518.
extern "C" uintptr_t field_ro_prepare_arguments_at_029698()
{
    return saved_10;
}

// File 0x06350c, text +0x06338c.
extern "C" uintptr_t field_ro_save_inputs_at_06350c()
{
    return saved_10;
}

// File 0x0762e0, text +0x076160.
extern "C" uintptr_t field_ro_return_value_at_0762e0()
{
    return saved_10;
}
#endif
