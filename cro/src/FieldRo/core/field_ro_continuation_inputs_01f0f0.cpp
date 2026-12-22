#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_01f0fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01f0f0, text +0x01ef70.
extern "C" void field_ro_pass_inputs_at_01f0f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01f0fc(input_0, saved_6, saved_9, saved_11);
}

extern "C" void cro_target_FieldRo_continue_023af8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x023aec, text +0x02396c.
extern "C" void field_ro_pass_inputs_at_023aec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_023af8(input_0, saved_9, saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_023bac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x023ba0, text +0x023a20.
extern "C" void field_ro_pass_inputs_at_023ba0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_023bac(input_0, saved_9, saved_8, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02b788(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02b77c, text +0x02b5fc.
extern "C" void field_ro_pass_inputs_at_02b77c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02b788(input_0, saved_9, saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_02b83c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02b830, text +0x02b6b0.
extern "C" void field_ro_pass_inputs_at_02b830(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02b83c(input_0, saved_9, saved_8, saved_6);
}
#endif
