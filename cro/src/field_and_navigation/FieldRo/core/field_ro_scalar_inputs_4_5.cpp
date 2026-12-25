#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;

// File 0x01c49c, text +0x01c31c.
extern "C" void field_ro_preserved_value_at_01c49c()
{
    saved_5 = saved_4;
}

// File 0x01c850, text +0x01c6d0.
extern "C" void field_ro_expression_input_at_01c850()
{
    saved_5 = saved_4;
    saved_4 = 0u;
}

// File 0x02ad80, text +0x02ac00.
extern "C" void field_ro_preserved_value_at_02ad80(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_5 = input_1;
}

// File 0x05820c, text +0x05808c.
extern "C" void field_ro_preserved_value_at_05820c()
{
    saved_4 = saved_5;
}

// File 0x059d0c, text +0x059b8c.
extern "C" void field_ro_preserved_value_at_059d0c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_1;
    saved_4 = input_2;
}

// File 0x08b604, text +0x08b484.
extern "C" void field_ro_preserved_value_at_08b604(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_4 = input_1;
}
#endif
