#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(6) uintptr_t saved_9;

// File 0x0184a4, text +0x018324.
extern "C" void field_ro_local_values_at_0184a4()
{
    saved_7 = 0u;
    saved_9 = saved_7;
}
#endif
