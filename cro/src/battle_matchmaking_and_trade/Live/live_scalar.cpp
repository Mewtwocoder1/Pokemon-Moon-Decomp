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

// File 0x0008ac, text +0x00072c.
extern "C" __value_in_regs Words sequenceplayer_str_00da1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 340u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words battlespot_ldrsb_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a00, text +0x000880.
extern "C" __value_in_regs Words mysterygift_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words mysterygift_add_00e1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words mysterygift_strb_00e1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b3c, text +0x0009bc.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b44, text +0x0009c4.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c68, text +0x000ae8.
extern "C" __value_in_regs Words bag_strb_001944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 448u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c70, text +0x000af0.
extern "C" __value_in_regs Words live_strb_000c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 449u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d08, text +0x000b88.
extern "C" __value_in_regs Words live_strb_000d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 449u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d78, text +0x000bf8.
extern "C" __value_in_regs Words live_strb_00875c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 448u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc4, text +0x000c44.
extern "C" __value_in_regs Words battlespot_ldrsb_00f2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e10, text +0x000c90.
extern "C" __value_in_regs Words kawaigari_add_01dbe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e14, text +0x000c94.
extern "C" __value_in_regs Words live_add_000e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words live_ldr_000e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 1404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e20, text +0x000ca0.
extern "C" __value_in_regs Words live_ldr_000e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2 + 1404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e28, text +0x000ca8.
extern "C" __value_in_regs Words live_add_000e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 27648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e2c, text +0x000cac.
extern "C" __value_in_regs Words live_add_000e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 36864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e38, text +0x000cb8.
extern "C" __value_in_regs Words live_add_000e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 624u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e3c, text +0x000cbc.
extern "C" __value_in_regs Words gts_add_00d66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words live_strb_000e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 8u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e64, text +0x000ce4.
extern "C" __value_in_regs Words live_add_000e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e88, text +0x000d08.
extern "C" __value_in_regs Words live_strb_000e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 8u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words box_str_021e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa0, text +0x000e20.
extern "C" __value_in_regs Words live_ldr_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00103c, text +0x000ebc.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011dc, text +0x00105c.
extern "C" __value_in_regs Words live_streq_008730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00122c, text +0x0010ac.
extern "C" __value_in_regs Words live_strb_0089d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012bc, text +0x00113c.
extern "C" __value_in_regs Words fieldmenu_add_00c7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d4, text +0x001154.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words live_sub_001308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00132c, text +0x0011ac.
extern "C" __value_in_regs Words live_strb_00132c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 31u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00133c, text +0x0011bc.
extern "C" __value_in_regs Words live_strb_00133c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 44u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words live_strb_001340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 45u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001348, text +0x0011c8.
extern "C" __value_in_regs Words live_strb_001348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 46u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001350, text +0x0011d0.
extern "C" __value_in_regs Words live_strb_001350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 47u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001358, text +0x0011d8.
extern "C" __value_in_regs Words live_strb_001358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words battlespot_strb_00b63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a8, text +0x001228.
extern "C" __value_in_regs Words live_str_0013a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1404u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013dc, text +0x00125c.
extern "C" __value_in_regs Words live_ldr_0013dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001414, text +0x001294.
extern "C" __value_in_regs Words live_str_001414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1408u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001448, text +0x0012c8.
extern "C" __value_in_regs Words live_ldr_001448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001494, text +0x001314.
extern "C" __value_in_regs Words live_ldr_001494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ac, text +0x00132c.
extern "C" __value_in_regs Words live_add_0026b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f4, text +0x001374.
extern "C" __value_in_regs Words gts_ldr_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words live_mov_004b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words box_add_01d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001548, text +0x0013c8.
extern "C" __value_in_regs Words live_ldrh_001548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved6 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001560, text +0x0013e0.
extern "C" __value_in_regs Words live_mov_004244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c0, text +0x001440.
extern "C" __value_in_regs Words live_mov_004a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs Words live_ldrh_001610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001644, text +0x0014c4.
extern "C" __value_in_regs Words live_cmp_00432c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001674, text +0x0014f4.
extern "C" __value_in_regs Words live_ldrh_001674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved6 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b8, text +0x001538.
extern "C" __value_in_regs Words live_ldr_0016b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c0, text +0x001540.
extern "C" __value_in_regs Words kisekae_ldr_006c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00170c, text +0x00158c.
extern "C" __value_in_regs Words battlespot_mov_002e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 163u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001720, text +0x0015a0.
extern "C" __value_in_regs Words battlespot_mov_002ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001770, text +0x0015f0.
extern "C" __value_in_regs Words live_add_001770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001818, text +0x001698.
extern "C" __value_in_regs Words live_add_001818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words live_add_001820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001824, text +0x0016a4.
extern "C" __value_in_regs Words live_add_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words live_ldr_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words kisekae_ldr_003c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words live_ldrb_001968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned char *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b8, text +0x001838.
extern "C" __value_in_regs Words live_add_0019b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words live_add_0019d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d8, text +0x001858.
extern "C" __value_in_regs Words mysterygift_ldrb_00c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a0c, text +0x00188c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00b394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a18, text +0x001898.
extern "C" __value_in_regs Words status_moveq_0032d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words live_moveq_001a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words live_ldr_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a38, text +0x0018b8.
extern "C" __value_in_regs Words mysterygift_mov_012a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words live_mov_001a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words live_add_004340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a58, text +0x0018d8.
extern "C" __value_in_regs Words status_cmp_00977c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 37u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bac, text +0x001a2c.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e0c, text +0x001c8c.
extern "C" __value_in_regs Words live_add_0038b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words battlevideoplayer_mov_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e24, text +0x001ca4.
extern "C" __value_in_regs Words live_mov_001e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e38, text +0x001cb8.
extern "C" __value_in_regs Words gts_add_01a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words live_sub_008544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words live_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eec, text +0x001d6c.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f24, text +0x001da4.
extern "C" __value_in_regs Words live_mov_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f64, text +0x001de4.
extern "C" __value_in_regs Words mysterygift_mov_002f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 194u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc4, text +0x001e44.
extern "C" __value_in_regs Words box_mov_01a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe8, text +0x001e68.
extern "C" __value_in_regs Words live_mov_001fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words box_mov_0198dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002060, text +0x001ee0.
extern "C" __value_in_regs Words resort_mov_01ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs Words gts_mov_014fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words box_mov_01a82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 138u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002124, text +0x001fa4.
extern "C" __value_in_regs Words resort_mov_01ca98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words box_mov_01a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00215c, text +0x001fdc.
extern "C" __value_in_regs Words battlespot_mov_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00216c, text +0x001fec.
extern "C" __value_in_regs Words status_mov_0014b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00218c, text +0x00200c.
extern "C" __value_in_regs Words battlevideoplayer_mov_003494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words gts_mov_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words status_mov_001540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002234, text +0x0020b4.
extern "C" __value_in_regs Words resort_mov_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002258, text +0x0020d8.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a8, text +0x002128.
extern "C" __value_in_regs Words live_ldrne_0022fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b0, text +0x002130.
extern "C" __value_in_regs Words battlespot_strhi_011c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d8, text +0x002158.
extern "C" __value_in_regs Words live_strhi_0022d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg1 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002304, text +0x002184.
extern "C" __value_in_regs Words live_strhi_002304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0 + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002324, text +0x0021a4.
extern "C" __value_in_regs Words battlespot_ldrne_00c50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg1 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00233c, text +0x0021bc.
extern "C" __value_in_regs Words live_ldrsb_004d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<signed char *>(arg2 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002340, text +0x0021c0.
extern "C" __value_in_regs Words live_ldrsb_004d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words box_ldrb_016878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3 + 68u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs Words resort_orr_005300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = arg2 | temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002358, text +0x0021d8.
extern "C" __value_in_regs Words resort_strb_01f820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00239c, text +0x00221c.
extern "C" __value_in_regs Words box_mov_00e5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b8, text +0x002238.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002448, text +0x0022c8.
extern "C" __value_in_regs Words mysterygift_mov_00d918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002454, text +0x0022d4.
extern "C" __value_in_regs Words live_add_004e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00247c, text +0x0022fc.
extern "C" __value_in_regs Words box_mov_00495c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00248c, text +0x00230c.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c0, text +0x002340.
extern "C" __value_in_regs Words live_mov_004e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 210u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f0, text +0x002370.
extern "C" __value_in_regs Words battlespot_mov_0030c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs Words battlespot_mov_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002534, text +0x0023b4.
extern "C" __value_in_regs Words live_mov_004f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs Words kawaigari_mov_00e760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002574, text +0x0023f4.
extern "C" __value_in_regs Words battlespot_mov_0031e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 223u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a8, text +0x002428.
extern "C" __value_in_regs Words box_mov_017010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025bc, text +0x00243c.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e8, text +0x002468.
extern "C" __value_in_regs Words battlespot_mov_0031f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002630, text +0x0024b0.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00265c, text +0x0024dc.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002690, text +0x002510.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a4, text +0x002524.
extern "C" __value_in_regs Words gts_mov_0100c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs Words kawaigari_add_017248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002720, text +0x0025a0.
extern "C" __value_in_regs Words live_sub_008568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027c8, text +0x002648.
extern "C" __value_in_regs Words live_ldreq_0027c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002808, text +0x002688.
extern "C" __value_in_regs Words live_movne_002954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00280c, text +0x00268c.
extern "C" __value_in_regs Words live_moveq_002950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002824, text +0x0026a4.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002860, text +0x0026e0.
extern "C" __value_in_regs Words bag_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words bag_ldrh_003904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029fc, text +0x00287c.
extern "C" __value_in_regs Words live_lsr_0029fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a34, text +0x0028b4.
extern "C" __value_in_regs Words live_ldr_002a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words live_add_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs Words live_ldr_002a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a50, text +0x0028d0.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a58, text +0x0028d8.
extern "C" __value_in_regs Words resort_mov_01b3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words live_add_002a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words live_mov_002a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a80, text +0x002900.
extern "C" __value_in_regs Words live_mov_002a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a84, text +0x002904.
extern "C" __value_in_regs Words live_mov_002a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words live_mov_002a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a94, text +0x002914.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af4, text +0x002974.
extern "C" __value_in_regs Words live_add_002af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002afc, text +0x00297c.
extern "C" __value_in_regs Words battlevideoplayer_str_009fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 288u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b44, text +0x0029c4.
extern "C" __value_in_regs Words gts_add_0181d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b60, text +0x0029e0.
extern "C" __value_in_regs Words live_add_0084a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b68, text +0x0029e8.
extern "C" __value_in_regs Words live_add_0084a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words fieldmenu_add_00c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba8, text +0x002a28.
extern "C" __value_in_regs Words nbr_add_009f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bac, text +0x002a2c.
extern "C" __value_in_regs Words live_add_002bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf4, text +0x002a74.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c00, text +0x002a80.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c9c, text +0x002b1c.
extern "C" __value_in_regs Words mysterygift_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd8, text +0x002b58.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e78, text +0x002cf8.
extern "C" __value_in_regs Words gts_strb_01af30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words resort_str_009838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e9c, text +0x002d1c.
extern "C" __value_in_regs Words live_add_0071e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f80, text +0x002e00.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f9c, text +0x002e1c.
extern "C" __value_in_regs Words live_strb_002f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003008, text +0x002e88.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00318c, text +0x00300c.
extern "C" __value_in_regs Words live_mov_00318c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034f8, text +0x003378.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00351c, text +0x00339c.
extern "C" __value_in_regs Words live_add_003590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00352c, text +0x0033ac.
extern "C" __value_in_regs Words live_ldrsb_0035a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<signed char *>(arg3 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003530, text +0x0033b0.
extern "C" __value_in_regs Words live_ldrsb_0035a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg3 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003568, text +0x0033e8.
extern "C" __value_in_regs Words live_ldr_003568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003584, text +0x003404.
extern "C" __value_in_regs Words joinfesta_ldrne_001818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b0, text +0x003430.
extern "C" __value_in_regs Words live_movne_0035b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words qrreader_moveq_0031fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f8, text +0x003478.
extern "C" __value_in_regs Words battlespot_sub_0062f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003620, text +0x0034a0.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words live_mov_00363c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a4, text +0x003724.
extern "C" __value_in_regs Words live_mov_0038a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b8, text +0x003738.
extern "C" __value_in_regs Words live_mov_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d4, text +0x003754.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003908, text +0x003788.
extern "C" __value_in_regs Words battlespot_mov_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003928, text +0x0037a8.
extern "C" __value_in_regs Words live_mov_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a6c, text +0x0038ec.
extern "C" __value_in_regs Words status_ldrh_005fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a7c, text +0x0038fc.
extern "C" __value_in_regs Words battlespot_add_00eb94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 2336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a90, text +0x003910.
extern "C" __value_in_regs Words live_strh_003a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 174u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a9c, text +0x00391c.
extern "C" __value_in_regs Words live_strh_003ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa0, text +0x003920.
extern "C" __value_in_regs Words live_strh_003edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa4, text +0x003924.
extern "C" __value_in_regs Words live_strh_003ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa8, text +0x003928.
extern "C" __value_in_regs Words live_strh_003ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 10u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad0, text +0x003950.
extern "C" __value_in_regs Words resort_strb_00ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b88, text +0x003a08.
extern "C" __value_in_regs Words fieldmenu_ldrh_003948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba8, text +0x003a28.
extern "C" __value_in_regs Words live_ldrh_007b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc0, text +0x003a40.
extern "C" __value_in_regs Words live_strh_00734c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 174u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ecc, text +0x003d4c.
extern "C" __value_in_regs Words live_strh_007b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 174u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f44, text +0x003dc4.
extern "C" __value_in_regs Words gts_add_01b138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f80, text +0x003e00.
extern "C" __value_in_regs Words resort_strb_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d8, text +0x003f58.
extern "C" __value_in_regs Words live_ldrb_0085b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004120, text +0x003fa0.
extern "C" __value_in_regs Words live_ldrb_0085f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 193u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b4, text +0x004034.
extern "C" __value_in_regs Words kawaigari_add_00fed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041bc, text +0x00403c.
extern "C" __value_in_regs Words live_ldr_004304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041c4, text +0x004044.
extern "C" __value_in_regs Words live_mov_0041c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004214, text +0x004094.
extern "C" __value_in_regs Words live_ldrh_004214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved7 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004218, text +0x004098.
extern "C" __value_in_regs Words sequenceplayer_ldr_008934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ac, text +0x00412c.
extern "C" __value_in_regs Words resort_mov_00d26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042f4, text +0x004174.
extern "C" __value_in_regs Words live_ldrh_0042f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042f8, text +0x004178.
extern "C" __value_in_regs Words resort_ldr_00a9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00435c, text +0x0041dc.
extern "C" __value_in_regs Words live_ldrh_00435c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved7 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004360, text +0x0041e0.
extern "C" __value_in_regs Words resort_ldr_00aa34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00438c, text +0x00420c.
extern "C" __value_in_regs Words live_ldr_00438c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004390, text +0x004210.
extern "C" __value_in_regs Words mysterygift_ldr_00d774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043c0, text +0x004240.
extern "C" __value_in_regs Words gts_sub_0151f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043f0, text +0x004270.
extern "C" __value_in_regs Words live_ldrb_0043f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 393u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043fc, text +0x00427c.
extern "C" __value_in_regs Words live_ldrb_0043fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00440c, text +0x00428c.
extern "C" __value_in_regs Words bag_strb_013bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 392u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004424, text +0x0042a4.
extern "C" __value_in_regs Words live_ldrb_0044ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004440, text +0x0042c0.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004450, text +0x0042d0.
extern "C" __value_in_regs Words sequenceplayer_cmp_01a38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004458, text +0x0042d8.
extern "C" __value_in_regs Words mysterygift_cmp_0070d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 35u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045d4, text +0x004454.
extern "C" __value_in_regs Words resort_ldr_0109d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004630, text +0x0044b0.
extern "C" __value_in_regs Words battlespot_add_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004680, text +0x004500.
extern "C" __value_in_regs Words box_add_00ad64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 176u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00468c, text +0x00450c.
extern "C" __value_in_regs Words live_str_00468c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004690, text +0x004510.
extern "C" __value_in_regs Words live_add_004690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00469c, text +0x00451c.
extern "C" __value_in_regs Words mysterygift_str_00af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a8, text +0x004528.
extern "C" __value_in_regs Words live_strb_0046a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 344u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046ac, text +0x00452c.
extern "C" __value_in_regs Words battlevideoplayer_str_005504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 388u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046b4, text +0x004534.
extern "C" __value_in_regs Words live_strb_0046b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 393u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046bc, text +0x00453c.
extern "C" __value_in_regs Words battlevideoplayer_str_00550c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 396u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c4, text +0x004544.
extern "C" __value_in_regs Words live_sub_0046c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046cc, text +0x00454c.
extern "C" __value_in_regs Words live_strb_0046cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 448u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046d8, text +0x004558.
extern "C" __value_in_regs Words gts_add_00fa10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046dc, text +0x00455c.
extern "C" __value_in_regs Words live_strb_0046dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 449u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e8, text +0x004568.
extern "C" __value_in_regs Words nbr_mov_008afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004734, text +0x0045b4.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a8, text +0x004628.
extern "C" __value_in_regs Words battlespot_mov_003350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004810, text +0x004690.
extern "C" __value_in_regs Words live_add_004810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a08, text +0x004888.
extern "C" __value_in_regs Words live_sub_004a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a30, text +0x0048b0.
extern "C" __value_in_regs Words mysterygift_str_00962c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a70, text +0x0048f0.
extern "C" __value_in_regs Words battlespot_str_001f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a74, text +0x0048f4.
extern "C" __value_in_regs Words live_ldr_004d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004adc, text +0x00495c.
extern "C" __value_in_regs Words kawaigari_mov_0095b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b3c, text +0x0049bc.
extern "C" __value_in_regs Words live_mov_004b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bdc, text +0x004a5c.
extern "C" __value_in_regs Words kisekae_add_008444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be0, text +0x004a60.
extern "C" __value_in_regs Words live_strh_004be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bec, text +0x004a6c.
extern "C" __value_in_regs Words live_strh_004bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 10u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf4, text +0x004a74.
extern "C" __value_in_regs Words kisekae_strb_0098a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bfc, text +0x004a7c.
extern "C" __value_in_regs Words kisekae_strb_0098b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c30, text +0x004ab0.
extern "C" __value_in_regs Words live_strb_004c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c34, text +0x004ab4.
extern "C" __value_in_regs Words live_strb_004c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 40u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c3c, text +0x004abc.
extern "C" __value_in_regs Words kisekae_str_0098b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c40, text +0x004ac0.
extern "C" __value_in_regs Words live_str_004c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c44, text +0x004ac4.
extern "C" __value_in_regs Words live_str_004c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c48, text +0x004ac8.
extern "C" __value_in_regs Words kisekae_str_0098cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967288u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c6c, text +0x004aec.
extern "C" __value_in_regs Words battlespot_ldr_00c9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cd8, text +0x004b58.
extern "C" __value_in_regs Words battlespot_ldrne_00cd4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f20, text +0x004da0.
extern "C" __value_in_regs Words resort_mov_01cb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fb8, text +0x004e38.
extern "C" __value_in_regs Words fieldmenu_mov_007ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fbc, text +0x004e3c.
extern "C" __value_in_regs Words bag_mov_0079b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 74u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005144, text +0x004fc4.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005158, text +0x004fd8.
extern "C" __value_in_regs Words live_add_005158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 156u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00516c, text +0x004fec.
extern "C" __value_in_regs Words mysterygift_str_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005170, text +0x004ff0.
extern "C" __value_in_regs Words live_add_005170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00519c, text +0x00501c.
extern "C" __value_in_regs Words battlespot_ldrne_00c3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a4, text +0x005024.
extern "C" __value_in_regs Words battlespot_strhi_00c400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg3 + (arg0 << 3)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051f4, text +0x005074.
extern "C" __value_in_regs Words live_str_0051f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 388u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005224, text +0x0050a4.
extern "C" __value_in_regs Words live_sub_005224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00522c, text +0x0050ac.
extern "C" __value_in_regs Words live_ldr_00522c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005244, text +0x0050c4.
extern "C" __value_in_regs Words battlespot_sub_00c4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053b4, text +0x005234.
extern "C" __value_in_regs Words resort_str_013258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053e8, text +0x005268.
extern "C" __value_in_regs Words live_str_0053e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 292u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005428, text +0x0052a8.
extern "C" __value_in_regs Words live_strb_005428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005434, text +0x0052b4.
extern "C" __value_in_regs Words live_cmp_005434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 43u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a4, text +0x005524.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056ac, text +0x00552c.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005750, text +0x0055d0.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00584c, text +0x0056cc.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005874, text +0x0056f4.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a0, text +0x005720.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058e0, text +0x005760.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005930, text +0x0057b0.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a68, text +0x0058e8.
extern "C" __value_in_regs Words battlespot_add_00626c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a6c, text +0x0058ec.
extern "C" __value_in_regs Words mysterygift_ldr_0029ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a8c, text +0x00590c.
extern "C" __value_in_regs Words live_ldrne_005a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a94, text +0x005914.
extern "C" __value_in_regs Words battlespot_addhi_00c514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a9c, text +0x00591c.
extern "C" __value_in_regs Words live_strbhi_005a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 5u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d5c, text +0x005bdc.
extern "C" __value_in_regs Words battlespot_strbhi_00cd54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 5u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee4, text +0x005d64.
extern "C" __value_in_regs Words fieldmenu_add_0020f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee8, text +0x005d68.
extern "C" __value_in_regs Words fieldmenu_add_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f94, text +0x005e14.
extern "C" __value_in_regs Words live_strb_005f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006058, text +0x005ed8.
extern "C" __value_in_regs Words live_add_006058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006128, text +0x005fa8.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00612c, text +0x005fac.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006148, text +0x005fc8.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006154, text +0x005fd4.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061f0, text +0x006070.
extern "C" __value_in_regs Words live_ldr_006248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061f8, text +0x006078.
extern "C" __value_in_regs Words live_add_0061f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00621c, text +0x00609c.
extern "C" __value_in_regs Words live_ldr_00625c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006220, text +0x0060a0.
extern "C" __value_in_regs Words live_add_006220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062c4, text +0x006144.
extern "C" __value_in_regs Words live_ldrne_0062c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d4, text +0x006154.
extern "C" __value_in_regs Words battlespot_strbhi_00c51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 5u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00632c, text +0x0061ac.
extern "C" __value_in_regs Words live_ldrne_0063a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006334, text +0x0061b4.
extern "C" __value_in_regs Words live_strbhi_006334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 21u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006364, text +0x0061e4.
extern "C" __value_in_regs Words live_strbhi_006364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 5u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006394, text +0x006214.
extern "C" __value_in_regs Words live_strbhi_006394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063ac, text +0x00622c.
extern "C" __value_in_regs Words live_strbhi_0063ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006418, text +0x006298.
extern "C" __value_in_regs Words battlespot_str_00e3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006428, text +0x0062a8.
extern "C" __value_in_regs Words gts_add_0150f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00642c, text +0x0062ac.
extern "C" __value_in_regs Words live_ldr_00642c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00643c, text +0x0062bc.
extern "C" __value_in_regs Words battlespot_ldr_00e3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006444, text +0x0062c4.
extern "C" __value_in_regs Words battlespot_ldrne_00e3dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00644c, text +0x0062cc.
extern "C" __value_in_regs Words battlespot_addhi_00e3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved4 = saved4 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006454, text +0x0062d4.
extern "C" __value_in_regs Words battlespot_strbhi_00e3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 4u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006458, text +0x0062d8.
extern "C" __value_in_regs Words battlespot_ldr_00e3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00646c, text +0x0062ec.
extern "C" __value_in_regs Words battlespot_add_00e3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006470, text +0x0062f0.
extern "C" __value_in_regs Words battlespot_ldr_00e3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064f0, text +0x006370.
extern "C" __value_in_regs Words battlespot_add_00e4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00650c, text +0x00638c.
extern "C" __value_in_regs Words battlespot_ldrne_00e4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00651c, text +0x00639c.
extern "C" __value_in_regs Words live_strbhi_0069b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a0, text +0x006420.
extern "C" __value_in_regs Words gts_add_01518c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065bc, text +0x00643c.
extern "C" __value_in_regs Words live_ldrne_006964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c4, text +0x006444.
extern "C" __value_in_regs Words live_addhi_0065c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = arg3 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065cc, text +0x00644c.
extern "C" __value_in_regs Words live_strbhi_0065cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 4u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e8, text +0x006468.
extern "C" __value_in_regs Words live_ldr_006990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006660, text +0x0064e0.
extern "C" __value_in_regs Words live_addhi_00696c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = temp + (arg1 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006668, text +0x0064e8.
extern "C" __value_in_regs Words live_strbhi_006974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(temp + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069dc, text +0x00685c.
extern "C" __value_in_regs Words resort_ldr_020be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069ec, text +0x00686c.
extern "C" __value_in_regs Words resort_ldr_0147d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f4, text +0x006874.
extern "C" __value_in_regs Words live_cmp_0069f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 47u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad8, text +0x006958.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b00, text +0x006980.
extern "C" __value_in_regs Words resort_ldr_0147bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b0c, text +0x00698c.
extern "C" __value_in_regs Words mysterygift_strb_00c478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 1u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b18, text +0x006998.
extern "C" __value_in_regs Words resort_strb_00a7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b28, text +0x0069a8.
extern "C" __value_in_regs Words mysterygift_ldr_00c4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b58, text +0x0069d8.
extern "C" __value_in_regs Words bag_strb_010818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 392u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b5c, text +0x0069dc.
extern "C" __value_in_regs Words live_strb_006b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 393u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c6c, text +0x006aec.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d80, text +0x006c00.
extern "C" __value_in_regs Words mysterygift_ldr_00c50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d90, text +0x006c10.
extern "C" __value_in_regs Words live_strb_006d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 1u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d98, text +0x006c18.
extern "C" __value_in_regs Words live_strb_006d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 2u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006da4, text +0x006c24.
extern "C" __value_in_regs Words joinfesta_strb_0099c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00705c, text +0x006edc.
extern "C" __value_in_regs Words live_strb_00705c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 344u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070ac, text +0x006f2c.
extern "C" __value_in_regs Words box_strb_010c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070cc, text +0x006f4c.
extern "C" __value_in_regs Words live_strb_0070cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 26u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072b0, text +0x007130.
extern "C" __value_in_regs Words kawaigari_cmp_011338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 22u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072b8, text +0x007138.
extern "C" __value_in_regs Words fieldmenu_cmp_00fd44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007490, text +0x007310.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007498, text +0x007318.
extern "C" __value_in_regs Words live_str_007498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 340u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e0, text +0x007360.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00752c, text +0x0073ac.
extern "C" __value_in_regs Words live_strne_00752c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00759c, text +0x00741c.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007654, text +0x0074d4.
extern "C" __value_in_regs Words live_add_007654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007668, text +0x0074e8.
extern "C" __value_in_regs Words box_add_017984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00776c, text +0x0075ec.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007934, text +0x0077b4.
extern "C" __value_in_regs Words live_strb_007934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007960, text +0x0077e0.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a00, text +0x007880.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a1c, text +0x00789c.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a24, text +0x0078a4.
extern "C" __value_in_regs Words mysterygift_strb_006558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c20, text +0x007aa0.
extern "C" __value_in_regs Words live_ldreq_008b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c24, text +0x007aa4.
extern "C" __value_in_regs Words status_cmpeq_00655c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ee4, text +0x007d64.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008078, text +0x007ef8.
extern "C" __value_in_regs Words kawaigari_add_017170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080ac, text +0x007f2c.
extern "C" __value_in_regs Words battlespot_lsl_00c200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080b8, text +0x007f38.
extern "C" __value_in_regs Words battlespot_orr_00c20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 | (arg0 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00810c, text +0x007f8c.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008110, text +0x007f90.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008128, text +0x007fa8.
extern "C" __value_in_regs Words kisekae_str_0027d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00812c, text +0x007fac.
extern "C" __value_in_regs Words box_str_00f114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008140, text +0x007fc0.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008154, text +0x007fd4.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008158, text +0x007fd8.
extern "C" __value_in_regs Words gts_str_0128ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00815c, text +0x007fdc.
extern "C" __value_in_regs Words live_ldr_00815c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008160, text +0x007fe0.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008168, text +0x007fe8.
extern "C" __value_in_regs Words resort_mov_00938c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b8, text +0x008038.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081d4, text +0x008054.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081e0, text +0x008060.
extern "C" __value_in_regs Words battlespot_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00838c, text +0x00820c.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008394, text +0x008214.
extern "C" __value_in_regs Words live_eor_008410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083a0, text +0x008220.
extern "C" __value_in_regs Words fieldmenu_orr_00e464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008408, text +0x008288.
extern "C" __value_in_regs Words live_add_008408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008458, text +0x0082d8.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00845c, text +0x0082dc.
extern "C" __value_in_regs Words live_add_00845c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008498, text +0x008318.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084e0, text +0x008360.
extern "C" __value_in_regs Words live_str_008538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008580, text +0x008400.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008658, text +0x0084d8.
extern "C" __value_in_regs Words live_ldr_008658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd0, text +0x008a50.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
