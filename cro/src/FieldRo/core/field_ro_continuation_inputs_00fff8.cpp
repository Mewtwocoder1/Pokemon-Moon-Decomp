#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;
__global_reg(7) uintptr_t saved_10;

extern "C" void cro_target_FieldRo_continue_010004(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00fff8, text +0x00fe78.
extern "C" void field_ro_pass_inputs_at_00fff8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_010004(input_0, saved_7, saved_4, saved_10);
}
#endif
