#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;

// File 0x02eb74, text +0x02e9f4.
extern "C" void field_ro_preserved_value_at_02eb74()
{
    saved_6 = saved_5;
}

// File 0x038a5c, text +0x0388dc.
extern "C" void field_ro_preserved_value_at_038a5c()
{
    saved_5 = saved_6;
}

// File 0x07b8b0, text +0x07b730.
extern "C" void field_ro_lookup_input_at_07b8b0()
{
    saved_6 = saved_5;
}
#endif
