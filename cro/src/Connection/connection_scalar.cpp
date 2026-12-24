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

// File 0x0005fc, text +0x00047c.
extern "C" __value_in_regs Words connection_ldrb_0005fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 61u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000690, text +0x000510.
extern "C" __value_in_regs Words connection_mov_000690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000698, text +0x000518.
extern "C" __value_in_regs Words connection_mov_000698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 2097152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006ac, text +0x00052c.
extern "C" __value_in_regs Words connection_mov_0006ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b0, text +0x000530.
extern "C" __value_in_regs Words connection_mov_0006b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006f8, text +0x000578.
extern "C" __value_in_regs Words connection_strb_0006f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 62u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b40, text +0x0009c0.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b60, text +0x0009e0.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be8, text +0x000a68.
extern "C" __value_in_regs Words connection_ldrb_000c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 421u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c14, text +0x000a94.
extern "C" __value_in_regs Words connection_strbne_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 422u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c60, text +0x000ae0.
extern "C" __value_in_regs Words connection_strb_002d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 422u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c8c, text +0x000b0c.
extern "C" __value_in_regs Words gts_ldr_01a698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d18, text +0x000b98.
extern "C" __value_in_regs Words battlespot_ldr_00c11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d7c, text +0x000bfc.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db8, text +0x000c38.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc4, text +0x000c44.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dfc, text +0x000c7c.
extern "C" __value_in_regs Words battlespot_ldrb_016b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed4, text +0x000d54.
extern "C" __value_in_regs Words battlespot_add_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f00, text +0x000d80.
extern "C" __value_in_regs Words connection_str_000f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words connection_strb_000f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 89u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words gts_sub_015020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f10, text +0x000d90.
extern "C" __value_in_regs Words connection_strb_000f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 90u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f50, text +0x000dd0.
extern "C" __value_in_regs Words connection_rsb_000f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (saved6 << 16) - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f90, text +0x000e10.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words miracletrade_add_0009cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb0, text +0x000e30.
extern "C" __value_in_regs Words connection_mov_000fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc0, text +0x000e40.
extern "C" __value_in_regs Words resort_mov_012c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words battlespot_mov_002898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fcc, text +0x000e4c.
extern "C" __value_in_regs Words resort_mov_005f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 64u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs Words gts_mov_018e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words gts_add_015014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001008, text +0x000e88.
extern "C" __value_in_regs Words gamesync_sub_00110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001038, text +0x000eb8.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs Words resort_add_01d324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00115c, text +0x000fdc.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words battlespot_add_015554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001168, text +0x000fe8.
extern "C" __value_in_regs Words gts_str_0183c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs Words gts_sub_0151f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words mysterygift_add_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c4, text +0x001044.
extern "C" __value_in_regs Words battlespot_str_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words connection_mov_001234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 62u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001264, text +0x0010e4.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f4, text +0x001174.
extern "C" __value_in_regs Words gts_str_014170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 328u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001368, text +0x0011e8.
extern "C" __value_in_regs Words connection_ldrb_001368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words connection_moveq_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001414, text +0x001294.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a0, text +0x001420.
extern "C" __value_in_regs Words kisekae_strb_003540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 61u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words resort_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a4, text +0x001524.
extern "C" __value_in_regs Words gts_add_01b3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016dc, text +0x00155c.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words gts_add_018b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001920, text +0x0017a0.
extern "C" __value_in_regs Words connection_ldrsb_001920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg1 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac4, text +0x001944.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad4, text +0x001954.
extern "C" __value_in_regs Words fieldmenu_cmp_00fd44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words kawaigari_cmp_010b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af4, text +0x001974.
extern "C" __value_in_regs Words connection_strb_001af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 61u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b5c, text +0x0019dc.
extern "C" __value_in_regs Words mysterygift_strb_00c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cd4, text +0x001b54.
extern "C" __value_in_regs Words connection_strb_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 61u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d10, text +0x001b90.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words connection_strb_002ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 63u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words connection_ldrb_002ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words connection_sub_001e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 2816u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f10, text +0x001d90.
extern "C" __value_in_regs Words connection_strb_00224c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 63u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f34, text +0x001db4.
extern "C" __value_in_regs Words connection_add_001f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f48, text +0x001dc8.
extern "C" __value_in_regs Words connection_add_001f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f74, text +0x001df4.
extern "C" __value_in_regs Words connection_sub_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f7c, text +0x001dfc.
extern "C" __value_in_regs Words gts_strb_006f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words mysterygift_strb_00b034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 193u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f98, text +0x001e18.
extern "C" __value_in_regs Words connection_add_001f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa8, text +0x001e28.
extern "C" __value_in_regs Words connection_add_001fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_002a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd4, text +0x001e54.
extern "C" __value_in_regs Words gts_sub_01b24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs Words connection_add_001fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff4, text +0x001e74.
extern "C" __value_in_regs Words mysterygift_add_00b078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002004, text +0x001e84.
extern "C" __value_in_regs Words connection_add_002004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words connection_ldrbne_002088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d0, text +0x001f50.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0063e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c0, text +0x002040.
extern "C" __value_in_regs Words findermenu_strb_001590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002238, text +0x0020b8.
extern "C" __value_in_regs Words connection_strb_002238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 60u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002248, text +0x0020c8.
extern "C" __value_in_regs Words connection_strb_002248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 62u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words connection_ldrb_0022a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a0, text +0x002220.
extern "C" __value_in_regs Words connection_ldrb_0023a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e4, text +0x002264.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00246c, text +0x0022ec.
extern "C" __value_in_regs Words connection_strb_00246c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c8, text +0x002448.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs Words connection_str_0026f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 64u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002730, text +0x0025b0.
extern "C" __value_in_regs Words connection_mov_002730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00296c, text +0x0027ec.
extern "C" __value_in_regs Words box_mov_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002998, text +0x002818.
extern "C" __value_in_regs Words gamesync_mov_00163c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c4, text +0x002844.
extern "C" __value_in_regs Words connection_mov_0029c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 53u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca0, text +0x002b20.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca8, text +0x002b28.
extern "C" __value_in_regs Words connection_ldrb_002ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 261u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cfc, text +0x002b7c.
extern "C" __value_in_regs Words connection_ldrb_002cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 421u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d30, text +0x002bb0.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d4c, text +0x002bcc.
extern "C" __value_in_regs Words battlespot_ldr_00e3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc0, text +0x002c40.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc4, text +0x002c44.
extern "C" __value_in_regs Words mysterygift_add_005910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc8, text +0x002c48.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd4, text +0x002c54.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de0, text +0x002c60.
extern "C" __value_in_regs Words mysterygift_str_00af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e10, text +0x002c90.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e64, text +0x002ce4.
extern "C" __value_in_regs Words gts_sub_01a68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ee0, text +0x002d60.
extern "C" __value_in_regs Words miracletrade_sub_00446c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fcc, text +0x002e4c.
extern "C" __value_in_regs Words connection_ldr_002fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030cc, text +0x002f4c.
extern "C" __value_in_regs Words gts_add_016f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030dc, text +0x002f5c.
extern "C" __value_in_regs Words connection_ldrb_0030dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030ec, text +0x002f6c.
extern "C" __value_in_regs Words connection_strb_0030ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f0, text +0x002f70.
extern "C" __value_in_regs Words connection_ldrb_0030f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved9 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f8, text +0x002f78.
extern "C" __value_in_regs Words connection_strb_0030f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved9 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003118, text +0x002f98.
extern "C" __value_in_regs Words connection_strb_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 421u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003120, text +0x002fa0.
extern "C" __value_in_regs Words connection_strb_003120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 422u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e4, text +0x003064.
extern "C" __value_in_regs Words miracletrade_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003484, text +0x003304.
extern "C" __value_in_regs Words box_orr_01a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a0, text +0x003420.
extern "C" __value_in_regs Words battlespot_ldr_00c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a4, text +0x003424.
extern "C" __value_in_regs Words connection_sub_003674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - 2816u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035cc, text +0x00344c.
extern "C" __value_in_regs Words gts_sub_01ae98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003670, text +0x0034f0.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b0, text +0x003530.
extern "C" __value_in_regs Words box_sub_028378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words gts_sub_013920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
