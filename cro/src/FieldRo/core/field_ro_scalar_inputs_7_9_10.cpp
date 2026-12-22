#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;

// File 0x010e34, text +0x010cb4.
extern "C" void field_ro_local_values_at_010e34()
{
    saved_7 = 0u;
    saved_9 = 16u;
    saved_10 = 255u;
}
#endif
