#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;

// File 0x015868, text +0x0156e8.
extern "C" void field_ro_preserved_value_at_015868(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_6 = input_1;
}

// File 0x01b8ec, text +0x01b76c.
extern "C" void field_ro_preserved_value_at_01b8ec()
{
    saved_4 = saved_6;
}

// File 0x01f6bc, text +0x01f53c.
extern "C" void field_ro_expression_input_at_01f6bc()
{
    saved_4 = saved_6;
}

// File 0x020580, text +0x020400.
extern "C" void field_ro_preserved_value_at_020580()
{
    saved_6 = saved_4;
}

// File 0x05d0cc, text +0x05cf4c.
extern "C" void field_ro_preserved_value_at_05d0cc(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_4 = input_2;
}
#endif
