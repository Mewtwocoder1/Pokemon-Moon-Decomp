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

// File 0x000470, text +0x0002f0.
extern "C" __value_in_regs Words joinfesta_ldr_006c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000478, text +0x0002f8.
extern "C" __value_in_regs Words p2ptrade_strb_000478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 61u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000488, text +0x000308.
extern "C" __value_in_regs Words p2ptrade_strb_000488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 62u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004d8, text +0x000358.
extern "C" __value_in_regs Words p2ptrade_strbne_0021e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004ec, text +0x00036c.
extern "C" __value_in_regs Words p2ptrade_strbne_0021f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 61u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00050c, text +0x00038c.
extern "C" __value_in_regs Words p2ptrade_strbne_002214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 62u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000530, text +0x0003b0.
extern "C" __value_in_regs Words p2ptrade_strbne_002230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 65u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00056c, text +0x0003ec.
extern "C" __value_in_regs Words p2ptrade_ldrsb_00056c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 63u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000574, text +0x0003f4.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00057c, text +0x0003fc.
extern "C" __value_in_regs Words quickmatch_strbne_000748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg1) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f8, text +0x000678.
extern "C" __value_in_regs Words mysterygift_mov_00e598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 61u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000800, text +0x000680.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00082c, text +0x0006ac.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000984, text +0x000804.
extern "C" __value_in_regs Words regulationselect_strb_005f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00098c, text +0x00080c.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e0, text +0x000860.
extern "C" __value_in_regs Words resort_ldr_01e158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be0, text +0x000a60.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d40, text +0x000bc0.
extern "C" __value_in_regs Words p2ptrade_add_0020c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d44, text +0x000bc4.
extern "C" __value_in_regs Words p2ptrade_add_0020cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d88, text +0x000c08.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d8c, text +0x000c0c.
extern "C" __value_in_regs Words battlespot_add_00bf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d90, text +0x000c10.
extern "C" __value_in_regs Words box_add_021cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e14, text +0x000c94.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e48, text +0x000cc8.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb8, text +0x000e38.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc4, text +0x000e44.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00115c, text +0x000fdc.
extern "C" __value_in_regs Words connection_ldrb_001368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words p2ptrade_ldrb_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 61u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001388, text +0x001208.
extern "C" __value_in_regs Words p2ptrade_ldrb_001484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words p2ptrade_strb_001490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 63u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words gts_ldrb_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a8, text +0x001228.
extern "C" __value_in_regs Words resort_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00144c, text +0x0012cc.
extern "C" __value_in_regs Words p2ptrade_strb_00144c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c4, text +0x001444.
extern "C" __value_in_regs Words gts_strb_004994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words kisekae_strb_003540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 61u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00163c, text +0x0014bc.
extern "C" __value_in_regs Words connection_strb_0006f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 62u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001640, text +0x0014c0.
extern "C" __value_in_regs Words connection_strb_00224c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 63u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001648, text +0x0014c8.
extern "C" __value_in_regs Words evolution_strb_001308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00168c, text +0x00150c.
extern "C" __value_in_regs Words connection_ldrb_0022a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb4, text +0x001b34.
extern "C" __value_in_regs Words box_mov_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cd8, text +0x001b58.
extern "C" __value_in_regs Words p2ptrade_mov_001cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002080, text +0x001f00.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words battlespot_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words battlespot_add_0127e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00208c, text +0x001f0c.
extern "C" __value_in_regs Words gamesync_str_003d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d0, text +0x001f50.
extern "C" __value_in_regs Words gts_str_01a6f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002100, text +0x001f80.
extern "C" __value_in_regs Words battlespot_sub_014a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words gts_ldr_01a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00216c, text +0x001fec.
extern "C" __value_in_regs Words p2ptrade_sub_00216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002180, text +0x002000.
extern "C" __value_in_regs Words p2ptrade_ldr_002180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002250, text +0x0020d0.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c0, text +0x002740.
extern "C" __value_in_regs Words regulationselect_strb_005898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
