#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(8) uintptr_t saved_11;

// File 0x02780c, text +0x02768c.
extern "C" void field_ro_preserved_value_at_02780c()
{
    saved_11 = saved_6;
}

// File 0x0653a4, text +0x065224.
extern "C" uintptr_t field_ro_local_values_at_0653a4()
{
    saved_6 = 0u;
    return saved_11;
}

// File 0x0711cc, text +0x07104c.
extern "C" void field_ro_preserved_value_at_0711cc()
{
    saved_6 = saved_11;
}
#endif
