#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(5) uintptr_t saved_8;
__global_reg(7) uintptr_t saved_10;

extern "C" void cro_target_FieldRo_continue_0094f8(uintptr_t, uintptr_t);
// File 0x0094ec, text +0x00936c.
extern "C" void field_ro_pass_inputs_at_0094ec(uintptr_t input_0)
{
    saved_8 = 30u;
    saved_10 = 196u;
    cro_target_FieldRo_continue_0094f8(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_00bd0c(uintptr_t, uintptr_t);
// File 0x00bd04, text +0x00bb84.
extern "C" void field_ro_pass_inputs_at_00bd04()
{
    cro_target_FieldRo_continue_00bd0c(saved_8, saved_10);
}

extern "C" void cro_target_FieldRo_continue_00ea14(uintptr_t, uintptr_t, uintptr_t);
// File 0x00ea08, text +0x00e888.
extern "C" void field_ro_pass_inputs_at_00ea08(uintptr_t input_0)
{
    saved_10 = 0u;
    cro_target_FieldRo_continue_00ea14(input_0, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_022624(uintptr_t);
// File 0x02261c, text +0x02249c.
extern "C" void field_ro_pass_inputs_at_02261c()
{
    saved_10 = saved_8;
    cro_target_FieldRo_continue_022624(saved_8);
}

extern "C" void cro_target_FieldRo_continue_022648(uintptr_t, uintptr_t);
// File 0x022640, text +0x0224c0.
extern "C" void field_ro_pass_inputs_at_022640()
{
    cro_target_FieldRo_continue_022648(saved_10, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0226a4(uintptr_t, uintptr_t);
// File 0x02269c, text +0x02251c.
extern "C" void field_ro_pass_inputs_at_02269c()
{
    cro_target_FieldRo_continue_0226a4(saved_10, saved_4);
}

extern "C" void cro_target_FieldRo_continue_043980(uintptr_t, uintptr_t, uintptr_t);
// File 0x043978, text +0x0437f8.
extern "C" void field_ro_pass_inputs_at_043978(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_043980(saved_10, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_04e788(uintptr_t, uintptr_t);
// File 0x04e774, text +0x04e5f4.
extern "C" void field_ro_pass_inputs_at_04e774(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_4 = input_2;
    saved_8 = input_1;
    saved_10 = input_0;
    saved_5 = input_3;
    cro_target_FieldRo_continue_04e788(input_0, 88u);
}

extern "C" void cro_target_FieldRo_continue_0535a4(uintptr_t, uintptr_t);
// File 0x05359c, text +0x05341c.
extern "C" void field_ro_pass_inputs_at_05359c()
{
    cro_target_FieldRo_continue_0535a4(saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_0535b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0535a8, text +0x053428.
extern "C" void field_ro_pass_inputs_at_0535a8(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_0535b8(saved_10, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_053600(uintptr_t, uintptr_t);
// File 0x0535f8, text +0x053478.
extern "C" void field_ro_pass_inputs_at_0535f8()
{
    cro_target_FieldRo_continue_053600(saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_053614(uintptr_t, uintptr_t, uintptr_t);
// File 0x053604, text +0x053484.
extern "C" void field_ro_pass_inputs_at_053604(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_053614(saved_10, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_05365c(uintptr_t, uintptr_t);
// File 0x053654, text +0x0534d4.
extern "C" void field_ro_pass_inputs_at_053654()
{
    cro_target_FieldRo_continue_05365c(saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_053670(uintptr_t, uintptr_t, uintptr_t);
// File 0x053660, text +0x0534e0.
extern "C" void field_ro_pass_inputs_at_053660(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_053670(saved_10, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0536f4(uintptr_t, uintptr_t);
// File 0x0536ec, text +0x05356c.
extern "C" void field_ro_pass_inputs_at_0536ec()
{
    cro_target_FieldRo_continue_0536f4(saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_053708(uintptr_t, uintptr_t, uintptr_t);
// File 0x0536f8, text +0x053578.
extern "C" void field_ro_pass_inputs_at_0536f8(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_053708(saved_10, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_053758(uintptr_t, uintptr_t);
// File 0x053750, text +0x0535d0.
extern "C" void field_ro_pass_inputs_at_053750()
{
    cro_target_FieldRo_continue_053758(saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_05376c(uintptr_t, uintptr_t, uintptr_t);
// File 0x05375c, text +0x0535dc.
extern "C" void field_ro_pass_inputs_at_05375c(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_05376c(saved_10, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_064018(uintptr_t, uintptr_t, uintptr_t);
// File 0x06400c, text +0x063e8c.
extern "C" void field_ro_pass_inputs_at_06400c()
{
    cro_target_FieldRo_continue_064018(saved_5, saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_0640cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0640c0, text +0x063f40.
extern "C" void field_ro_pass_inputs_at_0640c0()
{
    cro_target_FieldRo_continue_0640cc(saved_5, saved_10, saved_8);
}

extern "C" void cro_target_FieldRo_continue_06525c(uintptr_t, uintptr_t, uintptr_t);
// File 0x065250, text +0x0650d0.
extern "C" void field_ro_pass_inputs_at_065250(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06525c(saved_4, saved_10, input_0);
}

extern "C" void cro_target_FieldRo_continue_0652cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0652c0, text +0x065140.
extern "C" void field_ro_pass_inputs_at_0652c0()
{
    cro_target_FieldRo_continue_0652cc(saved_4, saved_10, 0u);
}

extern "C" void cro_target_FieldRo_continue_065388(uintptr_t, uintptr_t, uintptr_t);
// File 0x06537c, text +0x0651fc.
extern "C" void field_ro_pass_inputs_at_06537c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_065388(saved_4, saved_10, input_0);
}

extern "C" void cro_target_FieldRo_continue_06b8f0(uintptr_t, uintptr_t);
// File 0x06b8e8, text +0x06b768.
extern "C" void field_ro_pass_inputs_at_06b8e8()
{
    cro_target_FieldRo_continue_06b8f0(saved_4, saved_10);
}

extern "C" void cro_target_FieldRo_continue_06f2ac(uintptr_t, uintptr_t);
// File 0x06f2a4, text +0x06f124.
extern "C" void field_ro_pass_inputs_at_06f2a4()
{
    cro_target_FieldRo_continue_06f2ac(saved_4, saved_10);
}

extern "C" void cro_target_FieldRo_continue_07f818(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f808, text +0x07f688.
extern "C" void field_ro_pass_inputs_at_07f808()
{
    cro_target_FieldRo_continue_07f818(saved_5, saved_10, 0u, 31u);
}
#endif
