#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;

// File 0x005c8c, text +0x005b0c.
extern "C" uintptr_t field_ro_prepare_arguments_at_005c8c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = input_1;
    saved_5 = input_2;
    return 0u;
}

// File 0x00c194, text +0x00c014.
extern "C" void field_ro_prepare_values_at_00c194(uintptr_t input_0)
{
    saved_7 = 0u;
    saved_5 = input_0;
}

// File 0x00cf04, text +0x00cd84.
extern "C" void field_ro_prepare_values_at_00cf04(uintptr_t input_0, uintptr_t input_1)
{
    saved_7 = input_0;
    saved_5 = input_1;
}

// File 0x00ee74, text +0x00ecf4.
extern "C" void field_ro_save_inputs_at_00ee74(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_7 = input_0;
}

// File 0x01789c, text +0x01771c.
extern "C" void field_ro_prepare_values_at_01789c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = input_1;
    saved_5 = input_2;
}

// File 0x01d840, text +0x01d6c0.
extern "C" void field_ro_save_inputs_at_01d840(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    saved_7 = input_1;
}

// File 0x01e618, text +0x01e498.
extern "C" void field_ro_save_inputs_at_01e618(uintptr_t input_0)
{
    saved_5 = input_0;
    saved_7 = 0u;
}

// File 0x05e9f0, text +0x05e870.
extern "C" void field_ro_prepare_values_at_05e9f0()
{
    saved_5 = 7u;
    saved_7 = 4u;
}

// File 0x07756c, text +0x0773ec.
extern "C" void field_ro_prepare_values_at_07756c()
{
    saved_7 = 0u;
    saved_5 = saved_7;
}

// File 0x08befc, text +0x08bd7c.
extern "C" void field_ro_save_inputs_at_08befc(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_2;
    saved_7 = input_1;
}
#endif
