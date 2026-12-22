#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(5) uintptr_t saved_8;

// File 0x089d14, text +0x089b94.
extern "C" void field_ro_preserved_value_at_089d14()
{
    saved_8 = saved_6;
}
#endif
