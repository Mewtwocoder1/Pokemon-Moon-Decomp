#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(8) uintptr_t saved_11;

// File 0x05b3ec, text +0x05b26c.
extern "C" void field_ro_preserved_value_at_05b3ec()
{
    saved_11 = saved_7;
}
#endif
