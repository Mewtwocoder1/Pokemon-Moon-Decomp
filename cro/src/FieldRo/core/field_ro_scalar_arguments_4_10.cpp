#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(7) uintptr_t saved_10;

// File 0x00318c, text +0x00300c.
extern "C" void field_ro_save_inputs_at_00318c(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_1;
    saved_10 = input_3;
}

// File 0x021014, text +0x020e94.
extern "C" void field_ro_prepare_values_at_021014(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_2;
    saved_10 = input_3;
}

// File 0x0266cc, text +0x02654c.
extern "C" void field_ro_prepare_values_at_0266cc()
{
    saved_4 = 0u;
    saved_10 = saved_4;
}

// File 0x0277d0, text +0x027650.
extern "C" void field_ro_prepare_values_at_0277d0(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_10 = input_1;
}

// File 0x02ed1c, text +0x02eb9c.
extern "C" void field_ro_prepare_values_at_02ed1c(uintptr_t, uintptr_t input_1)
{
    saved_4 = input_1;
    saved_10 = 97u;
}
#endif
