#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(7) uintptr_t saved_10;

// File 0x05ce80, text +0x05cd00.
extern "C" void field_ro_test_input_at_05ce80()
{
    saved_5 = saved_10;
}
#endif
