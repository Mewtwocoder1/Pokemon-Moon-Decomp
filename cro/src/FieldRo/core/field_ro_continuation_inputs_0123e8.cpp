#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_0123f0(uintptr_t, uintptr_t);
// File 0x0123e8, text +0x012268.
extern "C" void field_ro_pass_inputs_at_0123e8()
{
    cro_target_FieldRo_continue_0123f0(saved_11, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0716f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0716e0, text +0x071560.
extern "C" void field_ro_pass_inputs_at_0716e0()
{
    saved_7 = 0u;
    cro_target_FieldRo_continue_0716f4(saved_11, saved_4, 1u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_08c050(uintptr_t, uintptr_t);
// File 0x08c048, text +0x08bec8.
extern "C" void field_ro_pass_inputs_at_08c048()
{
    cro_target_FieldRo_continue_08c050(saved_11, saved_4);
}
#endif
