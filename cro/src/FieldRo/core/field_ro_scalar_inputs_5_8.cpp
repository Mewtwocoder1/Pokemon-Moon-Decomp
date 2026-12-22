#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(5) uintptr_t saved_8;

// File 0x002a0c, text +0x00288c.
extern "C" void field_ro_preserved_value_at_002a0c()
{
    saved_5 = saved_8;
}

// File 0x0296d0, text +0x029550.
extern "C" void field_ro_local_values_at_0296d0()
{
    saved_5 = 0u;
    saved_8 = saved_5;
}

// File 0x037fb4, text +0x037e34.
extern "C" void field_ro_preserved_value_at_037fb4()
{
    saved_8 = saved_5;
}

// File 0x068094, text +0x067f14.
extern "C" void field_ro_lookup_input_at_068094()
{
    saved_8 = saved_5;
}
#endif
