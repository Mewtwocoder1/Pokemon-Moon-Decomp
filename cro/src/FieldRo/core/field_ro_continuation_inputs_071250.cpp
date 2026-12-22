#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;

extern "C" void cro_target_FieldRo_continue_07125c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x071250, text +0x0710d0.
extern "C" void field_ro_pass_inputs_at_071250(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07125c(input_0, saved_5, saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0718bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0718b0, text +0x071730.
extern "C" void field_ro_pass_inputs_at_0718b0()
{
    cro_target_FieldRo_continue_0718bc(saved_8, saved_5, saved_9);
}
#endif
