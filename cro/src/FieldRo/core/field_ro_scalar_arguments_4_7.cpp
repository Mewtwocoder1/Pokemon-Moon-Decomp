#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;

// File 0x00933c, text +0x0091bc.
extern "C" void field_ro_save_inputs_at_00933c(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_7 = 0u;
}

// File 0x009cac, text +0x009b2c.
extern "C" void field_ro_save_inputs_at_009cac(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_7 = 4u;
}

// File 0x00f348, text +0x00f1c8.
extern "C" void field_ro_prepare_values_at_00f348(uintptr_t input_0)
{
    saved_7 = input_0;
    saved_4 = 0u;
}

// File 0x016a7c, text +0x0168fc.
extern "C" void field_ro_save_inputs_at_016a7c(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_7 = input_1;
}

// File 0x01b19c, text +0x01b01c.
extern "C" void field_ro_prepare_values_at_01b19c(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_7 = input_1;
}

// File 0x01b558, text +0x01b3d8.
extern "C" void field_ro_save_inputs_at_01b558(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    saved_7 = input_0;
}

// File 0x01ddec, text +0x01dc6c.
extern "C" void field_ro_prepare_values_at_01ddec(uintptr_t input_0)
{
    saved_4 = input_0;
    saved_7 = 0u;
}

// File 0x027520, text +0x0273a0.
extern "C" void field_ro_save_inputs_at_027520(uintptr_t input_0)
{
    saved_4 = 0u;
    saved_7 = input_0;
}

// File 0x03c7f0, text +0x03c670.
extern "C" void field_ro_prepare_values_at_03c7f0()
{
    saved_4 = 0u;
    saved_7 = saved_4;
}

// File 0x0656a4, text +0x065524.
extern "C" void field_ro_prepare_values_at_0656a4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_0;
    saved_7 = input_3;
}

// File 0x077f74, text +0x077df4.
extern "C" void field_ro_prepare_values_at_077f74()
{
    saved_7 = 0u;
    saved_4 = saved_7;
}

// File 0x07f010, text +0x07ee90.
extern "C" void field_ro_prepare_values_at_07f010()
{
    saved_7 = 3u;
    saved_4 = 0u;
}

// File 0x08dd68, text +0x08dbe8.
extern "C" void field_ro_save_inputs_at_08dd68(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_2;
    saved_7 = input_0;
}
#endif
