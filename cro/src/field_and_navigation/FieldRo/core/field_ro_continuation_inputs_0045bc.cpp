#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(3) uintptr_t saved_6;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

extern "C" void cro_target_FieldRo_continue_0045c4(uintptr_t, uintptr_t);
// File 0x0045bc, text +0x00443c.
extern "C" void field_ro_pass_inputs_at_0045bc()
{
    cro_target_FieldRo_continue_0045c4(saved_8, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0057f8(uintptr_t);
// File 0x0057f0, text +0x005670.
extern "C" void field_ro_pass_inputs_at_0057f0()
{
    saved_6 = 0u;
    cro_target_FieldRo_continue_0057f8(1u);
}

extern "C" void cro_target_FieldRo_continue_0059d4(uintptr_t);
// File 0x0059cc, text +0x00584c.
extern "C" void field_ro_pass_inputs_at_0059cc()
{
    saved_6 = 0u;
    cro_target_FieldRo_continue_0059d4(1u);
}

extern "C" void cro_target_FieldRo_continue_005ccc(uintptr_t, uintptr_t, uintptr_t);
// File 0x005cc0, text +0x005b40.
extern "C" void field_ro_pass_inputs_at_005cc0()
{
    cro_target_FieldRo_continue_005ccc(saved_6, saved_8, 4u);
}

extern "C" void cro_target_FieldRo_continue_005ce4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005cd0, text +0x005b50.
extern "C" void field_ro_pass_inputs_at_005cd0(uintptr_t input_0)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_005ce4(saved_4, input_0, saved_8, 0u);
}

extern "C" void cro_target_FieldRo_continue_005e24(uintptr_t, uintptr_t, uintptr_t);
// File 0x005e18, text +0x005c98.
extern "C" void field_ro_pass_inputs_at_005e18()
{
    cro_target_FieldRo_continue_005e24(saved_6, saved_8, 4u);
}

extern "C" void cro_target_FieldRo_continue_005e38(uintptr_t, uintptr_t, uintptr_t);
// File 0x005e28, text +0x005ca8.
extern "C" void field_ro_pass_inputs_at_005e28(uintptr_t input_0)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_005e38(saved_4, input_0, saved_8);
}

extern "C" void cro_target_FieldRo_continue_005f58(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005f48, text +0x005dc8.
extern "C" void field_ro_pass_inputs_at_005f48()
{
    cro_target_FieldRo_continue_005f58(saved_4, saved_6, 0u, 512u);
}

extern "C" void cro_target_FieldRo_continue_00847c(uintptr_t, uintptr_t, uintptr_t);
// File 0x008470, text +0x0082f0.
extern "C" void field_ro_pass_inputs_at_008470()
{
    cro_target_FieldRo_continue_00847c(saved_6, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0093cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0093c0, text +0x009240.
extern "C" void field_ro_pass_inputs_at_0093c0()
{
    cro_target_FieldRo_continue_0093cc(saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_00946c(uintptr_t, uintptr_t, uintptr_t);
// File 0x009460, text +0x0092e0.
extern "C" void field_ro_pass_inputs_at_009460()
{
    cro_target_FieldRo_continue_00946c(saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_00b30c(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b304, text +0x00b184.
extern "C" void field_ro_pass_inputs_at_00b304(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00b30c(input_0, saved_7, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00b3a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b398, text +0x00b218.
extern "C" void field_ro_pass_inputs_at_00b398(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00b3a0(input_0, saved_8, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00c5c8(uintptr_t);
// File 0x00c5c0, text +0x00c440.
extern "C" void field_ro_pass_inputs_at_00c5c0()
{
    saved_4 = 1u;
    cro_target_FieldRo_continue_00c5c8(saved_6);
}

extern "C" void cro_target_FieldRo_continue_00c69c(uintptr_t, uintptr_t);
// File 0x00c694, text +0x00c514.
extern "C" void field_ro_pass_inputs_at_00c694()
{
    cro_target_FieldRo_continue_00c69c(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00cf38(uintptr_t, uintptr_t);
// File 0x00cf30, text +0x00cdb0.
extern "C" void field_ro_pass_inputs_at_00cf30()
{
    cro_target_FieldRo_continue_00cf38(saved_8, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00d40c(uintptr_t, uintptr_t, uintptr_t);
// File 0x00d404, text +0x00d284.
extern "C" void field_ro_pass_inputs_at_00d404(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00d40c(input_0, saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_00e338(uintptr_t, uintptr_t);
// File 0x00e330, text +0x00e1b0.
extern "C" void field_ro_pass_inputs_at_00e330()
{
    cro_target_FieldRo_continue_00e338(saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_00e9b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x00e9b0, text +0x00e830.
extern "C" void field_ro_pass_inputs_at_00e9b0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00e9b8(input_0, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_00e9dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00e9d4, text +0x00e854.
extern "C" void field_ro_pass_inputs_at_00e9d4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_00e9dc(input_0, input_1, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_00eefc(uintptr_t, uintptr_t);
// File 0x00eef4, text +0x00ed74.
extern "C" void field_ro_pass_inputs_at_00eef4()
{
    cro_target_FieldRo_continue_00eefc(saved_6, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00f328(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00f318, text +0x00f198.
extern "C" void field_ro_pass_inputs_at_00f318()
{
    cro_target_FieldRo_continue_00f328(saved_6, saved_8, saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00f8d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x00f8cc, text +0x00f74c.
extern "C" void field_ro_pass_inputs_at_00f8cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00f8d4(input_0, saved_7, saved_6);
}

extern "C" void cro_target_FieldRo_continue_013a88(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x013a78, text +0x0138f8.
extern "C" void field_ro_pass_inputs_at_013a78()
{
    cro_target_FieldRo_continue_013a88(saved_4, saved_6, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01405c(uintptr_t, uintptr_t);
// File 0x014054, text +0x013ed4.
extern "C" void field_ro_pass_inputs_at_014054()
{
    cro_target_FieldRo_continue_01405c(saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0141f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0141e8, text +0x014068.
extern "C" void field_ro_pass_inputs_at_0141e8()
{
    cro_target_FieldRo_continue_0141f8(saved_6, saved_8, saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_015794(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01578c, text +0x01560c.
extern "C" void field_ro_pass_inputs_at_01578c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_015794(input_0, saved_7, input_2, saved_6);
}

extern "C" void cro_target_FieldRo_continue_015cc4(uintptr_t, uintptr_t, uintptr_t);
// File 0x015cb8, text +0x015b38.
extern "C" void field_ro_pass_inputs_at_015cb8()
{
    cro_target_FieldRo_continue_015cc4(saved_4, 1u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_015ce4(uintptr_t, uintptr_t, uintptr_t);
// File 0x015cd8, text +0x015b58.
extern "C" void field_ro_pass_inputs_at_015cd8()
{
    cro_target_FieldRo_continue_015ce4(saved_4, 1u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0174d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0174cc, text +0x01734c.
extern "C" void field_ro_pass_inputs_at_0174cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0174d4(input_0, 0u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0188b0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0188a8, text +0x018728.
extern "C" void field_ro_pass_inputs_at_0188a8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0188b0(input_0, saved_6, 31u);
}

extern "C" void cro_target_FieldRo_continue_019abc(uintptr_t, uintptr_t);
// File 0x019ab4, text +0x019934.
extern "C" void field_ro_pass_inputs_at_019ab4()
{
    cro_target_FieldRo_continue_019abc(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_019b08(uintptr_t, uintptr_t);
// File 0x019b00, text +0x019980.
extern "C" void field_ro_pass_inputs_at_019b00()
{
    cro_target_FieldRo_continue_019b08(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_019b20(uintptr_t, uintptr_t);
// File 0x019b18, text +0x019998.
extern "C" void field_ro_pass_inputs_at_019b18()
{
    cro_target_FieldRo_continue_019b20(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_019b40(uintptr_t, uintptr_t, uintptr_t);
// File 0x019b34, text +0x0199b4.
extern "C" void field_ro_pass_inputs_at_019b34()
{
    cro_target_FieldRo_continue_019b40(saved_4, 0u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_01a3c4(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a3b8, text +0x01a238.
extern "C" void field_ro_pass_inputs_at_01a3b8()
{
    cro_target_FieldRo_continue_01a3c4(saved_6, 0u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01a568(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01a560, text +0x01a3e0.
extern "C" void field_ro_pass_inputs_at_01a560(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a568(input_0, input_1, saved_6, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01a718(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a710, text +0x01a590.
extern "C" void field_ro_pass_inputs_at_01a710(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a718(saved_4, input_1, saved_6);
}

extern "C" void cro_target_FieldRo_continue_01ac78(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01ac70, text +0x01aaf0.
extern "C" void field_ro_pass_inputs_at_01ac70(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01ac78(input_0, input_1, saved_6, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01acd8(uintptr_t, uintptr_t, uintptr_t);
// File 0x01acd0, text +0x01ab50.
extern "C" void field_ro_pass_inputs_at_01acd0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01acd8(input_0, saved_6, 31u);
}

extern "C" void cro_target_FieldRo_continue_01ad30(uintptr_t, uintptr_t, uintptr_t);
// File 0x01ad24, text +0x01aba4.
extern "C" void field_ro_pass_inputs_at_01ad24()
{
    cro_target_FieldRo_continue_01ad30(saved_6, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01ad64(uintptr_t, uintptr_t, uintptr_t);
// File 0x01ad5c, text +0x01abdc.
extern "C" void field_ro_pass_inputs_at_01ad5c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01ad64(input_0, saved_6, 31u);
}

extern "C" void cro_target_FieldRo_continue_01af68(uintptr_t, uintptr_t, uintptr_t);
// File 0x01af60, text +0x01ade0.
extern "C" void field_ro_pass_inputs_at_01af60(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01af68(input_0, saved_6, 31u);
}

extern "C" void cro_target_FieldRo_continue_01ba08(uintptr_t, uintptr_t);
// File 0x01b9fc, text +0x01b87c.
extern "C" void field_ro_pass_inputs_at_01b9fc()
{
    saved_4 = saved_6;
    cro_target_FieldRo_continue_01ba08(saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01dba4(uintptr_t, uintptr_t);
// File 0x01db90, text +0x01da10.
extern "C" void field_ro_pass_inputs_at_01db90(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_6 = input_1;
    saved_8 = 0u;
    cro_target_FieldRo_continue_01dba4(31u, 30u);
}

extern "C" void cro_target_FieldRo_continue_01e73c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01e730, text +0x01e5b0.
extern "C" void field_ro_pass_inputs_at_01e730(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01e73c(saved_8, saved_7, input_2, saved_6);
}

extern "C" void cro_target_FieldRo_continue_022288(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x022280, text +0x022100.
extern "C" void field_ro_pass_inputs_at_022280(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_022288(input_0, 0u, input_2, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02230c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x022300, text +0x022180.
extern "C" void field_ro_pass_inputs_at_022300(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_02230c(input_0, input_1, input_0, input_0);
}

extern "C" void cro_target_FieldRo_continue_0226c8(uintptr_t, uintptr_t);
// File 0x0226c0, text +0x022540.
extern "C" void field_ro_pass_inputs_at_0226c0()
{
    cro_target_FieldRo_continue_0226c8(saved_7, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02aa10(uintptr_t, uintptr_t, uintptr_t);
// File 0x02aa08, text +0x02a888.
extern "C" void field_ro_pass_inputs_at_02aa08(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02aa10(input_0, 17u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02d8a4(uintptr_t, uintptr_t);
// File 0x02d89c, text +0x02d71c.
extern "C" void field_ro_pass_inputs_at_02d89c()
{
    cro_target_FieldRo_continue_02d8a4(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02d8b4(uintptr_t, uintptr_t);
// File 0x02d8ac, text +0x02d72c.
extern "C" void field_ro_pass_inputs_at_02d8ac()
{
    cro_target_FieldRo_continue_02d8b4(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02d96c(uintptr_t, uintptr_t);
// File 0x02d964, text +0x02d7e4.
extern "C" void field_ro_pass_inputs_at_02d964()
{
    cro_target_FieldRo_continue_02d96c(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02d97c(uintptr_t, uintptr_t);
// File 0x02d974, text +0x02d7f4.
extern "C" void field_ro_pass_inputs_at_02d974()
{
    cro_target_FieldRo_continue_02d97c(saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_02f490(uintptr_t, uintptr_t, uintptr_t);
// File 0x02f484, text +0x02f304.
extern "C" void field_ro_pass_inputs_at_02f484()
{
    cro_target_FieldRo_continue_02f490(saved_8, 0u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_03306c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x033060, text +0x032ee0.
extern "C" void field_ro_pass_inputs_at_033060(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03306c(input_0, 4u, input_0, saved_6);
}

extern "C" void cro_target_FieldRo_continue_04275c(uintptr_t, uintptr_t, uintptr_t);
// File 0x042750, text +0x0425d0.
extern "C" void field_ro_pass_inputs_at_042750(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04275c(saved_7, input_0, saved_6);
}

extern "C" void cro_target_FieldRo_continue_0472d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0472c0, text +0x047140.
extern "C" void field_ro_pass_inputs_at_0472c0()
{
    cro_target_FieldRo_continue_0472d0(saved_6, 0u, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_0472e8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0472dc, text +0x04715c.
extern "C" void field_ro_pass_inputs_at_0472dc()
{
    cro_target_FieldRo_continue_0472e8(saved_6, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0472fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0472ec, text +0x04716c.
extern "C" void field_ro_pass_inputs_at_0472ec()
{
    cro_target_FieldRo_continue_0472fc(saved_6, 0u, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_047310(uintptr_t, uintptr_t, uintptr_t);
// File 0x047304, text +0x047184.
extern "C" void field_ro_pass_inputs_at_047304()
{
    cro_target_FieldRo_continue_047310(saved_6, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_047324(uintptr_t, uintptr_t, uintptr_t);
// File 0x047318, text +0x047198.
extern "C" void field_ro_pass_inputs_at_047318()
{
    cro_target_FieldRo_continue_047324(saved_6, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0473c8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0473bc, text +0x04723c.
extern "C" void field_ro_pass_inputs_at_0473bc()
{
    cro_target_FieldRo_continue_0473c8(saved_6, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_04c29c(uintptr_t, uintptr_t);
// File 0x04c294, text +0x04c114.
extern "C" void field_ro_pass_inputs_at_04c294()
{
    cro_target_FieldRo_continue_04c29c(saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_04c348(uintptr_t, uintptr_t);
// File 0x04c340, text +0x04c1c0.
extern "C" void field_ro_pass_inputs_at_04c340()
{
    cro_target_FieldRo_continue_04c348(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_04c360(uintptr_t, uintptr_t);
// File 0x04c358, text +0x04c1d8.
extern "C" void field_ro_pass_inputs_at_04c358()
{
    cro_target_FieldRo_continue_04c360(saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_04d2f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04d2ec, text +0x04d16c.
extern "C" void field_ro_pass_inputs_at_04d2ec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d2f8(input_0, saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04ed50(uintptr_t, uintptr_t);
// File 0x04ed44, text +0x04ebc4.
extern "C" void field_ro_pass_inputs_at_04ed44(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    saved_7 = input_0;
    cro_target_FieldRo_continue_04ed50(input_0, 88u);
}

extern "C" void cro_target_FieldRo_continue_04eed8(uintptr_t, uintptr_t, uintptr_t);
// File 0x04eecc, text +0x04ed4c.
extern "C" void field_ro_pass_inputs_at_04eecc()
{
    cro_target_FieldRo_continue_04eed8(saved_7, saved_6, 0u);
}

extern "C" void cro_target_FieldRo_continue_05072c(uintptr_t, uintptr_t, uintptr_t);
// File 0x050724, text +0x0505a4.
extern "C" void field_ro_pass_inputs_at_050724(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05072c(saved_6, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_0507e0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0507d8, text +0x050658.
extern "C" void field_ro_pass_inputs_at_0507d8(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0507e0(saved_6, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_052e18(uintptr_t, uintptr_t, uintptr_t);
// File 0x052e10, text +0x052c90.
extern "C" void field_ro_pass_inputs_at_052e10(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_052e18(input_0, input_1, 4u);
}

extern "C" void cro_target_FieldRo_continue_0530a8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0530a0, text +0x052f20.
extern "C" void field_ro_pass_inputs_at_0530a0(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_0530a8(input_0, input_1, 5u);
}

extern "C" void cro_target_FieldRo_continue_055920(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x055910, text +0x055790.
extern "C" void field_ro_pass_inputs_at_055910()
{
    cro_target_FieldRo_continue_055920(saved_4, saved_6, saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_05e200(uintptr_t, uintptr_t);
// File 0x05e1f0, text +0x05e070.
extern "C" void field_ro_pass_inputs_at_05e1f0(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_6 = input_1;
    cro_target_FieldRo_continue_05e200(1u, 0u);
}

extern "C" void cro_target_FieldRo_continue_062b48(uintptr_t, uintptr_t, uintptr_t);
// File 0x062b40, text +0x0629c0.
extern "C" void field_ro_pass_inputs_at_062b40(uintptr_t input_0)
{
    cro_target_FieldRo_continue_062b48(input_0, saved_7, saved_6);
}

extern "C" void cro_target_FieldRo_continue_063c5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x063c54, text +0x063ad4.
extern "C" void field_ro_pass_inputs_at_063c54(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_063c5c(input_0, input_1, saved_4, saved_6);
}

extern "C" void cro_target_FieldRo_continue_068a6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x068a64, text +0x0688e4.
extern "C" void field_ro_pass_inputs_at_068a64(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_068a6c(input_0, input_1, saved_6, 31u);
}

extern "C" void cro_target_FieldRo_continue_069394(uintptr_t);
// File 0x069384, text +0x069204.
extern "C" void field_ro_pass_inputs_at_069384(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_0;
    saved_8 = input_1;
    saved_7 = 0u;
    cro_target_FieldRo_continue_069394(0u);
}

extern "C" void cro_target_FieldRo_continue_0695a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x06959c, text +0x06941c.
extern "C" void field_ro_pass_inputs_at_06959c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0695a0(input_0, input_1, saved_6);
}

extern "C" void cro_target_FieldRo_continue_06a0cc(uintptr_t, uintptr_t);
// File 0x06a0c4, text +0x069f44.
extern "C" void field_ro_pass_inputs_at_06a0c4()
{
    cro_target_FieldRo_continue_06a0cc(saved_6, saved_8);
}

extern "C" void cro_target_FieldRo_continue_06b31c(uintptr_t, uintptr_t);
// File 0x06b314, text +0x06b194.
extern "C" void field_ro_pass_inputs_at_06b314(uintptr_t input_0)
{
    saved_6 = input_0;
    cro_target_FieldRo_continue_06b31c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_06daf4(uintptr_t, uintptr_t);
// File 0x06daec, text +0x06d96c.
extern "C" void field_ro_pass_inputs_at_06daec()
{
    cro_target_FieldRo_continue_06daf4(saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0775f4(uintptr_t, uintptr_t);
// File 0x0775ec, text +0x07746c.
extern "C" void field_ro_pass_inputs_at_0775ec(uintptr_t input_0)
{
    saved_6 = 1u;
    cro_target_FieldRo_continue_0775f4(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_078958(uintptr_t, uintptr_t, uintptr_t);
// File 0x07894c, text +0x0787cc.
extern "C" void field_ro_pass_inputs_at_07894c()
{
    cro_target_FieldRo_continue_078958(saved_6, 3u, 0u);
}

extern "C" void cro_target_FieldRo_continue_078994(uintptr_t, uintptr_t, uintptr_t);
// File 0x078988, text +0x078808.
extern "C" void field_ro_pass_inputs_at_078988()
{
    cro_target_FieldRo_continue_078994(saved_6, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_079b04(uintptr_t, uintptr_t, uintptr_t);
// File 0x079afc, text +0x07997c.
extern "C" void field_ro_pass_inputs_at_079afc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_079b04(input_0, saved_8, saved_6);
}

extern "C" void cro_target_FieldRo_continue_07a144(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07a13c, text +0x079fbc.
extern "C" void field_ro_pass_inputs_at_07a13c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07a144(input_0, input_1, 36u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_07a200(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07a1f8, text +0x07a078.
extern "C" void field_ro_pass_inputs_at_07a1f8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07a200(input_0, input_1, 36u, saved_6);
}

extern "C" void cro_target_FieldRo_continue_07b39c(uintptr_t, uintptr_t);
// File 0x07b394, text +0x07b214.
extern "C" void field_ro_pass_inputs_at_07b394()
{
    cro_target_FieldRo_continue_07b39c(saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_07b9d0(uintptr_t, uintptr_t, uintptr_t);
// File 0x07b9c4, text +0x07b844.
extern "C" void field_ro_pass_inputs_at_07b9c4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_07b9d0(input_3, input_0, saved_6);
}

extern "C" void cro_target_FieldRo_continue_07ecb8(uintptr_t, uintptr_t);
// File 0x07ecb0, text +0x07eb30.
extern "C" void field_ro_pass_inputs_at_07ecb0(uintptr_t input_0)
{
    saved_4 = saved_6;
    cro_target_FieldRo_continue_07ecb8(input_0, input_0);
}

extern "C" void cro_target_FieldRo_continue_07ed94(uintptr_t, uintptr_t);
// File 0x07ed8c, text +0x07ec0c.
extern "C" void field_ro_pass_inputs_at_07ed8c(uintptr_t input_0)
{
    saved_4 = saved_6;
    cro_target_FieldRo_continue_07ed94(input_0, input_0);
}

extern "C" void cro_target_FieldRo_continue_07f1a0(uintptr_t, uintptr_t);
// File 0x07f198, text +0x07f018.
extern "C" void field_ro_pass_inputs_at_07f198()
{
    cro_target_FieldRo_continue_07f1a0(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_07f3f8(uintptr_t, uintptr_t);
// File 0x07f3ec, text +0x07f26c.
extern "C" void field_ro_pass_inputs_at_07f3ec(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
    cro_target_FieldRo_continue_07f3f8(saved_6, 68u);
}

extern "C" void cro_target_FieldRo_continue_07fc88(uintptr_t, uintptr_t);
// File 0x07fc80, text +0x07fb00.
extern "C" void field_ro_pass_inputs_at_07fc80()
{
    cro_target_FieldRo_continue_07fc88(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_08080c(uintptr_t, uintptr_t);
// File 0x080804, text +0x080684.
extern "C" void field_ro_pass_inputs_at_080804(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    cro_target_FieldRo_continue_08080c(input_0, 32u);
}

extern "C" void cro_target_FieldRo_continue_08089c(uintptr_t, uintptr_t);
// File 0x080894, text +0x080714.
extern "C" void field_ro_pass_inputs_at_080894()
{
    cro_target_FieldRo_continue_08089c(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_080c40(uintptr_t, uintptr_t);
// File 0x080c38, text +0x080ab8.
extern "C" void field_ro_pass_inputs_at_080c38()
{
    cro_target_FieldRo_continue_080c40(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_0823d0(uintptr_t, uintptr_t);
// File 0x0823c8, text +0x082248.
extern "C" void field_ro_pass_inputs_at_0823c8()
{
    cro_target_FieldRo_continue_0823d0(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_082e70(uintptr_t, uintptr_t);
// File 0x082e68, text +0x082ce8.
extern "C" void field_ro_pass_inputs_at_082e68(uintptr_t input_0, uintptr_t input_1)
{
    saved_6 = input_1;
    cro_target_FieldRo_continue_082e70(input_0, 68u);
}

extern "C" void cro_target_FieldRo_continue_08306c(uintptr_t, uintptr_t);
// File 0x083064, text +0x082ee4.
extern "C" void field_ro_pass_inputs_at_083064()
{
    cro_target_FieldRo_continue_08306c(saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_0865f8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0865f0, text +0x086470.
extern "C" void field_ro_pass_inputs_at_0865f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0865f8(input_0, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08723c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x087230, text +0x0870b0.
extern "C" void field_ro_pass_inputs_at_087230(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_08723c(saved_6, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_088278(uintptr_t, uintptr_t);
// File 0x088264, text +0x0880e4.
extern "C" void field_ro_pass_inputs_at_088264(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    saved_6 = input_1;
    saved_8 = input_2;
    saved_7 = input_3;
    cro_target_FieldRo_continue_088278(saved_6, 68u);
}

extern "C" void cro_target_FieldRo_continue_089324(uintptr_t, uintptr_t);
// File 0x089314, text +0x089194.
extern "C" void field_ro_pass_inputs_at_089314(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = input_1;
    saved_4 = input_2;
    cro_target_FieldRo_continue_089324(saved_6, 68u);
}

extern "C" void cro_target_FieldRo_continue_089d04(uintptr_t, uintptr_t, uintptr_t);
// File 0x089cfc, text +0x089b7c.
extern "C" void field_ro_pass_inputs_at_089cfc(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_089d04(saved_6, input_1, saved_4);
}

extern "C" void cro_target_FieldRo_continue_089dac(uintptr_t, uintptr_t, uintptr_t);
// File 0x089da4, text +0x089c24.
extern "C" void field_ro_pass_inputs_at_089da4(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_089dac(saved_6, input_1, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08a608(uintptr_t, uintptr_t);
// File 0x08a600, text +0x08a480.
extern "C" void field_ro_pass_inputs_at_08a600()
{
    cro_target_FieldRo_continue_08a608(saved_6, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08b1f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08b1ec, text +0x08b06c.
extern "C" void field_ro_pass_inputs_at_08b1ec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08b1f8(input_0, saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08ba58(uintptr_t, uintptr_t, uintptr_t);
// File 0x08ba4c, text +0x08b8cc.
extern "C" void field_ro_pass_inputs_at_08ba4c()
{
    cro_target_FieldRo_continue_08ba58(saved_8, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08c17c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c170, text +0x08bff0.
extern "C" void field_ro_pass_inputs_at_08c170(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c17c(input_0, saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c230(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c228, text +0x08c0a8.
extern "C" void field_ro_pass_inputs_at_08c228(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_6 = 0u;
    cro_target_FieldRo_continue_08c230(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c27c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c270, text +0x08c0f0.
extern "C" void field_ro_pass_inputs_at_08c270(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c27c(input_0, saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08c340(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08c334, text +0x08c1b4.
extern "C" void field_ro_pass_inputs_at_08c334(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08c340(input_0, saved_6, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_08ca8c(uintptr_t, uintptr_t, uintptr_t);
// File 0x08ca84, text +0x08c904.
extern "C" void field_ro_pass_inputs_at_08ca84(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08ca8c(input_0, saved_6, 1u);
}

extern "C" void cro_target_FieldRo_continue_08cc7c(uintptr_t, uintptr_t);
// File 0x08cc74, text +0x08caf4.
extern "C" void field_ro_pass_inputs_at_08cc74()
{
    cro_target_FieldRo_continue_08cc7c(saved_6, ~0u);
}

extern "C" void cro_target_FieldRo_continue_08dae4(uintptr_t, uintptr_t);
// File 0x08dad4, text +0x08d954.
extern "C" void field_ro_pass_inputs_at_08dad4(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    saved_6 = input_0;
    cro_target_FieldRo_continue_08dae4(saved_4, 24u);
}

extern "C" void cro_target_FieldRo_continue_08de90(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08de80, text +0x08dd00.
extern "C" void field_ro_pass_inputs_at_08de80()
{
    cro_target_FieldRo_continue_08de90(saved_7, 1u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08deb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08dea0, text +0x08dd20.
extern "C" void field_ro_pass_inputs_at_08dea0()
{
    cro_target_FieldRo_continue_08deb0(saved_7, 2u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08ded0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08dec0, text +0x08dd40.
extern "C" void field_ro_pass_inputs_at_08dec0()
{
    cro_target_FieldRo_continue_08ded0(saved_7, 4u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e018(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e008, text +0x08de88.
extern "C" void field_ro_pass_inputs_at_08e008()
{
    cro_target_FieldRo_continue_08e018(saved_7, 3u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e074(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e064, text +0x08dee4.
extern "C" void field_ro_pass_inputs_at_08e064()
{
    cro_target_FieldRo_continue_08e074(saved_7, 2u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e1e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e1d4, text +0x08e054.
extern "C" void field_ro_pass_inputs_at_08e1d4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_8 = saved_6;
    cro_target_FieldRo_continue_08e1e0(input_0, 1u, input_2, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e2ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e2dc, text +0x08e15c.
extern "C" void field_ro_pass_inputs_at_08e2dc()
{
    cro_target_FieldRo_continue_08e2ec(saved_8, 2u, saved_6, saved_4);
}

extern "C" void cro_target_FieldRo_continue_08e364(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x08e354, text +0x08e1d4.
extern "C" void field_ro_pass_inputs_at_08e354()
{
    cro_target_FieldRo_continue_08e364(saved_8, 3u, saved_6, saved_4);
}
#endif
