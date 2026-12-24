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

// File 0x0002e0, text +0x000160.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrsb_0002e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002e8, text +0x000168.
extern "C" __value_in_regs Words nbr_ldrb_006030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00037c, text +0x0001fc.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldr_00037c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000380, text +0x000200.
extern "C" __value_in_regs Words kawaigari_add_0190b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003b0, text +0x000230.
extern "C" __value_in_regs Words movielib_ldr_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003d4, text +0x000254.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0003f0, text +0x000270.
extern "C" __value_in_regs Words fieldgimmickbattleinst_add_0006dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000408, text +0x000288.
extern "C" __value_in_regs Words kawaigari_add_0211a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000410, text +0x000290.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000488, text +0x000308.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_0004e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 321u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004c8, text +0x000348.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0004f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 321u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00057c, text +0x0003fc.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_00057c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 333u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a8, text +0x000428.
extern "C" __value_in_regs Words joinfestaselectword_ldr_001968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005bc, text +0x00043c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldr_00060c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005cc, text +0x00044c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_streq_000620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 412u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d4, text +0x000454.
extern "C" __value_in_regs Words battlespot_ldr_014920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005e4, text +0x000464.
extern "C" __value_in_regs Words fieldgimmickbattleinst_streq_000638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 416u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005ec, text +0x00046c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldr_000640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_streq_000650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 420u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000684, text +0x000504.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_000684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 321u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b8, text +0x000538.
extern "C" __value_in_regs Words resort_sub_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c4, text +0x000544.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0006c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 320u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0006c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 321u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006cc, text +0x00054c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_str_0006cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d0, text +0x000550.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0006d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 332u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0006d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 333u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006ec, text +0x00056c.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006f0, text +0x000570.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006fc, text +0x00057c.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000708, text +0x000588.
extern "C" __value_in_regs Words fieldgimmickbattleinst_add_000708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00070c, text +0x00058c.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000718, text +0x000598.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strh_000718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000720, text +0x0005a0.
extern "C" __value_in_regs Words joinfesta_strb_00255c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000724, text +0x0005a4.
extern "C" __value_in_regs Words joinfesta_strb_002560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000728, text +0x0005a8.
extern "C" __value_in_regs Words fieldgimmickbattleinst_sub_000728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00072c, text +0x0005ac.
extern "C" __value_in_regs Words fieldgimmickbattleinst_str_00072c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967274u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words fieldgimmickbattleinst_sub_000730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e8, text +0x000668.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000964, text +0x0007e4.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrne_000964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000968, text +0x0007e8.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strne_000968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_str_0009cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 40u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009dc, text +0x00085c.
extern "C" __value_in_regs Words joinfesta_ldr_007620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldr_0009e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words fieldgimmickbattleinst_movcs_0009f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009fc, text +0x00087c.
extern "C" __value_in_regs Words object_movcs_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words joinfesta_mov_0076fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1572864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a30, text +0x0008b0.
extern "C" __value_in_regs Words findermenu_add_00283c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words fieldgimmickbattleinst_str_000a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa0, text +0x000920.
extern "C" __value_in_regs Words gts_mov_012624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c98, text +0x000b18.
extern "C" __value_in_regs Words box_ldrb_01e1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc8, text +0x000b48.
extern "C" __value_in_regs Words box_ldrb_01d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd8, text +0x000b58.
extern "C" __value_in_regs Words mysterygift_ldr_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d18, text +0x000b98.
extern "C" __value_in_regs Words fieldgimmickbattleinst_cmp_000d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 264u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dd8, text +0x000c58.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrne_000dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e0c, text +0x000c8c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_000f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strbne_000e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 20u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea8, text +0x000d28.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_000ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 21u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eac, text +0x000d2c.
extern "C" __value_in_regs Words joinfesta_strb_004aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb4, text +0x000d34.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_000eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words gts_strb_017e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words gts_strbne_016680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa0, text +0x000e20.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001020, text +0x000ea0.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_001020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 20u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001024, text +0x000ea4.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_001024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 21u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001028, text +0x000ea8.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_001028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 22u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00170c, text +0x00158c.
extern "C" __value_in_regs Words status_ldrb_00603c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001710, text +0x001590.
extern "C" __value_in_regs Words mysterygift_ldr_00d9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001740, text +0x0015c0.
extern "C" __value_in_regs Words fieldgimmickbattleinst_add_001790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words kawaigari_str_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0017c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 320u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0017c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 321u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e0, text +0x001660.
extern "C" __value_in_regs Words kisekae_ldr_003c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001840, text +0x0016c0.
extern "C" __value_in_regs Words joinfesta_moveq_006fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strbne_001854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 333u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b4, text +0x001734.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0018b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 333u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b8, text +0x001738.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_0018b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 320u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_0018c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e0, text +0x001760.
extern "C" __value_in_regs Words fieldgimmickbattleinst_add_001940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001928, text +0x0017a8.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldrb_001928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c4, text +0x001844.
extern "C" __value_in_regs Words fieldgimmickbattleinst_str_0019c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c8, text +0x001848.
extern "C" __value_in_regs Words langselect_strb_003704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 320u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 320u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019dc, text +0x00185c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_ldr_0019dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac4, text +0x001944.
extern "C" __value_in_regs Words joinfesta_ldr_00b478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b24, text +0x0019a4.
extern "C" __value_in_regs Words fieldgimmickbattleinst_strb_001b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 332u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
