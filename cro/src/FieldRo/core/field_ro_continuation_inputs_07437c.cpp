#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

extern "C" void cro_target_FieldRo_continue_074384(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07437c, text +0x0741fc.
extern "C" void field_ro_pass_inputs_at_07437c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_074384(input_0, input_1, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0743a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074394, text +0x074214.
extern "C" void field_ro_pass_inputs_at_074394(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0743a0(input_0, 0u, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0743bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0743b4, text +0x074234.
extern "C" void field_ro_pass_inputs_at_0743b4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0743bc(input_0, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074494(uintptr_t, uintptr_t, uintptr_t);
// File 0x07448c, text +0x07430c.
extern "C" void field_ro_pass_inputs_at_07448c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074494(input_0, saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_0744d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0744c8, text +0x074348.
extern "C" void field_ro_pass_inputs_at_0744c8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0744d0(input_0, input_1, 16u, 255u);
}

extern "C" void cro_target_FieldRo_continue_074620(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074618, text +0x074498.
extern "C" void field_ro_pass_inputs_at_074618(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_074620(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07463c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074630, text +0x0744b0.
extern "C" void field_ro_pass_inputs_at_074630(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07463c(input_0, 0u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074658(uintptr_t, uintptr_t, uintptr_t);
// File 0x074650, text +0x0744d0.
extern "C" void field_ro_pass_inputs_at_074650(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074658(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07467c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074674, text +0x0744f4.
extern "C" void field_ro_pass_inputs_at_074674(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07467c(input_0, input_1, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074698(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07468c, text +0x07450c.
extern "C" void field_ro_pass_inputs_at_07468c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074698(input_0, 0u, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0746b4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0746ac, text +0x07452c.
extern "C" void field_ro_pass_inputs_at_0746ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0746b4(input_0, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07475c(uintptr_t, uintptr_t);
// File 0x074754, text +0x0745d4.
extern "C" void field_ro_pass_inputs_at_074754()
{
    cro_target_FieldRo_continue_07475c(saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0747c8(uintptr_t, uintptr_t);
// File 0x0747c0, text +0x074640.
extern "C" void field_ro_pass_inputs_at_0747c0()
{
    cro_target_FieldRo_continue_0747c8(saved_5, saved_4);
}

extern "C" void cro_target_FieldRo_continue_074d74(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074d6c, text +0x074bec.
extern "C" void field_ro_pass_inputs_at_074d6c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_074d74(input_0, input_1, input_2, 8u);
}

extern "C" void cro_target_FieldRo_continue_07670c(uintptr_t, uintptr_t);
// File 0x076708, text +0x076588.
extern "C" void field_ro_pass_inputs_at_076708(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07670c(input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_076778(uintptr_t, uintptr_t);
// File 0x076774, text +0x0765f4.
extern "C" void field_ro_pass_inputs_at_076774(uintptr_t input_0)
{
    cro_target_FieldRo_continue_076778(input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_077008(uintptr_t, uintptr_t);
// File 0x077004, text +0x076e84.
extern "C" void field_ro_pass_inputs_at_077004(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077008(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_077188(uintptr_t, uintptr_t);
// File 0x077184, text +0x077004.
extern "C" void field_ro_pass_inputs_at_077184(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077188(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_07738c(uintptr_t, uintptr_t);
// File 0x077388, text +0x077208.
extern "C" void field_ro_pass_inputs_at_077388(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07738c(input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_077654(uintptr_t, uintptr_t);
// File 0x077650, text +0x0774d0.
extern "C" void field_ro_pass_inputs_at_077650(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077654(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_077684(uintptr_t, uintptr_t);
// File 0x077680, text +0x077500.
extern "C" void field_ro_pass_inputs_at_077680(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077684(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_077694(uintptr_t, uintptr_t);
// File 0x077690, text +0x077510.
extern "C" void field_ro_pass_inputs_at_077690(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077694(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_077bd8(uintptr_t, uintptr_t);
// File 0x077bd4, text +0x077a54.
extern "C" void field_ro_pass_inputs_at_077bd4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_077bd8(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_078108(uintptr_t, uintptr_t);
// File 0x078104, text +0x077f84.
extern "C" void field_ro_pass_inputs_at_078104(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078108(input_0, 14u);
}

extern "C" void cro_target_FieldRo_continue_078124(uintptr_t, uintptr_t);
// File 0x078120, text +0x077fa0.
extern "C" void field_ro_pass_inputs_at_078120(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078124(input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_078144(uintptr_t, uintptr_t);
// File 0x078140, text +0x077fc0.
extern "C" void field_ro_pass_inputs_at_078140(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078144(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_0785e4(uintptr_t, uintptr_t);
// File 0x0785e0, text +0x078460.
extern "C" void field_ro_pass_inputs_at_0785e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0785e4(input_0, 14u);
}

extern "C" void cro_target_FieldRo_continue_078620(uintptr_t, uintptr_t);
// File 0x07861c, text +0x07849c.
extern "C" void field_ro_pass_inputs_at_07861c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078620(input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_078670(uintptr_t, uintptr_t);
// File 0x07866c, text +0x0784ec.
extern "C" void field_ro_pass_inputs_at_07866c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078670(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_078b50(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x078b4c, text +0x0789cc.
extern "C" void field_ro_pass_inputs_at_078b4c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_078b50(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_078c1c(uintptr_t, uintptr_t);
// File 0x078c18, text +0x078a98.
extern "C" void field_ro_pass_inputs_at_078c18(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078c1c(input_0, 54u);
}

extern "C" void cro_target_FieldRo_continue_0790d4(uintptr_t, uintptr_t);
// File 0x0790d0, text +0x078f50.
extern "C" void field_ro_pass_inputs_at_0790d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0790d4(input_0, 8u);
}

extern "C" void cro_target_FieldRo_continue_0790e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0790dc, text +0x078f5c.
extern "C" void field_ro_pass_inputs_at_0790dc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0790e4(input_0, input_1, saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0793f4(uintptr_t, uintptr_t);
// File 0x0793f0, text +0x079270.
extern "C" void field_ro_pass_inputs_at_0793f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0793f4(input_0, 8u);
}

extern "C" void cro_target_FieldRo_continue_079404(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0793fc, text +0x07927c.
extern "C" void field_ro_pass_inputs_at_0793fc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_079404(input_0, input_1, saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_079790(uintptr_t, uintptr_t);
// File 0x079788, text +0x079608.
extern "C" void field_ro_pass_inputs_at_079788()
{
    cro_target_FieldRo_continue_079790(saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_079d84(uintptr_t, uintptr_t, uintptr_t);
// File 0x079d7c, text +0x079bfc.
extern "C" void field_ro_pass_inputs_at_079d7c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_079d84(input_0, 0u, input_3);
}

extern "C" void cro_target_FieldRo_continue_07ab44(uintptr_t, uintptr_t);
// File 0x07ab40, text +0x07a9c0.
extern "C" void field_ro_pass_inputs_at_07ab40(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07ab44(input_0, 10u);
}

extern "C" void cro_target_FieldRo_continue_07ad90(uintptr_t, uintptr_t, uintptr_t);
// File 0x07ad84, text +0x07ac04.
extern "C" void field_ro_pass_inputs_at_07ad84()
{
    cro_target_FieldRo_continue_07ad90(saved_7, saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_07adcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07adc4, text +0x07ac44.
extern "C" void field_ro_pass_inputs_at_07adc4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07adcc(0u, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_07addc(uintptr_t, uintptr_t, uintptr_t);
// File 0x07add0, text +0x07ac50.
extern "C" void field_ro_pass_inputs_at_07add0()
{
    cro_target_FieldRo_continue_07addc(saved_7, saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_07af60(uintptr_t, uintptr_t);
// File 0x07af5c, text +0x07addc.
extern "C" void field_ro_pass_inputs_at_07af5c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07af60(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_07af7c(uintptr_t, uintptr_t);
// File 0x07af78, text +0x07adf8.
extern "C" void field_ro_pass_inputs_at_07af78(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07af7c(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_07b2e4(uintptr_t, uintptr_t);
// File 0x07b2dc, text +0x07b15c.
extern "C" void field_ro_pass_inputs_at_07b2dc()
{
    cro_target_FieldRo_continue_07b2e4(saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_07b66c(uintptr_t, uintptr_t);
// File 0x07b664, text +0x07b4e4.
extern "C" void field_ro_pass_inputs_at_07b664()
{
    cro_target_FieldRo_continue_07b66c(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_07b690(uintptr_t, uintptr_t);
// File 0x07b688, text +0x07b508.
extern "C" void field_ro_pass_inputs_at_07b688()
{
    cro_target_FieldRo_continue_07b690(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_07b6fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07b6f4, text +0x07b574.
extern "C" void field_ro_pass_inputs_at_07b6f4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07b6fc(32u, input_1, input_2, 8u);
}

extern "C" void cro_target_FieldRo_continue_07b714(uintptr_t, uintptr_t, uintptr_t);
// File 0x07b70c, text +0x07b58c.
extern "C" void field_ro_pass_inputs_at_07b70c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07b714(input_0, 64u, 1024u);
}

extern "C" void cro_target_FieldRo_continue_07b994(uintptr_t, uintptr_t);
// File 0x07b990, text +0x07b810.
extern "C" void field_ro_pass_inputs_at_07b990(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07b994(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_07c1ac(uintptr_t, uintptr_t);
// File 0x07c1a8, text +0x07c028.
extern "C" void field_ro_pass_inputs_at_07c1a8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07c1ac(input_0, 8u);
}

extern "C" void cro_target_FieldRo_continue_07c1f8(uintptr_t, uintptr_t);
// File 0x07c1f4, text +0x07c074.
extern "C" void field_ro_pass_inputs_at_07c1f4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07c1f8(input_0, 8u);
}

extern "C" void cro_target_FieldRo_continue_07c35c(uintptr_t, uintptr_t);
// File 0x07c354, text +0x07c1d4.
extern "C" void field_ro_pass_inputs_at_07c354(uintptr_t input_0)
{
    saved_8 = 0u;
    cro_target_FieldRo_continue_07c35c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07c828(uintptr_t, uintptr_t);
// File 0x07c824, text +0x07c6a4.
extern "C" void field_ro_pass_inputs_at_07c824(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07c828(input_0, 9u);
}

extern "C" void cro_target_FieldRo_continue_07c838(uintptr_t, uintptr_t, uintptr_t);
// File 0x07c82c, text +0x07c6ac.
extern "C" void field_ro_pass_inputs_at_07c82c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07c838(saved_5, saved_4, input_0);
}

extern "C" void cro_target_FieldRo_continue_07ca6c(uintptr_t, uintptr_t);
// File 0x07ca64, text +0x07c8e4.
extern "C" void field_ro_pass_inputs_at_07ca64(uintptr_t input_0)
{
    saved_8 = 0u;
    cro_target_FieldRo_continue_07ca6c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07cbb8(uintptr_t, uintptr_t);
// File 0x07cbb4, text +0x07ca34.
extern "C" void field_ro_pass_inputs_at_07cbb4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07cbb8(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07ccc8(uintptr_t, uintptr_t);
// File 0x07ccc0, text +0x07cb40.
extern "C" void field_ro_pass_inputs_at_07ccc0()
{
    cro_target_FieldRo_continue_07ccc8(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_07cd8c(uintptr_t, uintptr_t);
// File 0x07cd84, text +0x07cc04.
extern "C" void field_ro_pass_inputs_at_07cd84()
{
    cro_target_FieldRo_continue_07cd8c(saved_7, 1u);
}

extern "C" void cro_target_FieldRo_continue_07d454(uintptr_t, uintptr_t, uintptr_t);
// File 0x07d44c, text +0x07d2cc.
extern "C" void field_ro_pass_inputs_at_07d44c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_07d454(input_0, input_3, 1u);
}

extern "C" void cro_target_FieldRo_continue_07d4c0(uintptr_t, uintptr_t);
// File 0x07d4bc, text +0x07d33c.
extern "C" void field_ro_pass_inputs_at_07d4bc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07d4c0(input_0, 6u);
}

extern "C" void cro_target_FieldRo_continue_07f150(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f148, text +0x07efc8.
extern "C" void field_ro_pass_inputs_at_07f148(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07f150(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07f1b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f1b0, text +0x07f030.
extern "C" void field_ro_pass_inputs_at_07f1b0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07f1b8(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07f1c4(uintptr_t, uintptr_t);
// File 0x07f1c0, text +0x07f040.
extern "C" void field_ro_pass_inputs_at_07f1c0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07f1c4(input_0, 103u);
}

extern "C" void cro_target_FieldRo_continue_07f32c(uintptr_t, uintptr_t);
// File 0x07f324, text +0x07f1a4.
extern "C" void field_ro_pass_inputs_at_07f324()
{
    cro_target_FieldRo_continue_07f32c(saved_4, 2u);
}

extern "C" void cro_target_FieldRo_continue_07f940(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f938, text +0x07f7b8.
extern "C" void field_ro_pass_inputs_at_07f938(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07f940(input_0, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_07faf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07fae8, text +0x07f968.
extern "C" void field_ro_pass_inputs_at_07fae8()
{
    cro_target_FieldRo_continue_07faf8(saved_5, 31u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fb4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07fb40, text +0x07f9c0.
extern "C" void field_ro_pass_inputs_at_07fb40(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fb4c(input_0, 31u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fb74(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07fb64, text +0x07f9e4.
extern "C" void field_ro_pass_inputs_at_07fb64()
{
    cro_target_FieldRo_continue_07fb74(saved_5, 30u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fbc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07fbbc, text +0x07fa3c.
extern "C" void field_ro_pass_inputs_at_07fbbc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fbc8(input_0, 30u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fbdc(uintptr_t, uintptr_t, uintptr_t);
// File 0x07fbd4, text +0x07fa54.
extern "C" void field_ro_pass_inputs_at_07fbd4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fbdc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fc24(uintptr_t, uintptr_t, uintptr_t);
// File 0x07fc1c, text +0x07fa9c.
extern "C" void field_ro_pass_inputs_at_07fc1c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fc24(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fca8(uintptr_t, uintptr_t);
// File 0x07fca0, text +0x07fb20.
extern "C" void field_ro_pass_inputs_at_07fca0(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_07fca8(input_0, 68u);
}

extern "C" void cro_target_FieldRo_continue_07fe1c(uintptr_t, uintptr_t);
// File 0x07fe14, text +0x07fc94.
extern "C" void field_ro_pass_inputs_at_07fe14()
{
    cro_target_FieldRo_continue_07fe1c(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_07fef8(uintptr_t, uintptr_t);
// File 0x07feec, text +0x07fd6c.
extern "C" void field_ro_pass_inputs_at_07feec(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_07fef8(saved_5, 56u);
}

extern "C" void cro_target_FieldRo_continue_0803a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x080398, text +0x080218.
extern "C" void field_ro_pass_inputs_at_080398(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0803a0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_080410(uintptr_t, uintptr_t);
// File 0x08040c, text +0x08028c.
extern "C" void field_ro_pass_inputs_at_08040c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_080410(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_08045c(uintptr_t, uintptr_t);
// File 0x080454, text +0x0802d4.
extern "C" void field_ro_pass_inputs_at_080454(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_08045c(input_0, 56u);
}

extern "C" void cro_target_FieldRo_continue_080528(uintptr_t, uintptr_t);
// File 0x080520, text +0x0803a0.
extern "C" void field_ro_pass_inputs_at_080520()
{
    cro_target_FieldRo_continue_080528(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_080658(uintptr_t, uintptr_t);
// File 0x080650, text +0x0804d0.
extern "C" void field_ro_pass_inputs_at_080650()
{
    cro_target_FieldRo_continue_080658(saved_5, 2u);
}

extern "C" void cro_target_FieldRo_continue_0806ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0806a4, text +0x080524.
extern "C" void field_ro_pass_inputs_at_0806a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0806ac(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0806c8(uintptr_t, uintptr_t);
// File 0x0806c4, text +0x080544.
extern "C" void field_ro_pass_inputs_at_0806c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0806c8(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0809a4(uintptr_t, uintptr_t);
// File 0x0809a0, text +0x080820.
extern "C" void field_ro_pass_inputs_at_0809a0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0809a4(input_0, 153u);
}

extern "C" void cro_target_FieldRo_continue_080a7c(uintptr_t, uintptr_t);
// File 0x080a74, text +0x0808f4.
extern "C" void field_ro_pass_inputs_at_080a74()
{
    cro_target_FieldRo_continue_080a7c(saved_4, 2u);
}

extern "C" void cro_target_FieldRo_continue_080d00(uintptr_t, uintptr_t);
// File 0x080cfc, text +0x080b7c.
extern "C" void field_ro_pass_inputs_at_080cfc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_080d00(input_0, 152u);
}

extern "C" void cro_target_FieldRo_continue_080f5c(uintptr_t, uintptr_t);
// File 0x080f58, text +0x080dd8.
extern "C" void field_ro_pass_inputs_at_080f58(uintptr_t input_0)
{
    cro_target_FieldRo_continue_080f5c(input_0, 153u);
}

extern "C" void cro_target_FieldRo_continue_081274(uintptr_t, uintptr_t);
// File 0x08126c, text +0x0810ec.
extern "C" void field_ro_pass_inputs_at_08126c()
{
    cro_target_FieldRo_continue_081274(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_081298(uintptr_t, uintptr_t);
// File 0x081290, text +0x081110.
extern "C" void field_ro_pass_inputs_at_081290(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_081298(input_0, 96u);
}

extern "C" void cro_target_FieldRo_continue_0813ec(uintptr_t, uintptr_t);
// File 0x0813e4, text +0x081264.
extern "C" void field_ro_pass_inputs_at_0813e4()
{
    cro_target_FieldRo_continue_0813ec(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_0814c0(uintptr_t, uintptr_t);
// File 0x0814bc, text +0x08133c.
extern "C" void field_ro_pass_inputs_at_0814bc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0814c0(input_0, 152u);
}

extern "C" void cro_target_FieldRo_continue_081540(uintptr_t, uintptr_t);
// File 0x081534, text +0x0813b4.
extern "C" void field_ro_pass_inputs_at_081534(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_081540(saved_5, 96u);
}

extern "C" void cro_target_FieldRo_continue_081628(uintptr_t, uintptr_t);
// File 0x081620, text +0x0814a0.
extern "C" void field_ro_pass_inputs_at_081620()
{
    cro_target_FieldRo_continue_081628(saved_5, 8u);
}

extern "C" void cro_target_FieldRo_continue_0817b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0817a8, text +0x081628.
extern "C" void field_ro_pass_inputs_at_0817a8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0817b0(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081ae0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x081ad8, text +0x081958.
extern "C" void field_ro_pass_inputs_at_081ad8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_081ae0(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081b48(uintptr_t, uintptr_t, uintptr_t);
// File 0x081b40, text +0x0819c0.
extern "C" void field_ro_pass_inputs_at_081b40(uintptr_t input_0)
{
    cro_target_FieldRo_continue_081b48(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081b84(uintptr_t, uintptr_t);
// File 0x081b7c, text +0x0819fc.
extern "C" void field_ro_pass_inputs_at_081b7c()
{
    cro_target_FieldRo_continue_081b84(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_081bb8(uintptr_t, uintptr_t);
// File 0x081bac, text +0x081a2c.
extern "C" void field_ro_pass_inputs_at_081bac(uintptr_t, uintptr_t input_1)
{
    saved_4 = input_1;
    cro_target_FieldRo_continue_081bb8(saved_4, 96u);
}

extern "C" void cro_target_FieldRo_continue_081cf4(uintptr_t, uintptr_t);
// File 0x081cec, text +0x081b6c.
extern "C" void field_ro_pass_inputs_at_081cec()
{
    cro_target_FieldRo_continue_081cf4(saved_4, 2u);
}

extern "C" void cro_target_FieldRo_continue_081d90(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x081d88, text +0x081c08.
extern "C" void field_ro_pass_inputs_at_081d88(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_081d90(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081e18(uintptr_t, uintptr_t);
// File 0x081e14, text +0x081c94.
extern "C" void field_ro_pass_inputs_at_081e14(uintptr_t input_0)
{
    cro_target_FieldRo_continue_081e18(input_0, 249u);
}

extern "C" void cro_target_FieldRo_continue_081e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x081e28, text +0x081ca8.
extern "C" void field_ro_pass_inputs_at_081e28(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_081e30(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081e8c(uintptr_t, uintptr_t);
// File 0x081e88, text +0x081d08.
extern "C" void field_ro_pass_inputs_at_081e88(uintptr_t input_0)
{
    cro_target_FieldRo_continue_081e8c(input_0, 248u);
}

extern "C" void cro_target_FieldRo_continue_081eac(uintptr_t, uintptr_t, uintptr_t);
// File 0x081ea4, text +0x081d24.
extern "C" void field_ro_pass_inputs_at_081ea4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_081eac(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081ef4(uintptr_t, uintptr_t);
// File 0x081eec, text +0x081d6c.
extern "C" void field_ro_pass_inputs_at_081eec()
{
    cro_target_FieldRo_continue_081ef4(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_081f14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x081f0c, text +0x081d8c.
extern "C" void field_ro_pass_inputs_at_081f0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_081f14(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_081f24(uintptr_t, uintptr_t);
// File 0x081f20, text +0x081da0.
extern "C" void field_ro_pass_inputs_at_081f20(uintptr_t input_0)
{
    cro_target_FieldRo_continue_081f24(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_082294(uintptr_t, uintptr_t, uintptr_t);
// File 0x08228c, text +0x08210c.
extern "C" void field_ro_pass_inputs_at_08228c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_082294(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0822c8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0822c4, text +0x082144.
extern "C" void field_ro_pass_inputs_at_0822c4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0822c8(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0823c4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0823c0, text +0x082240.
extern "C" void field_ro_pass_inputs_at_0823c0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0823c4(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_082418(uintptr_t, uintptr_t, uintptr_t);
// File 0x082410, text +0x082290.
extern "C" void field_ro_pass_inputs_at_082410(uintptr_t input_0)
{
    cro_target_FieldRo_continue_082418(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08247c(uintptr_t, uintptr_t);
// File 0x082474, text +0x0822f4.
extern "C" void field_ro_pass_inputs_at_082474()
{
    cro_target_FieldRo_continue_08247c(saved_5, ~0u);
}

extern "C" void cro_target_FieldRo_continue_082490(uintptr_t, uintptr_t);
// File 0x082488, text +0x082308.
extern "C" void field_ro_pass_inputs_at_082488()
{
    cro_target_FieldRo_continue_082490(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_082720(uintptr_t, uintptr_t);
// File 0x082714, text +0x082594.
extern "C" void field_ro_pass_inputs_at_082714(uintptr_t, uintptr_t input_1)
{
    saved_4 = input_1;
    cro_target_FieldRo_continue_082720(saved_4, 16u);
}

extern "C" void cro_target_FieldRo_continue_0827ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x0827e4, text +0x082664.
extern "C" void field_ro_pass_inputs_at_0827e4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0827ec(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_082804(uintptr_t, uintptr_t, uintptr_t);
// File 0x0827f8, text +0x082678.
extern "C" void field_ro_pass_inputs_at_0827f8(uintptr_t input_0)
{
    saved_7 = 1u;
    cro_target_FieldRo_continue_082804(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08284c(uintptr_t, uintptr_t, uintptr_t);
// File 0x082844, text +0x0826c4.
extern "C" void field_ro_pass_inputs_at_082844(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08284c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_082888(uintptr_t, uintptr_t, uintptr_t);
// File 0x082880, text +0x082700.
extern "C" void field_ro_pass_inputs_at_082880(uintptr_t input_0)
{
    cro_target_FieldRo_continue_082888(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0828ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0828a4, text +0x082724.
extern "C" void field_ro_pass_inputs_at_0828a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0828ac(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_082d20(uintptr_t, uintptr_t);
// File 0x082d18, text +0x082b98.
extern "C" void field_ro_pass_inputs_at_082d18()
{
    cro_target_FieldRo_continue_082d20(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_082de8(uintptr_t, uintptr_t, uintptr_t);
// File 0x082de0, text +0x082c60.
extern "C" void field_ro_pass_inputs_at_082de0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_082de8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_082e48(uintptr_t, uintptr_t);
// File 0x082e40, text +0x082cc0.
extern "C" void field_ro_pass_inputs_at_082e40()
{
    cro_target_FieldRo_continue_082e48(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_083870(uintptr_t, uintptr_t, uintptr_t);
// File 0x083864, text +0x0836e4.
extern "C" void field_ro_pass_inputs_at_083864(uintptr_t input_0)
{
    cro_target_FieldRo_continue_083870(saved_5, saved_4, input_0);
}

extern "C" void cro_target_FieldRo_continue_084030(uintptr_t, uintptr_t, uintptr_t);
// File 0x084028, text +0x083ea8.
extern "C" void field_ro_pass_inputs_at_084028(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_084030(input_1, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08474c(uintptr_t, uintptr_t, uintptr_t);
// File 0x084744, text +0x0845c4.
extern "C" void field_ro_pass_inputs_at_084744(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_08474c(input_3, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_084958(uintptr_t, uintptr_t, uintptr_t);
// File 0x084950, text +0x0847d0.
extern "C" void field_ro_pass_inputs_at_084950(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_084958(input_3, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_085038(uintptr_t, uintptr_t, uintptr_t);
// File 0x085034, text +0x084eb4.
extern "C" void field_ro_pass_inputs_at_085034(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_085038(input_0, input_1, 20u);
}

extern "C" void cro_target_FieldRo_continue_086150(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x086144, text +0x085fc4.
extern "C" void field_ro_pass_inputs_at_086144(uintptr_t input_0)
{
    cro_target_FieldRo_continue_086150(input_0, 16u, 20u, 24u);
}

extern "C" void cro_target_FieldRo_continue_086458(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x086450, text +0x0862d0.
extern "C" void field_ro_pass_inputs_at_086450(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_086458(0u, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_08771c(uintptr_t, uintptr_t);
// File 0x087718, text +0x087598.
extern "C" void field_ro_pass_inputs_at_087718(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08771c(input_0, 248u);
}

extern "C" void cro_target_FieldRo_continue_087734(uintptr_t, uintptr_t);
// File 0x087730, text +0x0875b0.
extern "C" void field_ro_pass_inputs_at_087730(uintptr_t input_0)
{
    cro_target_FieldRo_continue_087734(input_0, 249u);
}

extern "C" void cro_target_FieldRo_continue_087b80(uintptr_t, uintptr_t);
// File 0x087b7c, text +0x0879fc.
extern "C" void field_ro_pass_inputs_at_087b7c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_087b80(input_0, 162u);
}

extern "C" void cro_target_FieldRo_continue_087bf0(uintptr_t, uintptr_t);
// File 0x087bec, text +0x087a6c.
extern "C" void field_ro_pass_inputs_at_087bec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_087bf0(input_0, 86u);
}

extern "C" void cro_target_FieldRo_continue_087dc0(uintptr_t, uintptr_t);
// File 0x087dbc, text +0x087c3c.
extern "C" void field_ro_pass_inputs_at_087dbc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_087dc0(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_088314(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08830c, text +0x08818c.
extern "C" void field_ro_pass_inputs_at_08830c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_088314(input_0, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_0884ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0884e4, text +0x088364.
extern "C" void field_ro_pass_inputs_at_0884e4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0884ec(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_088550(uintptr_t, uintptr_t);
// File 0x088548, text +0x0883c8.
extern "C" void field_ro_pass_inputs_at_088548()
{
    cro_target_FieldRo_continue_088550(saved_5, 31u);
}

extern "C" void cro_target_FieldRo_continue_088560(uintptr_t, uintptr_t);
// File 0x088558, text +0x0883d8.
extern "C" void field_ro_pass_inputs_at_088558()
{
    cro_target_FieldRo_continue_088560(saved_5, 30u);
}

extern "C" void cro_target_FieldRo_continue_08856c(uintptr_t, uintptr_t, uintptr_t);
// File 0x088564, text +0x0883e4.
extern "C" void field_ro_pass_inputs_at_088564(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08856c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0885a8(uintptr_t, uintptr_t);
// File 0x0885a0, text +0x088420.
extern "C" void field_ro_pass_inputs_at_0885a0()
{
    cro_target_FieldRo_continue_0885a8(0u, 2u);
}

extern "C" void cro_target_FieldRo_continue_0886f4(uintptr_t, uintptr_t);
// File 0x0886ec, text +0x08856c.
extern "C" void field_ro_pass_inputs_at_0886ec()
{
    cro_target_FieldRo_continue_0886f4(saved_5, 68u);
}

extern "C" void cro_target_FieldRo_continue_0887d8(uintptr_t, uintptr_t);
// File 0x0887d0, text +0x088650.
extern "C" void field_ro_pass_inputs_at_0887d0()
{
    cro_target_FieldRo_continue_0887d8(saved_5, 68u);
}

extern "C" void cro_target_FieldRo_continue_089308(uintptr_t, uintptr_t, uintptr_t);
// File 0x089304, text +0x089184.
extern "C" void field_ro_pass_inputs_at_089304(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_089308(input_0, input_1, 0u);
}

extern "C" void cro_target_FieldRo_continue_089724(uintptr_t, uintptr_t);
// File 0x08971c, text +0x08959c.
extern "C" void field_ro_pass_inputs_at_08971c(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_089724(input_1, 88u);
}

extern "C" void cro_target_FieldRo_continue_0897f8(uintptr_t, uintptr_t);
// File 0x0897f0, text +0x089670.
extern "C" void field_ro_pass_inputs_at_0897f0(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0897f8(input_1, 88u);
}

extern "C" void cro_target_FieldRo_continue_089d94(uintptr_t, uintptr_t, uintptr_t);
// File 0x089d88, text +0x089c08.
extern "C" void field_ro_pass_inputs_at_089d88()
{
    cro_target_FieldRo_continue_089d94(saved_8, saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_089e30(uintptr_t, uintptr_t, uintptr_t);
// File 0x089e24, text +0x089ca4.
extern "C" void field_ro_pass_inputs_at_089e24()
{
    cro_target_FieldRo_continue_089e30(saved_8, saved_5, saved_4);
}

extern "C" void cro_target_FieldRo_continue_089edc(uintptr_t, uintptr_t, uintptr_t);
// File 0x089ed0, text +0x089d50.
extern "C" void field_ro_pass_inputs_at_089ed0()
{
    cro_target_FieldRo_continue_089edc(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_089f2c(uintptr_t, uintptr_t, uintptr_t);
// File 0x089f24, text +0x089da4.
extern "C" void field_ro_pass_inputs_at_089f24(uintptr_t input_0)
{
    cro_target_FieldRo_continue_089f2c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_089fa8(uintptr_t, uintptr_t, uintptr_t);
// File 0x089f9c, text +0x089e1c.
extern "C" void field_ro_pass_inputs_at_089f9c()
{
    cro_target_FieldRo_continue_089fa8(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_089fc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x089fbc, text +0x089e3c.
extern "C" void field_ro_pass_inputs_at_089fbc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_089fc4(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08a140(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08a134, text +0x089fb4.
extern "C" void field_ro_pass_inputs_at_08a134(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08a140(saved_7, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08a180(uintptr_t, uintptr_t, uintptr_t);
// File 0x08a178, text +0x089ff8.
extern "C" void field_ro_pass_inputs_at_08a178(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08a180(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08a370(uintptr_t, uintptr_t, uintptr_t);
// File 0x08a368, text +0x08a1e8.
extern "C" void field_ro_pass_inputs_at_08a368(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08a370(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08a640(uintptr_t, uintptr_t);
// File 0x08a638, text +0x08a4b8.
extern "C" void field_ro_pass_inputs_at_08a638()
{
    cro_target_FieldRo_continue_08a640(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08a6fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08a6f4, text +0x08a574.
extern "C" void field_ro_pass_inputs_at_08a6f4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = 14u;
    cro_target_FieldRo_continue_08a6fc(input_0, input_1, input_2, 5u);
}

extern "C" void cro_target_FieldRo_continue_08a94c(uintptr_t, uintptr_t);
// File 0x08a944, text +0x08a7c4.
extern "C" void field_ro_pass_inputs_at_08a944()
{
    cro_target_FieldRo_continue_08a94c(saved_5, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08a9e0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08a9dc, text +0x08a85c.
extern "C" void field_ro_pass_inputs_at_08a9dc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08a9e0(input_0, input_1, 0u);
}

extern "C" void cro_target_FieldRo_continue_08aabc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08aab0, text +0x08a930.
extern "C" void field_ro_pass_inputs_at_08aab0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08aabc(input_0, saved_7, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08aad8(uintptr_t, uintptr_t, uintptr_t);
// File 0x08aad0, text +0x08a950.
extern "C" void field_ro_pass_inputs_at_08aad0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08aad8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08ab74(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08ab68, text +0x08a9e8.
extern "C" void field_ro_pass_inputs_at_08ab68(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08ab74(input_0, saved_8, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08ab90(uintptr_t, uintptr_t, uintptr_t);
// File 0x08ab88, text +0x08aa08.
extern "C" void field_ro_pass_inputs_at_08ab88(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08ab90(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08abac(uintptr_t, uintptr_t, uintptr_t);
// File 0x08aba4, text +0x08aa24.
extern "C" void field_ro_pass_inputs_at_08aba4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08abac(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b094(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b090, text +0x08af10.
extern "C" void field_ro_pass_inputs_at_08b090(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08b094(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b11c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b114, text +0x08af94.
extern "C" void field_ro_pass_inputs_at_08b114(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b11c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b170(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b168, text +0x08afe8.
extern "C" void field_ro_pass_inputs_at_08b168(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b170(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b194(uintptr_t, uintptr_t);
// File 0x08b188, text +0x08b008.
extern "C" void field_ro_pass_inputs_at_08b188(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_08b194(saved_5, 60u);
}

extern "C" void cro_target_FieldRo_continue_08b214(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b20c, text +0x08b08c.
extern "C" void field_ro_pass_inputs_at_08b20c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b214(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b268(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08b260, text +0x08b0e0.
extern "C" void field_ro_pass_inputs_at_08b260(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08b268(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b2b4(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b2ac, text +0x08b12c.
extern "C" void field_ro_pass_inputs_at_08b2ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b2b4(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08b348(uintptr_t, uintptr_t);
// File 0x08b340, text +0x08b1c0.
extern "C" void field_ro_pass_inputs_at_08b340()
{
    cro_target_FieldRo_continue_08b348(saved_4, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08b440(uintptr_t, uintptr_t);
// File 0x08b43c, text +0x08b2bc.
extern "C" void field_ro_pass_inputs_at_08b43c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b440(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_08b498(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b494, text +0x08b314.
extern "C" void field_ro_pass_inputs_at_08b494(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08b498(input_0, input_1, 0u);
}

extern "C" void cro_target_FieldRo_continue_08b62c(uintptr_t, uintptr_t);
// File 0x08b624, text +0x08b4a4.
extern "C" void field_ro_pass_inputs_at_08b624()
{
    cro_target_FieldRo_continue_08b62c(saved_5, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08b878(uintptr_t, uintptr_t);
// File 0x08b870, text +0x08b6f0.
extern "C" void field_ro_pass_inputs_at_08b870()
{
    cro_target_FieldRo_continue_08b878(saved_5, 512u);
}

extern "C" void cro_target_FieldRo_continue_08b8d0(uintptr_t, uintptr_t);
// File 0x08b8cc, text +0x08b74c.
extern "C" void field_ro_pass_inputs_at_08b8cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b8d0(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_08b958(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b950, text +0x08b7d0.
extern "C" void field_ro_pass_inputs_at_08b950(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b958(input_0, 0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08ba7c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08ba6c, text +0x08b8ec.
extern "C" void field_ro_pass_inputs_at_08ba6c()
{
    saved_8 = saved_5;
    cro_target_FieldRo_continue_08ba7c(saved_7, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08ba90(uintptr_t, uintptr_t);
// File 0x08ba8c, text +0x08b90c.
extern "C" void field_ro_pass_inputs_at_08ba8c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08ba90(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_08bac8(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bac0, text +0x08b940.
extern "C" void field_ro_pass_inputs_at_08bac0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bac8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bb00(uintptr_t, uintptr_t, uintptr_t);
// File 0x08baf8, text +0x08b978.
extern "C" void field_ro_pass_inputs_at_08baf8(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08bb00(saved_7, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bc2c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bc24, text +0x08baa4.
extern "C" void field_ro_pass_inputs_at_08bc24(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bc2c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bc48(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08bc3c, text +0x08babc.
extern "C" void field_ro_pass_inputs_at_08bc3c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bc48(input_0, saved_7, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bc94(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bc8c, text +0x08bb0c.
extern "C" void field_ro_pass_inputs_at_08bc8c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bc94(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bcb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08bca8, text +0x08bb28.
extern "C" void field_ro_pass_inputs_at_08bca8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bcb4(input_0, saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bdcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08bdc4, text +0x08bc44.
extern "C" void field_ro_pass_inputs_at_08bdc4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_8 = 0u;
    cro_target_FieldRo_continue_08bdcc(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bdfc(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bdf4, text +0x08bc74.
extern "C" void field_ro_pass_inputs_at_08bdf4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bdfc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08be18(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08be0c, text +0x08bc8c.
extern "C" void field_ro_pass_inputs_at_08be0c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08be18(input_0, saved_8, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08be2c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08be24, text +0x08bca4.
extern "C" void field_ro_pass_inputs_at_08be24(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08be2c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08be9c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08be94, text +0x08bd14.
extern "C" void field_ro_pass_inputs_at_08be94(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08be9c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08beb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08beac, text +0x08bd2c.
extern "C" void field_ro_pass_inputs_at_08beac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08beb8(input_0, saved_7, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bf98(uintptr_t, uintptr_t, uintptr_t);
// File 0x08bf90, text +0x08be10.
extern "C" void field_ro_pass_inputs_at_08bf90(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bf98(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08bfb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08bfa8, text +0x08be28.
extern "C" void field_ro_pass_inputs_at_08bfa8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08bfb4(input_0, saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c160(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c158, text +0x08bfd8.
extern "C" void field_ro_pass_inputs_at_08c158(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c160(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c190(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c188, text +0x08c008.
extern "C" void field_ro_pass_inputs_at_08c188(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c190(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c260(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c258, text +0x08c0d8.
extern "C" void field_ro_pass_inputs_at_08c258(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c260(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c290(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c288, text +0x08c108.
extern "C" void field_ro_pass_inputs_at_08c288(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c290(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c324(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c31c, text +0x08c19c.
extern "C" void field_ro_pass_inputs_at_08c31c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c324(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c35c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c354, text +0x08c1d4.
extern "C" void field_ro_pass_inputs_at_08c354(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c35c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c408(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c404, text +0x08c284.
extern "C" void field_ro_pass_inputs_at_08c404(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08c408(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c440(uintptr_t, uintptr_t);
// File 0x08c43c, text +0x08c2bc.
extern "C" void field_ro_pass_inputs_at_08c43c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c440(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_08c48c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c484, text +0x08c304.
extern "C" void field_ro_pass_inputs_at_08c484(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c48c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c520(uintptr_t, uintptr_t);
// File 0x08c51c, text +0x08c39c.
extern "C" void field_ro_pass_inputs_at_08c51c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c520(input_0, 7u);
}

extern "C" void cro_target_FieldRo_continue_08c530(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c528, text +0x08c3a8.
extern "C" void field_ro_pass_inputs_at_08c528(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08c530(1u, input_1, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08c570(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c568, text +0x08c3e8.
extern "C" void field_ro_pass_inputs_at_08c568(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08c570(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c5a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c598, text +0x08c418.
extern "C" void field_ro_pass_inputs_at_08c598(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c5a0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c95c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c950, text +0x08c7d0.
extern "C" void field_ro_pass_inputs_at_08c950(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c95c(input_0, 20u, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_08c99c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c990, text +0x08c810.
extern "C" void field_ro_pass_inputs_at_08c990(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c99c(input_0, 20u, 14u, 0u);
}

extern "C" void cro_target_FieldRo_continue_08cbc0(uintptr_t, uintptr_t, uintptr_t);
// File 0x08cbb8, text +0x08ca38.
extern "C" void field_ro_pass_inputs_at_08cbb8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08cbc0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08cc00(uintptr_t, uintptr_t);
// File 0x08cbfc, text +0x08ca7c.
extern "C" void field_ro_pass_inputs_at_08cbfc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08cc00(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_08ce6c(uintptr_t, uintptr_t);
// File 0x08ce68, text +0x08cce8.
extern "C" void field_ro_pass_inputs_at_08ce68(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08ce6c(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_08cefc(uintptr_t, uintptr_t, uintptr_t);
// File 0x08cef4, text +0x08cd74.
extern "C" void field_ro_pass_inputs_at_08cef4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08cefc(input_0, 0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08d260(uintptr_t, uintptr_t);
// File 0x08d258, text +0x08d0d8.
extern "C" void field_ro_pass_inputs_at_08d258()
{
    cro_target_FieldRo_continue_08d260(saved_4, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08d2ac(uintptr_t, uintptr_t);
// File 0x08d2a4, text +0x08d124.
extern "C" void field_ro_pass_inputs_at_08d2a4(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08d2ac(input_1, 88u);
}

extern "C" void cro_target_FieldRo_continue_08d4e8(uintptr_t, uintptr_t);
// File 0x08d4e0, text +0x08d360.
extern "C" void field_ro_pass_inputs_at_08d4e0()
{
    cro_target_FieldRo_continue_08d4e8(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08d4f4(uintptr_t, uintptr_t);
// File 0x08d4f0, text +0x08d370.
extern "C" void field_ro_pass_inputs_at_08d4f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08d4f4(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_08d6e8(uintptr_t, uintptr_t);
// File 0x08d6e0, text +0x08d560.
extern "C" void field_ro_pass_inputs_at_08d6e0()
{
    cro_target_FieldRo_continue_08d6e8(saved_5, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08d9c0(uintptr_t, uintptr_t);
// File 0x08d9b8, text +0x08d838.
extern "C" void field_ro_pass_inputs_at_08d9b8()
{
    cro_target_FieldRo_continue_08d9c0(saved_5, 512u);
}

extern "C" void cro_target_FieldRo_continue_08da18(uintptr_t, uintptr_t);
// File 0x08da14, text +0x08d894.
extern "C" void field_ro_pass_inputs_at_08da14(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08da18(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_08dabc(uintptr_t, uintptr_t, uintptr_t);
// File 0x08dab4, text +0x08d934.
extern "C" void field_ro_pass_inputs_at_08dab4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08dabc(input_0, 0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08db50(uintptr_t, uintptr_t);
// File 0x08db4c, text +0x08d9cc.
extern "C" void field_ro_pass_inputs_at_08db4c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08db50(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_08db90(uintptr_t, uintptr_t);
// File 0x08db88, text +0x08da08.
extern "C" void field_ro_pass_inputs_at_08db88()
{
    cro_target_FieldRo_continue_08db90(saved_8, 1u);
}

extern "C" void cro_target_FieldRo_continue_08dc0c(uintptr_t, uintptr_t);
// File 0x08dc04, text +0x08da84.
extern "C" void field_ro_pass_inputs_at_08dc04()
{
    cro_target_FieldRo_continue_08dc0c(saved_8, 2u);
}

extern "C" void cro_target_FieldRo_continue_08dc88(uintptr_t, uintptr_t);
// File 0x08dc80, text +0x08db00.
extern "C" void field_ro_pass_inputs_at_08dc80()
{
    cro_target_FieldRo_continue_08dc88(saved_8, 4u);
}

extern "C" void cro_target_FieldRo_continue_08dca8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08dc98, text +0x08db18.
extern "C" void field_ro_pass_inputs_at_08dc98()
{
    cro_target_FieldRo_continue_08dca8(saved_8, 2u, saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08dcb8(uintptr_t, uintptr_t);
// File 0x08dcb0, text +0x08db30.
extern "C" void field_ro_pass_inputs_at_08dcb0()
{
    cro_target_FieldRo_continue_08dcb8(saved_8, 3u);
}

extern "C" void cro_target_FieldRo_continue_08e1cc(uintptr_t, uintptr_t);
// File 0x08e1c8, text +0x08e048.
extern "C" void field_ro_pass_inputs_at_08e1c8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08e1cc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_08e268(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e258, text +0x08e0d8.
extern "C" void field_ro_pass_inputs_at_08e258()
{
    cro_target_FieldRo_continue_08e268(saved_8, 2u, saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e380(uintptr_t, uintptr_t);
// File 0x08e37c, text +0x08e1fc.
extern "C" void field_ro_pass_inputs_at_08e37c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08e380(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_08e4a4(uintptr_t, uintptr_t);
// File 0x08e494, text +0x08e314.
extern "C" void field_ro_pass_inputs_at_08e494(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_7 = input_0;
    cro_target_FieldRo_continue_08e4a4(saved_5, 28u);
}

extern "C" void cro_target_FieldRo_continue_08e588(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e578, text +0x08e3f8.
extern "C" void field_ro_pass_inputs_at_08e578()
{
    cro_target_FieldRo_continue_08e588(saved_8, 1u, saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e830(uintptr_t);
// File 0x08e828, text +0x08e6a8.
extern "C" void field_ro_pass_inputs_at_08e828(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = 2u;
    cro_target_FieldRo_continue_08e830(input_3);
}

extern "C" void cro_target_FieldRo_continue_08e864(uintptr_t, uintptr_t);
// File 0x08e860, text +0x08e6e0.
extern "C" void field_ro_pass_inputs_at_08e860(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08e864(input_0, saved_5);
}
#endif
