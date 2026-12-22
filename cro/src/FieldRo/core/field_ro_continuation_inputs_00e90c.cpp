#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
__global_reg(6) uintptr_t saved_9;

extern "C" void cro_target_FieldRo_continue_00e918(uintptr_t, uintptr_t, uintptr_t);
// File 0x00e90c, text +0x00e78c.
extern "C" void field_ro_pass_inputs_at_00e90c(uintptr_t input_0)
{
    saved_9 = 0u;
    cro_target_FieldRo_continue_00e918(input_0, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_010184(uintptr_t, uintptr_t);
// File 0x01017c, text +0x00fffc.
extern "C" void field_ro_pass_inputs_at_01017c()
{
    cro_target_FieldRo_continue_010184(saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_010760(uintptr_t, uintptr_t);
// File 0x010758, text +0x0105d8.
extern "C" void field_ro_pass_inputs_at_010758()
{
    cro_target_FieldRo_continue_010760(saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_011830(uintptr_t, uintptr_t);
// File 0x011828, text +0x0116a8.
extern "C" void field_ro_pass_inputs_at_011828()
{
    cro_target_FieldRo_continue_011830(saved_5, saved_9);
}

extern "C" void cro_target_FieldRo_continue_015cb4(uintptr_t, uintptr_t, uintptr_t);
// File 0x015ca4, text +0x015b24.
extern "C" void field_ro_pass_inputs_at_015ca4(uintptr_t input_0)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_015cb4(saved_4, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_022b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x022b24, text +0x0229a4.
extern "C" void field_ro_pass_inputs_at_022b24()
{
    cro_target_FieldRo_continue_022b34(saved_4, saved_6, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_02e9cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02e9bc, text +0x02e83c.
extern "C" void field_ro_pass_inputs_at_02e9bc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_6 = input_2;
    saved_5 = input_1;
    cro_target_FieldRo_continue_02e9cc(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_04272c(uintptr_t, uintptr_t);
// File 0x042724, text +0x0425a4.
extern "C" void field_ro_pass_inputs_at_042724()
{
    cro_target_FieldRo_continue_04272c(saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_051640(uintptr_t, uintptr_t, uintptr_t);
// File 0x051638, text +0x0514b8.
extern "C" void field_ro_pass_inputs_at_051638(uintptr_t input_0)
{
    cro_target_FieldRo_continue_051640(input_0, saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_051664(uintptr_t, uintptr_t, uintptr_t);
// File 0x05165c, text +0x0514dc.
extern "C" void field_ro_pass_inputs_at_05165c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_051664(input_0, saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0581c8(uintptr_t, uintptr_t);
// File 0x0581c0, text +0x058040.
extern "C" void field_ro_pass_inputs_at_0581c0(uintptr_t input_0)
{
    saved_9 = input_0;
    cro_target_FieldRo_continue_0581c8(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0790c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0790b8, text +0x078f38.
extern "C" void field_ro_pass_inputs_at_0790b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0790c8(saved_6, input_0, saved_9, saved_5);
}

extern "C" void cro_target_FieldRo_continue_07eb30(uintptr_t, uintptr_t, uintptr_t);
// File 0x07eb24, text +0x07e9a4.
extern "C" void field_ro_pass_inputs_at_07eb24()
{
    cro_target_FieldRo_continue_07eb30(saved_4, saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0865dc(uintptr_t, uintptr_t);
// File 0x0865d4, text +0x086454.
extern "C" void field_ro_pass_inputs_at_0865d4()
{
    cro_target_FieldRo_continue_0865dc(saved_5, saved_9);
}

extern "C" void cro_target_FieldRo_continue_08b9d0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b9c4, text +0x08b844.
extern "C" void field_ro_pass_inputs_at_08b9c4()
{
    cro_target_FieldRo_continue_08b9d0(saved_5, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08b9ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b9e0, text +0x08b860.
extern "C" void field_ro_pass_inputs_at_08b9e0()
{
    cro_target_FieldRo_continue_08b9ec(saved_5, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08bb48(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bb3c, text +0x08b9bc.
extern "C" void field_ro_pass_inputs_at_08bb3c()
{
    cro_target_FieldRo_continue_08bb48(saved_5, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08db80(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08db78, text +0x08d9f8.
extern "C" void field_ro_pass_inputs_at_08db78(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08db80(input_0, input_1, saved_9, saved_5);
}
#endif
