#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;

// File 0x023b78, text +0x0239f8.
extern "C" void field_ro_preserved_value_at_023b78()
{
    saved_8 = saved_9;
}
#endif
