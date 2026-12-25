#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;

extern "C" void cro_target_FieldRo_continue_002e9c(uintptr_t, uintptr_t, uintptr_t);
// File 0x002e98, text +0x002d18.
extern "C" void field_ro_pass_inputs_at_002e98(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_002e9c(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_002f24(uintptr_t, uintptr_t);
// File 0x002f1c, text +0x002d9c.
extern "C" void field_ro_pass_inputs_at_002f1c()
{
    cro_target_FieldRo_continue_002f24(saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0047fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0047f4, text +0x004674.
extern "C" void field_ro_pass_inputs_at_0047f4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0047fc(0u, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_0056ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0056a4, text +0x005524.
extern "C" void field_ro_pass_inputs_at_0056a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0056ac(input_0, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_0056d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0056cc, text +0x00554c.
extern "C" void field_ro_pass_inputs_at_0056cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0056d8(input_0, saved_5, 0u, 2u);
}

extern "C" void cro_target_FieldRo_continue_005718(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00570c, text +0x00558c.
extern "C" void field_ro_pass_inputs_at_00570c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005718(input_0, saved_5, 0u, 4u);
}

extern "C" void cro_target_FieldRo_continue_005748(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005744, text +0x0055c4.
extern "C" void field_ro_pass_inputs_at_005744(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_005748(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_005754(uintptr_t, uintptr_t, uintptr_t);
// File 0x00574c, text +0x0055cc.
extern "C" void field_ro_pass_inputs_at_00574c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005754(input_0, 1u, 0u);
}

extern "C" void cro_target_FieldRo_continue_005cf4(uintptr_t, uintptr_t);
// File 0x005cec, text +0x005b6c.
extern "C" void field_ro_pass_inputs_at_005cec()
{
    cro_target_FieldRo_continue_005cf4(64u, 128u);
}

extern "C" void cro_target_FieldRo_continue_005d2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005d1c, text +0x005b9c.
extern "C" void field_ro_pass_inputs_at_005d1c(uintptr_t, uintptr_t input_1)
{
    saved_8 = 2u;
    cro_target_FieldRo_continue_005d2c(256u, input_1, 512u, 80u);
}

extern "C" void cro_target_FieldRo_continue_005e48(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005e40, text +0x005cc0.
extern "C" void field_ro_pass_inputs_at_005e40(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_005e48(input_0, input_1, 64u, 4u);
}

extern "C" void cro_target_FieldRo_continue_005f30(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005f1c, text +0x005d9c.
extern "C" void field_ro_pass_inputs_at_005f1c()
{
    saved_7 = 0u;
    cro_target_FieldRo_continue_005f30(saved_4, 1245184u, 400u, 240u);
}

extern "C" void cro_target_FieldRo_continue_006060(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x006054, text +0x005ed4.
extern "C" void field_ro_pass_inputs_at_006054(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_006060(0u, 256u, input_2, 512u);
}

extern "C" void cro_target_FieldRo_continue_006764(uintptr_t, uintptr_t);
// File 0x006760, text +0x0065e0.
extern "C" void field_ro_pass_inputs_at_006760(uintptr_t input_0)
{
    cro_target_FieldRo_continue_006764(input_0, 150u);
}

extern "C" void cro_target_FieldRo_continue_007114(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00710c, text +0x006f8c.
extern "C" void field_ro_pass_inputs_at_00710c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_007114(input_0, input_0, input_2, input_0);
}

extern "C" void cro_target_FieldRo_continue_0075b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0075a8, text +0x007428.
extern "C" void field_ro_pass_inputs_at_0075a8(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0075b4(saved_4, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_007940(uintptr_t, uintptr_t);
// File 0x007938, text +0x0077b8.
extern "C" void field_ro_pass_inputs_at_007938(uintptr_t, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_007940(input_2, saved_4);
}

extern "C" void cro_target_FieldRo_continue_007c54(uintptr_t, uintptr_t, uintptr_t);
// File 0x007c4c, text +0x007acc.
extern "C" void field_ro_pass_inputs_at_007c4c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_007c54(input_0, saved_8, saved_7);
}

extern "C" void cro_target_FieldRo_continue_007c78(uintptr_t, uintptr_t, uintptr_t);
// File 0x007c70, text +0x007af0.
extern "C" void field_ro_pass_inputs_at_007c70(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_007c78(input_0, 12u, input_3);
}

extern "C" void cro_target_FieldRo_continue_007c94(uintptr_t, uintptr_t, uintptr_t);
// File 0x007c8c, text +0x007b0c.
extern "C" void field_ro_pass_inputs_at_007c8c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_007c94(input_0, 13u, input_3);
}

extern "C" void cro_target_FieldRo_continue_007cb0(uintptr_t, uintptr_t, uintptr_t);
// File 0x007ca8, text +0x007b28.
extern "C" void field_ro_pass_inputs_at_007ca8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_007cb0(input_0, 14u, input_3);
}

extern "C" void cro_target_FieldRo_continue_008614(uintptr_t, uintptr_t, uintptr_t);
// File 0x008610, text +0x008490.
extern "C" void field_ro_pass_inputs_at_008610(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_008614(input_0, input_1, 36u);
}

extern "C" void cro_target_FieldRo_continue_0087bc(uintptr_t, uintptr_t);
// File 0x0087b4, text +0x008634.
extern "C" void field_ro_pass_inputs_at_0087b4()
{
    cro_target_FieldRo_continue_0087bc(6912u, 1u);
}

extern "C" void cro_target_FieldRo_continue_008854(uintptr_t, uintptr_t, uintptr_t);
// File 0x00884c, text +0x0086cc.
extern "C" void field_ro_pass_inputs_at_00884c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_008854(input_0, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0089b0(uintptr_t, uintptr_t);
// File 0x0089ac, text +0x00882c.
extern "C" void field_ro_pass_inputs_at_0089ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0089b0(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_0089e8(uintptr_t, uintptr_t);
// File 0x0089e0, text +0x008860.
extern "C" void field_ro_pass_inputs_at_0089e0()
{
    cro_target_FieldRo_continue_0089e8(6912u, 1u);
}

extern "C" void cro_target_FieldRo_continue_008a90(uintptr_t, uintptr_t, uintptr_t);
// File 0x008a88, text +0x008908.
extern "C" void field_ro_pass_inputs_at_008a88(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = 20u;
    cro_target_FieldRo_continue_008a90(input_0, input_1, 22u);
}

extern "C" void cro_target_FieldRo_continue_008b78(uintptr_t, uintptr_t, uintptr_t);
// File 0x008b70, text +0x0089f0.
extern "C" void field_ro_pass_inputs_at_008b70(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = 20u;
    cro_target_FieldRo_continue_008b78(input_0, input_1, 22u);
}

extern "C" void cro_target_FieldRo_continue_008c30(uintptr_t, uintptr_t, uintptr_t);
// File 0x008c24, text +0x008aa4.
extern "C" void field_ro_pass_inputs_at_008c24()
{
    cro_target_FieldRo_continue_008c30(saved_5, 22u, 0u);
}

extern "C" void cro_target_FieldRo_continue_008c50(uintptr_t, uintptr_t, uintptr_t);
// File 0x008c44, text +0x008ac4.
extern "C" void field_ro_pass_inputs_at_008c44()
{
    cro_target_FieldRo_continue_008c50(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_008c6c(uintptr_t, uintptr_t, uintptr_t);
// File 0x008c60, text +0x008ae0.
extern "C" void field_ro_pass_inputs_at_008c60()
{
    cro_target_FieldRo_continue_008c6c(saved_5, 23u, 0u);
}

extern "C" void cro_target_FieldRo_continue_008c8c(uintptr_t, uintptr_t, uintptr_t);
// File 0x008c80, text +0x008b00.
extern "C" void field_ro_pass_inputs_at_008c80()
{
    cro_target_FieldRo_continue_008c8c(saved_5, 24u, 0u);
}

extern "C" void cro_target_FieldRo_continue_008ca8(uintptr_t, uintptr_t, uintptr_t);
// File 0x008c9c, text +0x008b1c.
extern "C" void field_ro_pass_inputs_at_008c9c()
{
    cro_target_FieldRo_continue_008ca8(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_008cc0(uintptr_t, uintptr_t);
// File 0x008cbc, text +0x008b3c.
extern "C" void field_ro_pass_inputs_at_008cbc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_008cc0(input_0, 24u);
}

extern "C" void cro_target_FieldRo_continue_00905c(uintptr_t, uintptr_t);
// File 0x009058, text +0x008ed8.
extern "C" void field_ro_pass_inputs_at_009058(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00905c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_00906c(uintptr_t, uintptr_t, uintptr_t);
// File 0x009060, text +0x008ee0.
extern "C" void field_ro_pass_inputs_at_009060()
{
    cro_target_FieldRo_continue_00906c(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_009118(uintptr_t, uintptr_t);
// File 0x009114, text +0x008f94.
extern "C" void field_ro_pass_inputs_at_009114(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009118(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0091b8(uintptr_t, uintptr_t);
// File 0x0091ac, text +0x00902c.
extern "C" void field_ro_pass_inputs_at_0091ac(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = input_0;
    saved_5 = input_1;
    cro_target_FieldRo_continue_0091b8(input_0, input_2);
}

extern "C" void cro_target_FieldRo_continue_009244(uintptr_t);
// File 0x00923c, text +0x0090bc.
extern "C" void field_ro_pass_inputs_at_00923c()
{
    saved_7 = 4u;
    cro_target_FieldRo_continue_009244(0u);
}

extern "C" void cro_target_FieldRo_continue_0092d8(uintptr_t, uintptr_t);
// File 0x0092d0, text +0x009150.
extern "C" void field_ro_pass_inputs_at_0092d0()
{
    cro_target_FieldRo_continue_0092d8(6912u, 1u);
}

extern "C" void cro_target_FieldRo_continue_0093bc(uintptr_t, uintptr_t);
// File 0x0093b8, text +0x009238.
extern "C" void field_ro_pass_inputs_at_0093b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0093bc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_00944c(uintptr_t, uintptr_t, uintptr_t);
// File 0x009444, text +0x0092c4.
extern "C" void field_ro_pass_inputs_at_009444(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00944c(input_0, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_009678(uintptr_t, uintptr_t);
// File 0x009674, text +0x0094f4.
extern "C" void field_ro_pass_inputs_at_009674(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009678(input_0, 22u);
}

extern "C" void cro_target_FieldRo_continue_009694(uintptr_t, uintptr_t);
// File 0x009690, text +0x009510.
extern "C" void field_ro_pass_inputs_at_009690(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009694(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0096b0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0096a4, text +0x009524.
extern "C" void field_ro_pass_inputs_at_0096a4()
{
    cro_target_FieldRo_continue_0096b0(saved_5, 22u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0096d0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0096c4, text +0x009544.
extern "C" void field_ro_pass_inputs_at_0096c4()
{
    cro_target_FieldRo_continue_0096d0(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0096ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x0096e0, text +0x009560.
extern "C" void field_ro_pass_inputs_at_0096e0()
{
    cro_target_FieldRo_continue_0096ec(saved_5, 23u, 0u);
}

extern "C" void cro_target_FieldRo_continue_00970c(uintptr_t, uintptr_t, uintptr_t);
// File 0x009700, text +0x009580.
extern "C" void field_ro_pass_inputs_at_009700()
{
    cro_target_FieldRo_continue_00970c(saved_5, 24u, 0u);
}

extern "C" void cro_target_FieldRo_continue_00972c(uintptr_t, uintptr_t, uintptr_t);
// File 0x009720, text +0x0095a0.
extern "C" void field_ro_pass_inputs_at_009720()
{
    cro_target_FieldRo_continue_00972c(saved_5, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_009744(uintptr_t, uintptr_t);
// File 0x009740, text +0x0095c0.
extern "C" void field_ro_pass_inputs_at_009740(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009744(input_0, 24u);
}

extern "C" void cro_target_FieldRo_continue_009808(uintptr_t, uintptr_t);
// File 0x009804, text +0x009684.
extern "C" void field_ro_pass_inputs_at_009804(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009808(input_0, 22u);
}

extern "C" void cro_target_FieldRo_continue_009b80(uintptr_t, uintptr_t, uintptr_t);
// File 0x009b78, text +0x0099f8.
extern "C" void field_ro_pass_inputs_at_009b78(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009b80(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_009c18(uintptr_t, uintptr_t);
// File 0x009c14, text +0x009a94.
extern "C" void field_ro_pass_inputs_at_009c14(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009c18(input_0, 22u);
}

extern "C" void cro_target_FieldRo_continue_00a03c(uintptr_t, uintptr_t);
// File 0x00a038, text +0x009eb8.
extern "C" void field_ro_pass_inputs_at_00a038(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a03c(input_0, 6912u);
}

extern "C" void cro_target_FieldRo_continue_00a3a8(uintptr_t, uintptr_t, uintptr_t);
// File 0x00a39c, text +0x00a21c.
extern "C" void field_ro_pass_inputs_at_00a39c()
{
    cro_target_FieldRo_continue_00a3a8(saved_4, 3u, 0u);
}

extern "C" void cro_target_FieldRo_continue_00a414(uintptr_t, uintptr_t, uintptr_t);
// File 0x00a408, text +0x00a288.
extern "C" void field_ro_pass_inputs_at_00a408()
{
    cro_target_FieldRo_continue_00a414(saved_4, 3u, 1u);
}

extern "C" void cro_target_FieldRo_continue_00a8f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a8ec, text +0x00a76c.
extern "C" void field_ro_pass_inputs_at_00a8ec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a8f8(input_0, 5u, 1u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00a928(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a91c, text +0x00a79c.
extern "C" void field_ro_pass_inputs_at_00a91c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a928(input_0, 5u, 4u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00a958(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a94c, text +0x00a7cc.
extern "C" void field_ro_pass_inputs_at_00a94c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a958(input_0, 5u, 8u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00a988(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a97c, text +0x00a7fc.
extern "C" void field_ro_pass_inputs_at_00a97c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a988(input_0, 5u, 12u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00a9b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a9ac, text +0x00a82c.
extern "C" void field_ro_pass_inputs_at_00a9ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a9b8(input_0, 5u, 14u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00a9e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00a9dc, text +0x00a85c.
extern "C" void field_ro_pass_inputs_at_00a9dc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00a9e8(input_0, 5u, 16u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00aa18(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00aa0c, text +0x00a88c.
extern "C" void field_ro_pass_inputs_at_00aa0c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00aa18(input_0, 5u, 32u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_00b690(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b688, text +0x00b508.
extern "C" void field_ro_pass_inputs_at_00b688(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00b690(input_0, saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_00b7f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b7ec, text +0x00b66c.
extern "C" void field_ro_pass_inputs_at_00b7ec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_00b7f0(input_0, input_1, 180u);
}

extern "C" void cro_target_FieldRo_continue_00b838(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b830, text +0x00b6b0.
extern "C" void field_ro_pass_inputs_at_00b830(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_00b838(saved_5, input_1, saved_8);
}

extern "C" void cro_target_FieldRo_continue_00ca44(uintptr_t, uintptr_t);
// File 0x00ca3c, text +0x00c8bc.
extern "C" void field_ro_pass_inputs_at_00ca3c()
{
    cro_target_FieldRo_continue_00ca44(saved_5, saved_8);
}

extern "C" void cro_target_FieldRo_continue_00d248(uintptr_t, uintptr_t, uintptr_t);
// File 0x00d23c, text +0x00d0bc.
extern "C" void field_ro_pass_inputs_at_00d23c()
{
    cro_target_FieldRo_continue_00d248(saved_8, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_00d2a8(uintptr_t, uintptr_t);
// File 0x00d2a4, text +0x00d124.
extern "C" void field_ro_pass_inputs_at_00d2a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00d2a8(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_00d4d0(uintptr_t, uintptr_t);
// File 0x00d4c8, text +0x00d348.
extern "C" void field_ro_pass_inputs_at_00d4c8()
{
    cro_target_FieldRo_continue_00d4d0(saved_5, 22u);
}

extern "C" void cro_target_FieldRo_continue_00d8dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x00d8d0, text +0x00d750.
extern "C" void field_ro_pass_inputs_at_00d8d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00d8dc(saved_5, saved_4, input_0);
}

extern "C" void cro_target_FieldRo_continue_00e2dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x00e2d4, text +0x00e154.
extern "C" void field_ro_pass_inputs_at_00e2d4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00e2dc(input_0, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_00e304(uintptr_t, uintptr_t, uintptr_t);
// File 0x00e2f8, text +0x00e178.
extern "C" void field_ro_pass_inputs_at_00e2f8()
{
    cro_target_FieldRo_continue_00e304(saved_5, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_00e6ec(uintptr_t, uintptr_t);
// File 0x00e6e4, text +0x00e564.
extern "C" void field_ro_pass_inputs_at_00e6e4()
{
    cro_target_FieldRo_continue_00e6ec(0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_00e89c(uintptr_t, uintptr_t);
// File 0x00e894, text +0x00e714.
extern "C" void field_ro_pass_inputs_at_00e894(uintptr_t input_0)
{
    saved_7 = 0u;
    cro_target_FieldRo_continue_00e89c(input_0, input_0);
}

extern "C" void cro_target_FieldRo_continue_01006c(uintptr_t, uintptr_t, uintptr_t);
// File 0x010060, text +0x00fee0.
extern "C" void field_ro_pass_inputs_at_010060(uintptr_t input_0)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_01006c(input_0, 0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_010174(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01016c, text +0x00ffec.
extern "C" void field_ro_pass_inputs_at_01016c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_010174(input_0, input_1, 144u, 4u);
}

extern "C" void cro_target_FieldRo_continue_010190(uintptr_t, uintptr_t);
// File 0x010188, text +0x010008.
extern "C" void field_ro_pass_inputs_at_010188()
{
    cro_target_FieldRo_continue_010190(saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_0101d8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0101cc, text +0x01004c.
extern "C" void field_ro_pass_inputs_at_0101cc()
{
    cro_target_FieldRo_continue_0101d8(saved_8, 1u, 8u);
}

extern "C" void cro_target_FieldRo_continue_01069c(uintptr_t, uintptr_t);
// File 0x010694, text +0x010514.
extern "C" void field_ro_pass_inputs_at_010694()
{
    cro_target_FieldRo_continue_01069c(0u, ~0u);
}

extern "C" void cro_target_FieldRo_continue_01076c(uintptr_t, uintptr_t);
// File 0x010764, text +0x0105e4.
extern "C" void field_ro_pass_inputs_at_010764()
{
    cro_target_FieldRo_continue_01076c(0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_010bec(uintptr_t, uintptr_t);
// File 0x010be4, text +0x010a64.
extern "C" void field_ro_pass_inputs_at_010be4()
{
    cro_target_FieldRo_continue_010bec(saved_4, saved_8);
}

extern "C" void cro_target_FieldRo_continue_01128c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x011288, text +0x011108.
extern "C" void field_ro_pass_inputs_at_011288(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01128c(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_011754(uintptr_t, uintptr_t);
// File 0x01174c, text +0x0115cc.
extern "C" void field_ro_pass_inputs_at_01174c()
{
    cro_target_FieldRo_continue_011754(saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_013314(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x013308, text +0x013188.
extern "C" void field_ro_pass_inputs_at_013308(uintptr_t input_0)
{
    cro_target_FieldRo_continue_013314(input_0, saved_4, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_013548(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01353c, text +0x0133bc.
extern "C" void field_ro_pass_inputs_at_01353c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_013548(input_0, saved_4, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_013748(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01373c, text +0x0135bc.
extern "C" void field_ro_pass_inputs_at_01373c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_013748(input_0, saved_4, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_014208(uintptr_t, uintptr_t, uintptr_t);
// File 0x0141fc, text +0x01407c.
extern "C" void field_ro_pass_inputs_at_0141fc()
{
    cro_target_FieldRo_continue_014208(saved_5, saved_8, 0u);
}

extern "C" void cro_target_FieldRo_continue_014a34(uintptr_t, uintptr_t);
// File 0x014a30, text +0x0148b0.
extern "C" void field_ro_pass_inputs_at_014a30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_014a34(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_014ff8(uintptr_t, uintptr_t);
// File 0x014ff0, text +0x014e70.
extern "C" void field_ro_pass_inputs_at_014ff0()
{
    cro_target_FieldRo_continue_014ff8(saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_015084(uintptr_t, uintptr_t, uintptr_t);
// File 0x015078, text +0x014ef8.
extern "C" void field_ro_pass_inputs_at_015078()
{
    cro_target_FieldRo_continue_015084(saved_4, saved_7, 1u);
}

extern "C" void cro_target_FieldRo_continue_0153d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0153c8, text +0x015248.
extern "C" void field_ro_pass_inputs_at_0153c8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0153d4(input_0, 5u, 1u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_0153fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0153f0, text +0x015270.
extern "C" void field_ro_pass_inputs_at_0153f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0153fc(input_0, 5u, 4u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_015424(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x015418, text +0x015298.
extern "C" void field_ro_pass_inputs_at_015418(uintptr_t input_0)
{
    cro_target_FieldRo_continue_015424(input_0, 5u, 8u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_01544c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x015440, text +0x0152c0.
extern "C" void field_ro_pass_inputs_at_015440(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01544c(input_0, 5u, 12u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_015474(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x015468, text +0x0152e8.
extern "C" void field_ro_pass_inputs_at_015468(uintptr_t input_0)
{
    cro_target_FieldRo_continue_015474(input_0, 5u, 14u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_01549c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x015490, text +0x015310.
extern "C" void field_ro_pass_inputs_at_015490(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01549c(input_0, 5u, 16u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_0154c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0154b8, text +0x015338.
extern "C" void field_ro_pass_inputs_at_0154b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0154c4(input_0, 5u, 32u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_01555c(uintptr_t, uintptr_t, uintptr_t);
// File 0x015550, text +0x0153d0.
extern "C" void field_ro_pass_inputs_at_015550()
{
    cro_target_FieldRo_continue_01555c(saved_4, 1u, 1u);
}

extern "C" void cro_target_FieldRo_continue_01556c(uintptr_t, uintptr_t, uintptr_t);
// File 0x015560, text +0x0153e0.
extern "C" void field_ro_pass_inputs_at_015560()
{
    cro_target_FieldRo_continue_01556c(saved_7, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_0155bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0155b0, text +0x015430.
extern "C" void field_ro_pass_inputs_at_0155b0()
{
    cro_target_FieldRo_continue_0155bc(saved_4, 1u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0158f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0158e8, text +0x015768.
extern "C" void field_ro_pass_inputs_at_0158e8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0158f0(input_0, 4u, 1u);
}

extern "C" void cro_target_FieldRo_continue_015ba0(uintptr_t, uintptr_t);
// File 0x015b98, text +0x015a18.
extern "C" void field_ro_pass_inputs_at_015b98()
{
    cro_target_FieldRo_continue_015ba0(saved_8, saved_5);
}

extern "C" void cro_target_FieldRo_continue_015c74(uintptr_t, uintptr_t, uintptr_t);
// File 0x015c64, text +0x015ae4.
extern "C" void field_ro_pass_inputs_at_015c64(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_015c74(saved_4, 0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_015c84(uintptr_t, uintptr_t, uintptr_t);
// File 0x015c78, text +0x015af8.
extern "C" void field_ro_pass_inputs_at_015c78()
{
    cro_target_FieldRo_continue_015c84(saved_4, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_015ca0(uintptr_t, uintptr_t);
// File 0x015c94, text +0x015b14.
extern "C" void field_ro_pass_inputs_at_015c94(uintptr_t input_0)
{
    saved_5 = input_0;
    cro_target_FieldRo_continue_015ca0(saved_4, input_0);
}

extern "C" void cro_target_FieldRo_continue_015cd4(uintptr_t, uintptr_t, uintptr_t);
// File 0x015cc8, text +0x015b48.
extern "C" void field_ro_pass_inputs_at_015cc8()
{
    cro_target_FieldRo_continue_015cd4(saved_4, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_016dd8(uintptr_t, uintptr_t, uintptr_t);
// File 0x016dd4, text +0x016c54.
extern "C" void field_ro_pass_inputs_at_016dd4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_016dd8(input_0, input_1, saved_5);
}

extern "C" void cro_target_FieldRo_continue_016e70(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x016e64, text +0x016ce4.
extern "C" void field_ro_pass_inputs_at_016e64(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_016e70(saved_4, input_1, input_1, 8192u);
}

extern "C" void cro_target_FieldRo_continue_01711c(uintptr_t, uintptr_t);
// File 0x017114, text +0x016f94.
extern "C" void field_ro_pass_inputs_at_017114()
{
    cro_target_FieldRo_continue_01711c(saved_5, 74u);
}

extern "C" void cro_target_FieldRo_continue_0174f4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0174ec, text +0x01736c.
extern "C" void field_ro_pass_inputs_at_0174ec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0174f4(input_0, 1u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_017988(uintptr_t, uintptr_t, uintptr_t);
// File 0x017980, text +0x017800.
extern "C" void field_ro_pass_inputs_at_017980(uintptr_t input_0)
{
    cro_target_FieldRo_continue_017988(input_0, saved_7, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0179d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0179c8, text +0x017848.
extern "C" void field_ro_pass_inputs_at_0179c8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_0179d4(input_3, saved_7, input_0);
}

extern "C" void cro_target_FieldRo_continue_017a58(uintptr_t, uintptr_t);
// File 0x017a50, text +0x0178d0.
extern "C" void field_ro_pass_inputs_at_017a50()
{
    cro_target_FieldRo_continue_017a58(0u, 128u);
}

extern "C" void cro_target_FieldRo_continue_017cec(uintptr_t);
// File 0x017ce4, text +0x017b64.
extern "C" void field_ro_pass_inputs_at_017ce4()
{
    saved_4 = 3u;
    cro_target_FieldRo_continue_017cec(~0u);
}

extern "C" void cro_target_FieldRo_continue_018080(uintptr_t, uintptr_t, uintptr_t);
// File 0x018078, text +0x017ef8.
extern "C" void field_ro_pass_inputs_at_018078(uintptr_t input_0)
{
    cro_target_FieldRo_continue_018080(input_0, 0u, input_0);
}

extern "C" void cro_target_FieldRo_continue_0185c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0185c0, text +0x018440.
extern "C" void field_ro_pass_inputs_at_0185c0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0185c4(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_018834(uintptr_t, uintptr_t, uintptr_t);
// File 0x018828, text +0x0186a8.
extern "C" void field_ro_pass_inputs_at_018828()
{
    cro_target_FieldRo_continue_018834(saved_5, 0u, 7u);
}

extern "C" void cro_target_FieldRo_continue_0189b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0189ac, text +0x01882c.
extern "C" void field_ro_pass_inputs_at_0189ac()
{
    cro_target_FieldRo_continue_0189b8(saved_5, 0u, 7u);
}

extern "C" void cro_target_FieldRo_continue_018aa8(uintptr_t, uintptr_t);
// File 0x018aa0, text +0x018920.
extern "C" void field_ro_pass_inputs_at_018aa0(uintptr_t input_0)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_018aa8(input_0, saved_4);
}

extern "C" void cro_target_FieldRo_continue_018d1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x018d14, text +0x018b94.
extern "C" void field_ro_pass_inputs_at_018d14(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_018d1c(input_0, input_1, saved_8, 31u);
}

extern "C" void cro_target_FieldRo_continue_018fd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x018fd4, text +0x018e54.
extern "C" void field_ro_pass_inputs_at_018fd4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_018fd8(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_0190bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0190b4, text +0x018f34.
extern "C" void field_ro_pass_inputs_at_0190b4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0190bc(input_0, saved_7, 31u);
}

extern "C" void cro_target_FieldRo_continue_0190f8(uintptr_t, uintptr_t);
// File 0x0190f4, text +0x018f74.
extern "C" void field_ro_pass_inputs_at_0190f4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0190f8(input_0, saved_7);
}

extern "C" void cro_target_FieldRo_continue_019388(uintptr_t, uintptr_t, uintptr_t);
// File 0x01937c, text +0x0191fc.
extern "C" void field_ro_pass_inputs_at_01937c()
{
    cro_target_FieldRo_continue_019388(saved_4, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_0193c8(uintptr_t, uintptr_t);
// File 0x0193c0, text +0x019240.
extern "C" void field_ro_pass_inputs_at_0193c0()
{
    cro_target_FieldRo_continue_0193c8(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0193e4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0193d8, text +0x019258.
extern "C" void field_ro_pass_inputs_at_0193d8()
{
    cro_target_FieldRo_continue_0193e4(saved_4, 0u, saved_5);
}

extern "C" void cro_target_FieldRo_continue_019418(uintptr_t, uintptr_t, uintptr_t);
// File 0x019410, text +0x019290.
extern "C" void field_ro_pass_inputs_at_019410(uintptr_t input_0)
{
    cro_target_FieldRo_continue_019418(input_0, saved_5, 31u);
}

extern "C" void cro_target_FieldRo_continue_019430(uintptr_t, uintptr_t);
// File 0x01942c, text +0x0192ac.
extern "C" void field_ro_pass_inputs_at_01942c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_019430(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_019534(uintptr_t, uintptr_t, uintptr_t);
// File 0x019524, text +0x0193a4.
extern "C" void field_ro_pass_inputs_at_019524()
{
    saved_5 = 0u;
    cro_target_FieldRo_continue_019534(saved_4, saved_5, saved_5);
}

extern "C" void cro_target_FieldRo_continue_019814(uintptr_t, uintptr_t, uintptr_t);
// File 0x019808, text +0x019688.
extern "C" void field_ro_pass_inputs_at_019808()
{
    cro_target_FieldRo_continue_019814(saved_4, 7u, 0u);
}

extern "C" void cro_target_FieldRo_continue_019aa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x019a98, text +0x019918.
extern "C" void field_ro_pass_inputs_at_019a98(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019aa0(input_0, input_1, saved_7, saved_8);
}

extern "C" void cro_target_FieldRo_continue_019b74(uintptr_t, uintptr_t, uintptr_t);
// File 0x019b6c, text +0x0199ec.
extern "C" void field_ro_pass_inputs_at_019b6c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_019b74(input_0, saved_5, 31u);
}

extern "C" void cro_target_FieldRo_continue_019f4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x019f40, text +0x019dc0.
extern "C" void field_ro_pass_inputs_at_019f40(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019f4c(saved_5, input_1, 16u, 3u);
}

extern "C" void cro_target_FieldRo_continue_01a664(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01a660, text +0x01a4e0.
extern "C" void field_ro_pass_inputs_at_01a660(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01a664(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a7a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01a79c, text +0x01a61c.
extern "C" void field_ro_pass_inputs_at_01a79c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01a7a0(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a870(uintptr_t, uintptr_t);
// File 0x01a868, text +0x01a6e8.
extern "C" void field_ro_pass_inputs_at_01a868()
{
    cro_target_FieldRo_continue_01a870(saved_4, 6u);
}

extern "C" void cro_target_FieldRo_continue_01a9c8(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a9bc, text +0x01a83c.
extern "C" void field_ro_pass_inputs_at_01a9bc(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_1;
    cro_target_FieldRo_continue_01a9c8(input_0, 0u, input_1);
}

extern "C" void cro_target_FieldRo_continue_01aaf8(uintptr_t, uintptr_t, uintptr_t);
// File 0x01aaf0, text +0x01a970.
extern "C" void field_ro_pass_inputs_at_01aaf0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01aaf8(input_0, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01ab14(uintptr_t, uintptr_t, uintptr_t);
// File 0x01ab0c, text +0x01a98c.
extern "C" void field_ro_pass_inputs_at_01ab0c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01ab14(input_0, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01ac94(uintptr_t, uintptr_t, uintptr_t);
// File 0x01ac88, text +0x01ab08.
extern "C" void field_ro_pass_inputs_at_01ac88()
{
    cro_target_FieldRo_continue_01ac94(saved_4, 2u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01ada4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01ada0, text +0x01ac20.
extern "C" void field_ro_pass_inputs_at_01ada0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01ada4(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_01b088(uintptr_t, uintptr_t);
// File 0x01b080, text +0x01af00.
extern "C" void field_ro_pass_inputs_at_01b080()
{
    cro_target_FieldRo_continue_01b088(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_01b0cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x01b0c4, text +0x01af44.
extern "C" void field_ro_pass_inputs_at_01b0c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01b0cc(input_0, saved_5, 31u);
}

extern "C" void cro_target_FieldRo_continue_01b0e4(uintptr_t, uintptr_t);
// File 0x01b0e0, text +0x01af60.
extern "C" void field_ro_pass_inputs_at_01b0e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01b0e4(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_01b444(uintptr_t, uintptr_t);
// File 0x01b43c, text +0x01b2bc.
extern "C" void field_ro_pass_inputs_at_01b43c()
{
    cro_target_FieldRo_continue_01b444(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_01bb40(uintptr_t, uintptr_t);
// File 0x01bb38, text +0x01b9b8.
extern "C" void field_ro_pass_inputs_at_01bb38()
{
    cro_target_FieldRo_continue_01bb40(saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01c0f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x01c0e8, text +0x01bf68.
extern "C" void field_ro_pass_inputs_at_01c0e8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01c0f0(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_01cf14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01cf10, text +0x01cd90.
extern "C" void field_ro_pass_inputs_at_01cf10(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01cf14(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_01d1ac(uintptr_t, uintptr_t);
// File 0x01d1a8, text +0x01d028.
extern "C" void field_ro_pass_inputs_at_01d1a8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01d1ac(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_01d24c(uintptr_t);
// File 0x01d244, text +0x01d0c4.
extern "C" void field_ro_pass_inputs_at_01d244()
{
    saved_7 = 0u;
    cro_target_FieldRo_continue_01d24c(~0u);
}

extern "C" void cro_target_FieldRo_continue_01d464(uintptr_t, uintptr_t, uintptr_t);
// File 0x01d45c, text +0x01d2dc.
extern "C" void field_ro_pass_inputs_at_01d45c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01d464(input_0, saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01d64c(uintptr_t, uintptr_t);
// File 0x01d644, text +0x01d4c4.
extern "C" void field_ro_pass_inputs_at_01d644()
{
    cro_target_FieldRo_continue_01d64c(saved_8, 1u);
}

extern "C" void cro_target_FieldRo_continue_01d684(uintptr_t, uintptr_t);
// File 0x01d67c, text +0x01d4fc.
extern "C" void field_ro_pass_inputs_at_01d67c()
{
    cro_target_FieldRo_continue_01d684(saved_4, saved_8);
}

extern "C" void cro_target_FieldRo_continue_01da08(uintptr_t, uintptr_t, uintptr_t);
// File 0x01da00, text +0x01d880.
extern "C" void field_ro_pass_inputs_at_01da00(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01da08(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_01daf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01daf4, text +0x01d974.
extern "C" void field_ro_pass_inputs_at_01daf4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01daf8(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_01e014(uintptr_t, uintptr_t, uintptr_t);
// File 0x01e010, text +0x01de90.
extern "C" void field_ro_pass_inputs_at_01e010(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01e014(input_0, input_1, 32u);
}

extern "C" void cro_target_FieldRo_continue_01e1e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01e1d8, text +0x01e058.
extern "C" void field_ro_pass_inputs_at_01e1d8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01e1e0(input_0, 19u, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_01e7fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01e7f4, text +0x01e674.
extern "C" void field_ro_pass_inputs_at_01e7f4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01e7fc(input_0, input_1, 36u, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01e8ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01e8a4, text +0x01e724.
extern "C" void field_ro_pass_inputs_at_01e8a4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01e8ac(input_0, input_1, 36u, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01f238(uintptr_t, uintptr_t);
// File 0x01f230, text +0x01f0b0.
extern "C" void field_ro_pass_inputs_at_01f230()
{
    cro_target_FieldRo_continue_01f238(saved_7, ~0u);
}

extern "C" void cro_target_FieldRo_continue_01f26c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01f264, text +0x01f0e4.
extern "C" void field_ro_pass_inputs_at_01f264(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01f26c(input_0, input_1, ~0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01f3b4(uintptr_t, uintptr_t, uintptr_t);
// File 0x01f3ac, text +0x01f22c.
extern "C" void field_ro_pass_inputs_at_01f3ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01f3b4(input_0, 4u, 0u);
}

extern "C" void cro_target_FieldRo_continue_01f49c(uintptr_t, uintptr_t);
// File 0x01f498, text +0x01f318.
extern "C" void field_ro_pass_inputs_at_01f498(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01f49c(input_0, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01f530(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01f518, text +0x01f398.
extern "C" void field_ro_pass_inputs_at_01f518(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    saved_4 = input_0;
    cro_target_FieldRo_continue_01f530(saved_5, ~1u, 8192u, saved_7);
}

extern "C" void cro_target_FieldRo_continue_01f90c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01f904, text +0x01f784.
extern "C" void field_ro_pass_inputs_at_01f904(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01f90c(input_0, input_1, 24u, saved_4);
}

extern "C" void cro_target_FieldRo_continue_01ff24(uintptr_t);
// File 0x01ff18, text +0x01fd98.
extern "C" void field_ro_pass_inputs_at_01ff18(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    saved_7 = input_2;
    saved_8 = input_0;
    cro_target_FieldRo_continue_01ff24(20u);
}

extern "C" void cro_target_FieldRo_continue_020610(uintptr_t, uintptr_t, uintptr_t);
// File 0x020608, text +0x020488.
extern "C" void field_ro_pass_inputs_at_020608(uintptr_t input_0)
{
    cro_target_FieldRo_continue_020610(input_0, 127u, 0u);
}

extern "C" void cro_target_FieldRo_continue_021dac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x021da4, text +0x021c24.
extern "C" void field_ro_pass_inputs_at_021da4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_021dac(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_022014(uintptr_t, uintptr_t);
// File 0x022010, text +0x021e90.
extern "C" void field_ro_pass_inputs_at_022010(uintptr_t input_0)
{
    cro_target_FieldRo_continue_022014(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_0220c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0220b4, text +0x021f34.
extern "C" void field_ro_pass_inputs_at_0220b4(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0220c0(saved_4, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0220e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0220d4, text +0x021f54.
extern "C" void field_ro_pass_inputs_at_0220d4(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0220e0(saved_4, input_1, 0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_02211c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02210c, text +0x021f8c.
extern "C" void field_ro_pass_inputs_at_02210c()
{
    cro_target_FieldRo_continue_02211c(saved_4, saved_8, saved_5, 0u);
}

extern "C" void cro_target_FieldRo_continue_022708(uintptr_t, uintptr_t);
// File 0x022700, text +0x022580.
extern "C" void field_ro_pass_inputs_at_022700()
{
    cro_target_FieldRo_continue_022708(saved_8, saved_4);
}

extern "C" void cro_target_FieldRo_continue_024610(uintptr_t, uintptr_t);
// File 0x02460c, text +0x02448c.
extern "C" void field_ro_pass_inputs_at_02460c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_024610(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_025120(uintptr_t, uintptr_t);
// File 0x02511c, text +0x024f9c.
extern "C" void field_ro_pass_inputs_at_02511c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_025120(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_025ce0(uintptr_t, uintptr_t, uintptr_t);
// File 0x025cd8, text +0x025b58.
extern "C" void field_ro_pass_inputs_at_025cd8(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_025ce0(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_026b40(uintptr_t, uintptr_t);
// File 0x026b38, text +0x0269b8.
extern "C" void field_ro_pass_inputs_at_026b38()
{
    cro_target_FieldRo_continue_026b40(saved_7, saved_4);
}

extern "C" void cro_target_FieldRo_continue_026be4(uintptr_t, uintptr_t, uintptr_t);
// File 0x026bd8, text +0x026a58.
extern "C" void field_ro_pass_inputs_at_026bd8(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_0;
    saved_5 = input_3;
    cro_target_FieldRo_continue_026be4(input_0, input_1, 14u);
}

extern "C" void cro_target_FieldRo_continue_026cfc(uintptr_t, uintptr_t);
// File 0x026cf8, text +0x026b78.
extern "C" void field_ro_pass_inputs_at_026cf8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_026cfc(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_028754(uintptr_t, uintptr_t, uintptr_t);
// File 0x02874c, text +0x0285cc.
extern "C" void field_ro_pass_inputs_at_02874c(uintptr_t, uintptr_t input_1)
{
    cro_target_FieldRo_continue_028754(268u, input_1, 7u);
}

extern "C" void cro_target_FieldRo_continue_029c60(uintptr_t, uintptr_t, uintptr_t);
// File 0x029c58, text +0x029ad8.
extern "C" void field_ro_pass_inputs_at_029c58(uintptr_t input_0)
{
    cro_target_FieldRo_continue_029c60(input_0, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_029ffc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x029ff8, text +0x029e78.
extern "C" void field_ro_pass_inputs_at_029ff8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_029ffc(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_02a048(uintptr_t, uintptr_t);
// File 0x02a044, text +0x029ec4.
extern "C" void field_ro_pass_inputs_at_02a044(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02a048(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_02a6a8(uintptr_t, uintptr_t);
// File 0x02a6a0, text +0x02a520.
extern "C" void field_ro_pass_inputs_at_02a6a0()
{
    cro_target_FieldRo_continue_02a6a8(saved_4, 6u);
}

extern "C" void cro_target_FieldRo_continue_02a700(uintptr_t, uintptr_t);
// File 0x02a6f8, text +0x02a578.
extern "C" void field_ro_pass_inputs_at_02a6f8()
{
    cro_target_FieldRo_continue_02a700(saved_4, 7u);
}

extern "C" void cro_target_FieldRo_continue_02a914(uintptr_t, uintptr_t, uintptr_t);
// File 0x02a90c, text +0x02a78c.
extern "C" void field_ro_pass_inputs_at_02a90c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02a914(input_0, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_02aa4c(uintptr_t, uintptr_t);
// File 0x02aa44, text +0x02a8c4.
extern "C" void field_ro_pass_inputs_at_02aa44()
{
    cro_target_FieldRo_continue_02aa4c(saved_8, 1u);
}

extern "C" void cro_target_FieldRo_continue_02aa84(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02aa7c, text +0x02a8fc.
extern "C" void field_ro_pass_inputs_at_02aa7c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_02aa84(saved_7, input_1, input_2, saved_4);
}

extern "C" void cro_target_FieldRo_continue_02bcbc(uintptr_t, uintptr_t);
// File 0x02bcb8, text +0x02bb38.
extern "C" void field_ro_pass_inputs_at_02bcb8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02bcbc(input_0, 52u);
}

extern "C" void cro_target_FieldRo_continue_02c05c(uintptr_t, uintptr_t);
// File 0x02c058, text +0x02bed8.
extern "C" void field_ro_pass_inputs_at_02c058(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c05c(input_0, 241u);
}

extern "C" void cro_target_FieldRo_continue_02c0d8(uintptr_t, uintptr_t, uintptr_t);
// File 0x02c0d0, text +0x02bf50.
extern "C" void field_ro_pass_inputs_at_02c0d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c0d8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_02c11c(uintptr_t, uintptr_t);
// File 0x02c118, text +0x02bf98.
extern "C" void field_ro_pass_inputs_at_02c118(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c11c(input_0, 230u);
}

extern "C" void cro_target_FieldRo_continue_02c17c(uintptr_t, uintptr_t);
// File 0x02c178, text +0x02bff8.
extern "C" void field_ro_pass_inputs_at_02c178(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c17c(input_0, 53u);
}

extern "C" void cro_target_FieldRo_continue_02cdac(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02cd9c, text +0x02cc1c.
extern "C" void field_ro_pass_inputs_at_02cd9c()
{
    cro_target_FieldRo_continue_02cdac(0u, 0u, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_02d888(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02d884, text +0x02d704.
extern "C" void field_ro_pass_inputs_at_02d884(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_02d888(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_02d950(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02d94c, text +0x02d7cc.
extern "C" void field_ro_pass_inputs_at_02d94c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_02d950(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_02dad0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02dac4, text +0x02d944.
extern "C" void field_ro_pass_inputs_at_02dac4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02dad0(input_0, 36u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_02daf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02dae8, text +0x02d968.
extern "C" void field_ro_pass_inputs_at_02dae8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02daf4(input_0, 37u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_02db60(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02db54, text +0x02d9d4.
extern "C" void field_ro_pass_inputs_at_02db54(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02db60(input_0, 36u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_02db84(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02db78, text +0x02d9f8.
extern "C" void field_ro_pass_inputs_at_02db78(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02db84(input_0, 37u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_02e214(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02e204, text +0x02e084.
extern "C" void field_ro_pass_inputs_at_02e204(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_5 = input_0;
    saved_4 = input_2;
    cro_target_FieldRo_continue_02e214(input_0, input_1, 64u, 3u);
}

extern "C" void cro_target_FieldRo_continue_02e29c(uintptr_t, uintptr_t);
// File 0x02e294, text +0x02e114.
extern "C" void field_ro_pass_inputs_at_02e294()
{
    cro_target_FieldRo_continue_02e29c(saved_4, saved_7);
}

extern "C" void cro_target_FieldRo_continue_02e2fc(uintptr_t, uintptr_t);
// File 0x02e2f8, text +0x02e178.
extern "C" void field_ro_pass_inputs_at_02e2f8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02e2fc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02e30c(uintptr_t, uintptr_t);
// File 0x02e308, text +0x02e188.
extern "C" void field_ro_pass_inputs_at_02e308(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02e30c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02e31c(uintptr_t, uintptr_t);
// File 0x02e318, text +0x02e198.
extern "C" void field_ro_pass_inputs_at_02e318(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02e31c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02f220(uintptr_t, uintptr_t);
// File 0x02f21c, text +0x02f09c.
extern "C" void field_ro_pass_inputs_at_02f21c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02f220(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02f8e8(uintptr_t);
// File 0x02f8e4, text +0x02f764.
extern "C" void field_ro_pass_inputs_at_02f8e4()
{
    cro_target_FieldRo_continue_02f8e8(saved_5);
}

extern "C" void cro_target_FieldRo_continue_02ff6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02ff64, text +0x02fde4.
extern "C" void field_ro_pass_inputs_at_02ff64(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    cro_target_FieldRo_continue_02ff6c(input_0, 5u, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_03096c(uintptr_t, uintptr_t);
// File 0x030968, text +0x0307e8.
extern "C" void field_ro_pass_inputs_at_030968(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03096c(input_0, saved_5);
}

extern "C" void cro_target_FieldRo_continue_032160(uintptr_t, uintptr_t);
// File 0x03215c, text +0x031fdc.
extern "C" void field_ro_pass_inputs_at_03215c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_032160(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_032178(uintptr_t, uintptr_t, uintptr_t);
// File 0x032174, text +0x031ff4.
extern "C" void field_ro_pass_inputs_at_032174(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_032178(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_032594(uintptr_t, uintptr_t, uintptr_t);
// File 0x03258c, text +0x03240c.
extern "C" void field_ro_pass_inputs_at_03258c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_032594(input_0, input_3, input_3);
}

extern "C" void cro_target_FieldRo_continue_0328e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0328d8, text +0x032758.
extern "C" void field_ro_pass_inputs_at_0328d8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0328e4(input_0, 2u, 1u, 1u);
}

extern "C" void cro_target_FieldRo_continue_032a58(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x032a4c, text +0x0328cc.
extern "C" void field_ro_pass_inputs_at_032a4c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_032a58(input_0, 1u, 1u, 1u);
}

extern "C" void cro_target_FieldRo_continue_032e90(uintptr_t, uintptr_t, uintptr_t);
// File 0x032e88, text +0x032d08.
extern "C" void field_ro_pass_inputs_at_032e88(uintptr_t input_0)
{
    cro_target_FieldRo_continue_032e90(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_032ebc(uintptr_t, uintptr_t, uintptr_t);
// File 0x032eb4, text +0x032d34.
extern "C" void field_ro_pass_inputs_at_032eb4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_032ebc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_0334c4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0334c0, text +0x033340.
extern "C" void field_ro_pass_inputs_at_0334c0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0334c4(input_0, input_1, 0u);
}

extern "C" void cro_target_FieldRo_continue_033cc4(uintptr_t, uintptr_t);
// File 0x033cbc, text +0x033b3c.
extern "C" void field_ro_pass_inputs_at_033cbc()
{
    cro_target_FieldRo_continue_033cc4(1024u, 0u);
}

extern "C" void cro_target_FieldRo_continue_033ce0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x033cd4, text +0x033b54.
extern "C" void field_ro_pass_inputs_at_033cd4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_033ce0(input_0, ~1u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_034730(uintptr_t, uintptr_t);
// File 0x034728, text +0x0345a8.
extern "C" void field_ro_pass_inputs_at_034728()
{
    cro_target_FieldRo_continue_034730(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_03473c(uintptr_t, uintptr_t);
// File 0x034734, text +0x0345b4.
extern "C" void field_ro_pass_inputs_at_034734()
{
    cro_target_FieldRo_continue_03473c(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_0347f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0347f0, text +0x034670.
extern "C" void field_ro_pass_inputs_at_0347f0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0347f8(saved_5, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_0349c0(uintptr_t, uintptr_t);
// File 0x0349b8, text +0x034838.
extern "C" void field_ro_pass_inputs_at_0349b8()
{
    cro_target_FieldRo_continue_0349c0(saved_5, 4u);
}

extern "C" void cro_target_FieldRo_continue_0349ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x0349e0, text +0x034860.
extern "C" void field_ro_pass_inputs_at_0349e0()
{
    cro_target_FieldRo_continue_0349ec(saved_5, 8u, 0u);
}

extern "C" void cro_target_FieldRo_continue_0350c8(uintptr_t, uintptr_t);
// File 0x0350c4, text +0x034f44.
extern "C" void field_ro_pass_inputs_at_0350c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0350c8(input_0, ~1u);
}

extern "C" void cro_target_FieldRo_continue_0350fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0350f0, text +0x034f70.
extern "C" void field_ro_pass_inputs_at_0350f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0350fc(input_0, ~1u, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_03574c(uintptr_t, uintptr_t);
// File 0x035744, text +0x0355c4.
extern "C" void field_ro_pass_inputs_at_035744()
{
    cro_target_FieldRo_continue_03574c(saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_035d58(uintptr_t, uintptr_t);
// File 0x035d50, text +0x035bd0.
extern "C" void field_ro_pass_inputs_at_035d50()
{
    cro_target_FieldRo_continue_035d58(20u, saved_8);
}

extern "C" void cro_target_FieldRo_continue_036490(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03648c, text +0x03630c.
extern "C" void field_ro_pass_inputs_at_03648c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_036490(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_036ff8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x036ff0, text +0x036e70.
extern "C" void field_ro_pass_inputs_at_036ff0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_036ff8(saved_5, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_03735c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x037354, text +0x0371d4.
extern "C" void field_ro_pass_inputs_at_037354(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_03735c(saved_5, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_038a9c(uintptr_t, uintptr_t);
// File 0x038a94, text +0x038914.
extern "C" void field_ro_pass_inputs_at_038a94()
{
    cro_target_FieldRo_continue_038a9c(saved_4, saved_5);
}

extern "C" void cro_target_FieldRo_continue_03912c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x039124, text +0x038fa4.
extern "C" void field_ro_pass_inputs_at_039124(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03912c(input_0, input_1, 14u, 0u);
}

extern "C" void cro_target_FieldRo_continue_039164(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03915c, text +0x038fdc.
extern "C" void field_ro_pass_inputs_at_03915c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_039164(input_0, input_1, 8u, 0u);
}

extern "C" void cro_target_FieldRo_continue_039254(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x039250, text +0x0390d0.
extern "C" void field_ro_pass_inputs_at_039250(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_039254(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_039480(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03947c, text +0x0392fc.
extern "C" void field_ro_pass_inputs_at_03947c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_039480(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_039558(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x039554, text +0x0393d4.
extern "C" void field_ro_pass_inputs_at_039554(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_039558(input_0, input_1, input_2, 0u);
}

extern "C" void cro_target_FieldRo_continue_039568(uintptr_t, uintptr_t, uintptr_t);
// File 0x03955c, text +0x0393dc.
extern "C" void field_ro_pass_inputs_at_03955c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_039568(input_3, input_3, input_3);
}

extern "C" void cro_target_FieldRo_continue_03a1bc(uintptr_t, uintptr_t);
// File 0x03a1b8, text +0x03a038.
extern "C" void field_ro_pass_inputs_at_03a1b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03a1bc(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_03a2ac(uintptr_t, uintptr_t);
// File 0x03a2a8, text +0x03a128.
extern "C" void field_ro_pass_inputs_at_03a2a8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03a2ac(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_03a39c(uintptr_t, uintptr_t, uintptr_t);
// File 0x03a390, text +0x03a210.
extern "C" void field_ro_pass_inputs_at_03a390(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_03a39c(0u, input_1, 2u);
}

extern "C" void cro_target_FieldRo_continue_03a40c(uintptr_t, uintptr_t);
// File 0x03a408, text +0x03a288.
extern "C" void field_ro_pass_inputs_at_03a408(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03a40c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_03a7d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x03a7cc, text +0x03a64c.
extern "C" void field_ro_pass_inputs_at_03a7cc(uintptr_t input_0, uintptr_t input_1)
{
    saved_4 = input_0;
    cro_target_FieldRo_continue_03a7d4(input_0, input_1, input_1);
}

extern "C" void cro_target_FieldRo_continue_03a8dc(uintptr_t, uintptr_t, uintptr_t);
// File 0x03a8d4, text +0x03a754.
extern "C" void field_ro_pass_inputs_at_03a8d4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03a8dc(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03a970(uintptr_t, uintptr_t, uintptr_t);
// File 0x03a964, text +0x03a7e4.
extern "C" void field_ro_pass_inputs_at_03a964(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03a970(saved_4, 1u, input_0);
}

extern "C" void cro_target_FieldRo_continue_03a9d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03a9cc, text +0x03a84c.
extern "C" void field_ro_pass_inputs_at_03a9cc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03a9d4(input_0, input_1, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_03aa3c(uintptr_t, uintptr_t, uintptr_t);
// File 0x03aa30, text +0x03a8b0.
extern "C" void field_ro_pass_inputs_at_03aa30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03aa3c(saved_4, 2u, input_0);
}

extern "C" void cro_target_FieldRo_continue_03aa80(uintptr_t, uintptr_t, uintptr_t);
// File 0x03aa74, text +0x03a8f4.
extern "C" void field_ro_pass_inputs_at_03aa74(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03aa80(saved_4, 2u, input_0);
}

extern "C" void cro_target_FieldRo_continue_03acc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03acc0, text +0x03ab40.
extern "C" void field_ro_pass_inputs_at_03acc0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_03acc8(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_03af78(uintptr_t, uintptr_t, uintptr_t);
// File 0x03af70, text +0x03adf0.
extern "C" void field_ro_pass_inputs_at_03af70(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03af78(input_0, 0u, 1065353216u);
}

extern "C" void cro_target_FieldRo_continue_03b6e8(uintptr_t, uintptr_t, uintptr_t);
// File 0x03b6e0, text +0x03b560.
extern "C" void field_ro_pass_inputs_at_03b6e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03b6e8(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03b8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03b8c8, text +0x03b748.
extern "C" void field_ro_pass_inputs_at_03b8c8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    saved_4 = 0u;
    cro_target_FieldRo_continue_03b8d0(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_03b9b8(uintptr_t, uintptr_t);
// File 0x03b9b0, text +0x03b830.
extern "C" void field_ro_pass_inputs_at_03b9b0(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_03b9b8(input_0, 18432u);
}

extern "C" void cro_target_FieldRo_continue_03c014(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03c00c, text +0x03be8c.
extern "C" void field_ro_pass_inputs_at_03c00c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03c014(input_0, input_1, 16u, 4u);
}

extern "C" void cro_target_FieldRo_continue_03d134(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d12c, text +0x03cfac.
extern "C" void field_ro_pass_inputs_at_03d12c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d134(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03d14c(uintptr_t, uintptr_t);
// File 0x03d144, text +0x03cfc4.
extern "C" void field_ro_pass_inputs_at_03d144()
{
    cro_target_FieldRo_continue_03d14c(0u, 1u);
}

extern "C" void cro_target_FieldRo_continue_03d15c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03d158, text +0x03cfd8.
extern "C" void field_ro_pass_inputs_at_03d158(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_03d15c(input_0, input_1, input_2, input_0);
}

extern "C" void cro_target_FieldRo_continue_03d214(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d20c, text +0x03d08c.
extern "C" void field_ro_pass_inputs_at_03d20c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d214(input_0, saved_4, 0u);
}

extern "C" void cro_target_FieldRo_continue_03d260(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d258, text +0x03d0d8.
extern "C" void field_ro_pass_inputs_at_03d258(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d260(input_0, 0u, 31u);
}

extern "C" void cro_target_FieldRo_continue_03d294(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d28c, text +0x03d10c.
extern "C" void field_ro_pass_inputs_at_03d28c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d294(input_0, saved_4, 1u);
}

extern "C" void cro_target_FieldRo_continue_03d3e8(uintptr_t, uintptr_t);
// File 0x03d3e0, text +0x03d260.
extern "C" void field_ro_pass_inputs_at_03d3e0(uintptr_t input_0, uintptr_t input_1)
{
    saved_5 = input_1;
    cro_target_FieldRo_continue_03d3e8(input_0, 60928u);
}

extern "C" void cro_target_FieldRo_continue_03d570(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d568, text +0x03d3e8.
extern "C" void field_ro_pass_inputs_at_03d568(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d570(input_0, 0u, 0u);
}

extern "C" void cro_target_FieldRo_continue_03d590(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d58c, text +0x03d40c.
extern "C" void field_ro_pass_inputs_at_03d58c(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    cro_target_FieldRo_continue_03d590(input_0, input_1, input_3);
}

extern "C" void cro_target_FieldRo_continue_03d5b4(uintptr_t, uintptr_t);
// File 0x03d5b0, text +0x03d430.
extern "C" void field_ro_pass_inputs_at_03d5b0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d5b4(input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_03d760(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d754, text +0x03d5d4.
extern "C" void field_ro_pass_inputs_at_03d754()
{
    cro_target_FieldRo_continue_03d760(saved_8, ~1u, 24576u);
}

extern "C" void cro_target_FieldRo_continue_03d77c(uintptr_t, uintptr_t, uintptr_t);
// File 0x03d770, text +0x03d5f0.
extern "C" void field_ro_pass_inputs_at_03d770()
{
    cro_target_FieldRo_continue_03d77c(saved_8, ~1u, 65536u);
}

extern "C" void cro_target_FieldRo_continue_03d8e4(uintptr_t, uintptr_t);
// File 0x03d8dc, text +0x03d75c.
extern "C" void field_ro_pass_inputs_at_03d8dc()
{
    cro_target_FieldRo_continue_03d8e4(saved_4, 7u);
}

extern "C" void cro_target_FieldRo_continue_03d914(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03d90c, text +0x03d78c.
extern "C" void field_ro_pass_inputs_at_03d90c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03d914(input_0, input_1, input_0, 0u);
}

extern "C" void cro_target_FieldRo_continue_03d924(uintptr_t, uintptr_t);
// File 0x03d91c, text +0x03d79c.
extern "C" void field_ro_pass_inputs_at_03d91c()
{
    cro_target_FieldRo_continue_03d924(saved_4, 11u);
}

extern "C" void cro_target_FieldRo_continue_03d954(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03d94c, text +0x03d7cc.
extern "C" void field_ro_pass_inputs_at_03d94c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03d954(input_0, input_1, input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_03d964(uintptr_t, uintptr_t);
// File 0x03d95c, text +0x03d7dc.
extern "C" void field_ro_pass_inputs_at_03d95c()
{
    cro_target_FieldRo_continue_03d964(saved_4, 55u);
}

extern "C" void cro_target_FieldRo_continue_03d994(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03d98c, text +0x03d80c.
extern "C" void field_ro_pass_inputs_at_03d98c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03d994(input_0, input_1, input_0, 21u);
}

extern "C" void cro_target_FieldRo_continue_03d9a4(uintptr_t, uintptr_t);
// File 0x03d99c, text +0x03d81c.
extern "C" void field_ro_pass_inputs_at_03d99c()
{
    cro_target_FieldRo_continue_03d9a4(saved_4, 57u);
}

extern "C" void cro_target_FieldRo_continue_03d9d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03d9cc, text +0x03d84c.
extern "C" void field_ro_pass_inputs_at_03d9cc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03d9d4(input_0, input_1, input_0, 22u);
}

extern "C" void cro_target_FieldRo_continue_03d9e4(uintptr_t, uintptr_t);
// File 0x03d9dc, text +0x03d85c.
extern "C" void field_ro_pass_inputs_at_03d9dc()
{
    cro_target_FieldRo_continue_03d9e4(saved_4, 56u);
}

extern "C" void cro_target_FieldRo_continue_03da14(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03da0c, text +0x03d88c.
extern "C" void field_ro_pass_inputs_at_03da0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03da14(input_0, input_1, input_0, 23u);
}

extern "C" void cro_target_FieldRo_continue_03da24(uintptr_t, uintptr_t);
// File 0x03da1c, text +0x03d89c.
extern "C" void field_ro_pass_inputs_at_03da1c()
{
    cro_target_FieldRo_continue_03da24(saved_4, 16u);
}

extern "C" void cro_target_FieldRo_continue_03da54(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x03da4c, text +0x03d8cc.
extern "C" void field_ro_pass_inputs_at_03da4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03da54(input_0, input_1, input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_03da64(uintptr_t, uintptr_t);
// File 0x03da5c, text +0x03d8dc.
extern "C" void field_ro_pass_inputs_at_03da5c()
{
    cro_target_FieldRo_continue_03da64(saved_4, 17u);
}
#endif
