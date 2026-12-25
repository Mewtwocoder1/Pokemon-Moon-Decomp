#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;

// File 0x000e3c, text +0x000cbc.
extern "C" __value_in_regs Words joinfesta_add_009a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words joinfesta_add_009a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e9c, text +0x000d1c.
extern "C" __value_in_regs Words joinfesta_ldr_006c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed8, text +0x000d58.
extern "C" __value_in_regs Words joinfesta_moveq_0071a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000edc, text +0x000d5c.
extern "C" __value_in_regs Words joinfesta_ldrne_000edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words gts_ldrne_017084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words joinfesta_ldreq_00598c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef0, text +0x000d70.
extern "C" __value_in_regs Words joinfesta_ldr_000ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved10 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000efc, text +0x000d7c.
extern "C" __value_in_regs Words joinfesta_ldr_000efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f4c, text +0x000dcc.
extern "C" __value_in_regs Words resort_uxth_0222c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f60, text +0x000de0.
extern "C" __value_in_regs Words joinfesta_cmp_000f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 552u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f68, text +0x000de8.
extern "C" __value_in_regs Words joinfesta_lsl_000f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 << 21u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words box_lsl_005718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f70, text +0x000df0.
extern "C" __value_in_regs Words joinfesta_and_000f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 & 127u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words joinfesta_lsr_000f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 >> 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs Words joinfesta_sub_000fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe0, text +0x000e60.
extern "C" __value_in_regs Words joinfesta_lsr_000fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe4, text +0x000e64.
extern "C" __value_in_regs Words joinfesta_uxth_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<unsigned short>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words sequenceplayer_cmpne_0196bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3 && arg0 == 39u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs Words joinfesta_lsr_000ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words joinfesta_cmp_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 920u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a8, text +0x000f28.
extern "C" __value_in_regs Words joinfesta_sub_001de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b0, text +0x000f30.
extern "C" __value_in_regs Words joinfesta_subne_00148c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved5 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010bc, text +0x000f3c.
extern "C" __value_in_regs Words joinfesta_cmp_00a930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 1000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010fc, text +0x000f7c.
extern "C" __value_in_regs Words joinfesta_movne_0010fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001100, text +0x000f80.
extern "C" __value_in_regs Words joinfesta_moveq_001100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 230u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00110c, text +0x000f8c.
extern "C" __value_in_regs Words joinfesta_cmp_00110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 1000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00113c, text +0x000fbc.
extern "C" __value_in_regs Words joinfesta_movne_00113c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 231u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001140, text +0x000fc0.
extern "C" __value_in_regs Words joinfesta_moveq_001140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001150, text +0x000fd0.
extern "C" __value_in_regs Words joinfesta_cmp_001ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 804u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words joinfesta_moveq_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words joinfesta_movne_001180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011bc, text +0x00103c.
extern "C" __value_in_regs Words joinfesta_moveq_0011bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c0, text +0x001040.
extern "C" __value_in_regs Words joinfesta_movne_0011c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d0, text +0x001050.
extern "C" __value_in_regs Words joinfesta_movne_0011d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d4, text +0x001054.
extern "C" __value_in_regs Words joinfesta_moveq_0011d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00121c, text +0x00109c.
extern "C" __value_in_regs Words joinfesta_movne_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001220, text +0x0010a0.
extern "C" __value_in_regs Words joinfesta_moveq_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words joinfesta_cmp_001228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 194u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001274, text +0x0010f4.
extern "C" __value_in_regs Words joinfesta_movne_001274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 241u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001278, text +0x0010f8.
extern "C" __value_in_regs Words joinfesta_moveq_001278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words joinfesta_moveq_0012b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b8, text +0x001138.
extern "C" __value_in_regs Words joinfesta_movne_0012b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012dc, text +0x00115c.
extern "C" __value_in_regs Words battlespot_cmp_00eb84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001300, text +0x001180.
extern "C" __value_in_regs Words joinfesta_cmp_001300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 200u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001310, text +0x001190.
extern "C" __value_in_regs Words joinfesta_movne_001310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001314, text +0x001194.
extern "C" __value_in_regs Words joinfesta_moveq_001314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001324, text +0x0011a4.
extern "C" __value_in_regs Words joinfesta_movne_001324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001328, text +0x0011a8.
extern "C" __value_in_regs Words joinfesta_moveq_001328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words joinfesta_cmp_001330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words joinfesta_movne_001340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 249u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001344, text +0x0011c4.
extern "C" __value_in_regs Words joinfesta_moveq_001344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00134c, text +0x0011cc.
extern "C" __value_in_regs Words joinfesta_cmp_00134c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words joinfesta_movne_00135c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words joinfesta_moveq_001360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words joinfesta_movne_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00137c, text +0x0011fc.
extern "C" __value_in_regs Words joinfesta_moveq_00137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words joinfesta_movne_001394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words joinfesta_moveq_001398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f8, text +0x001278.
extern "C" __value_in_regs Words joinfesta_moveq_0013f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e0, text +0x001360.
extern "C" __value_in_regs Words joinfesta_moveq_0014e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words joinfesta_cmpls_0014f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3 && saved7 == arg0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001534, text +0x0013b4.
extern "C" __value_in_regs Words kawaigari_add_00ec6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words joinfesta_moveq_0015b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words joinfesta_cmp_001af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 804u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001680, text +0x001500.
extern "C" __value_in_regs Words joinfesta_moveq_001680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f4, text +0x001574.
extern "C" __value_in_regs Words battlespot_cmpcs_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3 && saved5 == arg0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words joinfesta_cmp_00175c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 268u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001764, text +0x0015e4.
extern "C" __value_in_regs Words joinfesta_cmpls_001764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3 && saved6 == arg0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words joinfesta_addeq_001e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017fc, text +0x00167c.
extern "C" __value_in_regs Words joinfesta_cmp_0059a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00180c, text +0x00168c.
extern "C" __value_in_regs Words box_rsb_01732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001810, text +0x001690.
extern "C" __value_in_regs Words gts_add_013110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001818, text +0x001698.
extern "C" __value_in_regs Words joinfesta_ldrne_001818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001844, text +0x0016c4.
extern "C" __value_in_regs Words joinfesta_moveq_001844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words joinfesta_cmpls_001850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3 && saved6 == 194u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001918, text +0x001798.
extern "C" __value_in_regs Words joinfesta_moveq_001918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001960, text +0x0017e0.
extern "C" __value_in_regs Words joinfesta_cmp_001960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 194u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001978, text +0x0017f8.
extern "C" __value_in_regs Words joinfesta_sub_001978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a58, text +0x0018d8.
extern "C" __value_in_regs Words joinfesta_moveq_001a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words joinfesta_sub_001af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf0, text +0x001a70.
extern "C" __value_in_regs Words joinfesta_moveq_001bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c18, text +0x001a98.
extern "C" __value_in_regs Words joinfesta_cmp_001c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 920u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c24, text +0x001aa4.
extern "C" __value_in_regs Words joinfesta_subne_001c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved6 - 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words joinfesta_moveq_001ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d20, text +0x001ba0.
extern "C" __value_in_regs Words joinfesta_moveq_001d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d44, text +0x001bc4.
extern "C" __value_in_regs Words joinfesta_cmp_001d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d4c, text +0x001bcc.
extern "C" __value_in_regs Words joinfesta_cmp_001d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 712u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words joinfesta_subne_001d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved6 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d9c, text +0x001c1c.
extern "C" __value_in_regs Words joinfesta_moveq_001d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db4, text +0x001c34.
extern "C" __value_in_regs Words resort_add_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dcc, text +0x001c4c.
extern "C" __value_in_regs Words joinfesta_moveq_001dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f7c, text +0x001dfc.
extern "C" __value_in_regs Words joinfesta_add_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words joinfesta_add_00dff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs Words joinfesta_add_00729c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff0, text +0x001e70.
extern "C" __value_in_regs Words joinfesta_ldreq_0071b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff8, text +0x001e78.
extern "C" __value_in_regs Words joinfesta_add_0072a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words joinfesta_add_002114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00212c, text +0x001fac.
extern "C" __value_in_regs Words joinfesta_ldr_002d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002190, text +0x002010.
extern "C" __value_in_regs Words sequenceplayer_add_00e37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 14528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a0, text +0x002020.
extern "C" __value_in_regs Words joinfesta_moveq_0021a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b8, text +0x002038.
extern "C" __value_in_regs Words joinfesta_cmp_0031d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c4, text +0x002044.
extern "C" __value_in_regs Words resort_rsb_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words joinfesta_add_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e4, text +0x002064.
extern "C" __value_in_regs Words joinfesta_streq_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 40u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002258, text +0x0020d8.
extern "C" __value_in_regs Words joinfesta_ldrne_004fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002264, text +0x0020e4.
extern "C" __value_in_regs Words joinfesta_ldreq_004fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b8, text +0x002138.
extern "C" __value_in_regs Words joinfesta_add_0022b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 238592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a4, text +0x002224.
extern "C" __value_in_regs Words joinfesta_add_0023a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 425984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs Words joinfesta_add_0023a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 2480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs Words joinfesta_mov_0023c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d8, text +0x002258.
extern "C" __value_in_regs Words joinfesta_add_0023d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg0 >> 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023dc, text +0x00225c.
extern "C" __value_in_regs Words joinfesta_cmp_0023dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 512u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00248c, text +0x00230c.
extern "C" __value_in_regs Words joinfesta_add_004ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002490, text +0x002310.
extern "C" __value_in_regs Words joinfesta_add_004bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002534, text +0x0023b4.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002544, text +0x0023c4.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002550, text +0x0023d0.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs Words joinfesta_strb_00255c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002560, text +0x0023e0.
extern "C" __value_in_regs Words joinfesta_strb_002560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002620, text +0x0024a0.
extern "C" __value_in_regs Words joinfesta_ldrh_002620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words joinfesta_ldrsh_002634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002640, text +0x0024c0.
extern "C" __value_in_regs Words joinfesta_add_002640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002644, text +0x0024c4.
extern "C" __value_in_regs Words joinfesta_add_002644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs Words joinfesta_str_002648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned *>(base + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00264c, text +0x0024cc.
extern "C" __value_in_regs Words resort_add_01db54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002654, text +0x0024d4.
extern "C" __value_in_regs Words joinfesta_strh_002654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002678, text +0x0024f8.
extern "C" __value_in_regs Words joinfesta_add_002678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026cc, text +0x00254c.
extern "C" __value_in_regs Words joinfesta_ldrsh_0026cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<short *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002748, text +0x0025c8.
extern "C" __value_in_regs Words joinfesta_ldrsh_002748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f4, text +0x002774.
extern "C" __value_in_regs Words joinfesta_and_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002918, text +0x002798.
extern "C" __value_in_regs Words joinfesta_mov_002918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002948, text +0x0027c8.
extern "C" __value_in_regs Words battlespot_ldr_00df08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002954, text +0x0027d4.
extern "C" __value_in_regs Words joinfesta_sub_0072c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a40, text +0x0028c0.
extern "C" __value_in_regs Words kawaigari_sub_0094bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words joinfesta_mov_002a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a80, text +0x002900.
extern "C" __value_in_regs Words joinfesta_mov_002a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words joinfesta_mov_002a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae4, text +0x002964.
extern "C" __value_in_regs Words resort_mov_01cb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b70, text +0x0029f0.
extern "C" __value_in_regs Words joinfesta_ldr_006b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b8c, text +0x002a0c.
extern "C" __value_in_regs Words joinfesta_ldrne_006b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b94, text +0x002a14.
extern "C" __value_in_regs Words joinfesta_ldreq_006b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce4, text +0x002b64.
extern "C" __value_in_regs Words joinfesta_add_002ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce8, text +0x002b68.
extern "C" __value_in_regs Words joinfesta_add_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d5c, text +0x002bdc.
extern "C" __value_in_regs Words joinfesta_cmp_00cbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d6c, text +0x002bec.
extern "C" __value_in_regs Words joinfesta_rsb_00cbd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d70, text +0x002bf0.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f68, text +0x002de8.
extern "C" __value_in_regs Words joinfesta_ldr_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f9c, text +0x002e1c.
extern "C" __value_in_regs Words joinfesta_ldreq_002f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e0, text +0x002f60.
extern "C" __value_in_regs Words joinfesta_ldr_0030e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e4, text +0x002f64.
extern "C" __value_in_regs Words joinfesta_moveq_006778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e8, text +0x002f68.
extern "C" __value_in_regs Words joinfesta_ldrne_005f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f4, text +0x002f74.
extern "C" __value_in_regs Words joinfesta_ldreq_0030f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg2 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003110, text +0x002f90.
extern "C" __value_in_regs Words joinfesta_addeq_003110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003114, text +0x002f94.
extern "C" __value_in_regs Words joinfesta_addeq_003114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved4 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003230, text +0x0030b0.
extern "C" __value_in_regs Words joinfesta_add_00379c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003234, text +0x0030b4.
extern "C" __value_in_regs Words battlespot_add_00b020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003270, text +0x0030f0.
extern "C" __value_in_regs Words joinfesta_ldrsb_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00327c, text +0x0030fc.
extern "C" __value_in_regs Words joinfesta_ldrsh_00327c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033c0, text +0x003240.
extern "C" __value_in_regs Words joinfesta_ldr_0033c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033f8, text +0x003278.
extern "C" __value_in_regs Words joinfesta_add_0033f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003400, text +0x003280.
extern "C" __value_in_regs Words joinfesta_add_003400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003408, text +0x003288.
extern "C" __value_in_regs Words joinfesta_add_003408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003410, text +0x003290.
extern "C" __value_in_regs Words joinfesta_add_003410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003418, text +0x003298.
extern "C" __value_in_regs Words joinfesta_add_003418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003420, text +0x0032a0.
extern "C" __value_in_regs Words joinfesta_add_003420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003428, text +0x0032a8.
extern "C" __value_in_regs Words joinfesta_add_003428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003444, text +0x0032c4.
extern "C" __value_in_regs Words joinfesta_mov_003444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words sequenceplayer_ldr_00845c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c0, text +0x003440.
extern "C" __value_in_regs Words joinfesta_ldr_0035c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00367c, text +0x0034fc.
extern "C" __value_in_regs Words joinfesta_ldrsb_00367c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003688, text +0x003508.
extern "C" __value_in_regs Words joinfesta_ldrsh_003688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs Words joinfesta_ldr_003690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003698, text +0x003518.
extern "C" __value_in_regs Words joinfesta_ldrsh_003698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words joinfesta_mov_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003758, text +0x0035d8.
extern "C" __value_in_regs Words joinfesta_ldr_003758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00375c, text +0x0035dc.
extern "C" __value_in_regs Words joinfesta_ldr_00375c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003760, text +0x0035e0.
extern "C" __value_in_regs Words joinfesta_ldr_003760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs Words joinfesta_ldr_003764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037ac, text +0x00362c.
extern "C" __value_in_regs Words joinfesta_ldrne_0037ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = *reinterpret_cast<unsigned *>(saved7 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b0, text +0x003630.
extern "C" __value_in_regs Words joinfesta_ldreq_0037b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved7 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003824, text +0x0036a4.
extern "C" __value_in_regs Words box_sub_0272d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words joinfesta_ldrh_0039b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a90, text +0x003910.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa8, text +0x003928.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b08, text +0x003988.
extern "C" __value_in_regs Words kawaigari_mov_005bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words battlespot_mov_0153b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b68, text +0x0039e8.
extern "C" __value_in_regs Words joinfesta_mov_003b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e8c, text +0x003d0c.
extern "C" __value_in_regs Words joinfesta_mov_003e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee4, text +0x003d64.
extern "C" __value_in_regs Words joinfesta_sub_003ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 - 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f48, text +0x003dc8.
extern "C" __value_in_regs Words joinfesta_eor_003f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f60, text +0x003de0.
extern "C" __value_in_regs Words joinfesta_ldr_003f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f78, text +0x003df8.
extern "C" __value_in_regs Words joinfesta_ldr_003f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fb8, text +0x003e38.
extern "C" __value_in_regs Words joinfesta_ldr_003fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd0, text +0x003e50.
extern "C" __value_in_regs Words gts_ldr_00bb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs Words joinfesta_ldrne_003fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved11 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00403c, text +0x003ebc.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004454, text +0x0042d4.
extern "C" __value_in_regs Words joinfesta_strne_00cb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a70, text +0x0048f0.
extern "C" __value_in_regs Words joinfesta_add_004a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a90, text +0x004910.
extern "C" __value_in_regs Words joinfesta_ldrbeq_004a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a98, text +0x004918.
extern "C" __value_in_regs Words joinfesta_ldrbeq_004a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae0, text +0x004960.
extern "C" __value_in_regs Words joinfesta_ldrh_004ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae8, text +0x004968.
extern "C" __value_in_regs Words joinfesta_sub_004ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aec, text +0x00496c.
extern "C" __value_in_regs Words joinfesta_strb_004aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004af4, text +0x004974.
extern "C" __value_in_regs Words box_strb_017c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 23u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004afc, text +0x00497c.
extern "C" __value_in_regs Words joinfesta_strb_004afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b04, text +0x004984.
extern "C" __value_in_regs Words joinfesta_strb_004b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 25u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b0c, text +0x00498c.
extern "C" __value_in_regs Words joinfesta_strb_004b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 19u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b10, text +0x004990.
extern "C" __value_in_regs Words joinfesta_strb_004b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b34, text +0x0049b4.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc0, text +0x004a40.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words battlespot_and_00a7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c7c, text +0x004afc.
extern "C" __value_in_regs Words battlespot_mov_001dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ea0, text +0x004d20.
extern "C" __value_in_regs Words resort_and_014108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f9c, text +0x004e1c.
extern "C" __value_in_regs Words joinfesta_ldr_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fa0, text +0x004e20.
extern "C" __value_in_regs Words joinfesta_ldr_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fa4, text +0x004e24.
extern "C" __value_in_regs Words joinfesta_add_004fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fbc, text +0x004e3c.
extern "C" __value_in_regs Words joinfesta_cmp_004fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fc0, text +0x004e40.
extern "C" __value_in_regs Words joinfesta_add_004fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd4, text +0x004e54.
extern "C" __value_in_regs Words joinfesta_add_004fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ffc, text +0x004e7c.
extern "C" __value_in_regs Words joinfesta_addeq_004ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005000, text +0x004e80.
extern "C" __value_in_regs Words joinfesta_andeq_005000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00501c, text +0x004e9c.
extern "C" __value_in_regs Words joinfesta_movhi_00501c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005020, text +0x004ea0.
extern "C" __value_in_regs Words joinfesta_mul_005020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005088, text +0x004f08.
extern "C" __value_in_regs Words joinfesta_add_007134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00508c, text +0x004f0c.
extern "C" __value_in_regs Words mysterygift_ldrb_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051cc, text +0x00504c.
extern "C" __value_in_regs Words joinfesta_ldrne_005974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d0, text +0x005050.
extern "C" __value_in_regs Words joinfesta_ldr_005f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051f4, text +0x005074.
extern "C" __value_in_regs Words joinfesta_ldr_00599c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005374, text +0x0051f4.
extern "C" __value_in_regs Words joinfesta_add_005374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005564, text +0x0053e4.
extern "C" __value_in_regs Words joinfesta_ldrne_005564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005570, text +0x0053f0.
extern "C" __value_in_regs Words joinfesta_ldreq_005570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005604, text +0x005484.
extern "C" __value_in_regs Words gts_add_01044c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005608, text +0x005488.
extern "C" __value_in_regs Words joinfesta_ldrb_005834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00562c, text +0x0054ac.
extern "C" __value_in_regs Words joinfesta_cmp_00562c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 50u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005634, text +0x0054b4.
extern "C" __value_in_regs Words joinfesta_sub_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005684, text +0x005504.
extern "C" __value_in_regs Words battlespot_cmp_00ace0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 16u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056dc, text +0x00555c.
extern "C" __value_in_regs Words joinfesta_mov_005be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056e4, text +0x005564.
extern "C" __value_in_regs Words joinfesta_mov_005bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056ec, text +0x00556c.
extern "C" __value_in_regs Words joinfesta_mov_005bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f4, text +0x005574.
extern "C" __value_in_regs Words joinfesta_mov_005bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056fc, text +0x00557c.
extern "C" __value_in_regs Words joinfesta_mov_005c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005704, text +0x005584.
extern "C" __value_in_regs Words joinfesta_mov_005c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 161u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words joinfesta_mov_005c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 185u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005714, text +0x005594.
extern "C" __value_in_regs Words joinfesta_mov_005c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00571c, text +0x00559c.
extern "C" __value_in_regs Words joinfesta_mov_005c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005768, text +0x0055e8.
extern "C" __value_in_regs Words joinfesta_add_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005788, text +0x005608.
extern "C" __value_in_regs Words box_movne_00d410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00578c, text +0x00560c.
extern "C" __value_in_regs Words resort_add_013734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059b8, text +0x005838.
extern "C" __value_in_regs Words resort_rsb_021fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059bc, text +0x00583c.
extern "C" __value_in_regs Words resort_add_00f7c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005aa0, text +0x005920.
extern "C" __value_in_regs Words joinfesta_ldrsh_005aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ae8, text +0x005968.
extern "C" __value_in_regs Words joinfesta_ldr_005ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d00, text +0x005b80.
extern "C" __value_in_regs Words joinfesta_add_005d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f2c, text +0x005dac.
extern "C" __value_in_regs Words joinfesta_ldreq_005f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f50, text +0x005dd0.
extern "C" __value_in_regs Words resort_and_007e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006110, text +0x005f90.
extern "C" __value_in_regs Words joinfesta_addcc_006110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00611c, text +0x005f9c.
extern "C" __value_in_regs Words joinfesta_ldr_00611c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006124, text +0x005fa4.
extern "C" __value_in_regs Words joinfesta_addcc_006124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg2 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006128, text +0x005fa8.
extern "C" __value_in_regs Words joinfesta_ldrcc_006128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006214, text +0x006094.
extern "C" __value_in_regs Words joinfesta_ldr_006214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006220, text +0x0060a0.
extern "C" __value_in_regs Words gts_movne_00ab58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006244, text +0x0060c4.
extern "C" __value_in_regs Words box_ldreq_01cbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c8, text +0x006448.
extern "C" __value_in_regs Words joinfesta_ldr_0065c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006648, text +0x0064c8.
extern "C" __value_in_regs Words joinfesta_moveq_006fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006690, text +0x006510.
extern "C" __value_in_regs Words joinfesta_add_006700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006694, text +0x006514.
extern "C" __value_in_regs Words resort_add_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006704, text +0x006584.
extern "C" __value_in_regs Words resort_add_00d4c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006768, text +0x0065e8.
extern "C" __value_in_regs Words joinfesta_ldr_006768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00676c, text +0x0065ec.
extern "C" __value_in_regs Words joinfesta_ldrne_00676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006774, text +0x0065f4.
extern "C" __value_in_regs Words resort_ldr_005a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006798, text +0x006618.
extern "C" __value_in_regs Words joinfesta_sub_006798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068bc, text +0x00673c.
extern "C" __value_in_regs Words box_mov_018da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006908, text +0x006788.
extern "C" __value_in_regs Words box_mov_018cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006910, text +0x006790.
extern "C" __value_in_regs Words box_mov_013e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006918, text +0x006798.
extern "C" __value_in_regs Words joinfesta_mov_006918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006920, text +0x0067a0.
extern "C" __value_in_regs Words joinfesta_mov_006920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs Words joinfesta_mov_006928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006930, text +0x0067b0.
extern "C" __value_in_regs Words joinfesta_mov_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a38, text +0x0068b8.
extern "C" __value_in_regs Words joinfesta_mov_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words joinfesta_mov_006a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a48, text +0x0068c8.
extern "C" __value_in_regs Words joinfesta_mov_006a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a58, text +0x0068d8.
extern "C" __value_in_regs Words box_mov_018d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a60, text +0x0068e0.
extern "C" __value_in_regs Words box_mov_018d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb4, text +0x006a34.
extern "C" __value_in_regs Words sequenceplayer_ldrb_018208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned char *>(base + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c60, text +0x006ae0.
extern "C" __value_in_regs Words joinfesta_ldr_006c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c68, text +0x006ae8.
extern "C" __value_in_regs Words joinfesta_ldr_006c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c6c, text +0x006aec.
extern "C" __value_in_regs Words joinfesta_moveq_006c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c74, text +0x006af4.
extern "C" __value_in_regs Words joinfesta_ldrne_006c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c78, text +0x006af8.
extern "C" __value_in_regs Words joinfesta_ldreq_006c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d58, text +0x006bd8.
extern "C" __value_in_regs Words joinfesta_ldr_006d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d60, text +0x006be0.
extern "C" __value_in_regs Words joinfesta_add_006d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d64, text +0x006be4.
extern "C" __value_in_regs Words resort_add_0136c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d70, text +0x006bf0.
extern "C" __value_in_regs Words joinfesta_ldr_006d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d78, text +0x006bf8.
extern "C" __value_in_regs Words joinfesta_add_006d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe4, text +0x006e64.
extern "C" __value_in_regs Words joinfesta_add_007088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe8, text +0x006e68.
extern "C" __value_in_regs Words joinfesta_add_006fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007034, text +0x006eb4.
extern "C" __value_in_regs Words joinfesta_movhi_009b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00708c, text +0x006f0c.
extern "C" __value_in_regs Words joinfesta_add_00708c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007200, text +0x007080.
extern "C" __value_in_regs Words box_add_01533c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007218, text +0x007098.
extern "C" __value_in_regs Words joinfesta_moveq_007218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 185u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072e4, text +0x007164.
extern "C" __value_in_regs Words joinfesta_add_0072e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ec, text +0x00716c.
extern "C" __value_in_regs Words joinfesta_ldr_0072ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f8, text +0x007178.
extern "C" __value_in_regs Words joinfesta_ldr_0072f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007304, text +0x007184.
extern "C" __value_in_regs Words joinfesta_uxth_007304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<unsigned short>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007318, text +0x007198.
extern "C" __value_in_regs Words joinfesta_uxth_007318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = static_cast<unsigned short>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00731c, text +0x00719c.
extern "C" __value_in_regs Words joinfesta_uxth_00731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<unsigned short>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words joinfesta_uxth_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<unsigned short>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007328, text +0x0071a8.
extern "C" __value_in_regs Words joinfesta_uxth_007328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = static_cast<unsigned short>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007330, text +0x0071b0.
extern "C" __value_in_regs Words joinfesta_uxth_007330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007334, text +0x0071b4.
extern "C" __value_in_regs Words joinfesta_uxth_007334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = static_cast<unsigned short>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d4, text +0x007254.
extern "C" __value_in_regs Words joinfesta_ldrb_0073d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073dc, text +0x00725c.
extern "C" __value_in_regs Words kawaigari_lsr_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073e0, text +0x007260.
extern "C" __value_in_regs Words joinfesta_sub_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007424, text +0x0072a4.
extern "C" __value_in_regs Words joinfesta_ldrb_007424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007434, text +0x0072b4.
extern "C" __value_in_regs Words joinfesta_strb_007434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00743c, text +0x0072bc.
extern "C" __value_in_regs Words joinfesta_strbcs_00743c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00745c, text +0x0072dc.
extern "C" __value_in_regs Words joinfesta_ldr_00b754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007460, text +0x0072e0.
extern "C" __value_in_regs Words joinfesta_add_00b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b4, text +0x007334.
extern "C" __value_in_regs Words joinfesta_ldr_0074b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d8, text +0x007358.
extern "C" __value_in_regs Words joinfesta_add_0074d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007508, text +0x007388.
extern "C" __value_in_regs Words joinfesta_str_00757c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075e4, text +0x007464.
extern "C" __value_in_regs Words joinfesta_strb_0075e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 76u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075fc, text +0x00747c.
extern "C" __value_in_regs Words joinfesta_str_0075fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007600, text +0x007480.
extern "C" __value_in_regs Words resort_and_016fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007604, text +0x007484.
extern "C" __value_in_regs Words joinfesta_str_007604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 48u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00760c, text +0x00748c.
extern "C" __value_in_regs Words joinfesta_str_00760c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007620, text +0x0074a0.
extern "C" __value_in_regs Words joinfesta_ldr_007620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007638, text +0x0074b8.
extern "C" __value_in_regs Words joinfesta_mov_0076fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1572864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007758, text +0x0075d8.
extern "C" __value_in_regs Words joinfesta_ldrne_007758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007768, text +0x0075e8.
extern "C" __value_in_regs Words joinfesta_mov_007768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 620u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007780, text +0x007600.
extern "C" __value_in_regs Words joinfesta_ldr_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b4, text +0x007834.
extern "C" __value_in_regs Words joinfesta_ldr_0079b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c4, text +0x007844.
extern "C" __value_in_regs Words joinfesta_add_0079c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a04, text +0x007884.
extern "C" __value_in_regs Words joinfesta_add_007a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a68, text +0x0078e8.
extern "C" __value_in_regs Words joinfesta_ldr_00dd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a84, text +0x007904.
extern "C" __value_in_regs Words joinfesta_ldr_008c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa0, text +0x007920.
extern "C" __value_in_regs Words joinfesta_ldrhi_007aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words joinfesta_movhi_007aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab0, text +0x007930.
extern "C" __value_in_regs Words joinfesta_ldrb_007ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg1 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cf8, text +0x007b78.
extern "C" __value_in_regs Words joinfesta_ldr_007cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words resort_and_020354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d3c, text +0x007bbc.
extern "C" __value_in_regs Words joinfesta_sub_007d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d48, text +0x007bc8.
extern "C" __value_in_regs Words joinfesta_add_007d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d4c, text +0x007bcc.
extern "C" __value_in_regs Words joinfesta_strb_007d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d84, text +0x007c04.
extern "C" __value_in_regs Words joinfesta_ldrb_007d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved11 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d88, text +0x007c08.
extern "C" __value_in_regs Words joinfesta_ldrb_007d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved11 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d94, text +0x007c14.
extern "C" __value_in_regs Words joinfesta_strb_007d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved11 + saved5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d98, text +0x007c18.
extern "C" __value_in_regs Words joinfesta_strb_007d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved11 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df0, text +0x007c70.
extern "C" __value_in_regs Words joinfesta_ldrb_007df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved11 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df4, text +0x007c74.
extern "C" __value_in_regs Words joinfesta_ldr_007df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df8, text +0x007c78.
extern "C" __value_in_regs Words joinfesta_add_007df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e34, text +0x007cb4.
extern "C" __value_in_regs Words box_add_0217e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e80, text +0x007d00.
extern "C" __value_in_regs Words box_str_016638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e84, text +0x007d04.
extern "C" __value_in_regs Words joinfesta_str_007e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e8c, text +0x007d0c.
extern "C" __value_in_regs Words joinfesta_str_007e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea4, text +0x007d24.
extern "C" __value_in_regs Words joinfesta_add_007ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007eac, text +0x007d2c.
extern "C" __value_in_regs Words kawaigari_sub_019058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007eb8, text +0x007d38.
extern "C" __value_in_regs Words kawaigari_add_0194d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ec4, text +0x007d44.
extern "C" __value_in_regs Words joinfesta_add_007ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 768u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ed4, text +0x007d54.
extern "C" __value_in_regs Words joinfesta_mvn_007ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = ~15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007eec, text +0x007d6c.
extern "C" __value_in_regs Words joinfesta_add_007eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f00, text +0x007d80.
extern "C" __value_in_regs Words joinfesta_add_007f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f04, text +0x007d84.
extern "C" __value_in_regs Words joinfesta_str_007f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved5 + temp) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f10, text +0x007d90.
extern "C" __value_in_regs Words joinfesta_str_007f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + saved10) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f34, text +0x007db4.
extern "C" __value_in_regs Words joinfesta_str_007f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f58, text +0x007dd8.
extern "C" __value_in_regs Words joinfesta_sub_007f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f60, text +0x007de0.
extern "C" __value_in_regs Words joinfesta_ldr_007f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 988u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f64, text +0x007de4.
extern "C" __value_in_regs Words joinfesta_strb_007f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 900u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f6c, text +0x007dec.
extern "C" __value_in_regs Words joinfesta_ldr_008a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f84, text +0x007e04.
extern "C" __value_in_regs Words joinfesta_ldr_007f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008010, text +0x007e90.
extern "C" __value_in_regs Words joinfesta_str_008010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 1024u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008028, text +0x007ea8.
extern "C" __value_in_regs Words joinfesta_add_008028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved11 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081dc, text +0x00805c.
extern "C" __value_in_regs Words joinfesta_add_0081dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008240, text +0x0080c0.
extern "C" __value_in_regs Words joinfesta_add_008240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008254, text +0x0080d4.
extern "C" __value_in_regs Words joinfesta_add_008254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00827c, text +0x0080fc.
extern "C" __value_in_regs Words kawaigari_add_002354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082a0, text +0x008120.
extern "C" __value_in_regs Words joinfesta_ldrb_008880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008598, text +0x008418.
extern "C" __value_in_regs Words joinfesta_add_008598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e0, text +0x008560.
extern "C" __value_in_regs Words gts_sub_013f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e4, text +0x008564.
extern "C" __value_in_regs Words joinfesta_ldrb_0086f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008778, text +0x0085f8.
extern "C" __value_in_regs Words joinfesta_ldr_008778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00877c, text +0x0085fc.
extern "C" __value_in_regs Words joinfesta_add_00877c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved11 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008868, text +0x0086e8.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008874, text +0x0086f4.
extern "C" __value_in_regs Words joinfesta_strne_008874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved8 + 4u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008944, text +0x0087c4.
extern "C" __value_in_regs Words joinfesta_ldr_008944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 992u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008964, text +0x0087e4.
extern "C" __value_in_regs Words joinfesta_add_008964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008974, text +0x0087f4.
extern "C" __value_in_regs Words joinfesta_ldr_008974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 1032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b0, text +0x008830.
extern "C" __value_in_regs Words joinfesta_add_0089b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008abc, text +0x00893c.
extern "C" __value_in_regs Words joinfesta_add_008b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b84, text +0x008a04.
extern "C" __value_in_regs Words joinfesta_andne_008b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg1 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc0, text +0x008a40.
extern "C" __value_in_regs Words joinfesta_ldr_008bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 136u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bcc, text +0x008a4c.
extern "C" __value_in_regs Words joinfesta_add_008bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd4, text +0x008a54.
extern "C" __value_in_regs Words joinfesta_ldr_008be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be0, text +0x008a60.
extern "C" __value_in_regs Words joinfesta_str_008be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be8, text +0x008a68.
extern "C" __value_in_regs Words kawaigari_add_01e7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bec, text +0x008a6c.
extern "C" __value_in_regs Words kawaigari_str_01e7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + saved9) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf0, text +0x008a70.
extern "C" __value_in_regs Words joinfesta_ldr_008bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c04, text +0x008a84.
extern "C" __value_in_regs Words kawaigari_add_01e7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = saved6 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c08, text +0x008a88.
extern "C" __value_in_regs Words joinfesta_str_008c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c10, text +0x008a90.
extern "C" __value_in_regs Words sequenceplayer_str_0192a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2)) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c28, text +0x008aa8.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c30, text +0x008ab0.
extern "C" __value_in_regs Words resort_str_0096ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c7c, text +0x008afc.
extern "C" __value_in_regs Words joinfesta_str_008c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1024u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce4, text +0x008b64.
extern "C" __value_in_regs Words joinfesta_strb_008ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 39u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce8, text +0x008b68.
extern "C" __value_in_regs Words joinfesta_strb_008ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 38u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d14, text +0x008b94.
extern "C" __value_in_regs Words joinfesta_strbcc_008d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 38u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d18, text +0x008b98.
extern "C" __value_in_regs Words joinfesta_strb_008d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d60, text +0x008be0.
extern "C" __value_in_regs Words joinfesta_ldrsb_008d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved4 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d64, text +0x008be4.
extern "C" __value_in_regs Words joinfesta_ldrsb_008d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 39u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008de0, text +0x008c60.
extern "C" __value_in_regs Words joinfesta_ldrb_008ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 39u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008dec, text +0x008c6c.
extern "C" __value_in_regs Words joinfesta_strbne_008dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e48, text +0x008cc8.
extern "C" __value_in_regs Words resort_ldrb_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00906c, text +0x008eec.
extern "C" __value_in_regs Words battlespot_ldrb_014ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00907c, text +0x008efc.
extern "C" __value_in_regs Words joinfesta_strbne_00907c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 40u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090bc, text +0x008f3c.
extern "C" __value_in_regs Words joinfesta_strb_0090bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 40u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092b4, text +0x009134.
extern "C" __value_in_regs Words resort_strb_00a1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 28u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092bc, text +0x00913c.
extern "C" __value_in_regs Words resort_strb_00d1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c0, text +0x009140.
extern "C" __value_in_regs Words resort_strb_00d200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c4, text +0x009144.
extern "C" __value_in_regs Words joinfesta_strb_0092c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00930c, text +0x00918c.
extern "C" __value_in_regs Words joinfesta_ldr_00930c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009378, text +0x0091f8.
extern "C" __value_in_regs Words joinfesta_add_009378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00937c, text +0x0091fc.
extern "C" __value_in_regs Words joinfesta_ldrh_00937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009470, text +0x0092f0.
extern "C" __value_in_regs Words joinfesta_strne_009470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 304u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009544, text +0x0093c4.
extern "C" __value_in_regs Words joinfesta_ldrbne_009544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009568, text +0x0093e8.
extern "C" __value_in_regs Words box_str_00a3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009570, text +0x0093f0.
extern "C" __value_in_regs Words joinfesta_strb_009570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095c8, text +0x009448.
extern "C" __value_in_regs Words joinfesta_add_0095c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00976c, text +0x0095ec.
extern "C" __value_in_regs Words mysterygift_strb_006558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a4, text +0x009824.
extern "C" __value_in_regs Words resort_strb_00a7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099c4, text +0x009844.
extern "C" __value_in_regs Words joinfesta_strb_0099c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099d8, text +0x009858.
extern "C" __value_in_regs Words joinfesta_strh_0099d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 30u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099ec, text +0x00986c.
extern "C" __value_in_regs Words joinfesta_strh_0099ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a00, text +0x009880.
extern "C" __value_in_regs Words joinfesta_strh_009a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 34u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a14, text +0x009894.
extern "C" __value_in_regs Words joinfesta_strh_009a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ab4, text +0x009934.
extern "C" __value_in_regs Words joinfesta_lsr_009af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ab8, text +0x009938.
extern "C" __value_in_regs Words resort_lsl_0161bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ac0, text +0x009940.
extern "C" __value_in_regs Words joinfesta_and_009b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ac4, text +0x009944.
extern "C" __value_in_regs Words joinfesta_orr_009ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ac8, text +0x009948.
extern "C" __value_in_regs Words joinfesta_orr_009b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ae0, text +0x009960.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ae4, text +0x009964.
extern "C" __value_in_regs Words joinfesta_orr_009ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b04, text +0x009984.
extern "C" __value_in_regs Words joinfesta_orr_009b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b20, text +0x0099a0.
extern "C" __value_in_regs Words joinfesta_movhi_009b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b28, text +0x0099a8.
extern "C" __value_in_regs Words joinfesta_lsl_009b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b80, text +0x009a00.
extern "C" __value_in_regs Words resort_str_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d28, text +0x009ba8.
extern "C" __value_in_regs Words box_add_025b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d54, text +0x009bd4.
extern "C" __value_in_regs Words joinfesta_add_009d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d8c, text +0x009c0c.
extern "C" __value_in_regs Words joinfesta_ldr_009d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009df4, text +0x009c74.
extern "C" __value_in_regs Words joinfesta_and_009df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e2c, text +0x009cac.
extern "C" __value_in_regs Words joinfesta_cmp_009e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 1000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f44, text +0x009dc4.
extern "C" __value_in_regs Words sequenceplayer_ldr_008980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f50, text +0x009dd0.
extern "C" __value_in_regs Words joinfesta_ldrb_009f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 417u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f78, text +0x009df8.
extern "C" __value_in_regs Words joinfesta_strb_00a65c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 417u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fc0, text +0x009e40.
extern "C" __value_in_regs Words joinfesta_ldrb_00a144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fc4, text +0x009e44.
extern "C" __value_in_regs Words joinfesta_ldr_009fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a004, text +0x009e84.
extern "C" __value_in_regs Words joinfesta_strb_00a658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 416u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a068, text +0x009ee8.
extern "C" __value_in_regs Words joinfesta_add_00a068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0f0, text +0x009f70.
extern "C" __value_in_regs Words joinfesta_ldr_00b478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a438, text +0x00a2b8.
extern "C" __value_in_regs Words joinfesta_add_00a438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a584, text +0x00a404.
extern "C" __value_in_regs Words joinfesta_add_00a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a590, text +0x00a410.
extern "C" __value_in_regs Words joinfesta_add_00a590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5ec, text +0x00a46c.
extern "C" __value_in_regs Words joinfesta_str_00a64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 296u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6a4, text +0x00a524.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6bc, text +0x00a53c.
extern "C" __value_in_regs Words joinfesta_str_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 360u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6c4, text +0x00a544.
extern "C" __value_in_regs Words joinfesta_sub_00a6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6c8, text +0x00a548.
extern "C" __value_in_regs Words joinfesta_strb_00a6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 416u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6cc, text +0x00a54c.
extern "C" __value_in_regs Words joinfesta_strb_00a6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 417u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a724, text +0x00a5a4.
extern "C" __value_in_regs Words sequenceplayer_cmp_0197f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 125u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a738, text +0x00a5b8.
extern "C" __value_in_regs Words resort_add_00f518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a75c, text +0x00a5dc.
extern "C" __value_in_regs Words joinfesta_cmp_00a75c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 83u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a760, text +0x00a5e0.
extern "C" __value_in_regs Words joinfesta_ldrcc_00a760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a764, text +0x00a5e4.
extern "C" __value_in_regs Words joinfesta_addcc_00a764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a768, text +0x00a5e8.
extern "C" __value_in_regs Words joinfesta_addcc_00a768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg1 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8e0, text +0x00a760.
extern "C" __value_in_regs Words box_cmp_022b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 1000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8e4, text +0x00a764.
extern "C" __value_in_regs Words resort_mov_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a904, text +0x00a784.
extern "C" __value_in_regs Words joinfesta_ldr_00a954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 32u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab44, text +0x00a9c4.
extern "C" __value_in_regs Words box_add_0183a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac78, text +0x00aaf8.
extern "C" __value_in_regs Words joinfesta_ldr_00ac78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acb8, text +0x00ab38.
extern "C" __value_in_regs Words joinfesta_ldr_00acb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad10, text +0x00ab90.
extern "C" __value_in_regs Words joinfesta_ldr_00ad10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ada4, text +0x00ac24.
extern "C" __value_in_regs Words joinfesta_ldrbne_00ada4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b220, text +0x00b0a0.
extern "C" __value_in_regs Words joinfesta_ldr_00b220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b230, text +0x00b0b0.
extern "C" __value_in_regs Words battlespot_ldr_003160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b234, text +0x00b0b4.
extern "C" __value_in_regs Words joinfesta_add_00b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b238, text +0x00b0b8.
extern "C" __value_in_regs Words gts_ldr_00dffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b254, text +0x00b0d4.
extern "C" __value_in_regs Words joinfesta_ldrb_00b254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2b0, text +0x00b130.
extern "C" __value_in_regs Words joinfesta_ldr_00d850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2e0, text +0x00b160.
extern "C" __value_in_regs Words joinfesta_ldr_00b2e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2e4, text +0x00b164.
extern "C" __value_in_regs Words joinfesta_ldr_00b2e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2f0, text +0x00b170.
extern "C" __value_in_regs Words battlespot_str_0021d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 608u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b324, text +0x00b1a4.
extern "C" __value_in_regs Words joinfesta_strb_00b5b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 616u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b330, text +0x00b1b0.
extern "C" __value_in_regs Words joinfesta_add_00b668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b360, text +0x00b1e0.
extern "C" __value_in_regs Words joinfesta_ldr_00b360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b364, text +0x00b1e4.
extern "C" __value_in_regs Words joinfesta_add_00b364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3cc, text +0x00b24c.
extern "C" __value_in_regs Words joinfesta_add_00b3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 248u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b40c, text +0x00b28c.
extern "C" __value_in_regs Words joinfesta_add_00d990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b414, text +0x00b294.
extern "C" __value_in_regs Words joinfesta_add_00b414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b49c, text +0x00b31c.
extern "C" __value_in_regs Words joinfesta_strb_00d94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4d8, text +0x00b358.
extern "C" __value_in_regs Words joinfesta_add_00b4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b564, text +0x00b3e4.
extern "C" __value_in_regs Words joinfesta_str_00b564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 608u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5ec, text +0x00b46c.
extern "C" __value_in_regs Words joinfesta_ldrb_00b63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 617u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b624, text +0x00b4a4.
extern "C" __value_in_regs Words joinfesta_strb_00d950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 617u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b678, text +0x00b4f8.
extern "C" __value_in_regs Words battlespot_str_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 612u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b680, text +0x00b500.
extern "C" __value_in_regs Words sequenceplayer_str_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 368u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b684, text +0x00b504.
extern "C" __value_in_regs Words joinfesta_strb_00b684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 617u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b81c, text +0x00b69c.
extern "C" __value_in_regs Words joinfesta_mov_00b81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b840, text +0x00b6c0.
extern "C" __value_in_regs Words box_strb_01d850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b848, text +0x00b6c8.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b878, text +0x00b6f8.
extern "C" __value_in_regs Words joinfesta_str_00b878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b880, text +0x00b700.
extern "C" __value_in_regs Words joinfesta_str_00b880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b888, text +0x00b708.
extern "C" __value_in_regs Words joinfesta_add_00b888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8a8, text +0x00b728.
extern "C" __value_in_regs Words joinfesta_movhi_00b8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8b4, text +0x00b734.
extern "C" __value_in_regs Words joinfesta_ldrb_00b8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8d0, text +0x00b750.
extern "C" __value_in_regs Words joinfesta_cmp_00b8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == arg2)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8f8, text +0x00b778.
extern "C" __value_in_regs Words joinfesta_strb_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b918, text +0x00b798.
extern "C" __value_in_regs Words joinfesta_ldr_00b918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + (saved4 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b91c, text +0x00b79c.
extern "C" __value_in_regs Words sequenceplayer_add_00f6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b96c, text +0x00b7ec.
extern "C" __value_in_regs Words mysterygift_movne_005764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9b0, text +0x00b830.
extern "C" __value_in_regs Words joinfesta_cmp_00b9b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba2c, text +0x00b8ac.
extern "C" __value_in_regs Words joinfesta_moveq_00c0b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba38, text +0x00b8b8.
extern "C" __value_in_regs Words joinfesta_moveq_00c0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdac, text +0x00bc2c.
extern "C" __value_in_regs Words resort_ldr_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bddc, text +0x00bc5c.
extern "C" __value_in_regs Words joinfesta_str_00be60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 604u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be30, text +0x00bcb0.
extern "C" __value_in_regs Words joinfesta_ldr_00be30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be34, text +0x00bcb4.
extern "C" __value_in_regs Words joinfesta_ldr_00be34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be38, text +0x00bcb8.
extern "C" __value_in_regs Words joinfesta_ldr_00be38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be3c, text +0x00bcbc.
extern "C" __value_in_regs Words joinfesta_ldr_00be3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be40, text +0x00bcc0.
extern "C" __value_in_regs Words joinfesta_ldr_00be40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 296u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be44, text +0x00bcc4.
extern "C" __value_in_regs Words joinfesta_add_00be44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be4c, text +0x00bccc.
extern "C" __value_in_regs Words joinfesta_add_00be4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be54, text +0x00bcd4.
extern "C" __value_in_regs Words gts_ldr_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be68, text +0x00bce8.
extern "C" __value_in_regs Words joinfesta_ldr_00be68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf1c, text +0x00bd9c.
extern "C" __value_in_regs Words box_ldr_025b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf9c, text +0x00be1c.
extern "C" __value_in_regs Words gts_mov_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 227u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfd8, text +0x00be58.
extern "C" __value_in_regs Words joinfesta_add_00bfd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bff4, text +0x00be74.
extern "C" __value_in_regs Words joinfesta_add_00bff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c02c, text +0x00beac.
extern "C" __value_in_regs Words joinfesta_add_00c02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c048, text +0x00bec8.
extern "C" __value_in_regs Words joinfesta_add_00c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c060, text +0x00bee0.
extern "C" __value_in_regs Words sequenceplayer_mov_00a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c064, text +0x00bee4.
extern "C" __value_in_regs Words sequenceplayer_add_00af5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c080, text +0x00bf00.
extern "C" __value_in_regs Words joinfesta_add_00c080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c08c, text +0x00bf0c.
extern "C" __value_in_regs Words joinfesta_str_00c08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 604u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c17c, text +0x00bffc.
extern "C" __value_in_regs Words box_add_017388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c184, text +0x00c004.
extern "C" __value_in_regs Words joinfesta_sub_00c184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1a8, text +0x00c028.
extern "C" __value_in_regs Words joinfesta_add_00c1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1b0, text +0x00c030.
extern "C" __value_in_regs Words joinfesta_sub_00c1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1b4, text +0x00c034.
extern "C" __value_in_regs Words joinfesta_str_00c1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 604u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1d4, text +0x00c054.
extern "C" __value_in_regs Words gts_sub_00ccc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1dc, text +0x00c05c.
extern "C" __value_in_regs Words joinfesta_sub_00c220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1ec, text +0x00c06c.
extern "C" __value_in_regs Words joinfesta_sub_00c230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c25c, text +0x00c0dc.
extern "C" __value_in_regs Words joinfesta_streq_00c25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c27c, text +0x00c0fc.
extern "C" __value_in_regs Words joinfesta_ldr_00c780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c28c, text +0x00c10c.
extern "C" __value_in_regs Words resort_add_017538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c290, text +0x00c110.
extern "C" __value_in_regs Words joinfesta_str_00c794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2a4, text +0x00c124.
extern "C" __value_in_regs Words joinfesta_ldrb_00c588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c31c, text +0x00c19c.
extern "C" __value_in_regs Words gts_mov_00d3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c328, text +0x00c1a8.
extern "C" __value_in_regs Words joinfesta_ldrne_00c43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c348, text +0x00c1c8.
extern "C" __value_in_regs Words joinfesta_ldr_00c45c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 44u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c554, text +0x00c3d4.
extern "C" __value_in_regs Words box_str_010b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c674, text +0x00c4f4.
extern "C" __value_in_regs Words joinfesta_ldr_00c674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 28u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c724, text +0x00c5a4.
extern "C" __value_in_regs Words joinfesta_mov_00c724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c72c, text +0x00c5ac.
extern "C" __value_in_regs Words joinfesta_ldr_00c72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 32u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c840, text +0x00c6c0.
extern "C" __value_in_regs Words kawaigari_str_01c190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 40u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c87c, text +0x00c6fc.
extern "C" __value_in_regs Words joinfesta_ldrsh_00c87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c888, text +0x00c708.
extern "C" __value_in_regs Words joinfesta_ldr_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c88c, text +0x00c70c.
extern "C" __value_in_regs Words joinfesta_cmp_00c88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 194u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb78, text +0x00c9f8.
extern "C" __value_in_regs Words joinfesta_ldr_00cb78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb88, text +0x00ca08.
extern "C" __value_in_regs Words box_strne_015168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc90, text +0x00cb10.
extern "C" __value_in_regs Words kawaigari_ldr_0175b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc94, text +0x00cb14.
extern "C" __value_in_regs Words joinfesta_cmn_00cc94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved11 + 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cca0, text +0x00cb20.
extern "C" __value_in_regs Words joinfesta_cmp_00cca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == 194u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cca4, text +0x00cb24.
extern "C" __value_in_regs Words joinfesta_movcs_00cca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccb0, text +0x00cb30.
extern "C" __value_in_regs Words joinfesta_ldrcc_00ccb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccb4, text +0x00cb34.
extern "C" __value_in_regs Words joinfesta_addcc_00ccb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = arg1 + (saved11 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cce8, text +0x00cb68.
extern "C" __value_in_regs Words resort_ldr_016b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccf8, text +0x00cb78.
extern "C" __value_in_regs Words joinfesta_str_00ccf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd08, text +0x00cb88.
extern "C" __value_in_regs Words joinfesta_str_00cd08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd20, text +0x00cba0.
extern "C" __value_in_regs Words joinfesta_add_00cd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg0 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd28, text +0x00cba8.
extern "C" __value_in_regs Words joinfesta_strh_00cd28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + temp) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd70, text +0x00cbf0.
extern "C" __value_in_regs Words joinfesta_strh_00cd70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg3 + temp) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd80, text +0x00cc00.
extern "C" __value_in_regs Words joinfesta_strh_00cd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdc4, text +0x00cc44.
extern "C" __value_in_regs Words joinfesta_ldrne_00cdc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cde0, text +0x00cc60.
extern "C" __value_in_regs Words joinfesta_str_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce20, text +0x00cca0.
extern "C" __value_in_regs Words joinfesta_ldrne_00ce20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf0c, text +0x00cd8c.
extern "C" __value_in_regs Words joinfesta_strb_00cf0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 8u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf30, text +0x00cdb0.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf50, text +0x00cdd0.
extern "C" __value_in_regs Words joinfesta_str_00cf50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 120u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf64, text +0x00cde4.
extern "C" __value_in_regs Words joinfesta_str_00cf64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 36u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf68, text +0x00cde8.
extern "C" __value_in_regs Words joinfesta_str_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 40u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf70, text +0x00cdf0.
extern "C" __value_in_regs Words joinfesta_str_00cf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 44u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d364, text +0x00d1e4.
extern "C" __value_in_regs Words joinfesta_mov_00d3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 121u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d398, text +0x00d218.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6c0, text +0x00d540.
extern "C" __value_in_regs Words joinfesta_str_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 252u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6cc, text +0x00d54c.
extern "C" __value_in_regs Words joinfesta_add_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6d0, text +0x00d550.
extern "C" __value_in_regs Words box_str_014b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6dc, text +0x00d55c.
extern "C" __value_in_regs Words joinfesta_str_00d6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 260u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6e8, text +0x00d568.
extern "C" __value_in_regs Words mysterygift_add_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6f0, text +0x00d570.
extern "C" __value_in_regs Words joinfesta_add_00d6f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d734, text +0x00d5b4.
extern "C" __value_in_regs Words joinfesta_addcc_00d734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = saved6 + 5632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d738, text +0x00d5b8.
extern "C" __value_in_regs Words joinfesta_addcc_00d738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 + 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d73c, text +0x00d5bc.
extern "C" __value_in_regs Words joinfesta_movcs_00d73c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 5760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d788, text +0x00d608.
extern "C" __value_in_regs Words joinfesta_ldr_00d788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d80c, text +0x00d68c.
extern "C" __value_in_regs Words joinfesta_strbeq_00d80c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8fc, text +0x00d77c.
extern "C" __value_in_regs Words joinfesta_str_00d8fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 612u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d994, text +0x00d814.
extern "C" __value_in_regs Words battlespot_str_007b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 368u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9ac, text +0x00d82c.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9b0, text +0x00d830.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9e0, text +0x00d860.
extern "C" __value_in_regs Words joinfesta_strb_00d9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9e4, text +0x00d864.
extern "C" __value_in_regs Words joinfesta_strb_00d9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9f0, text +0x00d870.
extern "C" __value_in_regs Words joinfesta_sub_00d9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9f4, text +0x00d874.
extern "C" __value_in_regs Words joinfesta_add_00d9f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9f8, text +0x00d878.
extern "C" __value_in_regs Words joinfesta_str_00d9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 596u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da0c, text +0x00d88c.
extern "C" __value_in_regs Words joinfesta_str_00da0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 608u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da10, text +0x00d890.
extern "C" __value_in_regs Words joinfesta_strb_00da10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 616u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da18, text +0x00d898.
extern "C" __value_in_regs Words joinfesta_strb_00da18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 617u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da3c, text +0x00d8bc.
extern "C" __value_in_regs Words battlespot_str_0021a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da70, text +0x00d8f0.
extern "C" __value_in_regs Words joinfesta_ldr_00da88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da98, text +0x00d918.
extern "C" __value_in_regs Words battlespot_str_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 604u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dae0, text +0x00d960.
extern "C" __value_in_regs Words joinfesta_str_00db88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 608u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daec, text +0x00d96c.
extern "C" __value_in_regs Words battlespot_ldr_003148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db04, text +0x00d984.
extern "C" __value_in_regs Words joinfesta_str_00dbac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 596u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db20, text +0x00d9a0.
extern "C" __value_in_regs Words kawaigari_str_020540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 604u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db38, text +0x00d9b8.
extern "C" __value_in_regs Words joinfesta_sub_00dbe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcfc, text +0x00db7c.
extern "C" __value_in_regs Words joinfesta_ldrsb_00df50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd60, text +0x00dbe0.
extern "C" __value_in_regs Words joinfesta_ldr_00de08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de5c, text +0x00dcdc.
extern "C" __value_in_regs Words joinfesta_add_00df68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dec4, text +0x00dd44.
extern "C" __value_in_regs Words box_ldr_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df9c, text +0x00de1c.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e004, text +0x00de84.
extern "C" __value_in_regs Words joinfesta_moveq_00e004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e010, text +0x00de90.
extern "C" __value_in_regs Words joinfesta_moveq_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e01c, text +0x00de9c.
extern "C" __value_in_regs Words joinfesta_moveq_00e01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0e8, text +0x00df68.
extern "C" __value_in_regs Words joinfesta_add_00e0e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0ec, text +0x00df6c.
extern "C" __value_in_regs Words resort_ldr_01b404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0f8, text +0x00df78.
extern "C" __value_in_regs Words joinfesta_add_00e0f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e164, text +0x00dfe4.
extern "C" __value_in_regs Words resort_movcc_00b43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e29c, text +0x00e11c.
extern "C" __value_in_regs Words joinfesta_add_00e29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e380, text +0x00e200.
extern "C" __value_in_regs Words joinfesta_add_00e380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3b8, text +0x00e238.
extern "C" __value_in_regs Words joinfesta_ldrne_00e3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
