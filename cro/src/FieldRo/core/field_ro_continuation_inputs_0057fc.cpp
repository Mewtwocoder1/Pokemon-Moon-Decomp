#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;
__global_reg(6) uintptr_t saved_9;
__global_reg(7) uintptr_t saved_10;

extern "C" void cro_target_FieldRo_continue_005808(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0057fc, text +0x00567c.
extern "C" void field_ro_pass_inputs_at_0057fc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005808(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_005828(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00581c, text +0x00569c.
extern "C" void field_ro_pass_inputs_at_00581c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005828(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_005848(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00583c, text +0x0056bc.
extern "C" void field_ro_pass_inputs_at_00583c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005848(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0059e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0059d8, text +0x005858.
extern "C" void field_ro_pass_inputs_at_0059d8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0059e4(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_005a04(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0059f8, text +0x005878.
extern "C" void field_ro_pass_inputs_at_0059f8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005a04(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_005a24(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005a18, text +0x005898.
extern "C" void field_ro_pass_inputs_at_005a18(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005a24(input_0, saved_9, saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00efe4(uintptr_t, uintptr_t, uintptr_t);
// File 0x00efd8, text +0x00ee58.
extern "C" void field_ro_pass_inputs_at_00efd8()
{
    cro_target_FieldRo_continue_00efe4(saved_9, saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_00fb38(uintptr_t, uintptr_t);
// File 0x00fb30, text +0x00f9b0.
extern "C" void field_ro_pass_inputs_at_00fb30()
{
    cro_target_FieldRo_continue_00fb38(saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_022f40(uintptr_t, uintptr_t);
// File 0x022f38, text +0x022db8.
extern "C" void field_ro_pass_inputs_at_022f38()
{
    cro_target_FieldRo_continue_022f40(saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0268c0(uintptr_t, uintptr_t);
// File 0x0268b8, text +0x026738.
extern "C" void field_ro_pass_inputs_at_0268b8()
{
    cro_target_FieldRo_continue_0268c0(saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_056578(uintptr_t, uintptr_t, uintptr_t);
// File 0x056570, text +0x0563f0.
extern "C" void field_ro_pass_inputs_at_056570(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_056578(saved_8, input_1, saved_9);
}

extern "C" void cro_target_FieldRo_continue_061198(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06118c, text +0x06100c.
extern "C" void field_ro_pass_inputs_at_06118c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_061198(input_0, saved_9, saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_06ab78(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06ab6c, text +0x06a9ec.
extern "C" void field_ro_pass_inputs_at_06ab6c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06ab78(input_0, saved_8, saved_7, saved_9);
}

extern "C" void cro_target_FieldRo_continue_073904(uintptr_t, uintptr_t, uintptr_t);
// File 0x0738fc, text +0x07377c.
extern "C" void field_ro_pass_inputs_at_0738fc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073904(input_0, saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_073a3c(uintptr_t, uintptr_t, uintptr_t);
// File 0x073a34, text +0x0738b4.
extern "C" void field_ro_pass_inputs_at_073a34(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073a3c(input_0, saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_0790b4(uintptr_t, uintptr_t);
// File 0x0790a8, text +0x078f28.
extern "C" void field_ro_pass_inputs_at_0790a8(uintptr_t input_0)
{
    saved_9 = input_0;
    cro_target_FieldRo_continue_0790b4(saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_079fe0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x079fd8, text +0x079e58.
extern "C" void field_ro_pass_inputs_at_079fd8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_079fe0(input_0, input_1, saved_8, saved_9);
}

extern "C" void cro_target_FieldRo_continue_07db04(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07daf8, text +0x07d978.
extern "C" void field_ro_pass_inputs_at_07daf8(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07db04(saved_10, input_1, saved_8, saved_9);
}
#endif
