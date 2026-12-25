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

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words battlespot_movhi_000d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        arg1 = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eac, text +0x000d2c.
extern "C" __value_in_regs Words battlespot_mov_000eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f18, text +0x000d98.
extern "C" __value_in_regs Words battlespot_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2032u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00112c, text +0x000fac.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001138, text +0x000fb8.
extern "C" __value_in_regs Words battlespot_strb_001138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 168u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001148, text +0x000fc8.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00124c, text +0x0010cc.
extern "C" __value_in_regs Words battlespot_streq_00124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 48u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001268, text +0x0010e8.
extern "C" __value_in_regs Words battlespot_ldrsb_001268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012cc, text +0x00114c.
extern "C" __value_in_regs Words box_strb_023348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs Words kawaigari_str_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e4, text +0x001164.
extern "C" __value_in_regs Words battlespot_str_0012e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001310, text +0x001190.
extern "C" __value_in_regs Words battlespot_str_001310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00133c, text +0x0011bc.
extern "C" __value_in_regs Words battlespot_str_00133c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words battlespot_str_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001420, text +0x0012a0.
extern "C" __value_in_regs Words gts_add_01b138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00158c, text +0x00140c.
extern "C" __value_in_regs Words battlespot_sxtb_00158c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<signed char>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c0, text +0x001540.
extern "C" __value_in_regs Words battlespot_and_0016c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c8, text +0x001548.
extern "C" __value_in_regs Words battlespot_addne_0016c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = saved8 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00170c, text +0x00158c.
extern "C" __value_in_regs Words battlespot_add_00170c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001714, text +0x001594.
extern "C" __value_in_regs Words battlespot_strb_001714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001754, text +0x0015d4.
extern "C" __value_in_regs Words battlespot_strb_016b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d8, text +0x001658.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f4, text +0x001674.
extern "C" __value_in_regs Words battlespot_mov_0017f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 12582912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001808, text +0x001688.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words gts_strb_0193b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words battlespot_sub_001854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words battlespot_add_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 258048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs Words battlespot_add_001860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 4000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00186c, text +0x0016ec.
extern "C" __value_in_regs Words battlespot_strb_00186c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001884, text +0x001704.
extern "C" __value_in_regs Words resort_mov_00938c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs Words battlespot_addne_001980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001940, text +0x0017c0.
extern "C" __value_in_regs Words battlespot_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab4, text +0x001934.
extern "C" __value_in_regs Words battlespot_ldr_001ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac8, text +0x001948.
extern "C" __value_in_regs Words battlespot_ldr_001ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad8, text +0x001958.
extern "C" __value_in_regs Words battlespot_ldr_001ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae8, text +0x001968.
extern "C" __value_in_regs Words battlespot_ldr_001ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words battlespot_ldr_001af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 688u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b08, text +0x001988.
extern "C" __value_in_regs Words battlespot_strb_001b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 421u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bdc, text +0x001a5c.
extern "C" __value_in_regs Words battlespot_ldr_001cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words battlespot_ldr_014920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c88, text +0x001b08.
extern "C" __value_in_regs Words battlespot_ldr_001c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 720u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words resort_ldr_010f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 716u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d20, text +0x001ba0.
extern "C" __value_in_regs Words battlespot_ldr_0025b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d70, text +0x001bf0.
extern "C" __value_in_regs Words battlespot_add_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc0, text +0x001c40.
extern "C" __value_in_regs Words resort_mov_01b3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc4, text +0x001c44.
extern "C" __value_in_regs Words battlespot_mov_001dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc8, text +0x001c48.
extern "C" __value_in_regs Words battlespot_add_001dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd0, text +0x001c50.
extern "C" __value_in_regs Words battlespot_add_001dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words battlespot_add_001dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words battlespot_add_001de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de4, text +0x001c64.
extern "C" __value_in_regs Words battlespot_str_001de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dec, text +0x001c6c.
extern "C" __value_in_regs Words battlespot_add_001dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df0, text +0x001c70.
extern "C" __value_in_regs Words battlespot_str_001df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 332u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df4, text +0x001c74.
extern "C" __value_in_regs Words battlespot_str_001df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 408u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e00, text +0x001c80.
extern "C" __value_in_regs Words battlespot_strb_001e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 420u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e04, text +0x001c84.
extern "C" __value_in_regs Words battlespot_strb_001e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 421u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e08, text +0x001c88.
extern "C" __value_in_regs Words battlespot_str_001e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 716u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words battlespot_sub_001e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e20, text +0x001ca0.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e38, text +0x001cb8.
extern "C" __value_in_regs Words battlespot_add_00c468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e44, text +0x001cc4.
extern "C" __value_in_regs Words battlespot_ldr_001e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 4294966936u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e48, text +0x001cc8.
extern "C" __value_in_regs Words battlespot_sub_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e58, text +0x001cd8.
extern "C" __value_in_regs Words battlespot_ldr_001e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e60, text +0x001ce0.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words battlespot_str_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee0, text +0x001d60.
extern "C" __value_in_regs Words resort_str_01c908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words battlespot_str_001ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 432u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f00, text +0x001d80.
extern "C" __value_in_regs Words battlespot_str_001f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 436u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f10, text +0x001d90.
extern "C" __value_in_regs Words battlespot_str_001f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 440u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f20, text +0x001da0.
extern "C" __value_in_regs Words battlespot_str_001f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 444u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words battlespot_str_001f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words battlespot_str_001f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 456u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f60, text +0x001de0.
extern "C" __value_in_regs Words battlespot_str_001f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 460u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f70, text +0x001df0.
extern "C" __value_in_regs Words battlespot_str_001f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 464u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words battlespot_str_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 468u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f90, text +0x001e10.
extern "C" __value_in_regs Words battlespot_str_001f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 472u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa0, text +0x001e20.
extern "C" __value_in_regs Words battlespot_str_001fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 476u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc0, text +0x001e40.
extern "C" __value_in_regs Words battlespot_str_001fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 484u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff4, text +0x001e74.
extern "C" __value_in_regs Words box_mov_0226e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002010, text +0x001e90.
extern "C" __value_in_regs Words resort_str_01f69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002064, text +0x001ee4.
extern "C" __value_in_regs Words box_mov_0227a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002070, text +0x001ef0.
extern "C" __value_in_regs Words resort_str_01f6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 528u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002080, text +0x001f00.
extern "C" __value_in_regs Words resort_str_01f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 532u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words box_mov_01a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words gts_mov_014fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a4, text +0x001f24.
extern "C" __value_in_regs Words battlespot_mov_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words battlespot_mov_002208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words kawaigari_ldr_016388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002118, text +0x001f98.
extern "C" __value_in_regs Words battlespot_str_002118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 560u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words battlespot_str_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 568u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words battlespot_mov_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 181u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words battlespot_str_002148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 572u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words battlespot_str_002158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 576u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00215c, text +0x001fdc.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002168, text +0x001fe8.
extern "C" __value_in_regs Words battlespot_str_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 580u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00216c, text +0x001fec.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002178, text +0x001ff8.
extern "C" __value_in_regs Words battlespot_str_002178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 584u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00217c, text +0x001ffc.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002188, text +0x002008.
extern "C" __value_in_regs Words battlespot_str_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00218c, text +0x00200c.
extern "C" __value_in_regs Words resort_mov_01e29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00219c, text +0x00201c.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a8, text +0x002028.
extern "C" __value_in_regs Words battlespot_str_0021a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words battlespot_mov_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b8, text +0x002038.
extern "C" __value_in_regs Words battlespot_str_0021b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 600u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words battlespot_str_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 604u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021cc, text +0x00204c.
extern "C" __value_in_regs Words battlespot_mov_003030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 213u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words battlespot_str_0021d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 608u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021dc, text +0x00205c.
extern "C" __value_in_regs Words battlespot_mov_003048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 219u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e8, text +0x002068.
extern "C" __value_in_regs Words battlespot_str_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 612u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f8, text +0x002078.
extern "C" __value_in_regs Words resort_str_018430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002214, text +0x002094.
extern "C" __value_in_regs Words resort_str_01844c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 620u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002220, text +0x0020a0.
extern "C" __value_in_regs Words battlespot_ldr_00cd3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002234, text +0x0020b4.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002240, text +0x0020c0.
extern "C" __value_in_regs Words resort_str_018468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002244, text +0x0020c4.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002250, text +0x0020d0.
extern "C" __value_in_regs Words resort_str_018484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002260, text +0x0020e0.
extern "C" __value_in_regs Words resort_str_0184a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 632u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002270, text +0x0020f0.
extern "C" __value_in_regs Words resort_str_01802c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 636u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002274, text +0x0020f4.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002280, text +0x002100.
extern "C" __value_in_regs Words resort_str_018064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 640u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002290, text +0x002110.
extern "C" __value_in_regs Words resort_str_01786c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 644u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words box_mov_01cad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a0, text +0x002120.
extern "C" __value_in_regs Words resort_str_017894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 648u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words battlespot_mov_003350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b0, text +0x002130.
extern "C" __value_in_regs Words resort_str_0178cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c0, text +0x002140.
extern "C" __value_in_regs Words resort_str_01965c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 656u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c4, text +0x002144.
extern "C" __value_in_regs Words battlespot_mov_003380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d0, text +0x002150.
extern "C" __value_in_regs Words resort_str_019684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 660u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ec, text +0x00216c.
extern "C" __value_in_regs Words resort_str_0196bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 664u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002304, text +0x002184.
extern "C" __value_in_regs Words resort_str_017f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 668u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002310, text +0x002190.
extern "C" __value_in_regs Words resort_ldr_00e694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002334, text +0x0021b4.
extern "C" __value_in_regs Words resort_str_017f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 672u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs Words resort_str_00e860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words battlespot_mov_002348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002358, text +0x0021d8.
extern "C" __value_in_regs Words battlespot_mov_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002384, text +0x002204.
extern "C" __value_in_regs Words resort_str_01c144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 692u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002394, text +0x002214.
extern "C" __value_in_regs Words resort_str_01c16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 696u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a4, text +0x002224.
extern "C" __value_in_regs Words resort_str_01c1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b4, text +0x002234.
extern "C" __value_in_regs Words resort_str_011f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 704u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b8, text +0x002238.
extern "C" __value_in_regs Words gts_mov_01911c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c4, text +0x002244.
extern "C" __value_in_regs Words resort_str_011f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d4, text +0x002254.
extern "C" __value_in_regs Words resort_str_011f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 712u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d8, text +0x002258.
extern "C" __value_in_regs Words resort_ldr_01125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00243c, text +0x0022bc.
extern "C" __value_in_regs Words battlespot_mov_00243c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 165u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs Words battlespot_mov_00248c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 516u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002470, text +0x0022f0.
extern "C" __value_in_regs Words battlespot_mov_002470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024e8, text +0x002368.
extern "C" __value_in_regs Words kawaigari_ldr_01649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002568, text +0x0023e8.
extern "C" __value_in_regs Words battlespot_ldrne_002568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002570, text +0x0023f0.
extern "C" __value_in_regs Words resort_str_005998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 720u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002584, text +0x002404.
extern "C" __value_in_regs Words resort_ldr_005dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 720u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d0, text +0x002450.
extern "C" __value_in_regs Words battlespot_add_0025d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002604, text +0x002484.
extern "C" __value_in_regs Words kawaigari_add_020154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002708, text +0x002588.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words battlespot_ldr_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs Words battlespot_ldr_002798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a0, text +0x002620.
extern "C" __value_in_regs Words battlespot_ldr_0027a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a8, text +0x002628.
extern "C" __value_in_regs Words battlespot_ldr_0027a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002810, text +0x002690.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002860, text +0x0026e0.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002868, text +0x0026e8.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words battlespot_mov_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 86u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002870, text +0x0026f0.
extern "C" __value_in_regs Words battlespot_mov_002870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00287c, text +0x0026fc.
extern "C" __value_in_regs Words battlespot_mov_00287c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 71u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002880, text +0x002700.
extern "C" __value_in_regs Words battlespot_mov_002880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002884, text +0x002704.
extern "C" __value_in_regs Words battlespot_mov_002884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002888, text +0x002708.
extern "C" __value_in_regs Words battlespot_add_002888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002898, text +0x002718.
extern "C" __value_in_regs Words battlespot_mov_002898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00289c, text +0x00271c.
extern "C" __value_in_regs Words battlespot_mov_00289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c8, text +0x002748.
extern "C" __value_in_regs Words kawaigari_add_00feac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028dc, text +0x00275c.
extern "C" __value_in_regs Words battlespot_add_0035b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f0, text +0x002770.
extern "C" __value_in_regs Words battlespot_add_0035c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002904, text +0x002784.
extern "C" __value_in_regs Words battlespot_add_0035dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002918, text +0x002798.
extern "C" __value_in_regs Words battlespot_add_0035ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a50, text +0x0028d0.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words box_mov_01c85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words box_mov_01b910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad4, text +0x002954.
extern "C" __value_in_regs Words kawaigari_ldr_020694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b34, text +0x0029b4.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b4c, text +0x0029cc.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b84, text +0x002a04.
extern "C" __value_in_regs Words box_mov_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b90, text +0x002a10.
extern "C" __value_in_regs Words battlespot_mov_002b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b94, text +0x002a14.
extern "C" __value_in_regs Words battlespot_mov_002b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba0, text +0x002a20.
extern "C" __value_in_regs Words battlespot_mov_002ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 161u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words battlespot_mov_002ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba8, text +0x002a28.
extern "C" __value_in_regs Words battlespot_mov_002ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs Words battlespot_mov_002bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc0, text +0x002a40.
extern "C" __value_in_regs Words battlespot_mov_002bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da0, text +0x002c20.
extern "C" __value_in_regs Words battlespot_mov_002da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e0c, text +0x002c8c.
extern "C" __value_in_regs Words battlespot_mov_002e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 163u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words kawaigari_ldr_016370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e48, text +0x002cc8.
extern "C" __value_in_regs Words kawaigari_ldr_016378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 548u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words kawaigari_ldr_016380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e78, text +0x002cf8.
extern "C" __value_in_regs Words box_mov_01a82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 138u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e90, text +0x002d10.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec0, text +0x002d40.
extern "C" __value_in_regs Words battlespot_mov_002ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ee4, text +0x002d64.
extern "C" __value_in_regs Words battlespot_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 214u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef0, text +0x002d70.
extern "C" __value_in_regs Words battlespot_add_002ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 + 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs Words battlespot_add_00352c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef8, text +0x002d78.
extern "C" __value_in_regs Words battlespot_add_002ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 60u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f00, text +0x002d80.
extern "C" __value_in_regs Words battlespot_mov_002f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 215u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f08, text +0x002d88.
extern "C" __value_in_regs Words kawaigari_mov_016df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f14, text +0x002d94.
extern "C" __value_in_regs Words battlespot_mov_002f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 230u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words battlespot_mov_002f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f24, text +0x002da4.
extern "C" __value_in_regs Words battlespot_add_002f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = base + 200u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f34, text +0x002db4.
extern "C" __value_in_regs Words battlespot_sub_002f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 - 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00309c, text +0x002f1c.
extern "C" __value_in_regs Words box_mov_00495c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c0, text +0x002f40.
extern "C" __value_in_regs Words battlespot_mov_0030c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e4, text +0x002f64.
extern "C" __value_in_regs Words kawaigari_mov_00e760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003148, text +0x002fc8.
extern "C" __value_in_regs Words battlespot_ldr_003148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003150, text +0x002fd0.
extern "C" __value_in_regs Words battlespot_ldr_003150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003160, text +0x002fe0.
extern "C" __value_in_regs Words battlespot_ldr_003160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003168, text +0x002fe8.
extern "C" __value_in_regs Words battlespot_ldr_003168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003170, text +0x002ff0.
extern "C" __value_in_regs Words kawaigari_ldr_016a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003180, text +0x003000.
extern "C" __value_in_regs Words battlespot_mov_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 199u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003198, text +0x003018.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b0, text +0x003030.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c8, text +0x003048.
extern "C" __value_in_regs Words battlespot_mov_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e0, text +0x003060.
extern "C" __value_in_regs Words battlespot_mov_0031e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 223u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f8, text +0x003078.
extern "C" __value_in_regs Words battlespot_mov_0031f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words battlespot_sub_003204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00320c, text +0x00308c.
extern "C" __value_in_regs Words gts_mov_012624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words battlespot_add_003540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003214, text +0x003094.
extern "C" __value_in_regs Words battlespot_add_003214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words battlespot_add_003218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003230, text +0x0030b0.
extern "C" __value_in_regs Words battlespot_add_003530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 45u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003234, text +0x0030b4.
extern "C" __value_in_regs Words box_add_01e660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003244, text +0x0030c4.
extern "C" __value_in_regs Words battlespot_mov_003244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003368, text +0x0031e8.
extern "C" __value_in_regs Words battlespot_sub_003368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003398, text +0x003218.
extern "C" __value_in_regs Words box_mov_01c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033bc, text +0x00323c.
extern "C" __value_in_regs Words gts_mov_0135fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003404, text +0x003284.
extern "C" __value_in_regs Words battlespot_sub_003404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 202u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003428, text +0x0032a8.
extern "C" __value_in_regs Words battlespot_sub_003428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00344c, text +0x0032cc.
extern "C" __value_in_regs Words battlespot_sub_00344c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003468, text +0x0032e8.
extern "C" __value_in_regs Words battlespot_ldr_003468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 640u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003470, text +0x0032f0.
extern "C" __value_in_regs Words battlespot_ldr_003470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 644u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003478, text +0x0032f8.
extern "C" __value_in_regs Words battlespot_ldr_003478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003480, text +0x003300.
extern "C" __value_in_regs Words battlespot_ldr_003480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003488, text +0x003308.
extern "C" __value_in_regs Words battlespot_ldr_003488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003490, text +0x003310.
extern "C" __value_in_regs Words battlespot_ldr_003490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034a0, text +0x003320.
extern "C" __value_in_regs Words gts_mov_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034b8, text +0x003338.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034d0, text +0x003350.
extern "C" __value_in_regs Words battlespot_sub_0034d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034e8, text +0x003368.
extern "C" __value_in_regs Words battlespot_mov_0034e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003500, text +0x003380.
extern "C" __value_in_regs Words battlespot_sub_003500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 197u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003524, text +0x0033a4.
extern "C" __value_in_regs Words battlespot_mov_00a9f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words battlespot_add_003534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003538, text +0x0033b8.
extern "C" __value_in_regs Words battlespot_add_003538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg1 + 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003544, text +0x0033c4.
extern "C" __value_in_regs Words box_add_00e7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00354c, text +0x0033cc.
extern "C" __value_in_regs Words battlespot_add_00354c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003550, text +0x0033d0.
extern "C" __value_in_regs Words battlespot_mov_003550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 496u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003558, text +0x0033d8.
extern "C" __value_in_regs Words battlespot_mov_003558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00357c, text +0x0033fc.
extern "C" __value_in_regs Words battlespot_add_00357c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003580, text +0x003400.
extern "C" __value_in_regs Words battlespot_mov_003580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003628, text +0x0034a8.
extern "C" __value_in_regs Words battlespot_ldrne_00cd4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003630, text +0x0034b0.
extern "C" __value_in_regs Words battlespot_strhi_011c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003780, text +0x003600.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00378c, text +0x00360c.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00379c, text +0x00361c.
extern "C" __value_in_regs Words battlespot_str_012da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003898, text +0x003718.
extern "C" __value_in_regs Words battlespot_mov_0038b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d0, text +0x003750.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ec, text +0x00376c.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003af0, text +0x003970.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003af8, text +0x003978.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b98, text +0x003a18.
extern "C" __value_in_regs Words battlespot_cmp_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d60, text +0x003be0.
extern "C" __value_in_regs Words battlespot_ldrb_014aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d70, text +0x003bf0.
extern "C" __value_in_regs Words battlespot_add_014ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d74, text +0x003bf4.
extern "C" __value_in_regs Words battlespot_ldrb_014ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d98, text +0x003c18.
extern "C" __value_in_regs Words battlespot_ldrsb_014adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d9c, text +0x003c1c.
extern "C" __value_in_regs Words battlespot_ldrsb_014ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e04, text +0x003c84.
extern "C" __value_in_regs Words battlespot_ldrb_003e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e0c, text +0x003c8c.
extern "C" __value_in_regs Words resort_add_01369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e2c, text +0x003cac.
extern "C" __value_in_regs Words battlespot_ldrb_003e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e44, text +0x003cc4.
extern "C" __value_in_regs Words battlespot_ldrb_003e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e5c, text +0x003cdc.
extern "C" __value_in_regs Words battlespot_ldrb_003e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e60, text +0x003ce0.
extern "C" __value_in_regs Words battlespot_cmp_003e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 43u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e68, text +0x003ce8.
extern "C" __value_in_regs Words battlespot_ldr_003e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 176u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec4, text +0x003d44.
extern "C" __value_in_regs Words battlespot_add_003ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 108u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee0, text +0x003d60.
extern "C" __value_in_regs Words battlespot_str_00c3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 160u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eec, text +0x003d6c.
extern "C" __value_in_regs Words battlespot_strb_003eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f2c, text +0x003dac.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f8c, text +0x003e0c.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs Words battlespot_ldrsb_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004034, text +0x003eb4.
extern "C" __value_in_regs Words resort_cmp_00ca5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004094, text +0x003f14.
extern "C" __value_in_regs Words box_mov_00f064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b8, text +0x003f38.
extern "C" __value_in_regs Words box_cmp_0168c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c8, text +0x003f48.
extern "C" __value_in_regs Words battlespot_cmp_0154cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 37u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d0, text +0x003f50.
extern "C" __value_in_regs Words battlespot_cmp_0151ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040e4, text +0x003f64.
extern "C" __value_in_regs Words battlespot_mov_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004118, text +0x003f98.
extern "C" __value_in_regs Words battlespot_mov_014c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004134, text +0x003fb4.
extern "C" __value_in_regs Words battlespot_mov_014c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a8, text +0x004028.
extern "C" __value_in_regs Words battlespot_ldrsb_0041a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00429c, text +0x00411c.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a8, text +0x004128.
extern "C" __value_in_regs Words battlespot_streq_0042a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 68u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042bc, text +0x00413c.
extern "C" __value_in_regs Words battlespot_strne_011f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 68u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043c8, text +0x004248.
extern "C" __value_in_regs Words battlespot_ldr_0043c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043dc, text +0x00425c.
extern "C" __value_in_regs Words battlespot_strbne_0043dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 141u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004430, text +0x0042b0.
extern "C" __value_in_regs Words battlespot_strbne_004430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 140u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d4, text +0x004354.
extern "C" __value_in_regs Words battlespot_ldrsb_00f2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004558, text +0x0043d8.
extern "C" __value_in_regs Words battlespot_and_0162a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 2147483648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004560, text +0x0043e0.
extern "C" __value_in_regs Words battlespot_movlt_004560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004564, text +0x0043e4.
extern "C" __value_in_regs Words battlespot_strge_004564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004598, text +0x004418.
extern "C" __value_in_regs Words battlespot_ldrb_004598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 141u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045a0, text +0x004420.
extern "C" __value_in_regs Words battlespot_ldrbeq_0045a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b0, text +0x004430.
extern "C" __value_in_regs Words battlespot_strb_0045b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 141u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e8, text +0x004468.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046ac, text +0x00452c.
extern "C" __value_in_regs Words battlespot_strne_015118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004718, text +0x004598.
extern "C" __value_in_regs Words battlespot_cmp_0074ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004778, text +0x0045f8.
extern "C" __value_in_regs Words box_str_00a3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004800, text +0x004680.
extern "C" __value_in_regs Words battlespot_str_004800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 232u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00480c, text +0x00468c.
extern "C" __value_in_regs Words battlespot_strb_004c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004888, text +0x004708.
extern "C" __value_in_regs Words battlespot_add_008968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00499c, text +0x00481c.
extern "C" __value_in_regs Words battlespot_str_00499c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 232u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a68, text +0x0048e8.
extern "C" __value_in_regs Words battlespot_strb_015500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 56u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b5c, text +0x0049dc.
extern "C" __value_in_regs Words battlespot_strne_004b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c18, text +0x004a98.
extern "C" __value_in_regs Words battlespot_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words battlespot_add_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c7c, text +0x004afc.
extern "C" __value_in_regs Words battlespot_sub_004c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c80, text +0x004b00.
extern "C" __value_in_regs Words battlespot_strb_004c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c9c, text +0x004b1c.
extern "C" __value_in_regs Words battlespot_add_00bf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004de8, text +0x004c68.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e04, text +0x004c84.
extern "C" __value_in_regs Words battlespot_strb_004e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 240u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e08, text +0x004c88.
extern "C" __value_in_regs Words battlespot_str_004e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 340u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e0c, text +0x004c8c.
extern "C" __value_in_regs Words battlespot_ldr_004e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fdc, text +0x004e5c.
extern "C" __value_in_regs Words gts_mov_00fedc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005004, text +0x004e84.
extern "C" __value_in_regs Words gts_mov_014a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs Words gts_mov_00fe88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ec, text +0x004f6c.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f4, text +0x004f74.
extern "C" __value_in_regs Words gts_str_0055a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 176u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005100, text +0x004f80.
extern "C" __value_in_regs Words battlespot_str_008898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 416u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005110, text +0x004f90.
extern "C" __value_in_regs Words gts_str_0055e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00511c, text +0x004f9c.
extern "C" __value_in_regs Words battlespot_str_010cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 416u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052b4, text +0x005134.
extern "C" __value_in_regs Words battlespot_ldrb_00ddb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052c4, text +0x005144.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e4, text +0x005164.
extern "C" __value_in_regs Words battlespot_add_00eb94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 2336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052f8, text +0x005178.
extern "C" __value_in_regs Words battlespot_add_0055b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052fc, text +0x00517c.
extern "C" __value_in_regs Words battlespot_add_0055b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005304, text +0x005184.
extern "C" __value_in_regs Words battlespot_strb_005304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 50u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005324, text +0x0051a4.
extern "C" __value_in_regs Words box_str_01e940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005414, text +0x005294.
extern "C" __value_in_regs Words battlespot_mov_005de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054bc, text +0x00533c.
extern "C" __value_in_regs Words battlespot_strb_0168a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054d4, text +0x005354.
extern "C" __value_in_regs Words battlespot_ldrb_005610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054e8, text +0x005368.
extern "C" __value_in_regs Words battlespot_ldrb_0054e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005598, text +0x005418.
extern "C" __value_in_regs Words battlespot_strb_005598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 50u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055e4, text +0x005464.
extern "C" __value_in_regs Words box_ldrb_024428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005648, text +0x0054c8.
extern "C" __value_in_regs Words resort_mov_006264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058dc, text +0x00575c.
extern "C" __value_in_regs Words battlespot_ldrsb_011528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005afc, text +0x00597c.
extern "C" __value_in_regs Words battlespot_ldr_01590c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b1c, text +0x00599c.
extern "C" __value_in_regs Words battlespot_strb_01592c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 48u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words battlespot_ldrb_00eb80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c04, text +0x005a84.
extern "C" __value_in_regs Words battlespot_cmp_00eb84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c70, text +0x005af0.
extern "C" __value_in_regs Words battlespot_add_00ebf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c74, text +0x005af4.
extern "C" __value_in_regs Words battlespot_add_00ebf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c78, text +0x005af8.
extern "C" __value_in_regs Words battlespot_add_00ebf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 780u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c7c, text +0x005afc.
extern "C" __value_in_regs Words battlespot_add_00ebfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 2336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d08, text +0x005b88.
extern "C" __value_in_regs Words battlespot_ldrb_005d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d14, text +0x005b94.
extern "C" __value_in_regs Words resort_ldrb_0184f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 89u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d50, text +0x005bd0.
extern "C" __value_in_regs Words battlespot_strb_005d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ec8, text +0x005d48.
extern "C" __value_in_regs Words battlespot_strb_005ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f00, text +0x005d80.
extern "C" __value_in_regs Words battlespot_ldr_00fc68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fc0, text +0x005e40.
extern "C" __value_in_regs Words battlespot_str_005fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 1392u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006048, text +0x005ec8.
extern "C" __value_in_regs Words battlespot_strb_006048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 89u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs Words battlespot_add_0060a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + 172u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b4, text +0x005f34.
extern "C" __value_in_regs Words battlespot_add_0060b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060cc, text +0x005f4c.
extern "C" __value_in_regs Words battlespot_add_0060cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e4, text +0x005f64.
extern "C" __value_in_regs Words battlespot_strb_0060e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006108, text +0x005f88.
extern "C" __value_in_regs Words battlespot_strb_006108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00611c, text +0x005f9c.
extern "C" __value_in_regs Words battlespot_mov_014040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 8320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006144, text +0x005fc4.
extern "C" __value_in_regs Words gts_add_0104b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00617c, text +0x005ffc.
extern "C" __value_in_regs Words gts_ldr_023d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006268, text +0x0060e8.
extern "C" __value_in_regs Words battlespot_ldr_006268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00626c, text +0x0060ec.
extern "C" __value_in_regs Words battlespot_add_00626c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006284, text +0x006104.
extern "C" __value_in_regs Words battlespot_ldrne_006284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg2 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a0, text +0x006120.
extern "C" __value_in_regs Words battlespot_ldrsb_0062a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a8, text +0x006128.
extern "C" __value_in_regs Words box_ldrb_016878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3 + 68u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062b4, text +0x006134.
extern "C" __value_in_regs Words battlespot_orr_0062b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = arg1 | temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062b8, text +0x006138.
extern "C" __value_in_regs Words battlespot_strb_0062b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f0, text +0x006170.
extern "C" __value_in_regs Words battlespot_sub_0062f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006334, text +0x0061b4.
extern "C" __value_in_regs Words battlespot_mov_006334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006608, text +0x006488.
extern "C" __value_in_regs Words battlespot_streq_0078ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006620, text +0x0064a0.
extern "C" __value_in_regs Words kawaigari_cmp_01c50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 120u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006638, text +0x0064b8.
extern "C" __value_in_regs Words battlespot_ldrsb_00f250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066c0, text +0x006540.
extern "C" __value_in_regs Words resort_mov_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006720, text +0x0065a0.
extern "C" __value_in_regs Words box_mov_00e42c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00687c, text +0x0066fc.
extern "C" __value_in_regs Words battlespot_streq_00f1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 52u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d4, text +0x006754.
extern "C" __value_in_regs Words battlespot_streq_00f224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00698c, text +0x00680c.
extern "C" __value_in_regs Words battlespot_mov_00698c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a28, text +0x0068a8.
extern "C" __value_in_regs Words battlespot_mov_015200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a5c, text +0x0068dc.
extern "C" __value_in_regs Words battlespot_mov_015234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a78, text +0x0068f8.
extern "C" __value_in_regs Words battlespot_mov_015250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b24, text +0x0069a4.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b28, text +0x0069a8.
extern "C" __value_in_regs Words kawaigari_add_00c24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b30, text +0x0069b0.
extern "C" __value_in_regs Words battlespot_add_00f43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b70, text +0x0069f0.
extern "C" __value_in_regs Words battlespot_add_015554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b74, text +0x0069f4.
extern "C" __value_in_regs Words battlespot_add_015558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bac, text +0x006a2c.
extern "C" __value_in_regs Words battlespot_add_00f4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb0, text +0x006a30.
extern "C" __value_in_regs Words battlespot_add_00f4bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bb4, text +0x006a34.
extern "C" __value_in_regs Words gts_add_00b00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c44, text +0x006ac4.
extern "C" __value_in_regs Words battlespot_mov_0153b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c50, text +0x006ad0.
extern "C" __value_in_regs Words battlespot_streq_006c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c64, text +0x006ae4.
extern "C" __value_in_regs Words battlespot_strne_006c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d18, text +0x006b98.
extern "C" __value_in_regs Words battlespot_ldr_00aaec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d2c, text +0x006bac.
extern "C" __value_in_regs Words box_and_023768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d80, text +0x006c00.
extern "C" __value_in_regs Words battlespot_strbne_006d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 161u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006de4, text +0x006c64.
extern "C" __value_in_regs Words battlespot_strbne_006de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 160u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ea4, text +0x006d24.
extern "C" __value_in_regs Words resort_cmp_00c538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f14, text +0x006d94.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fb8, text +0x006e38.
extern "C" __value_in_regs Words gts_ldrsb_01aee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007124, text +0x006fa4.
extern "C" __value_in_regs Words kawaigari_ldr_0164bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00713c, text +0x006fbc.
extern "C" __value_in_regs Words kawaigari_ldr_01a3d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007158, text +0x006fd8.
extern "C" __value_in_regs Words kawaigari_ldr_0164b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071dc, text +0x00705c.
extern "C" __value_in_regs Words battlespot_ldr_00abdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071fc, text +0x00707c.
extern "C" __value_in_regs Words battlespot_eor_00e768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00725c, text +0x0070dc.
extern "C" __value_in_regs Words battlespot_ldrbeq_00725c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007274, text +0x0070f4.
extern "C" __value_in_regs Words battlespot_strb_007274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f4, text +0x007174.
extern "C" __value_in_regs Words battlespot_add_0166e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00730c, text +0x00718c.
extern "C" __value_in_regs Words battlespot_add_0166d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00739c, text +0x00721c.
extern "C" __value_in_regs Words battlespot_strne_0153dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007430, text +0x0072b0.
extern "C" __value_in_regs Words battlespot_strb_016154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c8, text +0x007348.
extern "C" __value_in_regs Words battlespot_str_0074c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 228u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00754c, text +0x0073cc.
extern "C" __value_in_regs Words battlespot_cmp_00754c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007554, text +0x0073d4.
extern "C" __value_in_regs Words battlespot_cmp_007554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007564, text +0x0073e4.
extern "C" __value_in_regs Words battlespot_strb_007564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 216u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007580, text +0x007400.
extern "C" __value_in_regs Words resort_strb_00ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007594, text +0x007414.
extern "C" __value_in_regs Words battlespot_str_007594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 228u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00763c, text +0x0074bc.
extern "C" __value_in_regs Words battlespot_str_0076d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 228u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077a0, text +0x007620.
extern "C" __value_in_regs Words box_moveq_015b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077a4, text +0x007624.
extern "C" __value_in_regs Words battlespot_streq_00ab98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 80u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b4, text +0x007634.
extern "C" __value_in_regs Words battlespot_strb_0077b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 216u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078cc, text +0x00774c.
extern "C" __value_in_regs Words battlespot_add_0078cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e4, text +0x007764.
extern "C" __value_in_regs Words battlespot_str_015fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 36u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007908, text +0x007788.
extern "C" __value_in_regs Words battlespot_strb_007908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00790c, text +0x00778c.
extern "C" __value_in_regs Words battlespot_str_00790c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007910, text +0x007790.
extern "C" __value_in_regs Words battlespot_str_0137f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007914, text +0x007794.
extern "C" __value_in_regs Words battlespot_str_007914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007944, text +0x0077c4.
extern "C" __value_in_regs Words battlespot_strb_007944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007948, text +0x0077c8.
extern "C" __value_in_regs Words battlespot_sub_007948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00794c, text +0x0077cc.
extern "C" __value_in_regs Words battlespot_strb_00794c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a34, text +0x0078b4.
extern "C" __value_in_regs Words resort_str_009644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a40, text +0x0078c0.
extern "C" __value_in_regs Words resort_str_0096ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a44, text +0x0078c4.
extern "C" __value_in_regs Words kawaigari_str_005d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a4c, text +0x0078cc.
extern "C" __value_in_regs Words resort_str_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a68, text +0x0078e8.
extern "C" __value_in_regs Words gts_str_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a6c, text +0x0078ec.
extern "C" __value_in_regs Words battlespot_str_007a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a70, text +0x0078f0.
extern "C" __value_in_regs Words battlespot_str_007a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 212u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a84, text +0x007904.
extern "C" __value_in_regs Words battlespot_str_007a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 232u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a88, text +0x007908.
extern "C" __value_in_regs Words battlespot_str_007a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 236u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a8c, text +0x00790c.
extern "C" __value_in_regs Words battlespot_str_007a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 240u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a90, text +0x007910.
extern "C" __value_in_regs Words battlespot_str_007a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 244u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa8, text +0x007928.
extern "C" __value_in_regs Words battlespot_str_007aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 268u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab4, text +0x007934.
extern "C" __value_in_regs Words box_str_002fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 280u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab8, text +0x007938.
extern "C" __value_in_regs Words battlespot_str_007ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 284u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ad8, text +0x007958.
extern "C" __value_in_regs Words battlespot_str_007ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 316u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007adc, text +0x00795c.
extern "C" __value_in_regs Words battlespot_str_007adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae0, text +0x007960.
extern "C" __value_in_regs Words battlespot_str_007ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 324u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae4, text +0x007964.
extern "C" __value_in_regs Words battlespot_str_007ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 328u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae8, text +0x007968.
extern "C" __value_in_regs Words battlespot_str_007ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aec, text +0x00796c.
extern "C" __value_in_regs Words battlespot_str_007aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 336u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af0, text +0x007970.
extern "C" __value_in_regs Words battlespot_str_007af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 340u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af4, text +0x007974.
extern "C" __value_in_regs Words battlespot_str_007af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 344u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af8, text +0x007978.
extern "C" __value_in_regs Words battlespot_str_007af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b0c, text +0x00798c.
extern "C" __value_in_regs Words battlespot_str_007b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 368u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b10, text +0x007990.
extern "C" __value_in_regs Words battlespot_str_007b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 372u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b2c, text +0x0079ac.
extern "C" __value_in_regs Words battlespot_str_007b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 400u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b34, text +0x0079b4.
extern "C" __value_in_regs Words battlespot_str_007b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 408u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b3c, text +0x0079bc.
extern "C" __value_in_regs Words battlespot_str_007b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 416u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b40, text +0x0079c0.
extern "C" __value_in_regs Words battlespot_str_007b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 420u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b44, text +0x0079c4.
extern "C" __value_in_regs Words battlespot_str_007b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b48, text +0x0079c8.
extern "C" __value_in_regs Words battlespot_str_007b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b50, text +0x0079d0.
extern "C" __value_in_regs Words battlespot_str_007b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ba8, text +0x007a28.
extern "C" __value_in_regs Words battlespot_ldrne_007ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007be4, text +0x007a64.
extern "C" __value_in_regs Words battlespot_mov_007be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bfc, text +0x007a7c.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c08, text +0x007a88.
extern "C" __value_in_regs Words battlespot_movne_007c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c18, text +0x007a98.
extern "C" __value_in_regs Words battlespot_sub_007c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c1c, text +0x007a9c.
extern "C" __value_in_regs Words battlespot_add_007c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c20, text +0x007aa0.
extern "C" __value_in_regs Words battlespot_movlt_007c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c28, text +0x007aa8.
extern "C" __value_in_regs Words battlespot_movlt_007c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg3 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c2c, text +0x007aac.
extern "C" __value_in_regs Words battlespot_add_007c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c34, text +0x007ab4.
extern "C" __value_in_regs Words box_movlt_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cc0, text +0x007b40.
extern "C" __value_in_regs Words battlespot_add_00a130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cdc, text +0x007b5c.
extern "C" __value_in_regs Words battlespot_movne_007cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ce0, text +0x007b60.
extern "C" __value_in_regs Words battlespot_moveq_007ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cec, text +0x007b6c.
extern "C" __value_in_regs Words battlespot_movne_007cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cf0, text +0x007b70.
extern "C" __value_in_regs Words battlespot_moveq_007cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d1c, text +0x007b9c.
extern "C" __value_in_regs Words battlespot_ldreq_00870c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd4, text +0x007c54.
extern "C" __value_in_regs Words battlespot_strb_007dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de0, text +0x007c60.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dec, text +0x007c6c.
extern "C" __value_in_regs Words kawaigari_add_00d2e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dfc, text +0x007c7c.
extern "C" __value_in_regs Words battlespot_add_007dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e94, text +0x007d14.
extern "C" __value_in_regs Words battlespot_ldrb_007e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2025u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e9c, text +0x007d1c.
extern "C" __value_in_regs Words battlespot_strbeq_007e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2025u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea0, text +0x007d20.
extern "C" __value_in_regs Words battlespot_streq_007ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 76u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f6c, text +0x007dec.
extern "C" __value_in_regs Words battlespot_ldr_007f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2020u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fbc, text +0x007e3c.
extern "C" __value_in_regs Words battlespot_ldr_007fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 2016u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fdc, text +0x007e5c.
extern "C" __value_in_regs Words battlespot_str_007fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2020u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fe8, text +0x007e68.
extern "C" __value_in_regs Words battlespot_str_007fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2020u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008044, text +0x007ec4.
extern "C" __value_in_regs Words kawaigari_ldr_0135b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008070, text +0x007ef0.
extern "C" __value_in_regs Words battlespot_str_015acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2020u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008094, text +0x007f14.
extern "C" __value_in_regs Words kawaigari_str_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008140, text +0x007fc0.
extern "C" __value_in_regs Words battlespot_ldr_012530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008154, text +0x007fd4.
extern "C" __value_in_regs Words battlespot_strne_008154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008174, text +0x007ff4.
extern "C" __value_in_regs Words battlespot_mov_016144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008348, text +0x0081c8.
extern "C" __value_in_regs Words battlespot_str_015b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1944u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083bc, text +0x00823c.
extern "C" __value_in_regs Words battlespot_add_0116b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083ec, text +0x00826c.
extern "C" __value_in_regs Words battlespot_ldrb_0116c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008404, text +0x008284.
extern "C" __value_in_regs Words kawaigari_add_00a640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008410, text +0x008290.
extern "C" __value_in_regs Words battlespot_add_008410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008414, text +0x008294.
extern "C" __value_in_regs Words battlespot_add_008414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008460, text +0x0082e0.
extern "C" __value_in_regs Words battlespot_add_011738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008480, text +0x008300.
extern "C" __value_in_regs Words battlespot_ldrb_008480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008488, text +0x008308.
extern "C" __value_in_regs Words kawaigari_add_00e304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00849c, text +0x00831c.
extern "C" __value_in_regs Words battlespot_strb_011770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084f8, text +0x008378.
extern "C" __value_in_regs Words battlespot_ldrb_0084f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008508, text +0x008388.
extern "C" __value_in_regs Words battlespot_strb_008508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2024u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00850c, text +0x00838c.
extern "C" __value_in_regs Words battlespot_strb_00850c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2025u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008568, text +0x0083e8.
extern "C" __value_in_regs Words gts_ldr_01187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008578, text +0x0083f8.
extern "C" __value_in_regs Words battlespot_add_013d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008584, text +0x008404.
extern "C" __value_in_regs Words battlespot_str_015bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2020u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a4, text +0x008424.
extern "C" __value_in_regs Words battlespot_strne_015bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2020u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008654, text +0x0084d4.
extern "C" __value_in_regs Words battlespot_add_00a088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008658, text +0x0084d8.
extern "C" __value_in_regs Words battlespot_ldr_00a090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086b0, text +0x008530.
extern "C" __value_in_regs Words battlespot_str_008810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2016u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008744, text +0x0085c4.
extern "C" __value_in_regs Words battlespot_ldr_008744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008774, text +0x0085f4.
extern "C" __value_in_regs Words battlespot_add_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008778, text +0x0085f8.
extern "C" __value_in_regs Words battlespot_add_008778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 100u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00877c, text +0x0085fc.
extern "C" __value_in_regs Words battlespot_add_00877c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008780, text +0x008600.
extern "C" __value_in_regs Words gts_str_0128ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b0, text +0x008630.
extern "C" __value_in_regs Words battlespot_str_0087b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b4, text +0x008634.
extern "C" __value_in_regs Words battlespot_str_011b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b8, text +0x008638.
extern "C" __value_in_regs Words box_str_026a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087c0, text +0x008640.
extern "C" __value_in_regs Words battlespot_add_0087c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087cc, text +0x00864c.
extern "C" __value_in_regs Words battlespot_str_0087cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 52u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087d0, text +0x008650.
extern "C" __value_in_regs Words battlespot_strb_0087d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087d4, text +0x008654.
extern "C" __value_in_regs Words battlespot_sub_0087d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087d8, text +0x008658.
extern "C" __value_in_regs Words battlespot_strb_0087d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 57u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c0, text +0x008740.
extern "C" __value_in_regs Words battlespot_streq_0088c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088d4, text +0x008754.
extern "C" __value_in_regs Words battlespot_strne_0088d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b84, text +0x008a04.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf4, text +0x008a74.
extern "C" __value_in_regs Words battlespot_ldrb_00f120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c3c, text +0x008abc.
extern "C" __value_in_regs Words battlespot_strb_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 47u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c78, text +0x008af8.
extern "C" __value_in_regs Words battlespot_ldrb_016bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009074, text +0x008ef4.
extern "C" __value_in_regs Words battlespot_ldrsb_013094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009290, text +0x009110.
extern "C" __value_in_regs Words battlespot_strlt_0162ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092bc, text +0x00913c.
extern "C" __value_in_regs Words battlespot_sub_016658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 60160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093d0, text +0x009250.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093f4, text +0x009274.
extern "C" __value_in_regs Words battlespot_str_016310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 116u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009414, text +0x009294.
extern "C" __value_in_regs Words battlespot_streq_016330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 116u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009418, text +0x009298.
extern "C" __value_in_regs Words battlespot_strne_016334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 120u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00946c, text +0x0092ec.
extern "C" __value_in_regs Words battlespot_ldrb_016b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094a4, text +0x009324.
extern "C" __value_in_regs Words gts_movne_00a2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e8, text +0x009368.
extern "C" __value_in_regs Words gts_add_005e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094f0, text +0x009370.
extern "C" __value_in_regs Words battlespot_add_013d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094f8, text +0x009378.
extern "C" __value_in_regs Words battlespot_ldr_013d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009500, text +0x009380.
extern "C" __value_in_regs Words battlespot_add_009780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 + 224u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009514, text +0x009394.
extern "C" __value_in_regs Words battlespot_str_00efd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009518, text +0x009398.
extern "C" __value_in_regs Words battlespot_add_013f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00951c, text +0x00939c.
extern "C" __value_in_regs Words battlespot_str_00efe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009520, text +0x0093a0.
extern "C" __value_in_regs Words battlespot_add_013f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009530, text +0x0093b0.
extern "C" __value_in_regs Words battlespot_add_013f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009564, text +0x0093e4.
extern "C" __value_in_regs Words battlespot_str_0097e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1980u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009568, text +0x0093e8.
extern "C" __value_in_regs Words battlespot_ldr_013e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00956c, text +0x0093ec.
extern "C" __value_in_regs Words battlespot_add_014054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095a0, text +0x009420.
extern "C" __value_in_regs Words battlespot_str_009820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1984u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009600, text +0x009480.
extern "C" __value_in_regs Words battlespot_sub_009880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009694, text +0x009514.
extern "C" __value_in_regs Words battlespot_ldr_011980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009698, text +0x009518.
extern "C" __value_in_regs Words battlespot_add_011984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 948u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00969c, text +0x00951c.
extern "C" __value_in_regs Words battlespot_add_00969c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + 164u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096b8, text +0x009538.
extern "C" __value_in_regs Words resort_str_00569c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096bc, text +0x00953c.
extern "C" __value_in_regs Words battlespot_add_011ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096f4, text +0x009574.
extern "C" __value_in_regs Words battlespot_str_0096f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1972u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009740, text +0x0095c0.
extern "C" __value_in_regs Words kawaigari_add_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009750, text +0x0095d0.
extern "C" __value_in_regs Words battlespot_sub_009750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098b8, text +0x009738.
extern "C" __value_in_regs Words battlespot_ldr_00bb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a68, text +0x0098e8.
extern "C" __value_in_regs Words battlespot_rsb_009a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 11u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a78, text +0x0098f8.
extern "C" __value_in_regs Words battlespot_lsl_009a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b00, text +0x009980.
extern "C" __value_in_regs Words kawaigari_rsb_00b3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 0u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b1c, text +0x00999c.
extern "C" __value_in_regs Words battlespot_movlt_009b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b28, text +0x0099a8.
extern "C" __value_in_regs Words gts_asr_00c568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b30, text +0x0099b0.
extern "C" __value_in_regs Words box_add_0075c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b98, text +0x009a18.
extern "C" __value_in_regs Words battlespot_add_009b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 + 288u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bb0, text +0x009a30.
extern "C" __value_in_regs Words battlespot_add_009bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bb8, text +0x009a38.
extern "C" __value_in_regs Words battlespot_add_009bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bbc, text +0x009a3c.
extern "C" __value_in_regs Words kawaigari_str_00c784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bc8, text +0x009a48.
extern "C" __value_in_regs Words battlespot_add_009bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c90, text +0x009b10.
extern "C" __value_in_regs Words battlespot_strb_009c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cd0, text +0x009b50.
extern "C" __value_in_regs Words battlespot_strb_009cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 47u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e8c, text +0x009d0c.
extern "C" __value_in_regs Words battlespot_strne_009e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ec4, text +0x009d44.
extern "C" __value_in_regs Words battlespot_streq_009ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 116u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a098, text +0x009f18.
extern "C" __value_in_regs Words battlespot_add_00a098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 100u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0b0, text +0x009f30.
extern "C" __value_in_regs Words battlespot_str_00a0b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0e4, text +0x009f64.
extern "C" __value_in_regs Words battlespot_str_00a0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2016u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a140, text +0x009fc0.
extern "C" __value_in_regs Words kawaigari_sub_019fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a25c, text +0x00a0dc.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a29c, text +0x00a11c.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a38c, text +0x00a20c.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3d4, text +0x00a254.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a438, text +0x00a2b8.
extern "C" __value_in_regs Words box_mov_02773c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a448, text +0x00a2c8.
extern "C" __value_in_regs Words resort_mov_01cb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4b8, text +0x00a338.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5f0, text +0x00a470.
extern "C" __value_in_regs Words gts_mov_00b308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7a4, text +0x00a624.
extern "C" __value_in_regs Words battlespot_add_00a7a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7a8, text +0x00a628.
extern "C" __value_in_regs Words battlespot_orr_00a7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7ac, text +0x00a62c.
extern "C" __value_in_regs Words battlespot_and_00a7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b4, text +0x00a634.
extern "C" __value_in_regs Words battlespot_orr_00a7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b8, text +0x00a638.
extern "C" __value_in_regs Words gts_cmp_00f5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7c8, text +0x00a648.
extern "C" __value_in_regs Words battlespot_strbcs_00c050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7d8, text +0x00a658.
extern "C" __value_in_regs Words kawaigari_ldr_01a3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7e4, text +0x00a664.
extern "C" __value_in_regs Words box_moveq_018b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8c8, text +0x00a748.
extern "C" __value_in_regs Words battlespot_mov_00b59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a918, text +0x00a798.
extern "C" __value_in_regs Words battlespot_add_00a958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a984, text +0x00a804.
extern "C" __value_in_regs Words battlespot_mov_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 412u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9bc, text +0x00a83c.
extern "C" __value_in_regs Words battlespot_mov_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa00, text +0x00a880.
extern "C" __value_in_regs Words gts_add_0169c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa44, text +0x00a8c4.
extern "C" __value_in_regs Words battlespot_add_00aa44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa5c, text +0x00a8dc.
extern "C" __value_in_regs Words kawaigari_add_015aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaa8, text +0x00a928.
extern "C" __value_in_regs Words battlespot_add_00aaa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaac, text +0x00a92c.
extern "C" __value_in_regs Words gts_add_01b13c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 64u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aab8, text +0x00a938.
extern "C" __value_in_regs Words gts_add_010ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aac0, text +0x00a940.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aac4, text +0x00a944.
extern "C" __value_in_regs Words battlespot_str_00aac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 36u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab04, text +0x00a984.
extern "C" __value_in_regs Words battlespot_str_00ab04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 88u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab30, text +0x00a9b0.
extern "C" __value_in_regs Words battlespot_add_00ab30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab8c, text +0x00aa0c.
extern "C" __value_in_regs Words battlespot_ldrne_00ab8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved11 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab94, text +0x00aa14.
extern "C" __value_in_regs Words box_moveq_01c570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aba0, text +0x00aa20.
extern "C" __value_in_regs Words box_ldr_01db58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abf0, text +0x00aa70.
extern "C" __value_in_regs Words battlespot_ldr_00abf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac0c, text +0x00aa8c.
extern "C" __value_in_regs Words battlespot_add_00ac0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac2c, text +0x00aaac.
extern "C" __value_in_regs Words battlespot_add_00ac2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac30, text +0x00aab0.
extern "C" __value_in_regs Words battlespot_add_00ac30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac34, text +0x00aab4.
extern "C" __value_in_regs Words battlespot_str_00ac34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac58, text +0x00aad8.
extern "C" __value_in_regs Words battlespot_ldr_00ac58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac60, text +0x00aae0.
extern "C" __value_in_regs Words gts_add_0107dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac68, text +0x00aae8.
extern "C" __value_in_regs Words battlespot_add_00ac68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac98, text +0x00ab18.
extern "C" __value_in_regs Words battlespot_ldr_00ac98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acac, text +0x00ab2c.
extern "C" __value_in_regs Words battlespot_ldrne_00acac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved9 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acc4, text +0x00ab44.
extern "C" __value_in_regs Words battlespot_ldr_00add4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ace0, text +0x00ab60.
extern "C" __value_in_regs Words battlespot_cmp_00ace0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 16u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad08, text +0x00ab88.
extern "C" __value_in_regs Words battlespot_add_00ad08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved10 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad30, text +0x00abb0.
extern "C" __value_in_regs Words battlespot_add_00ad30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad38, text +0x00abb8.
extern "C" __value_in_regs Words battlespot_ldr_00ad38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad3c, text +0x00abbc.
extern "C" __value_in_regs Words battlespot_cmp_00ad3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad58, text +0x00abd8.
extern "C" __value_in_regs Words battlespot_ldr_00ad58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad60, text +0x00abe0.
extern "C" __value_in_regs Words gts_add_0108ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved10 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad68, text +0x00abe8.
extern "C" __value_in_regs Words battlespot_add_00e668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adac, text +0x00ac2c.
extern "C" __value_in_regs Words battlespot_ldr_00adac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adc0, text +0x00ac40.
extern "C" __value_in_regs Words battlespot_str_00adc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 360u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adec, text +0x00ac6c.
extern "C" __value_in_regs Words battlespot_ldr_00adec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af54, text +0x00add4.
extern "C" __value_in_regs Words battlespot_ldrb_00af54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af7c, text +0x00adfc.
extern "C" __value_in_regs Words battlespot_ldrb_00af7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af8c, text +0x00ae0c.
extern "C" __value_in_regs Words battlespot_ldrb_00af8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af98, text +0x00ae18.
extern "C" __value_in_regs Words battlespot_ldrbeq_00af98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afa8, text +0x00ae28.
extern "C" __value_in_regs Words battlespot_ldr_00afa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afb4, text +0x00ae34.
extern "C" __value_in_regs Words battlespot_movcs_00afb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved4 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aff0, text +0x00ae70.
extern "C" __value_in_regs Words battlespot_ldr_00aff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b020, text +0x00aea0.
extern "C" __value_in_regs Words battlespot_add_00b020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0b8, text +0x00af38.
extern "C" __value_in_regs Words battlespot_ldr_00b310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0bc, text +0x00af3c.
extern "C" __value_in_regs Words battlespot_ldr_00b0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0c0, text +0x00af40.
extern "C" __value_in_regs Words battlespot_ldrb_00b0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0f0, text +0x00af70.
extern "C" __value_in_regs Words battlespot_ldrb_00b0f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0f8, text +0x00af78.
extern "C" __value_in_regs Words battlespot_rsb_00b0f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b26c, text +0x00b0ec.
extern "C" __value_in_regs Words battlespot_add_00b26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 10240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b270, text +0x00b0f0.
extern "C" __value_in_regs Words battlespot_add_00b29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 936u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b274, text +0x00b0f4.
extern "C" __value_in_regs Words kawaigari_add_0157a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b294, text +0x00b114.
extern "C" __value_in_regs Words battlespot_add_00b294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 10240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2c0, text +0x00b140.
extern "C" __value_in_regs Words battlespot_rsb_00b36c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2dc, text +0x00b15c.
extern "C" __value_in_regs Words battlespot_add_00b2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2e8, text +0x00b168.
extern "C" __value_in_regs Words battlespot_add_00b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b300, text +0x00b180.
extern "C" __value_in_regs Words battlespot_add_00b300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b314, text +0x00b194.
extern "C" __value_in_regs Words battlespot_ldrb_00b314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b320, text +0x00b1a0.
extern "C" __value_in_regs Words battlespot_moveq_00b320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b348, text +0x00b1c8.
extern "C" __value_in_regs Words battlespot_ldrb_00b348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b358, text +0x00b1d8.
extern "C" __value_in_regs Words battlespot_strb_00b358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 31u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3fc, text +0x00b27c.
extern "C" __value_in_regs Words battlespot_strb_00b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + saved4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b42c, text +0x00b2ac.
extern "C" __value_in_regs Words battlespot_add_00b42c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 152u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b44c, text +0x00b2cc.
extern "C" __value_in_regs Words battlespot_add_00b44c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b630, text +0x00b4b0.
extern "C" __value_in_regs Words battlespot_strb_00b630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 50u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b63c, text +0x00b4bc.
extern "C" __value_in_regs Words battlespot_strb_00b63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b690, text +0x00b510.
extern "C" __value_in_regs Words battlespot_strb_00b690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 50u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6c0, text +0x00b540.
extern "C" __value_in_regs Words battlespot_strb_00b6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b828, text +0x00b6a8.
extern "C" __value_in_regs Words battlespot_ldr_00c11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b96c, text +0x00b7ec.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b974, text +0x00b7f4.
extern "C" __value_in_regs Words battlespot_ldrb_00d1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9d8, text +0x00b858.
extern "C" __value_in_regs Words battlespot_ldr_00b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb74, text +0x00b9f4.
extern "C" __value_in_regs Words box_cmp_01433c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcd0, text +0x00bb50.
extern "C" __value_in_regs Words battlespot_str_00c904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + (arg2 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bce0, text +0x00bb60.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be64, text +0x00bce4.
extern "C" __value_in_regs Words battlespot_mov_00be64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf70, text +0x00bdf0.
extern "C" __value_in_regs Words battlespot_add_00bf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf74, text +0x00bdf4.
extern "C" __value_in_regs Words box_add_021cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfe4, text +0x00be64.
extern "C" __value_in_regs Words battlespot_add_00bfe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bff0, text +0x00be70.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c030, text +0x00beb0.
extern "C" __value_in_regs Words resort_add_01ee14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c038, text +0x00beb8.
extern "C" __value_in_regs Words battlespot_bic_00c038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 & ~arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c03c, text +0x00bebc.
extern "C" __value_in_regs Words battlespot_bic_00c03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp & ~arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c044, text +0x00bec4.
extern "C" __value_in_regs Words battlespot_cmp_00c044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c06c, text +0x00beec.
extern "C" __value_in_regs Words battlespot_add_00c06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c080, text +0x00bf00.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0c0, text +0x00bf40.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c110, text +0x00bf90.
extern "C" __value_in_regs Words battlespot_ldr_00c110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c154, text +0x00bfd4.
extern "C" __value_in_regs Words battlespot_add_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c170, text +0x00bff0.
extern "C" __value_in_regs Words battlespot_ldr_00c170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved7 + 184u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c178, text +0x00bff8.
extern "C" __value_in_regs Words battlespot_ldrb_00de68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1c0, text +0x00c040.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1c4, text +0x00c044.
extern "C" __value_in_regs Words kawaigari_moveq_013268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1c8, text +0x00c048.
extern "C" __value_in_regs Words battlespot_ldr_00c1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c200, text +0x00c080.
extern "C" __value_in_regs Words battlespot_lsl_00c200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c20c, text +0x00c08c.
extern "C" __value_in_regs Words battlespot_orr_00c20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 | (arg0 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c278, text +0x00c0f8.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2a8, text +0x00c128.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2ac, text +0x00c12c.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2b8, text +0x00c138.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2c8, text +0x00c148.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2d4, text +0x00c154.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c398, text +0x00c218.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3ac, text +0x00c22c.
extern "C" __value_in_regs Words battlespot_add_00c3ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3c0, text +0x00c240.
extern "C" __value_in_regs Words battlespot_str_00c3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 408u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3c8, text +0x00c248.
extern "C" __value_in_regs Words battlespot_str_00c3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3cc, text +0x00c24c.
extern "C" __value_in_regs Words battlespot_str_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3f8, text +0x00c278.
extern "C" __value_in_regs Words battlespot_ldrne_00c3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c400, text +0x00c280.
extern "C" __value_in_regs Words battlespot_strhi_00c400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg3 + (arg0 << 3)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c448, text +0x00c2c8.
extern "C" __value_in_regs Words resort_str_005ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 720u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c464, text +0x00c2e4.
extern "C" __value_in_regs Words resort_str_010f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 716u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c490, text +0x00c310.
extern "C" __value_in_regs Words battlespot_ldr_00c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4a8, text +0x00c328.
extern "C" __value_in_regs Words battlespot_sub_00c4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4e0, text +0x00c360.
extern "C" __value_in_regs Words battlespot_strb_00c4e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 420u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4ec, text +0x00c36c.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c50c, text +0x00c38c.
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

// File 0x00c514, text +0x00c394.
extern "C" __value_in_regs Words battlespot_addhi_00c514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c51c, text +0x00c39c.
extern "C" __value_in_regs Words battlespot_strbhi_00c51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 5u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5a0, text +0x00c420.
extern "C" __value_in_regs Words battlespot_mov_00c6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5e0, text +0x00c460.
extern "C" __value_in_regs Words battlespot_mov_00c774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c660, text +0x00c4e0.
extern "C" __value_in_regs Words box_mov_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6a8, text +0x00c528.
extern "C" __value_in_regs Words battlespot_mov_00c750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6b8, text +0x00c538.
extern "C" __value_in_regs Words battlespot_add_00c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6bc, text +0x00c53c.
extern "C" __value_in_regs Words gts_add_015014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c778, text +0x00c5f8.
extern "C" __value_in_regs Words battlespot_ldrb_00c778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 421u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c798, text +0x00c618.
extern "C" __value_in_regs Words battlespot_ldr_00c798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7b0, text +0x00c630.
extern "C" __value_in_regs Words battlespot_ldr_00c7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7b4, text +0x00c634.
extern "C" __value_in_regs Words battlespot_eor_00c7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7c8, text +0x00c648.
extern "C" __value_in_regs Words resort_ldr_005d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7ec, text +0x00c66c.
extern "C" __value_in_regs Words resort_ldr_011278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c978, text +0x00c7f8.
extern "C" __value_in_regs Words resort_ldr_011240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 712u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9a4, text +0x00c824.
extern "C" __value_in_regs Words kawaigari_ldr_0164c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9ac, text +0x00c82c.
extern "C" __value_in_regs Words kawaigari_ldr_0164cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9b4, text +0x00c834.
extern "C" __value_in_regs Words kawaigari_ldr_0164d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9bc, text +0x00c83c.
extern "C" __value_in_regs Words kawaigari_ldr_0164dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9cc, text +0x00c84c.
extern "C" __value_in_regs Words battlespot_ldr_00c9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9e4, text +0x00c864.
extern "C" __value_in_regs Words battlespot_strbhi_00cd54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 5u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9e8, text +0x00c868.
extern "C" __value_in_regs Words gts_ldr_010c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9f8, text +0x00c878.
extern "C" __value_in_regs Words battlespot_ldr_00c9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca2c, text +0x00c8ac.
extern "C" __value_in_regs Words battlespot_mov_00ca2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca9c, text +0x00c91c.
extern "C" __value_in_regs Words gts_mov_019168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00caf8, text +0x00c978.
extern "C" __value_in_regs Words kawaigari_ldr_0205d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb2c, text +0x00c9ac.
extern "C" __value_in_regs Words gts_mov_016098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb40, text +0x00c9c0.
extern "C" __value_in_regs Words battlespot_ldrb_00cc60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb58, text +0x00c9d8.
extern "C" __value_in_regs Words battlespot_ldrbne_00cc78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb60, text +0x00c9e0.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb88, text +0x00ca08.
extern "C" __value_in_regs Words battlespot_mov_00cca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb90, text +0x00ca10.
extern "C" __value_in_regs Words battlespot_mov_00ccb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb98, text +0x00ca18.
extern "C" __value_in_regs Words battlespot_mov_00ccb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cba0, text +0x00ca20.
extern "C" __value_in_regs Words battlespot_mov_00ccc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbcc, text +0x00ca4c.
extern "C" __value_in_regs Words battlespot_ldr_00cbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbd8, text +0x00ca58.
extern "C" __value_in_regs Words battlespot_ldr_00cbd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbe4, text +0x00ca64.
extern "C" __value_in_regs Words box_ldr_022bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbf4, text +0x00ca74.
extern "C" __value_in_regs Words battlespot_ldr_00cbf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbfc, text +0x00ca7c.
extern "C" __value_in_regs Words battlespot_ldr_00cbfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc04, text +0x00ca84.
extern "C" __value_in_regs Words battlespot_ldr_00cc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc0c, text +0x00ca8c.
extern "C" __value_in_regs Words battlespot_ldr_00cc0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc14, text +0x00ca94.
extern "C" __value_in_regs Words battlespot_ldr_00cc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc40, text +0x00cac0.
extern "C" __value_in_regs Words kawaigari_ldr_02033c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ccec, text +0x00cb6c.
extern "C" __value_in_regs Words battlespot_ldr_00ccec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd0c, text +0x00cb8c.
extern "C" __value_in_regs Words gts_mov_016158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd20, text +0x00cba0.
extern "C" __value_in_regs Words battlespot_ldr_00cd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd2c, text +0x00cbac.
extern "C" __value_in_regs Words battlespot_ldr_00cd2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd34, text +0x00cbb4.
extern "C" __value_in_regs Words battlespot_ldr_00cd34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd68, text +0x00cbe8.
extern "C" __value_in_regs Words battlespot_ldr_00cd68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cde4, text +0x00cc64.
extern "C" __value_in_regs Words battlespot_add_00cde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce88, text +0x00cd08.
extern "C" __value_in_regs Words battlespot_add_00cf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cecc, text +0x00cd4c.
extern "C" __value_in_regs Words battlespot_ldr_00cecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ced0, text +0x00cd50.
extern "C" __value_in_regs Words gts_add_00f320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cee4, text +0x00cd64.
extern "C" __value_in_regs Words battlespot_str_00cee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 788u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfb0, text +0x00ce30.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfcc, text +0x00ce4c.
extern "C" __value_in_regs Words battlespot_and_00cfcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfd0, text +0x00ce50.
extern "C" __value_in_regs Words battlespot_ldr_00cfd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfec, text +0x00ce6c.
extern "C" __value_in_regs Words battlespot_ldr_00cfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d048, text +0x00cec8.
extern "C" __value_in_regs Words box_str_0266c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d064, text +0x00cee4.
extern "C" __value_in_regs Words battlespot_add_00d064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d068, text +0x00cee8.
extern "C" __value_in_regs Words battlespot_add_00d068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0f4, text +0x00cf74.
extern "C" __value_in_regs Words battlespot_ldr_00d0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d108, text +0x00cf88.
extern "C" __value_in_regs Words battlespot_add_00d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d10c, text +0x00cf8c.
extern "C" __value_in_regs Words battlespot_add_00d10c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d124, text +0x00cfa4.
extern "C" __value_in_regs Words battlespot_ldrb_00d124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d12c, text +0x00cfac.
extern "C" __value_in_regs Words resort_movhi_007de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d208, text +0x00d088.
extern "C" __value_in_regs Words battlespot_ldrb_00d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d20c, text +0x00d08c.
extern "C" __value_in_regs Words battlespot_ldrb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d250, text +0x00d0d0.
extern "C" __value_in_regs Words battlespot_ldrb_00d250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d254, text +0x00d0d4.
extern "C" __value_in_regs Words battlespot_ldrb_00d254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d298, text +0x00d118.
extern "C" __value_in_regs Words battlespot_ldrb_00d298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d29c, text +0x00d11c.
extern "C" __value_in_regs Words battlespot_ldrb_00d29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2f8, text +0x00d178.
extern "C" __value_in_regs Words battlespot_ldreq_00d2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2fc, text +0x00d17c.
extern "C" __value_in_regs Words battlespot_ldrbeq_00d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d344, text +0x00d1c4.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d370, text +0x00d1f0.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d38c, text +0x00d20c.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d498, text +0x00d318.
extern "C" __value_in_regs Words battlespot_strb_00d4f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4a0, text +0x00d320.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d510, text +0x00d390.
extern "C" __value_in_regs Words kawaigari_ldr_00727c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d514, text +0x00d394.
extern "C" __value_in_regs Words battlespot_strb_00d550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d518, text +0x00d398.
extern "C" __value_in_regs Words battlespot_add_00d518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d52c, text +0x00d3ac.
extern "C" __value_in_regs Words battlespot_ldrb_00d54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d574, text +0x00d3f4.
extern "C" __value_in_regs Words battlespot_ldrsb_00d574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<signed char *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5d0, text +0x00d450.
extern "C" __value_in_regs Words battlespot_cmp_00d5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 97u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5d8, text +0x00d458.
extern "C" __value_in_regs Words battlespot_cmp_00d5d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 98u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5e0, text +0x00d460.
extern "C" __value_in_regs Words battlespot_ldrsb_00d5e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5e4, text +0x00d464.
extern "C" __value_in_regs Words battlespot_ldrsb_00d5e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d670, text +0x00d4f0.
extern "C" __value_in_regs Words battlespot_ldrsb_00d670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d680, text +0x00d500.
extern "C" __value_in_regs Words battlespot_ldrsb_00d680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d684, text +0x00d504.
extern "C" __value_in_regs Words battlespot_ldrsb_00d684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6cc, text +0x00d54c.
extern "C" __value_in_regs Words battlespot_strb_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6f8, text +0x00d578.
extern "C" __value_in_regs Words battlespot_strb_00d6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d70c, text +0x00d58c.
extern "C" __value_in_regs Words gts_strb_010f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d724, text +0x00d5a4.
extern "C" __value_in_regs Words gts_strb_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 5u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d73c, text +0x00d5bc.
extern "C" __value_in_regs Words battlespot_strb_00d73c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 6u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d754, text +0x00d5d4.
extern "C" __value_in_regs Words battlespot_strb_00d754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 7u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d768, text +0x00d5e8.
extern "C" __value_in_regs Words battlespot_strb_00d768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d780, text +0x00d600.
extern "C" __value_in_regs Words battlespot_strb_00d780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 9u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d798, text +0x00d618.
extern "C" __value_in_regs Words battlespot_strb_00d798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7ac, text +0x00d62c.
extern "C" __value_in_regs Words battlespot_strb_00d7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 11u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7c4, text +0x00d644.
extern "C" __value_in_regs Words battlespot_strb_00d7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7dc, text +0x00d65c.
extern "C" __value_in_regs Words battlespot_strb_00d7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 13u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7f4, text +0x00d674.
extern "C" __value_in_regs Words battlespot_strb_00d7f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d80c, text +0x00d68c.
extern "C" __value_in_regs Words battlespot_strb_00d80c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 15u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d824, text +0x00d6a4.
extern "C" __value_in_regs Words battlespot_strb_00d824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d840, text +0x00d6c0.
extern "C" __value_in_regs Words battlespot_strb_00d840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 54u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d858, text +0x00d6d8.
extern "C" __value_in_regs Words battlespot_add_00d858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d860, text +0x00d6e0.
extern "C" __value_in_regs Words battlespot_strh_00d860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved8 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d874, text +0x00d6f4.
extern "C" __value_in_regs Words battlespot_add_00d874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d87c, text +0x00d6fc.
extern "C" __value_in_regs Words battlespot_strb_00d87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 30u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d890, text +0x00d710.
extern "C" __value_in_regs Words battlespot_strh_00d890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved8 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8b0, text +0x00d730.
extern "C" __value_in_regs Words battlespot_strb_00d8b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d908, text +0x00d788.
extern "C" __value_in_regs Words battlespot_ldrb_00d908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d910, text +0x00d790.
extern "C" __value_in_regs Words battlespot_movne_00d910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d924, text +0x00d7a4.
extern "C" __value_in_regs Words battlespot_rsb_00d94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d960, text +0x00d7e0.
extern "C" __value_in_regs Words battlespot_ldr_00d960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d96c, text +0x00d7ec.
extern "C" __value_in_regs Words battlespot_ldr_00d96c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d970, text +0x00d7f0.
extern "C" __value_in_regs Words battlespot_ldrb_00da9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 35u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9bc, text +0x00d83c.
extern "C" __value_in_regs Words battlespot_ldrb_00d9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9c4, text +0x00d844.
extern "C" __value_in_regs Words battlespot_ldrbne_00d9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da50, text +0x00d8d0.
extern "C" __value_in_regs Words battlespot_add_00da50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da60, text +0x00d8e0.
extern "C" __value_in_regs Words battlespot_ldr_00da60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db60, text +0x00d9e0.
extern "C" __value_in_regs Words battlespot_add_00f0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db74, text +0x00d9f4.
extern "C" __value_in_regs Words battlespot_rsbne_00db74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 1u - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbc8, text +0x00da48.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc70, text +0x00daf0.
extern "C" __value_in_regs Words box_streq_00bd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc78, text +0x00daf8.
extern "C" __value_in_regs Words battlespot_cmp_00dc78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 22u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc80, text +0x00db00.
extern "C" __value_in_regs Words battlespot_cmp_00dc80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcb4, text +0x00db34.
extern "C" __value_in_regs Words battlespot_sub_00dcb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd00, text +0x00db80.
extern "C" __value_in_regs Words kawaigari_mov_005748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddf0, text +0x00dc70.
extern "C" __value_in_regs Words resort_add_010b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddf8, text +0x00dc78.
extern "C" __value_in_regs Words resort_add_00485c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de00, text +0x00dc80.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de0c, text +0x00dc8c.
extern "C" __value_in_regs Words battlespot_strb_00de0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de10, text +0x00dc90.
extern "C" __value_in_regs Words box_ldrb_002ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de30, text +0x00dcb0.
extern "C" __value_in_regs Words battlespot_ldrsb_00de5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de60, text +0x00dce0.
extern "C" __value_in_regs Words battlespot_ldrsb_00de60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00deac, text +0x00dd2c.
extern "C" __value_in_regs Words battlespot_cmp_00deac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 49u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df08, text +0x00dd88.
extern "C" __value_in_regs Words battlespot_ldr_00df08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfb0, text +0x00de30.
extern "C" __value_in_regs Words box_cmpne_005498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3 && arg1 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e060, text +0x00dee0.
extern "C" __value_in_regs Words battlespot_mov_00e060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e284, text +0x00e104.
extern "C" __value_in_regs Words battlespot_mov_016890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e324, text +0x00e1a4.
extern "C" __value_in_regs Words box_mov_00d70c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3b0, text +0x00e230.
extern "C" __value_in_regs Words battlespot_str_00e3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3c0, text +0x00e240.
extern "C" __value_in_regs Words battlespot_add_00e3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3c4, text +0x00e244.
extern "C" __value_in_regs Words battlespot_ldr_00e3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3d4, text +0x00e254.
extern "C" __value_in_regs Words battlespot_ldr_00e3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3dc, text +0x00e25c.
extern "C" __value_in_regs Words battlespot_ldrne_00e3dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3e4, text +0x00e264.
extern "C" __value_in_regs Words battlespot_addhi_00e3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved4 = saved4 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3ec, text +0x00e26c.
extern "C" __value_in_regs Words battlespot_strbhi_00e3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 4u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e3f0, text +0x00e270.
extern "C" __value_in_regs Words battlespot_ldr_00e3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e454, text +0x00e2d4.
extern "C" __value_in_regs Words battlespot_add_00e4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e470, text +0x00e2f0.
extern "C" __value_in_regs Words battlespot_ldrne_00e4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e478, text +0x00e2f8.
extern "C" __value_in_regs Words battlespot_addhi_00e4d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = arg2 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e480, text +0x00e300.
extern "C" __value_in_regs Words battlespot_strbhi_00e4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e57c, text +0x00e3fc.
extern "C" __value_in_regs Words battlespot_streq_00e57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 116u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5e0, text +0x00e460.
extern "C" __value_in_regs Words battlespot_ldrne_00e648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e61c, text +0x00e49c.
extern "C" __value_in_regs Words battlespot_ldrne_00e61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e620, text +0x00e4a0.
extern "C" __value_in_regs Words battlespot_ldrne_00e620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e654, text +0x00e4d4.
extern "C" __value_in_regs Words battlespot_add_00e654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e65c, text +0x00e4dc.
extern "C" __value_in_regs Words box_add_0183a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e670, text +0x00e4f0.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6c8, text +0x00e548.
extern "C" __value_in_regs Words battlespot_ldreq_016880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e820, text +0x00e6a0.
extern "C" __value_in_regs Words battlespot_strne_014e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e89c, text +0x00e71c.
extern "C" __value_in_regs Words battlespot_cmp_00e89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8dc, text +0x00e75c.
extern "C" __value_in_regs Words battlespot_cmp_00e8dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8e8, text +0x00e768.
extern "C" __value_in_regs Words battlespot_cmp_00e8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8f0, text +0x00e770.
extern "C" __value_in_regs Words battlespot_cmp_00e8f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 28u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e910, text +0x00e790.
extern "C" __value_in_regs Words battlespot_cmp_00e910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec7c, text +0x00eafc.
extern "C" __value_in_regs Words battlespot_mov_00ec7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec8c, text +0x00eb0c.
extern "C" __value_in_regs Words battlespot_ldrb_00ec8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec9c, text +0x00eb1c.
extern "C" __value_in_regs Words battlespot_ldrb_00ec9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecac, text +0x00eb2c.
extern "C" __value_in_regs Words battlespot_strb_00ecac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed2c, text +0x00ebac.
extern "C" __value_in_regs Words battlespot_strb_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edbc, text +0x00ec3c.
extern "C" __value_in_regs Words battlespot_strb_00edbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eeb8, text +0x00ed38.
extern "C" __value_in_regs Words battlespot_str_00eeb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 1392u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efcc, text +0x00ee4c.
extern "C" __value_in_regs Words battlespot_add_00efcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 + 288u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efdc, text +0x00ee5c.
extern "C" __value_in_regs Words battlespot_add_00efdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efe4, text +0x00ee64.
extern "C" __value_in_regs Words battlespot_add_00efe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f000, text +0x00ee80.
extern "C" __value_in_regs Words battlespot_add_00f000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f040, text +0x00eec0.
extern "C" __value_in_regs Words battlespot_strb_00f040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f054, text +0x00eed4.
extern "C" __value_in_regs Words kawaigari_strb_01f00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4f0, text +0x00f370.
extern "C" __value_in_regs Words battlespot_str_01284c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 416u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4fc, text +0x00f37c.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f530, text +0x00f3b0.
extern "C" __value_in_regs Words battlespot_ldrne_01288c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f540, text +0x00f3c0.
extern "C" __value_in_regs Words battlespot_add_01289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f550, text +0x00f3d0.
extern "C" __value_in_regs Words battlespot_add_0128b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 1016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f578, text +0x00f3f8.
extern "C" __value_in_regs Words battlespot_ldr_0128d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f590, text +0x00f410.
extern "C" __value_in_regs Words battlespot_ldr_0128f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f594, text +0x00f414.
extern "C" __value_in_regs Words battlespot_sub_0128f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f598, text +0x00f418.
extern "C" __value_in_regs Words battlespot_add_0128f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5a0, text +0x00f420.
extern "C" __value_in_regs Words battlespot_movlt_012900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved8 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5a8, text +0x00f428.
extern "C" __value_in_regs Words battlespot_movlt_012908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved9 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5b0, text +0x00f430.
extern "C" __value_in_regs Words kawaigari_movlt_011560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5c4, text +0x00f444.
extern "C" __value_in_regs Words battlespot_sub_012924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 - 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5c8, text +0x00f448.
extern "C" __value_in_regs Words battlespot_add_012928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5cc, text +0x00f44c.
extern "C" __value_in_regs Words battlespot_movlt_01292c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5d8, text +0x00f458.
extern "C" __value_in_regs Words battlespot_movlt_012938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5e4, text +0x00f464.
extern "C" __value_in_regs Words battlespot_movlt_012944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved7 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f66c, text +0x00f4ec.
extern "C" __value_in_regs Words battlespot_ldr_00f66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f68c, text +0x00f50c.
extern "C" __value_in_regs Words battlespot_ldr_00f68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f79c, text +0x00f61c.
extern "C" __value_in_regs Words battlespot_str_012b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 92u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f818, text +0x00f698.
extern "C" __value_in_regs Words battlespot_str_012af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1660u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f820, text +0x00f6a0.
extern "C" __value_in_regs Words battlespot_add_012afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8cc, text +0x00f74c.
extern "C" __value_in_regs Words battlespot_ldr_012ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2040u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8dc, text +0x00f75c.
extern "C" __value_in_regs Words battlespot_strcc_012bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 88u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f978, text +0x00f7f8.
extern "C" __value_in_regs Words battlespot_str_012c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 88u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9bc, text +0x00f83c.
extern "C" __value_in_regs Words battlespot_ldr_012c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1988u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa1c, text +0x00f89c.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa78, text +0x00f8f8.
extern "C" __value_in_regs Words battlespot_ldr_013da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fae8, text +0x00f968.
extern "C" __value_in_regs Words battlespot_str_012e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1988u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb04, text +0x00f984.
extern "C" __value_in_regs Words battlespot_ldr_012dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 1980u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbfc, text +0x00fa7c.
extern "C" __value_in_regs Words battlespot_str_012ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 416u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd28, text +0x00fba8.
extern "C" __value_in_regs Words kawaigari_str_00d3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1988u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd4c, text +0x00fbcc.
extern "C" __value_in_regs Words battlespot_strhi_00fd4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd90, text +0x00fc10.
extern "C" __value_in_regs Words battlespot_strb_00fd90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe18, text +0x00fc98.
extern "C" __value_in_regs Words battlespot_ldrb_0169ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe2c, text +0x00fcac.
extern "C" __value_in_regs Words battlespot_strbeq_016a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2044u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe30, text +0x00fcb0.
extern "C" __value_in_regs Words battlespot_str_016a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2040u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffa8, text +0x00fe28.
extern "C" __value_in_regs Words battlespot_add_013bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffdc, text +0x00fe5c.
extern "C" __value_in_regs Words battlespot_strne_0132bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1988u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fff4, text +0x00fe74.
extern "C" __value_in_regs Words box_rsb_026740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01003c, text +0x00febc.
extern "C" __value_in_regs Words battlespot_ldrb_013cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010044, text +0x00fec4.
extern "C" __value_in_regs Words battlespot_strbeq_0100cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2044u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010048, text +0x00fec8.
extern "C" __value_in_regs Words battlespot_streq_0100d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01004c, text +0x00fecc.
extern "C" __value_in_regs Words battlespot_strne_0100d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010098, text +0x00ff18.
extern "C" __value_in_regs Words battlespot_str_013378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1900u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010138, text +0x00ffb8.
extern "C" __value_in_regs Words battlespot_add_013418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010160, text +0x00ffe0.
extern "C" __value_in_regs Words battlespot_add_013440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010170, text +0x00fff0.
extern "C" __value_in_regs Words battlespot_add_013450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010174, text +0x00fff4.
extern "C" __value_in_regs Words battlespot_add_013454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101d0, text +0x010050.
extern "C" __value_in_regs Words battlespot_ldr_0134b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101e0, text +0x010060.
extern "C" __value_in_regs Words resort_ldr_01b688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01026c, text +0x0100ec.
extern "C" __value_in_regs Words battlespot_rsb_013568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102d0, text +0x010150.
extern "C" __value_in_regs Words battlespot_ldrb_0135d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010314, text +0x010194.
extern "C" __value_in_regs Words battlespot_strb_0135f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2044u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010318, text +0x010198.
extern "C" __value_in_regs Words battlespot_str_0135f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01048c, text +0x01030c.
extern "C" __value_in_regs Words battlespot_mvneq_01048c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010490, text +0x010310.
extern "C" __value_in_regs Words battlespot_eor_010490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 ^ saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010494, text +0x010314.
extern "C" __value_in_regs Words battlespot_eor_010494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 ^ saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104c8, text +0x010348.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104d4, text +0x010354.
extern "C" __value_in_regs Words battlespot_strb_0104d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010554, text +0x0103d4.
extern "C" __value_in_regs Words battlespot_ldr_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010558, text +0x0103d8.
extern "C" __value_in_regs Words battlespot_ldrb_010578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01055c, text +0x0103dc.
extern "C" __value_in_regs Words gts_cmp_013a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == saved9)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010580, text +0x010400.
extern "C" __value_in_regs Words resort_movcc_00b43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010584, text +0x010404.
extern "C" __value_in_regs Words battlespot_strcc_013894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105e4, text +0x010464.
extern "C" __value_in_regs Words resort_mov_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010658, text +0x0104d8.
extern "C" __value_in_regs Words battlespot_rsb_013968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1u - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010660, text +0x0104e0.
extern "C" __value_in_regs Words battlespot_add_013970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106b0, text +0x010530.
extern "C" __value_in_regs Words battlespot_add_0139c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106bc, text +0x01053c.
extern "C" __value_in_regs Words box_cmp_01de8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106c4, text +0x010544.
extern "C" __value_in_regs Words battlespot_str_0139d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1392u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010700, text +0x010580.
extern "C" __value_in_regs Words gts_movne_010488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010728, text +0x0105a8.
extern "C" __value_in_regs Words battlespot_str_013a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010748, text +0x0105c8.
extern "C" __value_in_regs Words battlespot_ldrb_013a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 2044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010754, text +0x0105d4.
extern "C" __value_in_regs Words battlespot_strbeq_013a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 2044u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010758, text +0x0105d8.
extern "C" __value_in_regs Words battlespot_str_013a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2040u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107b8, text +0x010638.
extern "C" __value_in_regs Words battlespot_ldr_0107b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107bc, text +0x01063c.
extern "C" __value_in_regs Words battlespot_lsr_0107bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 >> 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107c0, text +0x010640.
extern "C" __value_in_regs Words battlespot_add_0107c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107c8, text +0x010648.
extern "C" __value_in_regs Words battlespot_add_0107c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 60u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107e4, text +0x010664.
extern "C" __value_in_regs Words battlespot_ldrb_0107e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107ec, text +0x01066c.
extern "C" __value_in_regs Words battlespot_strbhi_0107ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 49u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107f0, text +0x010670.
extern "C" __value_in_regs Words battlespot_str_012ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1988u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107f8, text +0x010678.
extern "C" __value_in_regs Words battlespot_add_0107f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010800, text +0x010680.
extern "C" __value_in_regs Words resort_add_011a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010830, text +0x0106b0.
extern "C" __value_in_regs Words battlespot_mvneq_013be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010880, text +0x010700.
extern "C" __value_in_regs Words battlespot_str_013cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 88u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108f0, text +0x010770.
extern "C" __value_in_regs Words battlespot_str_013cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108f8, text +0x010778.
extern "C" __value_in_regs Words battlespot_strb_0108f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2044u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108fc, text +0x01077c.
extern "C" __value_in_regs Words battlespot_str_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01097c, text +0x0107fc.
extern "C" __value_in_regs Words battlespot_str_0165d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1988u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a00, text +0x010880.
extern "C" __value_in_regs Words battlespot_str_013de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1980u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a5c, text +0x0108dc.
extern "C" __value_in_regs Words battlespot_str_013e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1984u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010af0, text +0x010970.
extern "C" __value_in_regs Words box_ldr_0235e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b48, text +0x0109c8.
extern "C" __value_in_regs Words battlespot_ldr_013f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b7c, text +0x0109fc.
extern "C" __value_in_regs Words battlespot_add_013f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 + 276u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b9c, text +0x010a1c.
extern "C" __value_in_regs Words battlespot_str_013f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bb0, text +0x010a30.
extern "C" __value_in_regs Words battlespot_add_013f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bb8, text +0x010a38.
extern "C" __value_in_regs Words battlespot_add_013f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bc8, text +0x010a48.
extern "C" __value_in_regs Words resort_strb_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bd0, text +0x010a50.
extern "C" __value_in_regs Words box_str_0268a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bd4, text +0x010a54.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bf0, text +0x010a70.
extern "C" __value_in_regs Words battlespot_sub_013fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bf4, text +0x010a74.
extern "C" __value_in_regs Words box_strb_011ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c30, text +0x010ab0.
extern "C" __value_in_regs Words battlespot_str_014010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1980u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c70, text +0x010af0.
extern "C" __value_in_regs Words battlespot_str_014050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1984u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d34, text +0x010bb4.
extern "C" __value_in_regs Words battlespot_add_010d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2032u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d5c, text +0x010bdc.
extern "C" __value_in_regs Words battlespot_mov_010d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d6c, text +0x010bec.
extern "C" __value_in_regs Words battlespot_moveq_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d78, text +0x010bf8.
extern "C" __value_in_regs Words battlespot_moveq_010d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 103u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d84, text +0x010c04.
extern "C" __value_in_regs Words battlespot_moveq_010d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d90, text +0x010c10.
extern "C" __value_in_regs Words battlespot_ldr_010d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d94, text +0x010c14.
extern "C" __value_in_regs Words battlespot_add_010d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010da8, text +0x010c28.
extern "C" __value_in_regs Words battlespot_rsb_010da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 11u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dac, text +0x010c2c.
extern "C" __value_in_regs Words battlespot_sub_010dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ddc, text +0x010c5c.
extern "C" __value_in_regs Words resort_add_020040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de0, text +0x010c60.
extern "C" __value_in_regs Words battlespot_ldr_010de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010df0, text +0x010c70.
extern "C" __value_in_regs Words battlespot_sub_010df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010df4, text +0x010c74.
extern "C" __value_in_regs Words battlespot_add_010df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e04, text +0x010c84.
extern "C" __value_in_regs Words battlespot_movlt_010e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved11 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e28, text +0x010ca8.
extern "C" __value_in_regs Words battlespot_add_010e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f28, text +0x010da8.
extern "C" __value_in_regs Words battlespot_ldreq_016a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f2c, text +0x010dac.
extern "C" __value_in_regs Words resort_moveq_013b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f3c, text +0x010dbc.
extern "C" __value_in_regs Words battlespot_moveq_011488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f4c, text +0x010dcc.
extern "C" __value_in_regs Words kawaigari_movne_0168b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f50, text +0x010dd0.
extern "C" __value_in_regs Words battlespot_moveq_01149c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ff0, text +0x010e70.
extern "C" __value_in_regs Words battlespot_str_010ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1652u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ffc, text +0x010e7c.
extern "C" __value_in_regs Words battlespot_strb_010ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1656u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011014, text +0x010e94.
extern "C" __value_in_regs Words kawaigari_add_0039ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011024, text +0x010ea4.
extern "C" __value_in_regs Words box_add_01df64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110d4, text +0x010f54.
extern "C" __value_in_regs Words battlespot_ldr_0110d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2032u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111a8, text +0x011028.
extern "C" __value_in_regs Words battlespot_ldr_0111a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1976u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011264, text +0x0110e4.
extern "C" __value_in_regs Words battlespot_ldr_011998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112d4, text +0x011154.
extern "C" __value_in_regs Words battlespot_str_01646c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1976u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112f0, text +0x011170.
extern "C" __value_in_regs Words battlespot_ldr_0112f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 1972u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114b0, text +0x011330.
extern "C" __value_in_regs Words kawaigari_str_00d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1976u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114cc, text +0x01134c.
extern "C" __value_in_regs Words battlespot_strhi_0114cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011620, text +0x0114a0.
extern "C" __value_in_regs Words battlespot_str_0164b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1896u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116dc, text +0x01155c.
extern "C" __value_in_regs Words box_add_01d730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116ec, text +0x01156c.
extern "C" __value_in_regs Words battlespot_add_0116ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011758, text +0x0115d8.
extern "C" __value_in_regs Words battlespot_ldrb_011758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011778, text +0x0115f8.
extern "C" __value_in_regs Words battlespot_ldr_011778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011780, text +0x011600.
extern "C" __value_in_regs Words battlespot_str_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117e0, text +0x011660.
extern "C" __value_in_regs Words battlespot_ldrb_0117e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2036u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117ec, text +0x01166c.
extern "C" __value_in_regs Words battlespot_strbeq_0117ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2036u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117f4, text +0x011674.
extern "C" __value_in_regs Words battlespot_streq_0117f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2032u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117f8, text +0x011678.
extern "C" __value_in_regs Words battlespot_strne_0117f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2032u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118bc, text +0x01173c.
extern "C" __value_in_regs Words battlespot_lsr_0164f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 >> 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118c8, text +0x011748.
extern "C" __value_in_regs Words battlespot_add_0164fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118cc, text +0x01174c.
extern "C" __value_in_regs Words battlespot_str_016500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 48u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118dc, text +0x01175c.
extern "C" __value_in_regs Words battlespot_str_016564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1976u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0119dc, text +0x01185c.
extern "C" __value_in_regs Words battlespot_str_011b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1972u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a40, text +0x0118c0.
extern "C" __value_in_regs Words resort_moveq_013b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a50, text +0x0118d0.
extern "C" __value_in_regs Words battlespot_moveq_011a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a60, text +0x0118e0.
extern "C" __value_in_regs Words box_movne_01bcf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a64, text +0x0118e4.
extern "C" __value_in_regs Words battlespot_moveq_011a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a74, text +0x0118f4.
extern "C" __value_in_regs Words battlespot_ldr_011a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ad0, text +0x011950.
extern "C" __value_in_regs Words battlespot_add_011ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + 184u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011af4, text +0x011974.
extern "C" __value_in_regs Words battlespot_add_011af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011afc, text +0x01197c.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b30, text +0x0119b0.
extern "C" __value_in_regs Words battlespot_sub_011b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 1984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c08, text +0x011a88.
extern "C" __value_in_regs Words battlespot_movhi_011c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c58, text +0x011ad8.
extern "C" __value_in_regs Words battlespot_sub_011c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cbc, text +0x011b3c.
extern "C" __value_in_regs Words battlespot_mov_015f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cf4, text +0x011b74.
extern "C" __value_in_regs Words battlespot_add_011cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cf8, text +0x011b78.
extern "C" __value_in_regs Words battlespot_add_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d40, text +0x011bc0.
extern "C" __value_in_regs Words battlespot_add_011d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d44, text +0x011bc4.
extern "C" __value_in_regs Words gts_add_01a9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d4c, text +0x011bcc.
extern "C" __value_in_regs Words battlespot_add_011d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011de8, text +0x011c68.
extern "C" __value_in_regs Words battlespot_add_015710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011e60, text +0x011ce0.
extern "C" __value_in_regs Words battlespot_str_011ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ee8, text +0x011d68.
extern "C" __value_in_regs Words battlespot_ldr_011ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 72u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f28, text +0x011da8.
extern "C" __value_in_regs Words battlespot_mov_011f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f34, text +0x011db4.
extern "C" __value_in_regs Words battlespot_strb_011f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f44, text +0x011dc4.
extern "C" __value_in_regs Words battlespot_ldrsb_011f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012098, text +0x011f18.
extern "C" __value_in_regs Words battlespot_cmp_015f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 40u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120b4, text +0x011f34.
extern "C" __value_in_regs Words battlespot_cmp_015f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 39u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120c4, text +0x011f44.
extern "C" __value_in_regs Words battlespot_cmp_015f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 41u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120cc, text +0x011f4c.
extern "C" __value_in_regs Words battlespot_cmp_015f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 42u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122ac, text +0x01212c.
extern "C" __value_in_regs Words battlespot_add_0122ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122b4, text +0x012134.
extern "C" __value_in_regs Words battlespot_add_0122b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122bc, text +0x01213c.
extern "C" __value_in_regs Words battlespot_add_0122bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122c4, text +0x012144.
extern "C" __value_in_regs Words battlespot_add_0122c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01233c, text +0x0121bc.
extern "C" __value_in_regs Words battlespot_add_01233c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 132u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012340, text +0x0121c0.
extern "C" __value_in_regs Words battlespot_add_012340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012348, text +0x0121c8.
extern "C" __value_in_regs Words battlespot_add_012348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01234c, text +0x0121cc.
extern "C" __value_in_regs Words battlespot_str_01234c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 44u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123c8, text +0x012248.
extern "C" __value_in_regs Words battlespot_add_015fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123d8, text +0x012258.
extern "C" __value_in_regs Words battlespot_add_015fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123dc, text +0x01225c.
extern "C" __value_in_regs Words battlespot_add_015fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 92u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124d0, text +0x012350.
extern "C" __value_in_regs Words battlespot_strne_0124d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012548, text +0x0123c8.
extern "C" __value_in_regs Words battlespot_streq_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01254c, text +0x0123cc.
extern "C" __value_in_regs Words battlespot_strne_01254c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012574, text +0x0123f4.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01268c, text +0x01250c.
extern "C" __value_in_regs Words resort_str_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0126dc, text +0x01255c.
extern "C" __value_in_regs Words gts_add_0146d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01274c, text +0x0125cc.
extern "C" __value_in_regs Words battlespot_add_01274c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127d8, text +0x012658.
extern "C" __value_in_regs Words battlespot_add_0127d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127dc, text +0x01265c.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127e0, text +0x012660.
extern "C" __value_in_regs Words battlespot_add_0127e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129a8, text +0x012828.
extern "C" __value_in_regs Words battlespot_ldr_0129a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013020, text +0x012ea0.
extern "C" __value_in_regs Words battlespot_strhi_013020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013324, text +0x0131a4.
extern "C" __value_in_regs Words battlespot_strbeq_0133ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2044u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013328, text +0x0131a8.
extern "C" __value_in_regs Words battlespot_streq_0133b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01332c, text +0x0131ac.
extern "C" __value_in_regs Words battlespot_strne_0133b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136a0, text +0x013520.
extern "C" __value_in_regs Words gts_add_00bb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013710, text +0x013590.
extern "C" __value_in_regs Words battlespot_mvneq_013710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01372c, text +0x0135ac.
extern "C" __value_in_regs Words box_add_02504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013734, text +0x0135b4.
extern "C" __value_in_regs Words battlespot_sxtb_013790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<signed char>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01376c, text +0x0135ec.
extern "C" __value_in_regs Words battlespot_addcs_01376c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01377c, text +0x0135fc.
extern "C" __value_in_regs Words battlespot_addlt_01377c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = saved5 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013788, text +0x013608.
extern "C" __value_in_regs Words battlespot_subge_013788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = saved5 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137c0, text +0x013640.
extern "C" __value_in_regs Words battlespot_strb_0137c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01380c, text +0x01368c.
extern "C" __value_in_regs Words battlespot_subcc_01380c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138f4, text +0x013774.
extern "C" __value_in_regs Words resort_mov_00614c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ad0, text +0x013950.
extern "C" __value_in_regs Words battlespot_ldr_013ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ad4, text +0x013954.
extern "C" __value_in_regs Words battlespot_add_013ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ad8, text +0x013958.
extern "C" __value_in_regs Words battlespot_str_013ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 52u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013adc, text +0x01395c.
extern "C" __value_in_regs Words battlespot_str_013adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 48u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ae0, text +0x013960.
extern "C" __value_in_regs Words battlespot_str_013ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 68u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b14, text +0x013994.
extern "C" __value_in_regs Words battlespot_str_013b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1988u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b60, text +0x0139e0.
extern "C" __value_in_regs Words battlespot_add_013b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ba8, text +0x013a28.
extern "C" __value_in_regs Words battlespot_add_013ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cc4, text +0x013b44.
extern "C" __value_in_regs Words battlespot_str_013cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2040u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cd0, text +0x013b50.
extern "C" __value_in_regs Words battlespot_strb_013cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2044u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140dc, text +0x013f5c.
extern "C" __value_in_regs Words box_ldr_014308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014120, text +0x013fa0.
extern "C" __value_in_regs Words battlespot_add_014120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014130, text +0x013fb0.
extern "C" __value_in_regs Words battlespot_strb_014130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01413c, text +0x013fbc.
extern "C" __value_in_regs Words resort_strb_01fed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014164, text +0x013fe4.
extern "C" __value_in_regs Words battlespot_add_014164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01416c, text +0x013fec.
extern "C" __value_in_regs Words battlespot_strh_01416c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141c0, text +0x014040.
extern "C" __value_in_regs Words battlespot_add_01425c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141c4, text +0x014044.
extern "C" __value_in_regs Words battlespot_strh_0141c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 72u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014200, text +0x014080.
extern "C" __value_in_regs Words battlespot_orr_01429c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 | (arg0 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014260, text +0x0140e0.
extern "C" __value_in_regs Words battlespot_strh_014260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014278, text +0x0140f8.
extern "C" __value_in_regs Words battlespot_strb_014278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014284, text +0x014104.
extern "C" __value_in_regs Words battlespot_strb_014284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 147u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142dc, text +0x01415c.
extern "C" __value_in_regs Words battlespot_add_0142dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142e0, text +0x014160.
extern "C" __value_in_regs Words battlespot_add_0142e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142e8, text +0x014168.
extern "C" __value_in_regs Words box_cmp_0133ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142ec, text +0x01416c.
extern "C" __value_in_regs Words battlespot_strh_0142ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + 216u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142f0, text +0x014170.
extern "C" __value_in_regs Words battlespot_ldrh_0142f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg1 + 2u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142f4, text +0x014174.
extern "C" __value_in_regs Words battlespot_strh_0142f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + 218u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142fc, text +0x01417c.
extern "C" __value_in_regs Words battlespot_strh_0142fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + 220u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014304, text +0x014184.
extern "C" __value_in_regs Words battlespot_strh_014304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + 222u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014308, text +0x014188.
extern "C" __value_in_regs Words battlespot_ldrh_014308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg1 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01430c, text +0x01418c.
extern "C" __value_in_regs Words battlespot_strh_01430c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg2 + 224u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014310, text +0x014190.
extern "C" __value_in_regs Words battlespot_ldrh_014310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014314, text +0x014194.
extern "C" __value_in_regs Words battlespot_add_014314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014318, text +0x014198.
extern "C" __value_in_regs Words gts_strh_0140bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01431c, text +0x01419c.
extern "C" __value_in_regs Words battlespot_ldrh_01431c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014320, text +0x0141a0.
extern "C" __value_in_regs Words battlespot_strh_014320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014324, text +0x0141a4.
extern "C" __value_in_regs Words battlespot_ldrh_014324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014328, text +0x0141a8.
extern "C" __value_in_regs Words battlespot_strh_014328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01432c, text +0x0141ac.
extern "C" __value_in_regs Words battlespot_ldrh_01432c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014330, text +0x0141b0.
extern "C" __value_in_regs Words battlespot_strh_014330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 6u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014334, text +0x0141b4.
extern "C" __value_in_regs Words battlespot_ldrh_014334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014338, text +0x0141b8.
extern "C" __value_in_regs Words battlespot_strh_014338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014570, text +0x0143f0.
extern "C" __value_in_regs Words battlespot_ldr_014570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014578, text +0x0143f8.
extern "C" __value_in_regs Words resort_cmp_0046c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145b4, text +0x014434.
extern "C" __value_in_regs Words resort_add_0136c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145b8, text +0x014438.
extern "C" __value_in_regs Words resort_add_0136c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145bc, text +0x01443c.
extern "C" __value_in_regs Words battlespot_add_014640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014638, text +0x0144b8.
extern "C" __value_in_regs Words battlespot_add_014638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01463c, text +0x0144bc.
extern "C" __value_in_regs Words battlespot_add_01463c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01468c, text +0x01450c.
extern "C" __value_in_regs Words battlespot_ldr_01468c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0147b8, text +0x014638.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014950, text +0x0147d0.
extern "C" __value_in_regs Words battlespot_sub_014950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01495c, text +0x0147dc.
extern "C" __value_in_regs Words box_cmp_015c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014980, text +0x014800.
extern "C" __value_in_regs Words battlespot_ldrb_0149c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149c0, text +0x014840.
extern "C" __value_in_regs Words battlespot_ldrb_0149c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149d8, text +0x014858.
extern "C" __value_in_regs Words gts_ldrb_01114c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149dc, text +0x01485c.
extern "C" __value_in_regs Words battlespot_cmp_0149dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 43u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a6c, text +0x0148ec.
extern "C" __value_in_regs Words battlespot_sub_014a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fb4, text +0x014e34.
extern "C" __value_in_regs Words battlespot_sub_014fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fc4, text +0x014e44.
extern "C" __value_in_regs Words battlespot_ldr_014fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015020, text +0x014ea0.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015270, text +0x0150f0.
extern "C" __value_in_regs Words battlespot_sub_015550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 - 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01527c, text +0x0150fc.
extern "C" __value_in_regs Words battlespot_str_01555c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015de8, text +0x015c68.
extern "C" __value_in_regs Words resort_and_007e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015e10, text +0x015c90.
extern "C" __value_in_regs Words battlespot_str_015e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016058, text +0x015ed8.
extern "C" __value_in_regs Words gts_add_003fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016060, text +0x015ee0.
extern "C" __value_in_regs Words battlespot_add_016060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016064, text +0x015ee4.
extern "C" __value_in_regs Words battlespot_add_016064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016138, text +0x015fb8.
extern "C" __value_in_regs Words battlespot_cmpeq_016a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016510, text +0x016390.
extern "C" __value_in_regs Words battlespot_str_016510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1928u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165f0, text +0x016470.
extern "C" __value_in_regs Words gts_sub_01ae98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016884, text +0x016704.
extern "C" __value_in_regs Words battlespot_cmpeq_016884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a38, text +0x0168b8.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016af8, text +0x016978.
extern "C" __value_in_regs Words box_sub_028378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
