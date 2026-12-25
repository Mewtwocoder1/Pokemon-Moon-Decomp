#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(6) uintptr_t saved_9;

// File 0x023ac4, text +0x023944.
extern "C" void field_ro_preserved_value_at_023ac4()
{
    saved_6 = saved_9;
}

// File 0x023b28, text +0x0239a8.
extern "C" void field_ro_preserved_value_at_023b28()
{
    saved_9 = saved_6;
}
#endif
