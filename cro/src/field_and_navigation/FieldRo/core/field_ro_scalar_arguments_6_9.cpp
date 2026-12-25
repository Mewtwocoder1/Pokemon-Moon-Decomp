#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(6) uintptr_t saved_9;
namespace {
struct TwoWords { uintptr_t first, second; };
}

// File 0x0207b8, text +0x020638.
extern "C" void field_ro_prepare_values_at_0207b8()
{
    saved_6 = 0u;
    saved_9 = 12u;
}

// File 0x025640, text +0x0254c0.
extern "C" void field_ro_save_inputs_at_025640(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_2;
    saved_9 = input_3;
}

// File 0x02fc14, text +0x02fa94.
extern "C" void field_ro_prepare_values_at_02fc14()
{
    saved_9 = ~0u;
    saved_6 = 8u;
}

// File 0x042714, text +0x042594.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_042714(uintptr_t input_0)
{
    saved_9 = input_0;
    TwoWords words = {input_0, saved_6};
    return words;
}

// File 0x061138, text +0x060fb8.
extern "C" void field_ro_save_inputs_at_061138(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_3;
    saved_9 = input_2;
}

// File 0x06b81c, text +0x06b69c.
extern "C" void field_ro_prepare_values_at_06b81c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_9 = input_3;
    saved_6 = 0u;
}

// File 0x07e7f8, text +0x07e678.
extern "C" void field_ro_prepare_values_at_07e7f8()
{
    saved_6 = 0u;
    saved_9 = saved_6;
}
#endif
