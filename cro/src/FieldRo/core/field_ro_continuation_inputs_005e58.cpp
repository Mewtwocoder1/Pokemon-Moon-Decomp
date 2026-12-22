#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(7) uintptr_t saved_10;
__global_reg(8) uintptr_t saved_11;

extern "C" void cro_target_FieldRo_continue_005e60(uintptr_t);
// File 0x005e58, text +0x005cd8.
extern "C" void field_ro_pass_inputs_at_005e58()
{
    saved_10 = 0u;
    cro_target_FieldRo_continue_005e60(128u);
}

extern "C" void cro_target_FieldRo_continue_00be40(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00be30, text +0x00bcb0.
extern "C" void field_ro_pass_inputs_at_00be30()
{
    cro_target_FieldRo_continue_00be40(saved_7, 5u, 1u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00be6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00be5c, text +0x00bcdc.
extern "C" void field_ro_pass_inputs_at_00be5c()
{
    cro_target_FieldRo_continue_00be6c(saved_7, 5u, 4u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00be98(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00be88, text +0x00bd08.
extern "C" void field_ro_pass_inputs_at_00be88()
{
    cro_target_FieldRo_continue_00be98(saved_7, 5u, 8u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00bec4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00beb4, text +0x00bd34.
extern "C" void field_ro_pass_inputs_at_00beb4()
{
    cro_target_FieldRo_continue_00bec4(saved_7, 5u, 12u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00bef0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00bee0, text +0x00bd60.
extern "C" void field_ro_pass_inputs_at_00bee0()
{
    cro_target_FieldRo_continue_00bef0(saved_7, 5u, 14u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00bf1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00bf0c, text +0x00bd8c.
extern "C" void field_ro_pass_inputs_at_00bf0c()
{
    cro_target_FieldRo_continue_00bf1c(saved_7, 5u, 16u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00bf48(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00bf38, text +0x00bdb8.
extern "C" void field_ro_pass_inputs_at_00bf38()
{
    cro_target_FieldRo_continue_00bf48(saved_7, 5u, 32u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_00fdd4(uintptr_t, uintptr_t, uintptr_t);
// File 0x00fdcc, text +0x00fc4c.
extern "C" void field_ro_pass_inputs_at_00fdcc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00fdd4(input_0, saved_7, saved_11);
}

extern "C" void cro_target_FieldRo_continue_01007c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x010074, text +0x00fef4.
extern "C" void field_ro_pass_inputs_at_010074(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01007c(input_0, saved_7, input_2, saved_10);
}

extern "C" void cro_target_FieldRo_continue_012404(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0123f8, text +0x012278.
extern "C" void field_ro_pass_inputs_at_0123f8(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_012404(saved_7, saved_10, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_017f3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x017f34, text +0x017db4.
extern "C" void field_ro_pass_inputs_at_017f34(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_017f3c(input_0, input_1, saved_10, 31u);
}

extern "C" void cro_target_FieldRo_continue_020c24(uintptr_t, uintptr_t, uintptr_t);
// File 0x020c1c, text +0x020a9c.
extern "C" void field_ro_pass_inputs_at_020c1c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_020c24(input_0, saved_10, 1u);
}

extern "C" void cro_target_FieldRo_continue_0211a4(uintptr_t, uintptr_t, uintptr_t);
// File 0x02119c, text +0x02101c.
extern "C" void field_ro_pass_inputs_at_02119c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0211a4(input_0, saved_10, 1u);
}

extern "C" void cro_target_FieldRo_continue_028100(uintptr_t, uintptr_t, uintptr_t);
// File 0x0280f4, text +0x027f74.
extern "C" void field_ro_pass_inputs_at_0280f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_028100(saved_6, input_3, saved_11);
}

extern "C" void cro_target_FieldRo_continue_02d258(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02d250, text +0x02d0d0.
extern "C" void field_ro_pass_inputs_at_02d250(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_11 = 16u;
    cro_target_FieldRo_continue_02d258(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_02e884(uintptr_t, uintptr_t);
// File 0x02e87c, text +0x02e6fc.
extern "C" void field_ro_pass_inputs_at_02e87c()
{
    cro_target_FieldRo_continue_02e884(saved_6, saved_10);
}

extern "C" void cro_target_FieldRo_continue_037eac(uintptr_t);
// File 0x037e98, text +0x037d18.
extern "C" void field_ro_pass_inputs_at_037e98(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_0;
    saved_7 = input_1;
    saved_10 = input_2;
    saved_11 = input_3;
    cro_target_FieldRo_continue_037eac(0u);
}

extern "C" void cro_target_FieldRo_continue_0438bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0438b4, text +0x043734.
extern "C" void field_ro_pass_inputs_at_0438b4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_10 = input_0;
    cro_target_FieldRo_continue_0438bc(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_0438f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0438dc, text +0x04375c.
extern "C" void field_ro_pass_inputs_at_0438dc()
{
    saved_11 = 1u;
    cro_target_FieldRo_continue_0438f0(saved_10, 0u, 3u, saved_11);
}

extern "C" void cro_target_FieldRo_continue_04390c(uintptr_t, uintptr_t, uintptr_t);
// File 0x043900, text +0x043780.
extern "C" void field_ro_pass_inputs_at_043900()
{
    cro_target_FieldRo_continue_04390c(saved_10, 0u, 3u);
}

extern "C" void cro_target_FieldRo_continue_04391c(uintptr_t, uintptr_t, uintptr_t);
// File 0x043910, text +0x043790.
extern "C" void field_ro_pass_inputs_at_043910()
{
    cro_target_FieldRo_continue_04391c(saved_10, 0u, 3u);
}

extern "C" void cro_target_FieldRo_continue_043944(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x043938, text +0x0437b8.
extern "C" void field_ro_pass_inputs_at_043938(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_043944(saved_10, 0u, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_04ea20(uintptr_t, uintptr_t, uintptr_t);
// File 0x04ea18, text +0x04e898.
extern "C" void field_ro_pass_inputs_at_04ea18(uintptr_t input_0, uintptr_t input_1)
{
    saved_10 = 1u;
    cro_target_FieldRo_continue_04ea20(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_051f94(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x051f8c, text +0x051e0c.
extern "C" void field_ro_pass_inputs_at_051f8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_051f94(input_0, input_1, saved_6, saved_11);
}

extern "C" void cro_target_FieldRo_continue_05b3fc(uintptr_t, uintptr_t, uintptr_t);
// File 0x05b3f4, text +0x05b274.
extern "C" void field_ro_pass_inputs_at_05b3f4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b3fc(input_0, saved_11, 1u);
}

extern "C" void cro_target_FieldRo_continue_0653bc(uintptr_t, uintptr_t);
// File 0x0653b0, text +0x065230.
extern "C" void field_ro_pass_inputs_at_0653b0(uintptr_t input_0)
{
    saved_7 = input_0;
    cro_target_FieldRo_continue_0653bc(saved_11, input_0);
}

extern "C" void cro_target_FieldRo_continue_0790a4(uintptr_t, uintptr_t);
// File 0x07909c, text +0x078f1c.
extern "C" void field_ro_pass_inputs_at_07909c()
{
    cro_target_FieldRo_continue_0790a4(saved_10, saved_7);
}

extern "C" void cro_target_FieldRo_continue_07f894(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f888, text +0x07f708.
extern "C" void field_ro_pass_inputs_at_07f888(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07f894(input_0, saved_10, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_088e0c(uintptr_t, uintptr_t);
// File 0x088df8, text +0x088c78.
extern "C" void field_ro_pass_inputs_at_088df8(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_7 = input_0;
    saved_11 = 0u;
    cro_target_FieldRo_continue_088e0c(saved_6, 68u);
}

extern "C" void cro_target_FieldRo_continue_08db10(uintptr_t, uintptr_t, uintptr_t);
// File 0x08db04, text +0x08d984.
extern "C" void field_ro_pass_inputs_at_08db04(uintptr_t input_0)
{
    saved_10 = input_0;
    cro_target_FieldRo_continue_08db10(input_0, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_08e188(uintptr_t, uintptr_t, uintptr_t);
// File 0x08e17c, text +0x08dffc.
extern "C" void field_ro_pass_inputs_at_08e17c(uintptr_t input_0)
{
    saved_10 = input_0;
    cro_target_FieldRo_continue_08e188(input_0, 0u, 0u);
}
#endif
