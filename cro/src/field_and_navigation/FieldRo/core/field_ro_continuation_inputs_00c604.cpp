#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(3) uintptr_t saved_6;
__global_reg(7) uintptr_t saved_10;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_00c60c(uintptr_t, uintptr_t, uintptr_t);
// File 0x00c604, text +0x00c484.
extern "C" void field_ro_pass_inputs_at_00c604(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00c60c(input_0, saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00eb04(uintptr_t, uintptr_t, uintptr_t);
// File 0x00eaf8, text +0x00e978.
extern "C" void field_ro_pass_inputs_at_00eaf8(uintptr_t input_0)
{
    saved_6 = 0u;
    cro_target_FieldRo_continue_00eb04(input_0, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_00ebe8(uintptr_t, uintptr_t, uintptr_t);
// File 0x00ebdc, text +0x00ea5c.
extern "C" void field_ro_pass_inputs_at_00ebdc(uintptr_t input_0)
{
    saved_6 = 0u;
    cro_target_FieldRo_continue_00ebe8(input_0, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_015658(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01564c, text +0x0154cc.
extern "C" void field_ro_pass_inputs_at_01564c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_015658(saved_5, saved_6, input_2, 4000u);
}

extern "C" void cro_target_FieldRo_continue_016750(uintptr_t, uintptr_t, uintptr_t);
// File 0x016744, text +0x0165c4.
extern "C" void field_ro_pass_inputs_at_016744(uintptr_t input_0)
{
    cro_target_FieldRo_continue_016750(saved_5, saved_6, input_0);
}

extern "C" void cro_target_FieldRo_continue_0169c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0169b8, text +0x016838.
extern "C" void field_ro_pass_inputs_at_0169b8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0169c0(input_0, saved_6, input_2, saved_5);
}

extern "C" void cro_target_FieldRo_continue_017414(uintptr_t, uintptr_t);
// File 0x01740c, text +0x01728c.
extern "C" void field_ro_pass_inputs_at_01740c()
{
    cro_target_FieldRo_continue_017414(saved_5, saved_11);
}

extern "C" void cro_target_FieldRo_continue_018880(uintptr_t, uintptr_t, uintptr_t);
// File 0x018874, text +0x0186f4.
extern "C" void field_ro_pass_inputs_at_018874()
{
    cro_target_FieldRo_continue_018880(saved_5, 0u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_019990(uintptr_t, uintptr_t, uintptr_t);
// File 0x019984, text +0x019804.
extern "C" void field_ro_pass_inputs_at_019984()
{
    cro_target_FieldRo_continue_019990(saved_5, 0u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_01aad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01aacc, text +0x01a94c.
extern "C" void field_ro_pass_inputs_at_01aacc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01aad4(input_0, input_1, saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_01f7dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x01f7d4, text +0x01f654.
extern "C" void field_ro_pass_inputs_at_01f7d4(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01f7dc(saved_5, input_1, saved_6);
}

extern "C" void cro_target_FieldRo_continue_01ff60(uintptr_t, uintptr_t);
// File 0x01ff54, text +0x01fdd4.
extern "C" void field_ro_pass_inputs_at_01ff54()
{
    saved_5 = 30u;
    cro_target_FieldRo_continue_01ff60(16u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_020000(uintptr_t, uintptr_t);
// File 0x01fff4, text +0x01fe74.
extern "C" void field_ro_pass_inputs_at_01fff4()
{
    saved_5 = 30u;
    cro_target_FieldRo_continue_020000(16u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_020244(uintptr_t, uintptr_t, uintptr_t);
// File 0x02023c, text +0x0200bc.
extern "C" void field_ro_pass_inputs_at_02023c(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_020244(saved_5, input_1, saved_11);
}

extern "C" void cro_target_FieldRo_continue_02383c(uintptr_t, uintptr_t);
// File 0x023834, text +0x0236b4.
extern "C" void field_ro_pass_inputs_at_023834()
{
    cro_target_FieldRo_continue_02383c(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_024b54(uintptr_t, uintptr_t, uintptr_t);
// File 0x024b4c, text +0x0249cc.
extern "C" void field_ro_pass_inputs_at_024b4c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_024b54(input_0, saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_028934(uintptr_t, uintptr_t);
// File 0x02892c, text +0x0287ac.
extern "C" void field_ro_pass_inputs_at_02892c()
{
    cro_target_FieldRo_continue_028934(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_02aebc(uintptr_t, uintptr_t);
// File 0x02aeb4, text +0x02ad34.
extern "C" void field_ro_pass_inputs_at_02aeb4()
{
    cro_target_FieldRo_continue_02aebc(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_02d6a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02d698, text +0x02d518.
extern "C" void field_ro_pass_inputs_at_02d698(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02d6a4(input_0, saved_5, saved_6, 0u);
}

extern "C" void cro_target_FieldRo_continue_031460(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x031454, text +0x0312d4.
extern "C" void field_ro_pass_inputs_at_031454(uintptr_t input_0)
{
    cro_target_FieldRo_continue_031460(input_0, 0u, saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0321b4(uintptr_t, uintptr_t);
// File 0x0321ac, text +0x03202c.
extern "C" void field_ro_pass_inputs_at_0321ac()
{
    cro_target_FieldRo_continue_0321b4(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_03221c(uintptr_t, uintptr_t);
// File 0x032214, text +0x032094.
extern "C" void field_ro_pass_inputs_at_032214()
{
    cro_target_FieldRo_continue_03221c(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0322b4(uintptr_t, uintptr_t);
// File 0x0322ac, text +0x03212c.
extern "C" void field_ro_pass_inputs_at_0322ac()
{
    cro_target_FieldRo_continue_0322b4(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_04c868(uintptr_t, uintptr_t, uintptr_t);
// File 0x04c860, text +0x04c6e0.
extern "C" void field_ro_pass_inputs_at_04c860(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04c868(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_04ef44(uintptr_t, uintptr_t);
// File 0x04ef34, text +0x04edb4.
extern "C" void field_ro_pass_inputs_at_04ef34(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = input_0;
    cro_target_FieldRo_continue_04ef44(saved_5, 88u);
}

extern "C" void cro_target_FieldRo_continue_0556ec(uintptr_t);
// File 0x0556e0, text +0x055560.
extern "C" void field_ro_pass_inputs_at_0556e0()
{
    saved_5 = 16u;
    saved_6 = 1u;
    cro_target_FieldRo_continue_0556ec(86u);
}

extern "C" void cro_target_FieldRo_continue_05a100(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05a0f0, text +0x059f70.
extern "C" void field_ro_pass_inputs_at_05a0f0()
{
    cro_target_FieldRo_continue_05a100(saved_5, 0u, saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_062e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x062e1c, text +0x062c9c.
extern "C" void field_ro_pass_inputs_at_062e1c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_10 = ~15u;
    saved_11 = 16u;
    saved_5 = 8u;
    cro_target_FieldRo_continue_062e30(0u, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_0652ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0652e4, text +0x065164.
extern "C" void field_ro_pass_inputs_at_0652e4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0652ec(input_0, saved_5, input_2, saved_11);
}

extern "C" void cro_target_FieldRo_continue_06ab3c(uintptr_t, uintptr_t);
// File 0x06ab34, text +0x06a9b4.
extern "C" void field_ro_pass_inputs_at_06ab34()
{
    cro_target_FieldRo_continue_06ab3c(saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_074308(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074300, text +0x074180.
extern "C" void field_ro_pass_inputs_at_074300(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_074308(saved_5, input_1, input_2, saved_6);
}

extern "C" void cro_target_FieldRo_continue_074600(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0745f8, text +0x074478.
extern "C" void field_ro_pass_inputs_at_0745f8(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_074600(saved_5, input_1, input_2, saved_6);
}

extern "C" void cro_target_FieldRo_continue_079fd0(uintptr_t, uintptr_t, uintptr_t);
// File 0x079fc8, text +0x079e48.
extern "C" void field_ro_pass_inputs_at_079fc8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_079fd0(input_0, saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_07af9c(uintptr_t, uintptr_t, uintptr_t);
// File 0x07af94, text +0x07ae14.
extern "C" void field_ro_pass_inputs_at_07af94(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07af9c(saved_5, input_1, saved_6);
}

extern "C" void cro_target_FieldRo_continue_07c1c0(uintptr_t, uintptr_t, uintptr_t);
// File 0x07c1b8, text +0x07c038.
extern "C" void field_ro_pass_inputs_at_07c1b8(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07c1c0(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_07c20c(uintptr_t, uintptr_t, uintptr_t);
// File 0x07c204, text +0x07c084.
extern "C" void field_ro_pass_inputs_at_07c204(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07c20c(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_07cba0(uintptr_t, uintptr_t);
// File 0x07cb98, text +0x07ca18.
extern "C" void field_ro_pass_inputs_at_07cb98()
{
    cro_target_FieldRo_continue_07cba0(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0837b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0837b0, text +0x083630.
extern "C" void field_ro_pass_inputs_at_0837b0(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0837b8(saved_5, input_1, saved_6);
}

extern "C" void cro_target_FieldRo_continue_08387c(uintptr_t, uintptr_t);
// File 0x083874, text +0x0836f4.
extern "C" void field_ro_pass_inputs_at_083874()
{
    cro_target_FieldRo_continue_08387c(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_086bfc(uintptr_t, uintptr_t);
// File 0x086bf4, text +0x086a74.
extern "C" void field_ro_pass_inputs_at_086bf4()
{
    cro_target_FieldRo_continue_086bfc(saved_5, saved_6);
}

extern "C" void cro_target_FieldRo_continue_088d74(uintptr_t, uintptr_t);
// File 0x088d6c, text +0x088bec.
extern "C" void field_ro_pass_inputs_at_088d6c()
{
    cro_target_FieldRo_continue_088d74(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_089f60(uintptr_t, uintptr_t);
// File 0x089f58, text +0x089dd8.
extern "C" void field_ro_pass_inputs_at_089f58()
{
    cro_target_FieldRo_continue_089f60(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08b10c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08b104, text +0x08af84.
extern "C" void field_ro_pass_inputs_at_08b104(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08b10c(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08b97c(uintptr_t, uintptr_t);
// File 0x08b96c, text +0x08b7ec.
extern "C" void field_ro_pass_inputs_at_08b96c(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_5 = input_0;
    cro_target_FieldRo_continue_08b97c(saved_6, 80u);
}

extern "C" void cro_target_FieldRo_continue_08c47c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08c474, text +0x08c2f4.
extern "C" void field_ro_pass_inputs_at_08c474(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08c47c(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08c4f4(uintptr_t, uintptr_t);
// File 0x08c4e8, text +0x08c368.
extern "C" void field_ro_pass_inputs_at_08c4e8(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = input_0;
    cro_target_FieldRo_continue_08c4f4(input_0, 80u);
}

extern "C" void cro_target_FieldRo_continue_08d238(uintptr_t, uintptr_t);
// File 0x08d230, text +0x08d0b0.
extern "C" void field_ro_pass_inputs_at_08d230()
{
    cro_target_FieldRo_continue_08d238(saved_6, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08dc28(uintptr_t, uintptr_t, uintptr_t);
// File 0x08dc20, text +0x08daa0.
extern "C" void field_ro_pass_inputs_at_08dc20(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08dc28(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08dd0c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08dd04, text +0x08db84.
extern "C" void field_ro_pass_inputs_at_08dd04(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08dd0c(saved_6, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_08e15c(uintptr_t, uintptr_t);
// File 0x08e14c, text +0x08dfcc.
extern "C" void field_ro_pass_inputs_at_08e14c(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_6 = input_0;
    cro_target_FieldRo_continue_08e15c(saved_5, 36u);
}
#endif
