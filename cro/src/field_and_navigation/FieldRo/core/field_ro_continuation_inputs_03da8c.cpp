#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

extern "C" void cro_target_FieldRo_continue_03da94(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03da8c, text +0x03d90c.
extern "C" void field_ro_pass_inputs_at_03da8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03da94(input_0, input_1, input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_03daa4(uintptr_t, uintptr_t);
// File 0x03da9c, text +0x03d91c.
extern "C" void field_ro_pass_inputs_at_03da9c()
{
    cro_target_FieldRo_continue_03daa4(saved_4, 20u);
}

extern "C" void cro_target_FieldRo_continue_03dad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dacc, text +0x03d94c.
extern "C" void field_ro_pass_inputs_at_03dacc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dad4(input_0, input_1, input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_03dae4(uintptr_t, uintptr_t);
// File 0x03dadc, text +0x03d95c.
extern "C" void field_ro_pass_inputs_at_03dadc()
{
    cro_target_FieldRo_continue_03dae4(saved_4, 20u);
}

extern "C" void cro_target_FieldRo_continue_03db14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03db0c, text +0x03d98c.
extern "C" void field_ro_pass_inputs_at_03db0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03db14(input_0, input_1, input_0, 6u);
}

extern "C" void cro_target_FieldRo_continue_03db24(uintptr_t, uintptr_t);
// File 0x03db1c, text +0x03d99c.
extern "C" void field_ro_pass_inputs_at_03db1c()
{
    cro_target_FieldRo_continue_03db24(saved_4, 34u);
}

extern "C" void cro_target_FieldRo_continue_03db54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03db4c, text +0x03d9cc.
extern "C" void field_ro_pass_inputs_at_03db4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03db54(input_0, input_1, input_0, 7u);
}

extern "C" void cro_target_FieldRo_continue_03db64(uintptr_t, uintptr_t);
// File 0x03db5c, text +0x03d9dc.
extern "C" void field_ro_pass_inputs_at_03db5c()
{
    cro_target_FieldRo_continue_03db64(saved_4, 34u);
}

extern "C" void cro_target_FieldRo_continue_03db94(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03db8c, text +0x03da0c.
extern "C" void field_ro_pass_inputs_at_03db8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03db94(input_0, input_1, input_0, 8u);
}

extern "C" void cro_target_FieldRo_continue_03dba4(uintptr_t, uintptr_t);
// File 0x03db9c, text +0x03da1c.
extern "C" void field_ro_pass_inputs_at_03db9c()
{
    cro_target_FieldRo_continue_03dba4(saved_4, 49u);
}

extern "C" void cro_target_FieldRo_continue_03dbd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dbcc, text +0x03da4c.
extern "C" void field_ro_pass_inputs_at_03dbcc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dbd4(input_0, input_1, input_0, 14u);
}

extern "C" void cro_target_FieldRo_continue_03dbe4(uintptr_t, uintptr_t);
// File 0x03dbdc, text +0x03da5c.
extern "C" void field_ro_pass_inputs_at_03dbdc()
{
    cro_target_FieldRo_continue_03dbe4(saved_4, 49u);
}

extern "C" void cro_target_FieldRo_continue_03dc14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dc0c, text +0x03da8c.
extern "C" void field_ro_pass_inputs_at_03dc0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dc14(input_0, input_1, input_0, 15u);
}

extern "C" void cro_target_FieldRo_continue_03dc24(uintptr_t, uintptr_t);
// File 0x03dc1c, text +0x03da9c.
extern "C" void field_ro_pass_inputs_at_03dc1c()
{
    cro_target_FieldRo_continue_03dc24(saved_4, 49u);
}

extern "C" void cro_target_FieldRo_continue_03dc54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dc4c, text +0x03dacc.
extern "C" void field_ro_pass_inputs_at_03dc4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dc54(input_0, input_1, input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_03dc64(uintptr_t, uintptr_t);
// File 0x03dc5c, text +0x03dadc.
extern "C" void field_ro_pass_inputs_at_03dc5c()
{
    cro_target_FieldRo_continue_03dc64(saved_4, 49u);
}

extern "C" void cro_target_FieldRo_continue_03dc94(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dc8c, text +0x03db0c.
extern "C" void field_ro_pass_inputs_at_03dc8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dc94(input_0, input_1, input_0, 17u);
}

extern "C" void cro_target_FieldRo_continue_03dca4(uintptr_t, uintptr_t);
// File 0x03dc9c, text +0x03db1c.
extern "C" void field_ro_pass_inputs_at_03dc9c()
{
    cro_target_FieldRo_continue_03dca4(saved_4, 42u);
}

extern "C" void cro_target_FieldRo_continue_03dcd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dccc, text +0x03db4c.
extern "C" void field_ro_pass_inputs_at_03dccc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dcd4(input_0, input_1, input_0, 12u);
}

extern "C" void cro_target_FieldRo_continue_03dce4(uintptr_t, uintptr_t);
// File 0x03dcdc, text +0x03db5c.
extern "C" void field_ro_pass_inputs_at_03dcdc()
{
    cro_target_FieldRo_continue_03dce4(saved_4, 43u);
}

extern "C" void cro_target_FieldRo_continue_03dd14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dd0c, text +0x03db8c.
extern "C" void field_ro_pass_inputs_at_03dd0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dd14(input_0, input_1, input_0, 13u);
}

extern "C" void cro_target_FieldRo_continue_03dd24(uintptr_t, uintptr_t);
// File 0x03dd1c, text +0x03db9c.
extern "C" void field_ro_pass_inputs_at_03dd1c()
{
    cro_target_FieldRo_continue_03dd24(saved_4, 58u);
}

extern "C" void cro_target_FieldRo_continue_03dd54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dd4c, text +0x03dbcc.
extern "C" void field_ro_pass_inputs_at_03dd4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dd54(input_0, input_1, input_0, 24u);
}

extern "C" void cro_target_FieldRo_continue_03dd64(uintptr_t, uintptr_t);
// File 0x03dd5c, text +0x03dbdc.
extern "C" void field_ro_pass_inputs_at_03dd5c()
{
    cro_target_FieldRo_continue_03dd64(saved_4, 9u);
}

extern "C" void cro_target_FieldRo_continue_03dd94(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03dd8c, text +0x03dc0c.
extern "C" void field_ro_pass_inputs_at_03dd8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03dd94(input_0, input_1, input_0, 25u);
}

extern "C" void cro_target_FieldRo_continue_03dda4(uintptr_t, uintptr_t);
// File 0x03dd9c, text +0x03dc1c.
extern "C" void field_ro_pass_inputs_at_03dd9c()
{
    cro_target_FieldRo_continue_03dda4(saved_4, 38u);
}

extern "C" void cro_target_FieldRo_continue_03ddd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03ddcc, text +0x03dc4c.
extern "C" void field_ro_pass_inputs_at_03ddcc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03ddd4(input_0, input_1, input_0, 26u);
}

extern "C" void cro_target_FieldRo_continue_03dde4(uintptr_t, uintptr_t);
// File 0x03dddc, text +0x03dc5c.
extern "C" void field_ro_pass_inputs_at_03dddc()
{
    cro_target_FieldRo_continue_03dde4(saved_4, 63u);
}

extern "C" void cro_target_FieldRo_continue_03de14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03de0c, text +0x03dc8c.
extern "C" void field_ro_pass_inputs_at_03de0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03de14(input_0, input_1, input_0, 27u);
}

extern "C" void cro_target_FieldRo_continue_03de24(uintptr_t, uintptr_t);
// File 0x03de1c, text +0x03dc9c.
extern "C" void field_ro_pass_inputs_at_03de1c()
{
    cro_target_FieldRo_continue_03de24(saved_4, 66u);
}

extern "C" void cro_target_FieldRo_continue_03de54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03de4c, text +0x03dccc.
extern "C" void field_ro_pass_inputs_at_03de4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03de54(input_0, input_1, input_0, 34u);
}

extern "C" void cro_target_FieldRo_continue_03de98(uintptr_t, uintptr_t);
// File 0x03de90, text +0x03dd10.
extern "C" void field_ro_pass_inputs_at_03de90()
{
    cro_target_FieldRo_continue_03de98(saved_4, 8u);
}

extern "C" void cro_target_FieldRo_continue_03dec0(uintptr_t, uintptr_t);
// File 0x03deb8, text +0x03dd38.
extern "C" void field_ro_pass_inputs_at_03deb8()
{
    cro_target_FieldRo_continue_03dec0(saved_4, 28u);
}

extern "C" void cro_target_FieldRo_continue_03e348(uintptr_t, uintptr_t, uintptr_t);
// File 0x03e340, text +0x03e1c0.
extern "C" void field_ro_pass_inputs_at_03e340(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03e348(input_0, 0u, 97u);
}

extern "C" void cro_target_FieldRo_continue_03e5d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03e5d4, text +0x03e454.
extern "C" void field_ro_pass_inputs_at_03e5d4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_03e5d8(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_03e748(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03e744, text +0x03e5c4.
extern "C" void field_ro_pass_inputs_at_03e744(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_03e748(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_03ec50(uintptr_t, uintptr_t, uintptr_t);
// File 0x03ec48, text +0x03eac8.
extern "C" void field_ro_pass_inputs_at_03ec48(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03ec50(input_0, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_03ec80(uintptr_t, uintptr_t, uintptr_t);
// File 0x03ec74, text +0x03eaf4.
extern "C" void field_ro_pass_inputs_at_03ec74()
{
    cro_target_FieldRo_continue_03ec80(saved_4, 1u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_03f0a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x03f098, text +0x03ef18.
extern "C" void field_ro_pass_inputs_at_03f098(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03f0a0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03f1e8(uintptr_t, uintptr_t, uintptr_t);
// File 0x03f1e0, text +0x03f060.
extern "C" void field_ro_pass_inputs_at_03f1e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03f1e8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03f524(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03f51c, text +0x03f39c.
extern "C" void field_ro_pass_inputs_at_03f51c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03f524(input_0, input_1, 216u, 2u);
}

extern "C" void cro_target_FieldRo_continue_03f6f4(uintptr_t, uintptr_t);
// File 0x03f6f0, text +0x03f570.
extern "C" void field_ro_pass_inputs_at_03f6f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03f6f4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_042488(uintptr_t, uintptr_t);
// File 0x042480, text +0x042300.
extern "C" void field_ro_pass_inputs_at_042480(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_042488(input_0, 49152u);
}

extern "C" void cro_target_FieldRo_continue_04251c(uintptr_t, uintptr_t);
// File 0x042518, text +0x042398.
extern "C" void field_ro_pass_inputs_at_042518(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04251c(input_0, 67u);
}

extern "C" void cro_target_FieldRo_continue_042648(uintptr_t, uintptr_t);
// File 0x042644, text +0x0424c4.
extern "C" void field_ro_pass_inputs_at_042644(uintptr_t input_0)
{
    cro_target_FieldRo_continue_042648(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_042674(uintptr_t, uintptr_t);
// File 0x04266c, text +0x0424ec.
extern "C" void field_ro_pass_inputs_at_04266c()
{
    cro_target_FieldRo_continue_042674(2u, 1u);
}

extern "C" void cro_target_FieldRo_continue_04274c(uintptr_t, uintptr_t);
// File 0x042744, text +0x0425c4.
extern "C" void field_ro_pass_inputs_at_042744()
{
    cro_target_FieldRo_continue_04274c(saved_8, 10u);
}

extern "C" void cro_target_FieldRo_continue_042768(uintptr_t, uintptr_t);
// File 0x042760, text +0x0425e0.
extern "C" void field_ro_pass_inputs_at_042760()
{
    cro_target_FieldRo_continue_042768(saved_8, 8u);
}

extern "C" void cro_target_FieldRo_continue_042778(uintptr_t, uintptr_t, uintptr_t);
// File 0x04276c, text +0x0425ec.
extern "C" void field_ro_pass_inputs_at_04276c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_042778(saved_7, input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_04278c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04277c, text +0x0425fc.
extern "C" void field_ro_pass_inputs_at_04277c()
{
    cro_target_FieldRo_continue_04278c(saved_7, 0u, 14u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0427a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x042790, text +0x042610.
extern "C" void field_ro_pass_inputs_at_042790()
{
    cro_target_FieldRo_continue_0427a0(saved_7, 0u, 15u, 1u);
}

extern "C" void cro_target_FieldRo_continue_0427b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0427a4, text +0x042624.
extern "C" void field_ro_pass_inputs_at_0427a4()
{
    cro_target_FieldRo_continue_0427b4(saved_7, 0u, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_0427e0(uintptr_t, uintptr_t);
// File 0x0427d8, text +0x042658.
extern "C" void field_ro_pass_inputs_at_0427d8()
{
    cro_target_FieldRo_continue_0427e0(saved_8, 17u);
}

extern "C" void cro_target_FieldRo_continue_0427f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0427e4, text +0x042664.
extern "C" void field_ro_pass_inputs_at_0427e4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0427f0(saved_7, input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_042804(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0427f4, text +0x042674.
extern "C" void field_ro_pass_inputs_at_0427f4()
{
    cro_target_FieldRo_continue_042804(saved_7, 0u, 14u, 1u);
}

extern "C" void cro_target_FieldRo_continue_042818(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x042808, text +0x042688.
extern "C" void field_ro_pass_inputs_at_042808()
{
    cro_target_FieldRo_continue_042818(saved_7, 0u, 15u, 0u);
}

extern "C" void cro_target_FieldRo_continue_04282c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04281c, text +0x04269c.
extern "C" void field_ro_pass_inputs_at_04281c()
{
    cro_target_FieldRo_continue_04282c(saved_7, 0u, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_042cec(uintptr_t, uintptr_t, uintptr_t);
// File 0x042ce4, text +0x042b64.
extern "C" void field_ro_pass_inputs_at_042ce4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_042cec(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_042e54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x042e4c, text +0x042ccc.
extern "C" void field_ro_pass_inputs_at_042e4c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_042e54(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_043304(uintptr_t, uintptr_t);
// File 0x043300, text +0x043180.
extern "C" void field_ro_pass_inputs_at_043300(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043304(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_043824(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04381c, text +0x04369c.
extern "C" void field_ro_pass_inputs_at_04381c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_043824(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_043874(uintptr_t, uintptr_t, uintptr_t);
// File 0x043868, text +0x0436e8.
extern "C" void field_ro_pass_inputs_at_043868()
{
    cro_target_FieldRo_continue_043874(saved_5, 0u, 4u);
}

extern "C" void cro_target_FieldRo_continue_043888(uintptr_t, uintptr_t, uintptr_t);
// File 0x043880, text +0x043700.
extern "C" void field_ro_pass_inputs_at_043880(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043888(input_0, 0u, 4u);
}

extern "C" void cro_target_FieldRo_continue_043a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x043a30, text +0x0438b0.
extern "C" void field_ro_pass_inputs_at_043a30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043a3c(input_0, 2u, 32u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_043bd4(uintptr_t, uintptr_t);
// File 0x043bd0, text +0x043a50.
extern "C" void field_ro_pass_inputs_at_043bd0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043bd4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0440e0(uintptr_t, uintptr_t);
// File 0x0440d8, text +0x043f58.
extern "C" void field_ro_pass_inputs_at_0440d8(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_0440e0(input_0, 32768u);
}

extern "C" void cro_target_FieldRo_continue_0441d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0441cc, text +0x04404c.
extern "C" void field_ro_pass_inputs_at_0441cc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0441d4(input_0, 0u, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_044228(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x044224, text +0x0440a4.
extern "C" void field_ro_pass_inputs_at_044224(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_044228(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_044444(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04443c, text +0x0442bc.
extern "C" void field_ro_pass_inputs_at_04443c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_044444(input_0, 24u, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_044d1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x044d18, text +0x044b98.
extern "C" void field_ro_pass_inputs_at_044d18(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_044d1c(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_044ea8(uintptr_t, uintptr_t);
// File 0x044ea0, text +0x044d20.
extern "C" void field_ro_pass_inputs_at_044ea0()
{
    cro_target_FieldRo_continue_044ea8(saved_4, 2u);
}

extern "C" void cro_target_FieldRo_continue_044ecc(uintptr_t, uintptr_t);
// File 0x044ec4, text +0x044d44.
extern "C" void field_ro_pass_inputs_at_044ec4()
{
    cro_target_FieldRo_continue_044ecc(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_045ea8(uintptr_t, uintptr_t);
// File 0x045ea4, text +0x045d24.
extern "C" void field_ro_pass_inputs_at_045ea4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_045ea8(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_0460d0(uintptr_t, uintptr_t);
// File 0x0460cc, text +0x045f4c.
extern "C" void field_ro_pass_inputs_at_0460cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0460d0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0466a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x046698, text +0x046518.
extern "C" void field_ro_pass_inputs_at_046698(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0466a0(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_046ae4(uintptr_t, uintptr_t, uintptr_t);
// File 0x046adc, text +0x04695c.
extern "C" void field_ro_pass_inputs_at_046adc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_046ae4(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_047130(uintptr_t, uintptr_t);
// File 0x047128, text +0x046fa8.
extern "C" void field_ro_pass_inputs_at_047128(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_047130(input_0, 24576u);
}

extern "C" void cro_target_FieldRo_continue_04739c(uintptr_t, uintptr_t, uintptr_t);
// File 0x047394, text +0x047214.
extern "C" void field_ro_pass_inputs_at_047394(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04739c(input_0, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0473ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0473a0, text +0x047220.
extern "C" void field_ro_pass_inputs_at_0473a0(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0473ac(1u, input_1, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_048178(uintptr_t, uintptr_t, uintptr_t);
// File 0x048170, text +0x047ff0.
extern "C" void field_ro_pass_inputs_at_048170(uintptr_t input_0)
{
    cro_target_FieldRo_continue_048178(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_048b20(uintptr_t, uintptr_t);
// File 0x048b18, text +0x048998.
extern "C" void field_ro_pass_inputs_at_048b18()
{
    cro_target_FieldRo_continue_048b20(0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_048b38(uintptr_t, uintptr_t, uintptr_t);
// File 0x048b34, text +0x0489b4.
extern "C" void field_ro_pass_inputs_at_048b34(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_048b38(input_0, input_1, input_3);
}

extern "C" void cro_target_FieldRo_continue_048eac(uintptr_t, uintptr_t);
// File 0x048ea8, text +0x048d28.
extern "C" void field_ro_pass_inputs_at_048ea8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_048eac(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_048f88(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x048f84, text +0x048e04.
extern "C" void field_ro_pass_inputs_at_048f84(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_048f88(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_049838(uintptr_t, uintptr_t, uintptr_t);
// File 0x049830, text +0x0496b0.
extern "C" void field_ro_pass_inputs_at_049830(uintptr_t input_0)
{
    cro_target_FieldRo_continue_049838(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_04a438(uintptr_t, uintptr_t, uintptr_t);
// File 0x04a430, text +0x04a2b0.
extern "C" void field_ro_pass_inputs_at_04a430(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04a438(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_04b038(uintptr_t, uintptr_t, uintptr_t);
// File 0x04b030, text +0x04aeb0.
extern "C" void field_ro_pass_inputs_at_04b030(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04b038(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_04b6f8(uintptr_t, uintptr_t, uintptr_t);
// File 0x04b6ec, text +0x04b56c.
extern "C" void field_ro_pass_inputs_at_04b6ec()
{
    cro_target_FieldRo_continue_04b6f8(23u, 0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_04beec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04bee4, text +0x04bd64.
extern "C" void field_ro_pass_inputs_at_04bee4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_04beec(input_0, 255u, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_04c080(uintptr_t, uintptr_t);
// File 0x04c07c, text +0x04befc.
extern "C" void field_ro_pass_inputs_at_04c07c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04c080(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_04c120(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04c11c, text +0x04bf9c.
extern "C" void field_ro_pass_inputs_at_04c11c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_04c120(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_04c3a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x04c398, text +0x04c218.
extern "C" void field_ro_pass_inputs_at_04c398(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04c3a0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04c428(uintptr_t);
// File 0x04c420, text +0x04c2a0.
extern "C" void field_ro_pass_inputs_at_04c420()
{
    saved_8 = 2u;
    cro_target_FieldRo_continue_04c428(0u);
}

extern "C" void cro_target_FieldRo_continue_04c450(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04c44c, text +0x04c2cc.
extern "C" void field_ro_pass_inputs_at_04c44c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_04c450(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_04c524(uintptr_t, uintptr_t, uintptr_t);
// File 0x04c518, text +0x04c398.
extern "C" void field_ro_pass_inputs_at_04c518()
{
    cro_target_FieldRo_continue_04c524(saved_7, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04c870(uintptr_t, uintptr_t);
// File 0x04c86c, text +0x04c6ec.
extern "C" void field_ro_pass_inputs_at_04c86c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04c870(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_04cd1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04cd14, text +0x04cb94.
extern "C" void field_ro_pass_inputs_at_04cd14(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04cd1c(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_04d2dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x04d2d4, text +0x04d154.
extern "C" void field_ro_pass_inputs_at_04d2d4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d2dc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04d360(uintptr_t, uintptr_t, uintptr_t);
// File 0x04d358, text +0x04d1d8.
extern "C" void field_ro_pass_inputs_at_04d358(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d360(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04d37c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04d370, text +0x04d1f0.
extern "C" void field_ro_pass_inputs_at_04d370(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d37c(input_0, saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04d60c(uintptr_t, uintptr_t);
// File 0x04d608, text +0x04d488.
extern "C" void field_ro_pass_inputs_at_04d608(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d60c(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_04d6ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x04d6e4, text +0x04d564.
extern "C" void field_ro_pass_inputs_at_04d6e4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d6ec(input_0, 32u, 0u);
}

extern "C" void cro_target_FieldRo_continue_04e500(uintptr_t, uintptr_t);
// File 0x04e4f8, text +0x04e378.
extern "C" void field_ro_pass_inputs_at_04e4f8()
{
    cro_target_FieldRo_continue_04e500(saved_8, 88u);
}

extern "C" void cro_target_FieldRo_continue_04e7dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x04e7d4, text +0x04e654.
extern "C" void field_ro_pass_inputs_at_04e7d4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04e7dc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04e900(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04e8f8, text +0x04e778.
extern "C" void field_ro_pass_inputs_at_04e8f8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04e900(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_04e93c(uintptr_t, uintptr_t, uintptr_t);
// File 0x04e934, text +0x04e7b4.
extern "C" void field_ro_pass_inputs_at_04e934(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04e93c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04eafc(uintptr_t, uintptr_t, uintptr_t);
// File 0x04eaf4, text +0x04e974.
extern "C" void field_ro_pass_inputs_at_04eaf4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04eafc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04eb44(uintptr_t, uintptr_t, uintptr_t);
// File 0x04eb3c, text +0x04e9bc.
extern "C" void field_ro_pass_inputs_at_04eb3c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04eb44(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04f1b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04f1b0, text +0x04f030.
extern "C" void field_ro_pass_inputs_at_04f1b0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04f1b8(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_04f660(uintptr_t, uintptr_t, uintptr_t);
// File 0x04f65c, text +0x04f4dc.
extern "C" void field_ro_pass_inputs_at_04f65c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04f660(input_0, input_1, 25u);
}

extern "C" void cro_target_FieldRo_continue_04fc30(uintptr_t, uintptr_t, uintptr_t);
// File 0x04fc28, text +0x04faa8.
extern "C" void field_ro_pass_inputs_at_04fc28(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04fc30(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_04fd78(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04fd70, text +0x04fbf0.
extern "C" void field_ro_pass_inputs_at_04fd70(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04fd78(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_050654(uintptr_t, uintptr_t, uintptr_t);
// File 0x050650, text +0x0504d0.
extern "C" void field_ro_pass_inputs_at_050650(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_050654(input_0, input_1, input_3);
}

extern "C" void cro_target_FieldRo_continue_0506b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0506ac, text +0x05052c.
extern "C" void field_ro_pass_inputs_at_0506ac(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0506b0(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_05121c(uintptr_t, uintptr_t, uintptr_t);
// File 0x051214, text +0x051094.
extern "C" void field_ro_pass_inputs_at_051214(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05121c(input_0, saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0516dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0516d8, text +0x051558.
extern "C" void field_ro_pass_inputs_at_0516d8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0516dc(input_0, input_1, 255u);
}

extern "C" void cro_target_FieldRo_continue_05199c(uintptr_t, uintptr_t);
// File 0x051998, text +0x051818.
extern "C" void field_ro_pass_inputs_at_051998(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05199c(input_0, 97u);
}

extern "C" void cro_target_FieldRo_continue_051e20(uintptr_t, uintptr_t, uintptr_t);
// File 0x051e18, text +0x051c98.
extern "C" void field_ro_pass_inputs_at_051e18(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_051e20(input_0, input_1, 14u);
}

extern "C" void cro_target_FieldRo_continue_0522a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05229c, text +0x05211c.
extern "C" void field_ro_pass_inputs_at_05229c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0522a8(saved_5, 0u, input_2, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0527f8(uintptr_t, uintptr_t);
// File 0x0527f0, text +0x052670.
extern "C" void field_ro_pass_inputs_at_0527f0()
{
    cro_target_FieldRo_continue_0527f8(saved_8, saved_5);
}

extern "C" void cro_target_FieldRo_continue_052aa0(uintptr_t, uintptr_t);
// File 0x052a98, text +0x052918.
extern "C" void field_ro_pass_inputs_at_052a98()
{
    cro_target_FieldRo_continue_052aa0(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_052dd4(uintptr_t, uintptr_t);
// File 0x052dcc, text +0x052c4c.
extern "C" void field_ro_pass_inputs_at_052dcc()
{
    cro_target_FieldRo_continue_052dd4(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_052ef0(uintptr_t, uintptr_t, uintptr_t);
// File 0x052ee8, text +0x052d68.
extern "C" void field_ro_pass_inputs_at_052ee8(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_052ef0(input_0, input_1, 2u);
}

extern "C" void cro_target_FieldRo_continue_053064(uintptr_t, uintptr_t);
// File 0x05305c, text +0x052edc.
extern "C" void field_ro_pass_inputs_at_05305c()
{
    cro_target_FieldRo_continue_053064(saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_053970(uintptr_t, uintptr_t);
// File 0x053968, text +0x0537e8.
extern "C" void field_ro_pass_inputs_at_053968(uintptr_t input_0)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_053970(input_0, saved_4);
}

extern "C" void cro_target_FieldRo_continue_053ba4(uintptr_t, uintptr_t, uintptr_t);
// File 0x053b98, text +0x053a18.
extern "C" void field_ro_pass_inputs_at_053b98()
{
    cro_target_FieldRo_continue_053ba4(saved_5, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_053bc0(uintptr_t, uintptr_t, uintptr_t);
// File 0x053bb4, text +0x053a34.
extern "C" void field_ro_pass_inputs_at_053bb4()
{
    cro_target_FieldRo_continue_053bc0(saved_5, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_0545bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0545b8, text +0x054438.
extern "C" void field_ro_pass_inputs_at_0545b8(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_0545bc(input_0, input_1, input_3);
}

extern "C" void cro_target_FieldRo_continue_054728(uintptr_t, uintptr_t);
// File 0x054724, text +0x0545a4.
extern "C" void field_ro_pass_inputs_at_054724(uintptr_t input_0)
{
    cro_target_FieldRo_continue_054728(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0547ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x0547e4, text +0x054664.
extern "C" void field_ro_pass_inputs_at_0547e4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0547ec(input_0, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_054888(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05487c, text +0x0546fc.
extern "C" void field_ro_pass_inputs_at_05487c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_054888(input_0, 1u, 0u, 4u);
}

extern "C" void cro_target_FieldRo_continue_0548c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0548bc, text +0x05473c.
extern "C" void field_ro_pass_inputs_at_0548bc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0548c4(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_055944(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05593c, text +0x0557bc.
extern "C" void field_ro_pass_inputs_at_05593c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_055944(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_055960(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x055954, text +0x0557d4.
extern "C" void field_ro_pass_inputs_at_055954(uintptr_t input_0)
{
    cro_target_FieldRo_continue_055960(input_0, 0u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_05597c(uintptr_t, uintptr_t, uintptr_t);
// File 0x055974, text +0x0557f4.
extern "C" void field_ro_pass_inputs_at_055974(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05597c(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0559a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x055998, text +0x055818.
extern "C" void field_ro_pass_inputs_at_055998(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0559a0(input_0, input_1, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0559bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0559b0, text +0x055830.
extern "C" void field_ro_pass_inputs_at_0559b0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0559bc(input_0, 0u, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0559d8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0559d0, text +0x055850.
extern "C" void field_ro_pass_inputs_at_0559d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0559d8(input_0, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0567f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0567ec, text +0x05666c.
extern "C" void field_ro_pass_inputs_at_0567ec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0567f4(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_0569e0(uintptr_t, uintptr_t);
// File 0x0569dc, text +0x05685c.
extern "C" void field_ro_pass_inputs_at_0569dc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0569e0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0574ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0574e8, text +0x057368.
extern "C" void field_ro_pass_inputs_at_0574e8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0574ec(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_0581bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0581ac, text +0x05802c.
extern "C" void field_ro_pass_inputs_at_0581ac(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_8 = saved_4;
    cro_target_FieldRo_continue_0581bc(0u, 0u, input_2, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0581f4(uintptr_t, uintptr_t);
// File 0x0581ec, text +0x05806c.
extern "C" void field_ro_pass_inputs_at_0581ec(uintptr_t input_0)
{
    saved_8 = saved_4;
    cro_target_FieldRo_continue_0581f4(input_0, input_0);
}

extern "C" void cro_target_FieldRo_continue_058330(uintptr_t, uintptr_t, uintptr_t);
// File 0x058324, text +0x0581a4.
extern "C" void field_ro_pass_inputs_at_058324(uintptr_t input_0)
{
    cro_target_FieldRo_continue_058330(saved_5, saved_7, input_0);
}

extern "C" void cro_target_FieldRo_continue_058390(uintptr_t, uintptr_t, uintptr_t);
// File 0x058384, text +0x058204.
extern "C" void field_ro_pass_inputs_at_058384(uintptr_t input_0)
{
    cro_target_FieldRo_continue_058390(saved_5, saved_7, input_0);
}

extern "C" void cro_target_FieldRo_continue_058758(uintptr_t, uintptr_t, uintptr_t);
// File 0x058750, text +0x0585d0.
extern "C" void field_ro_pass_inputs_at_058750(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_058758(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_0592cc(uintptr_t, uintptr_t);
// File 0x0592c4, text +0x059144.
extern "C" void field_ro_pass_inputs_at_0592c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0592cc(~0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_059320(uintptr_t, uintptr_t);
// File 0x059318, text +0x059198.
extern "C" void field_ro_pass_inputs_at_059318(uintptr_t input_0)
{
    cro_target_FieldRo_continue_059320(~0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_059d68(uintptr_t, uintptr_t, uintptr_t);
// File 0x059d64, text +0x059be4.
extern "C" void field_ro_pass_inputs_at_059d64(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_059d68(input_0, input_1, saved_4);
}

extern "C" void cro_target_FieldRo_continue_05a1d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x05a1d0, text +0x05a050.
extern "C" void field_ro_pass_inputs_at_05a1d0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05a1d4(input_0, input_1, 128u);
}

extern "C" void cro_target_FieldRo_continue_05a610(uintptr_t, uintptr_t);
// File 0x05a608, text +0x05a488.
extern "C" void field_ro_pass_inputs_at_05a608()
{
    cro_target_FieldRo_continue_05a610(saved_8, 1u);
}

extern "C" void cro_target_FieldRo_continue_05a6a4(uintptr_t, uintptr_t, uintptr_t);
// File 0x05a69c, text +0x05a51c.
extern "C" void field_ro_pass_inputs_at_05a69c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05a6a4(input_0, saved_8, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b55c(uintptr_t, uintptr_t, uintptr_t);
// File 0x05b554, text +0x05b3d4.
extern "C" void field_ro_pass_inputs_at_05b554(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b55c(input_0, saved_7, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b6ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x05b6a4, text +0x05b524.
extern "C" void field_ro_pass_inputs_at_05b6a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b6ac(input_0, saved_7, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b910(uintptr_t, uintptr_t, uintptr_t);
// File 0x05b908, text +0x05b788.
extern "C" void field_ro_pass_inputs_at_05b908(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b910(input_0, saved_7, 1u);
}

extern "C" void cro_target_FieldRo_continue_05bb04(uintptr_t, uintptr_t, uintptr_t);
// File 0x05bafc, text +0x05b97c.
extern "C" void field_ro_pass_inputs_at_05bafc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05bb04(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05bb30(uintptr_t, uintptr_t, uintptr_t);
// File 0x05bb28, text +0x05b9a8.
extern "C" void field_ro_pass_inputs_at_05bb28(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05bb30(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05dba4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05db9c, text +0x05da1c.
extern "C" void field_ro_pass_inputs_at_05db9c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05dba4(input_0, input_1, 1u, 0u);
}

extern "C" void cro_target_FieldRo_continue_05e188(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05e180, text +0x05e000.
extern "C" void field_ro_pass_inputs_at_05e180(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05e188(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_05e66c(uintptr_t, uintptr_t);
// File 0x05e668, text +0x05e4e8.
extern "C" void field_ro_pass_inputs_at_05e668(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05e66c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05e688(uintptr_t, uintptr_t);
// File 0x05e680, text +0x05e500.
extern "C" void field_ro_pass_inputs_at_05e680(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05e688(~0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_05e6e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05e6dc, text +0x05e55c.
extern "C" void field_ro_pass_inputs_at_05e6dc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05e6e4(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_05e858(uintptr_t, uintptr_t, uintptr_t);
// File 0x05e850, text +0x05e6d0.
extern "C" void field_ro_pass_inputs_at_05e850(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05e858(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_05ea94(uintptr_t, uintptr_t);
// File 0x05ea90, text +0x05e910.
extern "C" void field_ro_pass_inputs_at_05ea90(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05ea94(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05eb90(uintptr_t, uintptr_t);
// File 0x05eb88, text +0x05ea08.
extern "C" void field_ro_pass_inputs_at_05eb88(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05eb90(input_3, saved_5);
}

extern "C" void cro_target_FieldRo_continue_05ec0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05ec04, text +0x05ea84.
extern "C" void field_ro_pass_inputs_at_05ec04(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05ec0c(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_05f0bc(uintptr_t, uintptr_t);
// File 0x05f0b8, text +0x05ef38.
extern "C" void field_ro_pass_inputs_at_05f0b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f0bc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05f0d8(uintptr_t, uintptr_t);
// File 0x05f0d0, text +0x05ef50.
extern "C" void field_ro_pass_inputs_at_05f0d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f0d8(~0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_05f134(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05f12c, text +0x05efac.
extern "C" void field_ro_pass_inputs_at_05f12c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05f134(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_05f428(uintptr_t, uintptr_t);
// File 0x05f420, text +0x05f2a0.
extern "C" void field_ro_pass_inputs_at_05f420()
{
    cro_target_FieldRo_continue_05f428(1u, 10u);
}

extern "C" void cro_target_FieldRo_continue_05f598(uintptr_t, uintptr_t);
// File 0x05f590, text +0x05f410.
extern "C" void field_ro_pass_inputs_at_05f590(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05f598(input_3, saved_5);
}

extern "C" void cro_target_FieldRo_continue_05f620(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05f618, text +0x05f498.
extern "C" void field_ro_pass_inputs_at_05f618(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05f620(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_05f8c4(uintptr_t);
// File 0x05f8bc, text +0x05f73c.
extern "C" void field_ro_pass_inputs_at_05f8bc(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_05f8c4(input_1);
}

extern "C" void cro_target_FieldRo_continue_05f994(uintptr_t, uintptr_t);
// File 0x05f990, text +0x05f810.
extern "C" void field_ro_pass_inputs_at_05f990(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f994(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05f9b8(uintptr_t, uintptr_t);
// File 0x05f9b4, text +0x05f834.
extern "C" void field_ro_pass_inputs_at_05f9b4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f9b8(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05fa04(uintptr_t, uintptr_t, uintptr_t);
// File 0x05f9fc, text +0x05f87c.
extern "C" void field_ro_pass_inputs_at_05f9fc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa04(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05fa18(uintptr_t, uintptr_t, uintptr_t);
// File 0x05fa10, text +0x05f890.
extern "C" void field_ro_pass_inputs_at_05fa10(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa18(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05fa2c(uintptr_t, uintptr_t, uintptr_t);
// File 0x05fa24, text +0x05f8a4.
extern "C" void field_ro_pass_inputs_at_05fa24(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa2c(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05fa40(uintptr_t, uintptr_t, uintptr_t);
// File 0x05fa38, text +0x05f8b8.
extern "C" void field_ro_pass_inputs_at_05fa38(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa40(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05fa54(uintptr_t, uintptr_t, uintptr_t);
// File 0x05fa4c, text +0x05f8cc.
extern "C" void field_ro_pass_inputs_at_05fa4c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa54(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05fa68(uintptr_t, uintptr_t, uintptr_t);
// File 0x05fa60, text +0x05f8e0.
extern "C" void field_ro_pass_inputs_at_05fa60(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_05fa68(input_0, input_3, ~0u);
}

extern "C" void cro_target_FieldRo_continue_06140c(uintptr_t, uintptr_t, uintptr_t);
// File 0x061404, text +0x061284.
extern "C" void field_ro_pass_inputs_at_061404(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06140c(saved_5, input_1, saved_4);
}

extern "C" void cro_target_FieldRo_continue_061500(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0614f8, text +0x061378.
extern "C" void field_ro_pass_inputs_at_0614f8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_7 = input_0;
    cro_target_FieldRo_continue_061500(input_0, input_1, input_2, input_0);
}

extern "C" void cro_target_FieldRo_continue_062248(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x062240, text +0x0620c0.
extern "C" void field_ro_pass_inputs_at_062240(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_062248(input_0, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_0626b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0626ac, text +0x06252c.
extern "C" void field_ro_pass_inputs_at_0626ac()
{
    cro_target_FieldRo_continue_0626b8(saved_4, 1245184u, 400u);
}

extern "C" void cro_target_FieldRo_continue_0626c4(uintptr_t, uintptr_t);
// File 0x0626bc, text +0x06253c.
extern "C" void field_ro_pass_inputs_at_0626bc()
{
    cro_target_FieldRo_continue_0626c4(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0628ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0628a4, text +0x062724.
extern "C" void field_ro_pass_inputs_at_0628a4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0628ac(saved_4, input_1, input_2, saved_5);
}

extern "C" void cro_target_FieldRo_continue_062ba8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x062ba4, text +0x062a24.
extern "C" void field_ro_pass_inputs_at_062ba4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_062ba8(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_062f34(uintptr_t, uintptr_t, uintptr_t);
// File 0x062f28, text +0x062da8.
extern "C" void field_ro_pass_inputs_at_062f28()
{
    cro_target_FieldRo_continue_062f34(saved_4, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_062fb0(uintptr_t, uintptr_t);
// File 0x062fac, text +0x062e2c.
extern "C" void field_ro_pass_inputs_at_062fac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_062fb0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_062fdc(uintptr_t, uintptr_t, uintptr_t);
// File 0x062fd8, text +0x062e58.
extern "C" void field_ro_pass_inputs_at_062fd8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_062fdc(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_0630d4(uintptr_t, uintptr_t);
// File 0x0630cc, text +0x062f4c.
extern "C" void field_ro_pass_inputs_at_0630cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_0630d4(input_3, saved_5);
}

extern "C" void cro_target_FieldRo_continue_063178(uintptr_t, uintptr_t);
// File 0x063174, text +0x062ff4.
extern "C" void field_ro_pass_inputs_at_063174(uintptr_t input_0)
{
    cro_target_FieldRo_continue_063178(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_063194(uintptr_t, uintptr_t);
// File 0x06318c, text +0x06300c.
extern "C" void field_ro_pass_inputs_at_06318c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_063194(~0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_063344(uintptr_t, uintptr_t);
// File 0x06333c, text +0x0631bc.
extern "C" void field_ro_pass_inputs_at_06333c()
{
    cro_target_FieldRo_continue_063344(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_0633cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0633c0, text +0x063240.
extern "C" void field_ro_pass_inputs_at_0633c0()
{
    cro_target_FieldRo_continue_0633cc(saved_4, 1u, 1u);
}

extern "C" void cro_target_FieldRo_continue_063420(uintptr_t, uintptr_t, uintptr_t);
// File 0x063414, text +0x063294.
extern "C" void field_ro_pass_inputs_at_063414()
{
    cro_target_FieldRo_continue_063420(saved_4, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_063468(uintptr_t, uintptr_t);
// File 0x06345c, text +0x0632dc.
extern "C" void field_ro_pass_inputs_at_06345c(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    saved_5 = input_1;
    cro_target_FieldRo_continue_063468(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_063540(uintptr_t, uintptr_t);
// File 0x06353c, text +0x0633bc.
extern "C" void field_ro_pass_inputs_at_06353c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_063540(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_063718(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x063708, text +0x063588.
extern "C" void field_ro_pass_inputs_at_063708()
{
    cro_target_FieldRo_continue_063718(0u, 0u, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_063870(uintptr_t, uintptr_t, uintptr_t);
// File 0x06386c, text +0x0636ec.
extern "C" void field_ro_pass_inputs_at_06386c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_063870(input_0, input_1, 2u);
}

extern "C" void cro_target_FieldRo_continue_0638e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0638d8, text +0x063758.
extern "C" void field_ro_pass_inputs_at_0638d8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0638e4(input_0, 36u, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_063908(uintptr_t, uintptr_t, uintptr_t);
// File 0x0638fc, text +0x06377c.
extern "C" void field_ro_pass_inputs_at_0638fc(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_063908(input_3, 36u, input_0);
}

extern "C" void cro_target_FieldRo_continue_063928(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06391c, text +0x06379c.
extern "C" void field_ro_pass_inputs_at_06391c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_063928(input_0, 37u, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06394c(uintptr_t, uintptr_t, uintptr_t);
// File 0x063940, text +0x0637c0.
extern "C" void field_ro_pass_inputs_at_063940(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_06394c(input_3, 37u, input_0);
}

extern "C" void cro_target_FieldRo_continue_0641f8(uintptr_t, uintptr_t);
// File 0x0641f4, text +0x064074.
extern "C" void field_ro_pass_inputs_at_0641f4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0641f8(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_06426c(uintptr_t, uintptr_t);
// File 0x064268, text +0x0640e8.
extern "C" void field_ro_pass_inputs_at_064268(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06426c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_064900(uintptr_t, uintptr_t, uintptr_t);
// File 0x0648fc, text +0x06477c.
extern "C" void field_ro_pass_inputs_at_0648fc(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_064900(input_0, input_1, input_3);
}

extern "C" void cro_target_FieldRo_continue_065268(uintptr_t, uintptr_t);
// File 0x065260, text +0x0650e0.
extern "C" void field_ro_pass_inputs_at_065260()
{
    cro_target_FieldRo_continue_065268(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_065304(uintptr_t, uintptr_t);
// File 0x0652fc, text +0x06517c.
extern "C" void field_ro_pass_inputs_at_0652fc()
{
    cro_target_FieldRo_continue_065304(saved_5, 1u);
}

extern "C" void cro_target_FieldRo_continue_065394(uintptr_t, uintptr_t);
// File 0x06538c, text +0x06520c.
extern "C" void field_ro_pass_inputs_at_06538c()
{
    cro_target_FieldRo_continue_065394(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_0653cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0653c0, text +0x065240.
extern "C" void field_ro_pass_inputs_at_0653c0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0653cc(saved_5, saved_7, input_0);
}

extern "C" void cro_target_FieldRo_continue_0654e0(uintptr_t, uintptr_t);
// File 0x0654d8, text +0x065358.
extern "C" void field_ro_pass_inputs_at_0654d8()
{
    cro_target_FieldRo_continue_0654e0(saved_5, saved_8);
}

extern "C" void cro_target_FieldRo_continue_066034(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06602c, text +0x065eac.
extern "C" void field_ro_pass_inputs_at_06602c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_066034(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_066c80(uintptr_t, uintptr_t);
// File 0x066c78, text +0x066af8.
extern "C" void field_ro_pass_inputs_at_066c78(uintptr_t input_0)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_066c80(input_0, saved_4);
}

extern "C" void cro_target_FieldRo_continue_066e1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x066e14, text +0x066c94.
extern "C" void field_ro_pass_inputs_at_066e14(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_066e1c(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_067364(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06735c, text +0x0671dc.
extern "C" void field_ro_pass_inputs_at_06735c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_067364(input_0, input_1, 1u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0674ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0674e4, text +0x067364.
extern "C" void field_ro_pass_inputs_at_0674e4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = 4u;
    cro_target_FieldRo_continue_0674ec(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_067560(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06755c, text +0x0673dc.
extern "C" void field_ro_pass_inputs_at_06755c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_067560(input_0, input_1, input_2, 36u);
}

extern "C" void cro_target_FieldRo_continue_067af0(uintptr_t, uintptr_t, uintptr_t);
// File 0x067ae4, text +0x067964.
extern "C" void field_ro_pass_inputs_at_067ae4()
{
    cro_target_FieldRo_continue_067af0(saved_4, 6u, 0u);
}

extern "C" void cro_target_FieldRo_continue_067c20(uintptr_t, uintptr_t, uintptr_t);
// File 0x067c14, text +0x067a94.
extern "C" void field_ro_pass_inputs_at_067c14()
{
    cro_target_FieldRo_continue_067c20(saved_4, 7u, 0u);
}

extern "C" void cro_target_FieldRo_continue_068554(uintptr_t, uintptr_t, uintptr_t);
// File 0x068550, text +0x0683d0.
extern "C" void field_ro_pass_inputs_at_068550(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_068554(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_068594(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06858c, text +0x06840c.
extern "C" void field_ro_pass_inputs_at_06858c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_068594(input_0, input_1, saved_5, 31u);
}

extern "C" void cro_target_FieldRo_continue_068a1c(uintptr_t, uintptr_t);
// File 0x068a18, text +0x068898.
extern "C" void field_ro_pass_inputs_at_068a18(uintptr_t input_0)
{
    cro_target_FieldRo_continue_068a1c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_068ffc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x068ff4, text +0x068e74.
extern "C" void field_ro_pass_inputs_at_068ff4(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_068ffc(input_0, input_0, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_0694ac(uintptr_t, uintptr_t);
// File 0x0694a0, text +0x069320.
extern "C" void field_ro_pass_inputs_at_0694a0()
{
    saved_4 = ~0u;
    cro_target_FieldRo_continue_0694ac(16u, 1u);
}

extern "C" void cro_target_FieldRo_continue_069fa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x069f98, text +0x069e18.
extern "C" void field_ro_pass_inputs_at_069f98(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_069fa0(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_06a818(uintptr_t, uintptr_t, uintptr_t);
// File 0x06a814, text +0x06a694.
extern "C" void field_ro_pass_inputs_at_06a814(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06a818(input_0, input_1, 3u);
}

extern "C" void cro_target_FieldRo_continue_06ac38(uintptr_t, uintptr_t, uintptr_t);
// File 0x06ac30, text +0x06aab0.
extern "C" void field_ro_pass_inputs_at_06ac30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06ac38(input_0, saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_06b140(uintptr_t, uintptr_t);
// File 0x06b138, text +0x06afb8.
extern "C" void field_ro_pass_inputs_at_06b138()
{
    cro_target_FieldRo_continue_06b140(0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_06b260(uintptr_t, uintptr_t, uintptr_t);
// File 0x06b258, text +0x06b0d8.
extern "C" void field_ro_pass_inputs_at_06b258(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06b260(saved_7, input_1, 3u);
}

extern "C" void cro_target_FieldRo_continue_06b274(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b264, text +0x06b0e4.
extern "C" void field_ro_pass_inputs_at_06b264()
{
    cro_target_FieldRo_continue_06b274(saved_7, 0u, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_06b2ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b2e0, text +0x06b160.
extern "C" void field_ro_pass_inputs_at_06b2e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06b2ec(input_0, 0u, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_06b304(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b2f4, text +0x06b174.
extern "C" void field_ro_pass_inputs_at_06b2f4()
{
    cro_target_FieldRo_continue_06b304(saved_7, 0u, 3u, 1u);
}

extern "C" void cro_target_FieldRo_continue_06b7ac(uintptr_t, uintptr_t);
// File 0x06b7a0, text +0x06b620.
extern "C" void field_ro_pass_inputs_at_06b7a0()
{
    saved_8 = saved_4;
    cro_target_FieldRo_continue_06b7ac(16u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_06d254(uintptr_t, uintptr_t);
// File 0x06d250, text +0x06d0d0.
extern "C" void field_ro_pass_inputs_at_06d250(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06d254(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06d268(uintptr_t, uintptr_t);
// File 0x06d264, text +0x06d0e4.
extern "C" void field_ro_pass_inputs_at_06d264(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06d268(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06d27c(uintptr_t, uintptr_t);
// File 0x06d278, text +0x06d0f8.
extern "C" void field_ro_pass_inputs_at_06d278(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06d27c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06d290(uintptr_t, uintptr_t);
// File 0x06d28c, text +0x06d10c.
extern "C" void field_ro_pass_inputs_at_06d28c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06d290(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06d938(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06d930, text +0x06d7b0.
extern "C" void field_ro_pass_inputs_at_06d930(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06d938(input_0, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_06e0c0(uintptr_t, uintptr_t);
// File 0x06e0bc, text +0x06df3c.
extern "C" void field_ro_pass_inputs_at_06e0bc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06e0c0(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_06e338(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e334, text +0x06e1b4.
extern "C" void field_ro_pass_inputs_at_06e334(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e338(input_0, input_1, input_2, 16u);
}

extern "C" void cro_target_FieldRo_continue_06e354(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e350, text +0x06e1d0.
extern "C" void field_ro_pass_inputs_at_06e350(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e354(input_0, input_1, input_2, 20u);
}

extern "C" void cro_target_FieldRo_continue_06e370(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e36c, text +0x06e1ec.
extern "C" void field_ro_pass_inputs_at_06e36c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e370(input_0, input_1, input_2, 24u);
}

extern "C" void cro_target_FieldRo_continue_06e38c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e388, text +0x06e208.
extern "C" void field_ro_pass_inputs_at_06e388(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e38c(input_0, input_1, input_2, 28u);
}

extern "C" void cro_target_FieldRo_continue_06e3a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e3a4, text +0x06e224.
extern "C" void field_ro_pass_inputs_at_06e3a4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e3a8(input_0, input_1, input_2, 32u);
}

extern "C" void cro_target_FieldRo_continue_06e938(uintptr_t, uintptr_t);
// File 0x06e934, text +0x06e7b4.
extern "C" void field_ro_pass_inputs_at_06e934(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06e938(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06ea5c(uintptr_t, uintptr_t, uintptr_t);
// File 0x06ea54, text +0x06e8d4.
extern "C" void field_ro_pass_inputs_at_06ea54(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06ea5c(input_0, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_06ea84(uintptr_t, uintptr_t);
// File 0x06ea80, text +0x06e900.
extern "C" void field_ro_pass_inputs_at_06ea80(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06ea84(input_0, 150u);
}

extern "C" void cro_target_FieldRo_continue_06eaec(uintptr_t, uintptr_t, uintptr_t);
// File 0x06eae4, text +0x06e964.
extern "C" void field_ro_pass_inputs_at_06eae4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06eaec(input_0, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_06ec20(uintptr_t, uintptr_t);
// File 0x06ec1c, text +0x06ea9c.
extern "C" void field_ro_pass_inputs_at_06ec1c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06ec20(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_070d68(uintptr_t, uintptr_t);
// File 0x070d64, text +0x070be4.
extern "C" void field_ro_pass_inputs_at_070d64(uintptr_t input_0)
{
    cro_target_FieldRo_continue_070d68(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_071350(uintptr_t, uintptr_t, uintptr_t);
// File 0x07134c, text +0x0711cc.
extern "C" void field_ro_pass_inputs_at_07134c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_071350(input_0, input_1, 3u);
}

extern "C" void cro_target_FieldRo_continue_071434(uintptr_t, uintptr_t);
// File 0x07142c, text +0x0712ac.
extern "C" void field_ro_pass_inputs_at_07142c()
{
    cro_target_FieldRo_continue_071434(saved_5, 155u);
}

extern "C" void cro_target_FieldRo_continue_07146c(uintptr_t, uintptr_t);
// File 0x071464, text +0x0712e4.
extern "C" void field_ro_pass_inputs_at_071464()
{
    cro_target_FieldRo_continue_07146c(0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0714d8(uintptr_t, uintptr_t);
// File 0x0714d0, text +0x071350.
extern "C" void field_ro_pass_inputs_at_0714d0()
{
    cro_target_FieldRo_continue_0714d8(saved_5, 155u);
}

extern "C" void cro_target_FieldRo_continue_071618(uintptr_t, uintptr_t);
// File 0x071610, text +0x071490.
extern "C" void field_ro_pass_inputs_at_071610(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    cro_target_FieldRo_continue_071618(input_0, 62u);
}

extern "C" void cro_target_FieldRo_continue_071878(uintptr_t, uintptr_t, uintptr_t);
// File 0x07186c, text +0x0716ec.
extern "C" void field_ro_pass_inputs_at_07186c()
{
    cro_target_FieldRo_continue_071878(saved_8, saved_5, 2u);
}

extern "C" void cro_target_FieldRo_continue_071a68(uintptr_t, uintptr_t);
// File 0x071a60, text +0x0718e0.
extern "C" void field_ro_pass_inputs_at_071a60()
{
    cro_target_FieldRo_continue_071a68(saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_072318(uintptr_t, uintptr_t, uintptr_t);
// File 0x072314, text +0x072194.
extern "C" void field_ro_pass_inputs_at_072314(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_072318(input_0, input_1, 4u);
}

extern "C" void cro_target_FieldRo_continue_07282c(uintptr_t, uintptr_t, uintptr_t);
// File 0x072828, text +0x0726a8.
extern "C" void field_ro_pass_inputs_at_072828(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07282c(input_0, input_1, 3u);
}

extern "C" void cro_target_FieldRo_continue_072f04(uintptr_t, uintptr_t);
// File 0x072efc, text +0x072d7c.
extern "C" void field_ro_pass_inputs_at_072efc()
{
    cro_target_FieldRo_continue_072f04(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0733e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0733e0, text +0x073260.
extern "C" void field_ro_pass_inputs_at_0733e0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0733e8(input_0, ~1u, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_073ed8(uintptr_t, uintptr_t);
// File 0x073ed4, text +0x073d54.
extern "C" void field_ro_pass_inputs_at_073ed4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073ed8(input_0, 162u);
}

extern "C" void cro_target_FieldRo_continue_073eec(uintptr_t, uintptr_t);
// File 0x073ee8, text +0x073d68.
extern "C" void field_ro_pass_inputs_at_073ee8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073eec(input_0, 86u);
}

extern "C" void cro_target_FieldRo_continue_073fa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x073f98, text +0x073e18.
extern "C" void field_ro_pass_inputs_at_073f98(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_073fa0(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_073fbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x073fb0, text +0x073e30.
extern "C" void field_ro_pass_inputs_at_073fb0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073fbc(input_0, 0u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_073fd8(uintptr_t, uintptr_t, uintptr_t);
// File 0x073fd0, text +0x073e50.
extern "C" void field_ro_pass_inputs_at_073fd0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073fd8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_073ffc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x073ff4, text +0x073e74.
extern "C" void field_ro_pass_inputs_at_073ff4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_073ffc(input_0, input_1, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074018(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07400c, text +0x073e8c.
extern "C" void field_ro_pass_inputs_at_07400c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074018(input_0, 0u, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074034(uintptr_t, uintptr_t, uintptr_t);
// File 0x07402c, text +0x073eac.
extern "C" void field_ro_pass_inputs_at_07402c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074034(input_0, 1u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074198(uintptr_t, uintptr_t, uintptr_t);
// File 0x074190, text +0x074010.
extern "C" void field_ro_pass_inputs_at_074190(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_074198(input_0, input_1, 255u);
}

extern "C" void cro_target_FieldRo_continue_074228(uintptr_t, uintptr_t);
// File 0x07421c, text +0x07409c.
extern "C" void field_ro_pass_inputs_at_07421c(uintptr_t input_0)
{
    saved_8 = input_0;
    cro_target_FieldRo_continue_074228(16u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_074328(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074320, text +0x0741a0.
extern "C" void field_ro_pass_inputs_at_074320(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_074328(input_0, input_1, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074344(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x074338, text +0x0741b8.
extern "C" void field_ro_pass_inputs_at_074338(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074344(input_0, 0u, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_074360(uintptr_t, uintptr_t, uintptr_t);
// File 0x074358, text +0x0741d8.
extern "C" void field_ro_pass_inputs_at_074358(uintptr_t input_0)
{
    cro_target_FieldRo_continue_074360(input_0, 0u, 31u);
}
#endif
