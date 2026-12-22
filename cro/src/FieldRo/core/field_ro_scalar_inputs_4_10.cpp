#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(7) uintptr_t saved_10;

// File 0x0226f8, text +0x022578.
extern "C" void field_ro_preserved_value_at_0226f8()
{
    saved_4 = saved_10;
}
#endif
