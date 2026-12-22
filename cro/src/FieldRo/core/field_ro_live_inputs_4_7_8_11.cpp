#ifdef NON_MATCHING
// Transfers to a later use in the same block. The incoming words
// and returned groups follow the surrounding ARM calling convention.
// Only the assignment is placed. Repeated uses share a compiled section.
// Each file offset below identifies the first site and its consumer.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;
__global_reg(8) uintptr_t saved_11;

// File 0x02a124, text +0x029fa4. Used at 0x02a130.
extern "C" void field_ro_live_retain_store_input_at_02a124()
{
    saved_11 = 0u;
}

// File 0x037ed0, text +0x037d50. Used at 0x037edc.
extern "C" void field_ro_live_retain_operand_at_037ed0()
{
    saved_4 = saved_8;
}

// File 0x051c80, text +0x051b00. Used at 0x051cd4.
extern "C" void field_ro_live_retain_operand_at_051c80()
{
    saved_7 = saved_4;
}

// File 0x06b4c0, text +0x06b340. Used at 0x06b4c8.
extern "C" void field_ro_live_retain_test_input_at_06b4c0()
{
    saved_4 = saved_8;
}

// File 0x07d73c, text +0x07d5bc. Used at 0x07d750.
extern "C" void field_ro_live_retain_store_input_at_07d73c()
{
    saved_11 = 16u;
}
#endif
