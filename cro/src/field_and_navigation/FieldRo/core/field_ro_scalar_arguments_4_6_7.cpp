#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;

// File 0x018150, text +0x017fd0.
extern "C" void field_ro_save_inputs_at_018150(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_4 = 0u;
}

// File 0x026618, text +0x026498.
extern "C" void field_ro_save_inputs_at_026618(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = 0u;
    saved_6 = input_0;
    saved_7 = input_1;
}

// File 0x026f9c, text +0x026e1c.
extern "C" void field_ro_save_inputs_at_026f9c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_7 = input_1;
    saved_4 = 0u;
}

// File 0x03c9c8, text +0x03c848.
extern "C" void field_ro_save_inputs_at_03c9c8(uintptr_t input_0)
{
    saved_4 = 0u;
    saved_6 = input_0;
    saved_7 = saved_4;
}

// File 0x04c184, text +0x04c004.
extern "C" void field_ro_save_inputs_at_04c184(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_2;
    saved_7 = input_1;
    saved_4 = input_3;
}

// File 0x04c3d4, text +0x04c254.
extern "C" void field_ro_save_inputs_at_04c3d4(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_1;
    saved_7 = input_2;
    saved_4 = input_3;
}

// File 0x04c7dc, text +0x04c65c.
extern "C" void field_ro_save_inputs_at_04c7dc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_4 = input_2;
}

// File 0x062598, text +0x062418.
extern "C" void field_ro_prepare_values_at_062598(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_0;
    saved_4 = input_2;
    saved_7 = input_3;
}

// File 0x06b024, text +0x06aea4.
extern "C" void field_ro_save_inputs_at_06b024(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_1;
    saved_7 = input_2;
}

// File 0x083128, text +0x082fa8.
extern "C" void field_ro_prepare_values_at_083128(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_7 = saved_4;
}

// File 0x0855a4, text +0x085424.
extern "C" void field_ro_save_inputs_at_0855a4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_0;
    saved_7 = input_1;
    saved_4 = input_2;
}
#endif
