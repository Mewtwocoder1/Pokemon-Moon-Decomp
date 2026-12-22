#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

extern "C" void cro_target_FieldRo_continue_06ab04(uintptr_t, uintptr_t);
// File 0x06aaf4, text +0x06a974.
extern "C" void field_ro_pass_inputs_at_06aaf4(uintptr_t input_0)
{
    saved_6 = input_0;
    saved_7 = ~0u;
    cro_target_FieldRo_continue_06ab04(saved_5, saved_8);
}

extern "C" void cro_target_FieldRo_continue_06abf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06abe4, text +0x06aa64.
extern "C" void field_ro_pass_inputs_at_06abe4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06abf0(input_0, saved_5, saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_086c14(uintptr_t, uintptr_t, uintptr_t);
// File 0x086c08, text +0x086a88.
extern "C" void field_ro_pass_inputs_at_086c08()
{
    cro_target_FieldRo_continue_086c14(saved_5, saved_6, saved_7);
}

extern "C" void cro_target_FieldRo_continue_088644(uintptr_t, uintptr_t);
// File 0x088630, text +0x0884b0.
extern "C" void field_ro_pass_inputs_at_088630(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = input_0;
    saved_8 = 0u;
    saved_7 = 1u;
    cro_target_FieldRo_continue_088644(input_0, 68u);
}

extern "C" void cro_target_FieldRo_continue_08d1a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08d194, text +0x08d014.
extern "C" void field_ro_pass_inputs_at_08d194()
{
    cro_target_FieldRo_continue_08d1a0(saved_5, saved_8, saved_6);
}
#endif
