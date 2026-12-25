#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;

// File 0x0045f8, text +0x004478.
extern "C" void field_ro_test_input_at_0045f8()
{
    saved_4 = saved_7;
}

// File 0x006dd8, text +0x006c58.
extern "C" void field_ro_local_values_at_006dd8()
{
    saved_4 = 0u;
    saved_7 = saved_4;
}

// File 0x01f19c, text +0x01f01c.
extern "C" void field_ro_expression_input_at_01f19c()
{
    saved_4 = saved_7;
}

// File 0x06b830, text +0x06b6b0.
extern "C" void field_ro_preserved_value_at_06b830()
{
    saved_7 = saved_4;
}
#endif
