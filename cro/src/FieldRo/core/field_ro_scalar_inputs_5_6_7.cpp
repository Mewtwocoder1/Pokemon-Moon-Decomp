#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x005de4, text +0x005c64.
extern "C" void field_ro_preserved_value_at_005de4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_0;
    saved_5 = input_1;
    saved_7 = input_2;
}

// File 0x025a94, text +0x025914.
extern "C" uintptr_t field_ro_local_values_at_025a94(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_6 = input_3;
    saved_5 = input_1;
    return saved_7;
}

// File 0x037614, text +0x037494.
extern "C" void field_ro_local_values_at_037614(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_7 = 0u;
    saved_6 = input_1;
}

// File 0x055888, text +0x055708.
extern "C" void field_ro_preserved_value_at_055888(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_5 = input_0;
    saved_7 = input_2;
    saved_6 = input_3;
}

// File 0x0582e8, text +0x058168.
extern "C" void field_ro_preserved_value_at_0582e8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_0;
    saved_7 = input_1;
    saved_6 = input_2;
}

// File 0x061424, text +0x0612a4.
extern "C" __value_in_regs TwoWords field_ro_local_values_at_061424(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_2;
    saved_7 = input_3;
    TwoWords words = {saved_5, 0u};
    return words;
}
#endif
