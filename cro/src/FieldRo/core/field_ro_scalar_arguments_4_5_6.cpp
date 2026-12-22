#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;

// File 0x0094b4, text +0x009334.
extern "C" void field_ro_save_inputs_at_0094b4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_0;
    saved_4 = input_1;
    saved_5 = input_2;
}

// File 0x019110, text +0x018f90.
extern "C" void field_ro_prepare_values_at_019110(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_1;
    saved_5 = input_2;
}

// File 0x0265a0, text +0x026420.
extern "C" void field_ro_prepare_values_at_0265a0(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_0;
    saved_4 = input_2;
    saved_5 = input_3;
}

// File 0x02ac9c, text +0x02ab1c.
extern "C" void field_ro_save_inputs_at_02ac9c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_1;
    saved_5 = input_2;
}

// File 0x048ec0, text +0x048d40.
extern "C" void field_ro_save_inputs_at_048ec0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_5 = input_1;
    saved_6 = input_2;
}

// File 0x0686ac, text +0x06852c.
extern "C" void field_ro_prepare_values_at_0686ac(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_5 = input_1;
    saved_6 = input_2;
}

// File 0x068848, text +0x0686c8.
extern "C" void field_ro_prepare_values_at_068848(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_0;
    saved_4 = input_1;
    saved_6 = input_2;
}

// File 0x06a850, text +0x06a6d0.
extern "C" void field_ro_save_inputs_at_06a850(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_6 = input_1;
    saved_4 = 0u;
}

// File 0x06db64, text +0x06d9e4.
extern "C" void field_ro_save_inputs_at_06db64(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_1;
    saved_5 = input_2;
    saved_6 = input_3;
}

// File 0x07c8e8, text +0x07c768.
extern "C" void field_ro_prepare_values_at_07c8e8()
{
    saved_6 = saved_4;
    saved_5 = 1u;
}

// File 0x083c30, text +0x083ab0.
extern "C" void field_ro_prepare_values_at_083c30()
{
    saved_5 = saved_4;
    saved_6 = 0u;
}
#endif
