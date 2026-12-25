#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_002a90(uintptr_t, uintptr_t, uintptr_t);
// File 0x002a88, text +0x002908.
extern "C" void field_ro_pass_inputs_at_002a88(uintptr_t input_0)
{
    cro_target_FieldRo_continue_002a90(input_0, saved_9, saved_10);
}

extern "C" void cro_target_FieldRo_continue_00455c(uintptr_t, uintptr_t);
// File 0x004554, text +0x0043d4.
extern "C" void field_ro_pass_inputs_at_004554()
{
    cro_target_FieldRo_continue_00455c(saved_11, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0057e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0057e0, text +0x005660.
extern "C" void field_ro_pass_inputs_at_0057e0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0057e8(input_0, input_1, saved_9, saved_10);
}

extern "C" void cro_target_FieldRo_continue_0059c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0059bc, text +0x00583c.
extern "C" void field_ro_pass_inputs_at_0059bc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0059c4(input_0, input_1, saved_9, saved_10);
}

extern "C" void cro_target_FieldRo_continue_0070d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0070c4, text +0x006f44.
extern "C" void field_ro_pass_inputs_at_0070c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0070d0(input_0, saved_10, saved_11, saved_9);
}

extern "C" void cro_target_FieldRo_continue_00ef70(uintptr_t, uintptr_t);
// File 0x00ef68, text +0x00ede8.
extern "C" void field_ro_pass_inputs_at_00ef68()
{
    cro_target_FieldRo_continue_00ef70(saved_9, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00eff4(uintptr_t, uintptr_t, uintptr_t);
// File 0x00efe8, text +0x00ee68.
extern "C" void field_ro_pass_inputs_at_00efe8()
{
    cro_target_FieldRo_continue_00eff4(saved_9, saved_11, saved_4);
}

extern "C" void cro_target_FieldRo_continue_071594(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x071588, text +0x071408.
extern "C" void field_ro_pass_inputs_at_071588(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_071594(saved_9, saved_11, input_2, saved_10);
}

extern "C" void cro_target_FieldRo_continue_071780(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x071770, text +0x0715f0.
extern "C" void field_ro_pass_inputs_at_071770()
{
    cro_target_FieldRo_continue_071780(saved_4, saved_11, saved_9, saved_10);
}

extern "C" void cro_target_FieldRo_continue_07f850(uintptr_t, uintptr_t, uintptr_t);
// File 0x07f848, text +0x07f6c8.
extern "C" void field_ro_pass_inputs_at_07f848(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07f850(input_0, saved_10, saved_9);
}

extern "C" void cro_target_FieldRo_continue_088490(uintptr_t, uintptr_t, uintptr_t);
// File 0x088488, text +0x088308.
extern "C" void field_ro_pass_inputs_at_088488(uintptr_t input_0)
{
    cro_target_FieldRo_continue_088490(input_0, saved_10, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0884ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0884a4, text +0x088324.
extern "C" void field_ro_pass_inputs_at_0884a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0884ac(input_0, saved_10, saved_9);
}
#endif
