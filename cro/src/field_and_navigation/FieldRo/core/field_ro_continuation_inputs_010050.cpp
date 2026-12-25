#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_01005c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x010050, text +0x00fed0.
extern "C" void field_ro_pass_inputs_at_010050(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01005c(input_0, saved_8, saved_4, saved_11);
}

extern "C" void cro_target_FieldRo_continue_0712f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0712e4, text +0x071164.
extern "C" void field_ro_pass_inputs_at_0712e4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0712f0(input_0, saved_7, saved_11, saved_8);
}
#endif
