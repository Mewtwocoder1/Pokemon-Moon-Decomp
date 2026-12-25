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

// File 0x000bcc, text +0x000a4c.
extern "C" __value_in_regs Words kawaigari_ldr_001918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c14, text +0x000a94.
extern "C" __value_in_regs Words kawaigari_mov_000c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c4c, text +0x000acc.
extern "C" __value_in_regs Words kawaigari_strb_000c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 580u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c70, text +0x000af0.
extern "C" __value_in_regs Words kawaigari_ldrb_000c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c9c, text +0x000b1c.
extern "C" __value_in_regs Words kawaigari_strb_000c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1998u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc8, text +0x000b48.
extern "C" __value_in_regs Words kawaigari_add_01d3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc4, text +0x000c44.
extern "C" __value_in_regs Words kawaigari_streq_000dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de4, text +0x000c64.
extern "C" __value_in_regs Words kawaigari_str_000df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words kawaigari_lsl_000e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 << arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e94, text +0x000d14.
extern "C" __value_in_regs Words kawaigari_cmp_000e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 512u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea4, text +0x000d24.
extern "C" __value_in_regs Words kawaigari_lsl_000ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 << arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb4, text +0x000d34.
extern "C" __value_in_regs Words kawaigari_lsl_000eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef4, text +0x000d74.
extern "C" __value_in_regs Words box_str_010274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words resort_str_009838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f84, text +0x000e04.
extern "C" __value_in_regs Words kawaigari_ldr_000f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f90, text +0x000e10.
extern "C" __value_in_regs Words resort_ldr_00f260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f9c, text +0x000e1c.
extern "C" __value_in_regs Words kawaigari_ldrhi_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa8, text +0x000e28.
extern "C" __value_in_regs Words kawaigari_add_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fac, text +0x000e2c.
extern "C" __value_in_regs Words kawaigari_ldrb_000fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg2 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words kawaigari_strb_001264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words kawaigari_ldrb_001224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg3 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d0, text +0x001150.
extern "C" __value_in_regs Words kawaigari_add_003324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d4, text +0x001154.
extern "C" __value_in_regs Words kawaigari_str_0012d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2576u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f8, text +0x001178.
extern "C" __value_in_regs Words kawaigari_ldr_0198a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs Words kawaigari_ldr_001320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001354, text +0x0011d4.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words kawaigari_mov_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c0, text +0x001240.
extern "C" __value_in_regs Words kawaigari_add_0013c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words kawaigari_mov_0014b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00142c, text +0x0012ac.
extern "C" __value_in_regs Words kawaigari_str_00142c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00143c, text +0x0012bc.
extern "C" __value_in_regs Words resort_add_017750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001440, text +0x0012c0.
extern "C" __value_in_regs Words kawaigari_add_00185c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c4, text +0x001344.
extern "C" __value_in_regs Words kawaigari_str_0014c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2592u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c8, text +0x001348.
extern "C" __value_in_regs Words kawaigari_add_0014c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001544, text +0x0013c4.
extern "C" __value_in_regs Words kawaigari_add_001544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001548, text +0x0013c8.
extern "C" __value_in_regs Words kawaigari_str_001548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2584u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words kawaigari_ldr_0015dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words kawaigari_str_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001634, text +0x0014b4.
extern "C" __value_in_regs Words kawaigari_str_018d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 12u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words kawaigari_add_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words kawaigari_mov_0112f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c4, text +0x001544.
extern "C" __value_in_regs Words kawaigari_ldr_010fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016dc, text +0x00155c.
extern "C" __value_in_regs Words kawaigari_ldr_0036e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f0, text +0x001570.
extern "C" __value_in_regs Words kawaigari_ldr_003704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words kawaigari_ldr_0036c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001718, text +0x001598.
extern "C" __value_in_regs Words kawaigari_ldr_003688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001778, text +0x0015f8.
extern "C" __value_in_regs Words kawaigari_ldr_014414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001798, text +0x001618.
extern "C" __value_in_regs Words kawaigari_add_001798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b4, text +0x001634.
extern "C" __value_in_regs Words kawaigari_strbne_0017b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 581u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d0, text +0x001650.
extern "C" __value_in_regs Words kawaigari_strb_0017d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 581u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words kawaigari_str_0017d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 556u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001814, text +0x001694.
extern "C" __value_in_regs Words kawaigari_ldrb_001814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words kawaigari_mov_0018d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e8, text +0x001768.
extern "C" __value_in_regs Words kawaigari_ldr_0110c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018ec, text +0x00176c.
extern "C" __value_in_regs Words kawaigari_ldr_0018ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f8, text +0x001778.
extern "C" __value_in_regs Words kawaigari_str_0018f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2580u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words kawaigari_ldr_0036a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001974, text +0x0017f4.
extern "C" __value_in_regs Words resort_add_01a2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00197c, text +0x0017fc.
extern "C" __value_in_regs Words kawaigari_add_00332c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words kawaigari_ldr_001a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ec, text +0x00186c.
extern "C" __value_in_regs Words kawaigari_ldr_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a38, text +0x0018b8.
extern "C" __value_in_regs Words kawaigari_ldr_001a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words kawaigari_ldr_003464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a50, text +0x0018d0.
extern "C" __value_in_regs Words kawaigari_ldr_001a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words kawaigari_ldr_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 784u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a68, text +0x0018e8.
extern "C" __value_in_regs Words kawaigari_str_001a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2104u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b90, text +0x001a10.
extern "C" __value_in_regs Words kawaigari_add_002e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words kawaigari_add_001b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bbc, text +0x001a3c.
extern "C" __value_in_regs Words resort_add_01a880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words kawaigari_add_001bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 516u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc4, text +0x001a44.
extern "C" __value_in_regs Words kawaigari_ldr_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c70, text +0x001af0.
extern "C" __value_in_regs Words resort_add_01a310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c78, text +0x001af8.
extern "C" __value_in_regs Words kawaigari_add_001c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc4, text +0x001c44.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e50, text +0x001cd0.
extern "C" __value_in_regs Words resort_add_011320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e60, text +0x001ce0.
extern "C" __value_in_regs Words kawaigari_add_001e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs Words kawaigari_str_001e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words kawaigari_add_001e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e90, text +0x001d10.
extern "C" __value_in_regs Words kawaigari_add_001e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 516u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words kawaigari_str_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2572u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words kawaigari_add_0146ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words kawaigari_ldr_0147f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed4, text +0x001d54.
extern "C" __value_in_regs Words kawaigari_add_0146f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 556u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words kawaigari_ldr_010d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f2c, text +0x001dac.
extern "C" __value_in_regs Words kawaigari_str_002298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2604u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f48, text +0x001dc8.
extern "C" __value_in_regs Words kawaigari_ldr_0022e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f4c, text +0x001dcc.
extern "C" __value_in_regs Words resort_add_01993c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa4, text +0x001e24.
extern "C" __value_in_regs Words kawaigari_str_00231c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2684u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd8, text +0x001e58.
extern "C" __value_in_regs Words kawaigari_ldr_011098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2804u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs Words kawaigari_add_010c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 756u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002034, text +0x001eb4.
extern "C" __value_in_regs Words kawaigari_str_010cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2804u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00203c, text +0x001ebc.
extern "C" __value_in_regs Words kawaigari_cmp_0111fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words kawaigari_add_010d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words kawaigari_ldr_010d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 3164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002054, text +0x001ed4.
extern "C" __value_in_regs Words kawaigari_add_010d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words kawaigari_str_010d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 3164u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words kawaigari_cmp_0020b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d0, text +0x001f50.
extern "C" __value_in_regs Words kawaigari_mov_0110b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words kawaigari_ldr_0020e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e4, text +0x001f64.
extern "C" __value_in_regs Words kawaigari_ldr_0110c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words kawaigari_str_0020f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2600u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words kawaigari_add_0020f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020fc, text +0x001f7c.
extern "C" __value_in_regs Words kawaigari_add_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words kawaigari_ldr_002110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 36u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words kawaigari_ldr_0021a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words kawaigari_ldr_01110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words kawaigari_ldr_01472c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words kawaigari_ldr_01120c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e4, text +0x002064.
extern "C" __value_in_regs Words kawaigari_strb_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 312u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002248, text +0x0020c8.
extern "C" __value_in_regs Words kawaigari_strb_002248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2784u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c4, text +0x002144.
extern "C" __value_in_regs Words kawaigari_add_0022c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c8, text +0x002148.
extern "C" __value_in_regs Words kawaigari_ldrb_0022c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 2764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words kawaigari_strb_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 2764u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002354, text +0x0021d4.
extern "C" __value_in_regs Words kawaigari_add_002354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002364, text +0x0021e4.
extern "C" __value_in_regs Words kawaigari_ldr_002364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002368, text +0x0021e8.
extern "C" __value_in_regs Words kawaigari_add_002368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 2576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002370, text +0x0021f0.
extern "C" __value_in_regs Words kawaigari_add_016478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002378, text +0x0021f8.
extern "C" __value_in_regs Words kawaigari_ldr_016480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002380, text +0x002200.
extern "C" __value_in_regs Words kawaigari_add_002380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002388, text +0x002208.
extern "C" __value_in_regs Words kawaigari_ldr_01648c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002398, text +0x002218.
extern "C" __value_in_regs Words kawaigari_ldr_016494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a0, text +0x002220.
extern "C" __value_in_regs Words kawaigari_ldr_01649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs Words kawaigari_ldr_0164a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b0, text +0x002230.
extern "C" __value_in_regs Words kawaigari_ldr_0164ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b8, text +0x002238.
extern "C" __value_in_regs Words kawaigari_ldr_0164b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c0, text +0x002240.
extern "C" __value_in_regs Words kawaigari_ldr_0164bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs Words kawaigari_ldr_0164c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d0, text +0x002250.
extern "C" __value_in_regs Words kawaigari_ldr_0164cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d8, text +0x002258.
extern "C" __value_in_regs Words kawaigari_ldr_0164d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e0, text +0x002260.
extern "C" __value_in_regs Words kawaigari_ldr_0164dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00240c, text +0x00228c.
extern "C" __value_in_regs Words kawaigari_add_015188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 2352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs Words kawaigari_ldr_0154cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002450, text +0x0022d0.
extern "C" __value_in_regs Words kawaigari_ldr_0154e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024ec, text +0x00236c.
extern "C" __value_in_regs Words gts_add_0092e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002568, text +0x0023e8.
extern "C" __value_in_regs Words kawaigari_ldr_0025e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002570, text +0x0023f0.
extern "C" __value_in_regs Words gts_add_0166b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002578, text +0x0023f8.
extern "C" __value_in_regs Words kawaigari_ldr_0025b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words kawaigari_ldr_0025c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 304u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs Words gts_add_0169c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs Words kawaigari_add_00269c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs Words box_add_024b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002708, text +0x002588.
extern "C" __value_in_regs Words resort_ldr_011da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002728, text +0x0025a8.
extern "C" __value_in_regs Words kawaigari_add_002728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027c8, text +0x002648.
extern "C" __value_in_regs Words box_mov_01c864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e0, text +0x002660.
extern "C" __value_in_regs Words kawaigari_add_0027e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ac, text +0x00272c.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b24, text +0x0029a4.
extern "C" __value_in_regs Words box_mov_00fbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bcc, text +0x002a4c.
extern "C" __value_in_regs Words kawaigari_ldr_002bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs Words kawaigari_add_002bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd8, text +0x002a58.
extern "C" __value_in_regs Words kawaigari_add_015274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be0, text +0x002a60.
extern "C" __value_in_regs Words kawaigari_add_01527c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c00, text +0x002a80.
extern "C" __value_in_regs Words kawaigari_add_002c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c24, text +0x002aa4.
extern "C" __value_in_regs Words kawaigari_add_015aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cb8, text +0x002b38.
extern "C" __value_in_regs Words kawaigari_ldr_012fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc0, text +0x002b40.
extern "C" __value_in_regs Words kawaigari_ldrb_002cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d18, text +0x002b98.
extern "C" __value_in_regs Words kawaigari_ldr_00357c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d64, text +0x002be4.
extern "C" __value_in_regs Words kawaigari_ldr_002d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 2588u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d9c, text +0x002c1c.
extern "C" __value_in_regs Words kawaigari_ldr_002d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 2592u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd4, text +0x002c54.
extern "C" __value_in_regs Words kawaigari_add_002dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df0, text +0x002c70.
extern "C" __value_in_regs Words kawaigari_ldrb_00a5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df8, text +0x002c78.
extern "C" __value_in_regs Words kawaigari_ldrbeq_002df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e10, text +0x002c90.
extern "C" __value_in_regs Words kawaigari_ldrb_002e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 165u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e1c, text +0x002c9c.
extern "C" __value_in_regs Words kawaigari_strne_002e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 20u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e20, text +0x002ca0.
extern "C" __value_in_regs Words kawaigari_streq_002e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 20u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e4c, text +0x002ccc.
extern "C" __value_in_regs Words kawaigari_add_002e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 2352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e70, text +0x002cf0.
extern "C" __value_in_regs Words kawaigari_ldr_002f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 2604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e8c, text +0x002d0c.
extern "C" __value_in_regs Words resort_add_014bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words kawaigari_ldrb_002e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2784u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f5c, text +0x002ddc.
extern "C" __value_in_regs Words kawaigari_strb_002f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 626u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f64, text +0x002de4.
extern "C" __value_in_regs Words kawaigari_ldr_01a6f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words resort_add_01a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff8, text +0x002e78.
extern "C" __value_in_regs Words kawaigari_add_002ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00300c, text +0x002e8c.
extern "C" __value_in_regs Words kawaigari_add_00300c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003020, text +0x002ea0.
extern "C" __value_in_regs Words kawaigari_add_003020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs Words kawaigari_cmp_003074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00309c, text +0x002f1c.
extern "C" __value_in_regs Words kawaigari_add_00309c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a4, text +0x002f24.
extern "C" __value_in_regs Words kawaigari_add_0030a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 3392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030b4, text +0x002f34.
extern "C" __value_in_regs Words kawaigari_add_0030b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b4, text +0x003034.
extern "C" __value_in_regs Words kawaigari_ldrb_0031b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words kawaigari_cmp_0031d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 216u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words kawaigari_str_003268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003214, text +0x003094.
extern "C" __value_in_regs Words kawaigari_strlt_003214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved7 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003250, text +0x0030d0.
extern "C" __value_in_regs Words kawaigari_strgt_003250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved7 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00325c, text +0x0030dc.
extern "C" __value_in_regs Words kawaigari_cmn_00325c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 30u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00328c, text +0x00310c.
extern "C" __value_in_regs Words kawaigari_ldrb_0032ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032a0, text +0x003120.
extern "C" __value_in_regs Words kawaigari_strb_0032a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2120u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ac, text +0x00312c.
extern "C" __value_in_regs Words kawaigari_ldr_0032ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032d0, text +0x003150.
extern "C" __value_in_regs Words kawaigari_str_0032d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 576u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00330c, text +0x00318c.
extern "C" __value_in_regs Words kawaigari_add_00330c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003310, text +0x003190.
extern "C" __value_in_regs Words kawaigari_ldr_003670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003328, text +0x0031a8.
extern "C" __value_in_regs Words kawaigari_add_003328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033fc, text +0x00327c.
extern "C" __value_in_regs Words kawaigari_ldrb_0033fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 580u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003470, text +0x0032f0.
extern "C" __value_in_regs Words kawaigari_ldr_003470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003560, text +0x0033e0.
extern "C" __value_in_regs Words kawaigari_add_003560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words kawaigari_str_0035b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2600u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003624, text +0x0034a4.
extern "C" __value_in_regs Words kawaigari_add_003624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words kawaigari_str_003678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 564u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a4, text +0x003524.
extern "C" __value_in_regs Words kawaigari_str_0036a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 628u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036c0, text +0x003540.
extern "C" __value_in_regs Words kawaigari_str_0036c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2580u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e0, text +0x003560.
extern "C" __value_in_regs Words kawaigari_str_0036e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2584u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003700, text +0x003580.
extern "C" __value_in_regs Words kawaigari_str_003700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2588u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003720, text +0x0035a0.
extern "C" __value_in_regs Words kawaigari_str_003720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2592u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003754, text +0x0035d4.
extern "C" __value_in_regs Words kawaigari_str_003754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2576u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00380c, text +0x00368c.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003810, text +0x003690.
extern "C" __value_in_regs Words kawaigari_ldr_003810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003874, text +0x0036f4.
extern "C" __value_in_regs Words resort_str_009854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003890, text +0x003710.
extern "C" __value_in_regs Words kawaigari_str_00c784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b8, text +0x003738.
extern "C" __value_in_regs Words kawaigari_str_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003954, text +0x0037d4.
extern "C" __value_in_regs Words kawaigari_add_003954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 996u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003974, text +0x0037f4.
extern "C" __value_in_regs Words kawaigari_add_003974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00398c, text +0x00380c.
extern "C" __value_in_regs Words box_add_017474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a0, text +0x003820.
extern "C" __value_in_regs Words kawaigari_add_0039a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 296u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b0, text +0x003830.
extern "C" __value_in_regs Words box_add_017388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e4, text +0x003864.
extern "C" __value_in_regs Words kawaigari_add_00d2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039ec, text +0x00386c.
extern "C" __value_in_regs Words kawaigari_add_0039ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f8, text +0x003878.
extern "C" __value_in_regs Words kawaigari_sub_0039f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words kawaigari_add_0039fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a08, text +0x003888.
extern "C" __value_in_regs Words kawaigari_str_003a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 556u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a10, text +0x003890.
extern "C" __value_in_regs Words kawaigari_str_003a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 564u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a1c, text +0x00389c.
extern "C" __value_in_regs Words kawaigari_sub_003a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a28, text +0x0038a8.
extern "C" __value_in_regs Words kawaigari_strb_003a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 580u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a2c, text +0x0038ac.
extern "C" __value_in_regs Words kawaigari_str_003a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 576u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a30, text +0x0038b0.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a38, text +0x0038b8.
extern "C" __value_in_regs Words kawaigari_str_003a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 560u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a3c, text +0x0038bc.
extern "C" __value_in_regs Words kawaigari_str_003a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2576u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a40, text +0x0038c0.
extern "C" __value_in_regs Words kawaigari_str_003a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2596u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a44, text +0x0038c4.
extern "C" __value_in_regs Words kawaigari_strb_003a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 568u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a48, text +0x0038c8.
extern "C" __value_in_regs Words kawaigari_strb_003a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 581u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a4c, text +0x0038cc.
extern "C" __value_in_regs Words kawaigari_str_003a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 572u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a7c, text +0x0038fc.
extern "C" __value_in_regs Words kawaigari_str_003a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 2604u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a9c, text +0x00391c.
extern "C" __value_in_regs Words kawaigari_add_003ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aa4, text +0x003924.
extern "C" __value_in_regs Words kawaigari_strb_003aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 2764u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab0, text +0x003930.
extern "C" __value_in_regs Words kawaigari_strb_003ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 2784u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003abc, text +0x00393c.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac8, text +0x003948.
extern "C" __value_in_regs Words kawaigari_add_003ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 4096u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad8, text +0x003958.
extern "C" __value_in_regs Words kawaigari_strb_003ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 376u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ae8, text +0x003968.
extern "C" __value_in_regs Words kawaigari_str_003ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3164u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003afc, text +0x00397c.
extern "C" __value_in_regs Words kawaigari_str_003afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 3164u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b00, text +0x003980.
extern "C" __value_in_regs Words kawaigari_cmp_003b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b10, text +0x003990.
extern "C" __value_in_regs Words kawaigari_str_003b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 468u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b14, text +0x003994.
extern "C" __value_in_regs Words kawaigari_str_003b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2580u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b1c, text +0x00399c.
extern "C" __value_in_regs Words kawaigari_str_003b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2600u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b24, text +0x0039a4.
extern "C" __value_in_regs Words box_add_019cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b2c, text +0x0039ac.
extern "C" __value_in_regs Words kawaigari_str_003b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 628u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b3c, text +0x0039bc.
extern "C" __value_in_regs Words kawaigari_str_003b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2352u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b40, text +0x0039c0.
extern "C" __value_in_regs Words kawaigari_str_003b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2520u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b48, text +0x0039c8.
extern "C" __value_in_regs Words kawaigari_str_003b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2084u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b4c, text +0x0039cc.
extern "C" __value_in_regs Words kawaigari_str_003b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b50, text +0x0039d0.
extern "C" __value_in_regs Words kawaigari_str_003b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 472u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bf0, text +0x003a70.
extern "C" __value_in_regs Words kawaigari_sub_003bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bfc, text +0x003a7c.
extern "C" __value_in_regs Words kawaigari_sub_003bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c08, text +0x003a88.
extern "C" __value_in_regs Words gts_sub_0024c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c14, text +0x003a94.
extern "C" __value_in_regs Words kawaigari_sub_003c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 268u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c24, text +0x003aa4.
extern "C" __value_in_regs Words kawaigari_sub_003c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 996u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c9c, text +0x003b1c.
extern "C" __value_in_regs Words kawaigari_mov_003c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 38797312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d54, text +0x003bd4.
extern "C" __value_in_regs Words kawaigari_strb_003d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d58, text +0x003bd8.
extern "C" __value_in_regs Words kawaigari_str_003d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 72u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d5c, text +0x003bdc.
extern "C" __value_in_regs Words kawaigari_str_003d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 76u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d94, text +0x003c14.
extern "C" __value_in_regs Words kawaigari_str_003d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 52u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e24, text +0x003ca4.
extern "C" __value_in_regs Words kawaigari_lsr_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e40, text +0x003cc0.
extern "C" __value_in_regs Words kawaigari_lsr_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f90, text +0x003e10.
extern "C" __value_in_regs Words kawaigari_ldrb_003f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words gts_add_007da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff8, text +0x003e78.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004020, text +0x003ea0.
extern "C" __value_in_regs Words kawaigari_strb_004020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004244, text +0x0040c4.
extern "C" __value_in_regs Words kawaigari_add_01ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 2352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004270, text +0x0040f0.
extern "C" __value_in_regs Words kawaigari_ldr_01db44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004278, text +0x0040f8.
extern "C" __value_in_regs Words kawaigari_strb_020898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 609u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004560, text +0x0043e0.
extern "C" __value_in_regs Words kawaigari_ldrb_004560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1934u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e8, text +0x004468.
extern "C" __value_in_regs Words kawaigari_str_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f4, text +0x004474.
extern "C" __value_in_regs Words kawaigari_strb_00c364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00464c, text +0x0044cc.
extern "C" __value_in_regs Words kawaigari_addeq_00464c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004650, text +0x0044d0.
extern "C" __value_in_regs Words kawaigari_addeq_004650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved5 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004658, text +0x0044d8.
extern "C" __value_in_regs Words kawaigari_addne_004658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004990, text +0x004810.
extern "C" __value_in_regs Words kawaigari_strb_00c93c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 609u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00499c, text +0x00481c.
extern "C" __value_in_regs Words kawaigari_strb_00a144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049cc, text +0x00484c.
extern "C" __value_in_regs Words kawaigari_strbne_0049cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2005u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a14, text +0x004894.
extern "C" __value_in_regs Words kawaigari_ldrb_004a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 2005u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a30, text +0x0048b0.
extern "C" __value_in_regs Words kawaigari_strb_00d320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2005u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a44, text +0x0048c4.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b1c, text +0x00499c.
extern "C" __value_in_regs Words kawaigari_ldr_009a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1940u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b28, text +0x0049a8.
extern "C" __value_in_regs Words kawaigari_add_0117e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words kawaigari_add_0099dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 184u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d88, text +0x004c08.
extern "C" __value_in_regs Words box_add_01e684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs Words kawaigari_ldrlt_011ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f88, text +0x004e08.
extern "C" __value_in_regs Words kawaigari_sub_004f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f9c, text +0x004e1c.
extern "C" __value_in_regs Words kawaigari_mov_004f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005020, text +0x004ea0.
extern "C" __value_in_regs Words kawaigari_ldr_005020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005024, text +0x004ea4.
extern "C" __value_in_regs Words kawaigari_ldr_005024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 160u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005030, text +0x004eb0.
extern "C" __value_in_regs Words kawaigari_sub_00504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words kawaigari_rsblt_01c768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = 0u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005044, text +0x004ec4.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005048, text +0x004ec8.
extern "C" __value_in_regs Words kawaigari_ldr_005048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051ec, text +0x00506c.
extern "C" __value_in_regs Words kawaigari_ldrb_0051ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00523c, text +0x0050bc.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005294, text +0x005114.
extern "C" __value_in_regs Words kawaigari_strb_005294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1972u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs Words kawaigari_ldr_00c5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2000u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words kawaigari_movge_012b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00544c, text +0x0052cc.
extern "C" __value_in_regs Words kawaigari_str_012b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2000u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005454, text +0x0052d4.
extern "C" __value_in_regs Words kawaigari_cmn_012b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 5u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005468, text +0x0052e8.
extern "C" __value_in_regs Words kawaigari_add_012ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00546c, text +0x0052ec.
extern "C" __value_in_regs Words kawaigari_str_012bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2000u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005504, text +0x005384.
extern "C" __value_in_regs Words kawaigari_ldrlt_006acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00555c, text +0x0053dc.
extern "C" __value_in_regs Words kawaigari_mov_00555c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00557c, text +0x0053fc.
extern "C" __value_in_regs Words kawaigari_mov_005bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055a0, text +0x005420.
extern "C" __value_in_regs Words kawaigari_strne_0055a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055b0, text +0x005430.
extern "C" __value_in_regs Words kawaigari_cmp_0055b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 89u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055b8, text +0x005438.
extern "C" __value_in_regs Words resort_cmp_00ca5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c0, text +0x005440.
extern "C" __value_in_regs Words resort_cmp_004bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 99u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005604, text +0x005484.
extern "C" __value_in_regs Words kawaigari_strb_00c920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005608, text +0x005488.
extern "C" __value_in_regs Words kawaigari_strb_005608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005634, text +0x0054b4.
extern "C" __value_in_regs Words kawaigari_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00563c, text +0x0054bc.
extern "C" __value_in_regs Words kawaigari_strb_00563c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056dc, text +0x00555c.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005708, text +0x005588.
extern "C" __value_in_regs Words kawaigari_orr_005708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00571c, text +0x00559c.
extern "C" __value_in_regs Words kawaigari_cmp_012838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 230u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005728, text +0x0055a8.
extern "C" __value_in_regs Words kawaigari_tst_005728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved5 & saved6) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005748, text +0x0055c8.
extern "C" __value_in_regs Words kawaigari_mov_005748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005798, text +0x005618.
extern "C" __value_in_regs Words kawaigari_streq_005798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057b4, text +0x005634.
extern "C" __value_in_regs Words kawaigari_mov_0057b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058d4, text +0x005754.
extern "C" __value_in_regs Words kawaigari_streq_0058d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005964, text +0x0057e4.
extern "C" __value_in_regs Words kawaigari_strb_005964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005974, text +0x0057f4.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005980, text +0x005800.
extern "C" __value_in_regs Words kawaigari_ldrb_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b28, text +0x0059a8.
extern "C" __value_in_regs Words kawaigari_mov_012438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bc4, text +0x005a44.
extern "C" __value_in_regs Words kawaigari_add_005bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c1c, text +0x005a9c.
extern "C" __value_in_regs Words kawaigari_ldrb_005e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c80, text +0x005b00.
extern "C" __value_in_regs Words kawaigari_str_005d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c98, text +0x005b18.
extern "C" __value_in_regs Words kawaigari_strb_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ddc, text +0x005c5c.
extern "C" __value_in_regs Words box_ldrb_0122ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005df4, text +0x005c74.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e2c, text +0x005cac.
extern "C" __value_in_regs Words kawaigari_streq_005e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 148u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006104, text +0x005f84.
extern "C" __value_in_regs Words kawaigari_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006120, text +0x005fa0.
extern "C" __value_in_regs Words kawaigari_ldr_006120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006128, text +0x005fa8.
extern "C" __value_in_regs Words kawaigari_add_00c24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006134, text +0x005fb4.
extern "C" __value_in_regs Words kawaigari_add_006134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006184, text +0x006004.
extern "C" __value_in_regs Words kawaigari_movgt_006184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061ac, text +0x00602c.
extern "C" __value_in_regs Words kawaigari_ldr_0061ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061d8, text +0x006058.
extern "C" __value_in_regs Words kawaigari_ldr_01ed34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006274, text +0x0060f4.
extern "C" __value_in_regs Words kawaigari_strb_007098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 609u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f0, text +0x006170.
extern "C" __value_in_regs Words kawaigari_cmp_01c500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 51u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f8, text +0x006178.
extern "C" __value_in_regs Words kawaigari_cmp_015bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 52u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006348, text +0x0061c8.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006384, text +0x006204.
extern "C" __value_in_regs Words kawaigari_strne_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006394, text +0x006214.
extern "C" __value_in_regs Words kawaigari_strb_00dddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 609u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e8, text +0x006468.
extern "C" __value_in_regs Words kawaigari_strb_0065e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 624u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006610, text +0x006490.
extern "C" __value_in_regs Words kawaigari_ldr_006668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006624, text +0x0064a4.
extern "C" __value_in_regs Words kawaigari_strb_006624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 624u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006634, text +0x0064b4.
extern "C" __value_in_regs Words kawaigari_asr_006634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067cc, text +0x00664c.
extern "C" __value_in_regs Words kawaigari_strb_0067cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 42u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069ec, text +0x00686c.
extern "C" __value_in_regs Words kawaigari_movne_0069ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b58, text +0x0069d8.
extern "C" __value_in_regs Words kawaigari_strb_00d314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2012u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c94, text +0x006b14.
extern "C" __value_in_regs Words kawaigari_strbne_006c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2006u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c98, text +0x006b18.
extern "C" __value_in_regs Words kawaigari_strne_006c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2008u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca4, text +0x006b24.
extern "C" __value_in_regs Words kawaigari_strb_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2006u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs Words kawaigari_strb_00713c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 144u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d34, text +0x006bb4.
extern "C" __value_in_regs Words resort_cmp_00ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d60, text +0x006be0.
extern "C" __value_in_regs Words kawaigari_strne_006d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 32u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f74, text +0x006df4.
extern "C" __value_in_regs Words kawaigari_mov_006f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fec, text +0x006e6c.
extern "C" __value_in_regs Words kawaigari_ldr_006fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ff4, text +0x006e74.
extern "C" __value_in_regs Words kawaigari_strgt_006ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 2008u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ff8, text +0x006e78.
extern "C" __value_in_regs Words kawaigari_strbgt_006ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(saved4 + 2006u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007030, text +0x006eb0.
extern "C" __value_in_regs Words kawaigari_ldrb_007030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2006u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007070, text +0x006ef0.
extern "C" __value_in_regs Words kawaigari_cmp_007070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 900u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007110, text +0x006f90.
extern "C" __value_in_regs Words kawaigari_strb_007110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007180, text +0x007000.
extern "C" __value_in_regs Words kawaigari_movge_007180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007184, text +0x007004.
extern "C" __value_in_regs Words kawaigari_strlt_007184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071c4, text +0x007044.
extern "C" __value_in_regs Words kawaigari_ldr_0071c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071d4, text +0x007054.
extern "C" __value_in_regs Words kawaigari_movgt_0109b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00727c, text +0x0070fc.
extern "C" __value_in_regs Words kawaigari_ldr_00727c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007284, text +0x007104.
extern "C" __value_in_regs Words kawaigari_cmp_007284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00749c, text +0x00731c.
extern "C" __value_in_regs Words kawaigari_strb_009e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2764u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007584, text +0x007404.
extern "C" __value_in_regs Words kawaigari_strgt_007584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007600, text +0x007480.
extern "C" __value_in_regs Words kawaigari_ldrne_00f68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007690, text +0x007510.
extern "C" __value_in_regs Words gts_cmp_014144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007814, text +0x007694.
extern "C" __value_in_regs Words kawaigari_strgt_00785c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00783c, text +0x0076bc.
extern "C" __value_in_regs Words kawaigari_cmp_00a6a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 53u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007880, text +0x007700.
extern "C" __value_in_regs Words kawaigari_cmp_009d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 105u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00788c, text +0x00770c.
extern "C" __value_in_regs Words gts_cmp_0104ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 101u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007894, text +0x007714.
extern "C" __value_in_regs Words kawaigari_mov_007894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00789c, text +0x00771c.
extern "C" __value_in_regs Words kawaigari_cmp_012804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 102u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078a4, text +0x007724.
extern "C" __value_in_regs Words kawaigari_cmp_015be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 103u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078a8, text +0x007728.
extern "C" __value_in_regs Words kawaigari_streq_0078a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078b8, text +0x007738.
extern "C" __value_in_regs Words kawaigari_cmp_009dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 106u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a0c, text +0x00788c.
extern "C" __value_in_regs Words kawaigari_str_007a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a38, text +0x0078b8.
extern "C" __value_in_regs Words kawaigari_cmpeq_007a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae8, text +0x007968.
extern "C" __value_in_regs Words kawaigari_strgt_007ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 36u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aec, text +0x00796c.
extern "C" __value_in_regs Words kawaigari_strgt_007aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 32u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c54, text +0x007ad4.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d00, text +0x007b80.
extern "C" __value_in_regs Words kawaigari_ldreq_007e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d18, text +0x007b98.
extern "C" __value_in_regs Words kawaigari_str_007e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d6c, text +0x007bec.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008024, text +0x007ea4.
extern "C" __value_in_regs Words kawaigari_ldrsb_008024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg1 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008034, text +0x007eb4.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082b4, text +0x008134.
extern "C" __value_in_regs Words kawaigari_cmp_0082b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 220u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084c8, text +0x008348.
extern "C" __value_in_regs Words box_moveq_01c570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a8, text +0x008428.
extern "C" __value_in_regs Words kawaigari_mov_0085a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008668, text +0x0084e8.
extern "C" __value_in_regs Words kawaigari_sub_008668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008754, text +0x0085d4.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008760, text +0x0085e0.
extern "C" __value_in_regs Words kawaigari_strle_008760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00883c, text +0x0086bc.
extern "C" __value_in_regs Words kawaigari_mov_00883c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 103u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088dc, text +0x00875c.
extern "C" __value_in_regs Words kawaigari_mov_0095b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bcc, text +0x008a4c.
extern "C" __value_in_regs Words kawaigari_mov_008bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf8, text +0x008a78.
extern "C" __value_in_regs Words kawaigari_ldrne_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fe8, text +0x008e68.
extern "C" __value_in_regs Words kawaigari_movgt_009770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009028, text +0x008ea8.
extern "C" __value_in_regs Words kawaigari_strb_009804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d8, text +0x009158.
extern "C" __value_in_regs Words kawaigari_mov_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094bc, text +0x00933c.
extern "C" __value_in_regs Words kawaigari_sub_0094bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094cc, text +0x00934c.
extern "C" __value_in_regs Words kawaigari_strle_0094cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00951c, text +0x00939c.
extern "C" __value_in_regs Words kawaigari_moveq_00951c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009868, text +0x0096e8.
extern "C" __value_in_regs Words kawaigari_cmp_009868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 180u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098fc, text +0x00977c.
extern "C" __value_in_regs Words kawaigari_add_0098fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009920, text +0x0097a0.
extern "C" __value_in_regs Words kawaigari_rsbne_009920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 1u - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099d8, text +0x009858.
extern "C" __value_in_regs Words box_mov_01cad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a54, text +0x0098d4.
extern "C" __value_in_regs Words kawaigari_str_009a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1940u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009abc, text +0x00993c.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b70, text +0x0099f0.
extern "C" __value_in_regs Words kawaigari_ldr_009b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b7c, text +0x0099fc.
extern "C" __value_in_regs Words kawaigari_str_009b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b84, text +0x009a04.
extern "C" __value_in_regs Words kawaigari_strgt_009b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved6 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ba0, text +0x009a20.
extern "C" __value_in_regs Words kawaigari_cmn_009ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 + 2u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ba4, text +0x009a24.
extern "C" __value_in_regs Words box_moveq_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bb0, text +0x009a30.
extern "C" __value_in_regs Words resort_rsblt_018570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bc8, text +0x009a48.
extern "C" __value_in_regs Words gts_asr_01a9fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bd0, text +0x009a50.
extern "C" __value_in_regs Words kawaigari_movcc_015b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved5 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bdc, text +0x009a5c.
extern "C" __value_in_regs Words kawaigari_movgt_009bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ce8, text +0x009b68.
extern "C" __value_in_regs Words kawaigari_cmp_010b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cf8, text +0x009b78.
extern "C" __value_in_regs Words kawaigari_ldr_009cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cfc, text +0x009b7c.
extern "C" __value_in_regs Words kawaigari_cmp_009cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d00, text +0x009b80.
extern "C" __value_in_regs Words kawaigari_ldreq_009d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d04, text +0x009b84.
extern "C" __value_in_regs Words kawaigari_ldrb_009d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d20, text +0x009ba0.
extern "C" __value_in_regs Words kawaigari_sxtb_009d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d88, text +0x009c08.
extern "C" __value_in_regs Words kawaigari_movne_009d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d8c, text +0x009c0c.
extern "C" __value_in_regs Words kawaigari_streq_009d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc4, text +0x009c44.
extern "C" __value_in_regs Words kawaigari_cmp_009dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 202u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dd8, text +0x009c58.
extern "C" __value_in_regs Words kawaigari_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 200u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009de0, text +0x009c60.
extern "C" __value_in_regs Words kawaigari_cmp_009de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 201u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e28, text +0x009ca8.
extern "C" __value_in_regs Words kawaigari_cmp_009e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 203u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f40, text +0x009dc0.
extern "C" __value_in_regs Words kawaigari_tst_009f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & 7u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fc8, text +0x009e48.
extern "C" __value_in_regs Words kawaigari_mov_009fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fd0, text +0x009e50.
extern "C" __value_in_regs Words kawaigari_str_01a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 32u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a20c, text +0x00a08c.
extern "C" __value_in_regs Words kawaigari_mov_00a20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4a8, text +0x00a328.
extern "C" __value_in_regs Words box_add_01f6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a568, text +0x00a3e8.
extern "C" __value_in_regs Words kawaigari_strgt_00c028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5fc, text +0x00a47c.
extern "C" __value_in_regs Words kawaigari_add_00a5fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a608, text +0x00a488.
extern "C" __value_in_regs Words kawaigari_ldrb_00a608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 141u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a628, text +0x00a4a8.
extern "C" __value_in_regs Words kawaigari_add_00d2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 932u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a640, text +0x00a4c0.
extern "C" __value_in_regs Words kawaigari_add_00a640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a64c, text +0x00a4cc.
extern "C" __value_in_regs Words kawaigari_add_00a64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6c4, text +0x00a544.
extern "C" __value_in_regs Words box_cmp_00dae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 41u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6dc, text +0x00a55c.
extern "C" __value_in_regs Words kawaigari_strle_00b7e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7c8, text +0x00a648.
extern "C" __value_in_regs Words kawaigari_cmp_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 65u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7dc, text +0x00a65c.
extern "C" __value_in_regs Words kawaigari_mov_00a7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8c0, text +0x00a740.
extern "C" __value_in_regs Words kawaigari_str_00b954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8fc, text +0x00a77c.
extern "C" __value_in_regs Words kawaigari_str_00a8fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1852u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a900, text +0x00a780.
extern "C" __value_in_regs Words kawaigari_str_00a900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1856u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a908, text +0x00a788.
extern "C" __value_in_regs Words kawaigari_str_00ab14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1860u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a90c, text +0x00a78c.
extern "C" __value_in_regs Words kawaigari_add_00a90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 844u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a918, text +0x00a798.
extern "C" __value_in_regs Words kawaigari_str_00a918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1864u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a938, text +0x00a7b8.
extern "C" __value_in_regs Words box_str_010b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a940, text +0x00a7c0.
extern "C" __value_in_regs Words kawaigari_str_00b13c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1896u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a94c, text +0x00a7cc.
extern "C" __value_in_regs Words kawaigari_str_00a94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1912u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a950, text +0x00a7d0.
extern "C" __value_in_regs Words kawaigari_strb_00a950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1916u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a954, text +0x00a7d4.
extern "C" __value_in_regs Words kawaigari_strb_00a954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1917u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a958, text +0x00a7d8.
extern "C" __value_in_regs Words kawaigari_strb_00a958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1918u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a95c, text +0x00a7dc.
extern "C" __value_in_regs Words kawaigari_str_00ade4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1920u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a960, text +0x00a7e0.
extern "C" __value_in_regs Words kawaigari_str_00ade8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1924u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a968, text +0x00a7e8.
extern "C" __value_in_regs Words kawaigari_strb_00a968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1933u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a974, text +0x00a7f4.
extern "C" __value_in_regs Words kawaigari_strb_00a974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1932u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9ac, text +0x00a82c.
extern "C" __value_in_regs Words kawaigari_movne_00a9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9c4, text +0x00a844.
extern "C" __value_in_regs Words kawaigari_str_00a9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1872u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaec, text +0x00a96c.
extern "C" __value_in_regs Words kawaigari_add_00af38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaf0, text +0x00a970.
extern "C" __value_in_regs Words kawaigari_streq_00aaf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1912u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab2c, text +0x00a9ac.
extern "C" __value_in_regs Words kawaigari_str_00ab2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1864u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab30, text +0x00a9b0.
extern "C" __value_in_regs Words kawaigari_ldr_00ab30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1856u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab3c, text +0x00a9bc.
extern "C" __value_in_regs Words kawaigari_movlt_00ab3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab40, text +0x00a9c0.
extern "C" __value_in_regs Words kawaigari_movge_00ab40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab44, text +0x00a9c4.
extern "C" __value_in_regs Words kawaigari_str_00ab44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1856u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab48, text +0x00a9c8.
extern "C" __value_in_regs Words kawaigari_str_00b0c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1868u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab50, text +0x00a9d0.
extern "C" __value_in_regs Words kawaigari_ldr_00ab50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1860u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab5c, text +0x00a9dc.
extern "C" __value_in_regs Words kawaigari_str_00ab5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1860u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab60, text +0x00a9e0.
extern "C" __value_in_regs Words kawaigari_strgt_00ab60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 1872u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac3c, text +0x00aabc.
extern "C" __value_in_regs Words kawaigari_movge_00ac3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac40, text +0x00aac0.
extern "C" __value_in_regs Words kawaigari_strge_00ac40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved10) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac58, text +0x00aad8.
extern "C" __value_in_regs Words kawaigari_movge_00ac58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac60, text +0x00aae0.
extern "C" __value_in_regs Words gts_str_00f57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac94, text +0x00ab14.
extern "C" __value_in_regs Words kawaigari_ldr_00ad34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac9c, text +0x00ab1c.
extern "C" __value_in_regs Words kawaigari_str_00ac9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1896u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aca0, text +0x00ab20.
extern "C" __value_in_regs Words kawaigari_ldr_00aca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1904u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acc0, text +0x00ab40.
extern "C" __value_in_regs Words kawaigari_str_00ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1900u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ace4, text +0x00ab64.
extern "C" __value_in_regs Words kawaigari_ldr_00ace4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1900u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acf0, text +0x00ab70.
extern "C" __value_in_regs Words kawaigari_str_00acf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1900u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acf8, text +0x00ab78.
extern "C" __value_in_regs Words kawaigari_str_00acf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1904u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad04, text +0x00ab84.
extern "C" __value_in_regs Words kawaigari_add_00b35c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1904u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad14, text +0x00ab94.
extern "C" __value_in_regs Words kawaigari_ldr_00b374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1928u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad18, text +0x00ab98.
extern "C" __value_in_regs Words kawaigari_rsb_00ad18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (arg1 << 4) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad38, text +0x00abb8.
extern "C" __value_in_regs Words resort_cmp_00c544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad48, text +0x00abc8.
extern "C" __value_in_regs Words kawaigari_strb_00adb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1917u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad64, text +0x00abe4.
extern "C" __value_in_regs Words kawaigari_cmp_00ae48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 206u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ada4, text +0x00ac24.
extern "C" __value_in_regs Words kawaigari_strbeq_00ada4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1918u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adf8, text +0x00ac78.
extern "C" __value_in_regs Words kawaigari_cmp_00adf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 214u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae04, text +0x00ac84.
extern "C" __value_in_regs Words kawaigari_add_00ae7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 1920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae8c, text +0x00ad0c.
extern "C" __value_in_regs Words kawaigari_ldr_00ae8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1904u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af48, text +0x00adc8.
extern "C" __value_in_regs Words kawaigari_sub_00af48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b008, text +0x00ae88.
extern "C" __value_in_regs Words kawaigari_str_00b0c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1864u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b028, text +0x00aea8.
extern "C" __value_in_regs Words gts_sub_008c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b04c, text +0x00aecc.
extern "C" __value_in_regs Words kawaigari_tst_0142b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & 3u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b054, text +0x00aed4.
extern "C" __value_in_regs Words kawaigari_str_00b054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b064, text +0x00aee4.
extern "C" __value_in_regs Words kawaigari_add_00b064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg2 >> 30);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b068, text +0x00aee8.
extern "C" __value_in_regs Words gts_asr_00cc3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg0) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b070, text +0x00aef0.
extern "C" __value_in_regs Words kawaigari_asr_017940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b088, text +0x00af08.
extern "C" __value_in_regs Words kawaigari_str_00b088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b184, text +0x00b004.
extern "C" __value_in_regs Words kawaigari_ldr_00b908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b19c, text +0x00b01c.
extern "C" __value_in_regs Words kawaigari_strbne_00b19c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1932u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1a0, text +0x00b020.
extern "C" __value_in_regs Words kawaigari_ldr_00b1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1868u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1bc, text +0x00b03c.
extern "C" __value_in_regs Words kawaigari_ldr_00b1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b200, text +0x00b080.
extern "C" __value_in_regs Words kawaigari_add_00b454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b204, text +0x00b084.
extern "C" __value_in_regs Words kawaigari_add_00b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b224, text +0x00b0a4.
extern "C" __value_in_regs Words kawaigari_ldrb_00b338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b22c, text +0x00b0ac.
extern "C" __value_in_regs Words kawaigari_ldrbne_00b22c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved7 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b274, text +0x00b0f4.
extern "C" __value_in_regs Words kawaigari_strb_00b91c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1933u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b280, text +0x00b100.
extern "C" __value_in_regs Words kawaigari_mov_00b280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b28c, text +0x00b10c.
extern "C" __value_in_regs Words kawaigari_strb_00ba00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 609u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2e8, text +0x00b168.
extern "C" __value_in_regs Words kawaigari_movle_00b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg0 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2ec, text +0x00b16c.
extern "C" __value_in_regs Words kawaigari_strle_00b768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b344, text +0x00b1c4.
extern "C" __value_in_regs Words kawaigari_ldrb_00b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b354, text +0x00b1d4.
extern "C" __value_in_regs Words kawaigari_mov_00b354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 53u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b368, text +0x00b1e8.
extern "C" __value_in_regs Words kawaigari_strne_00b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1908u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b36c, text +0x00b1ec.
extern "C" __value_in_regs Words kawaigari_strne_00b36c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1928u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b37c, text +0x00b1fc.
extern "C" __value_in_regs Words kawaigari_str_00b37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1928u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b388, text +0x00b208.
extern "C" __value_in_regs Words kawaigari_ldr_00b388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3a0, text +0x00b220.
extern "C" __value_in_regs Words kawaigari_ldr_00b3a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1924u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3a4, text +0x00b224.
extern "C" __value_in_regs Words kawaigari_rsb_00b3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 0u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b400, text +0x00b280.
extern "C" __value_in_regs Words kawaigari_mvn_00b400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = ~19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b490, text +0x00b310.
extern "C" __value_in_regs Words kawaigari_str_00b490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 32u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5d0, text +0x00b450.
extern "C" __value_in_regs Words box_movne_015a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b64c, text +0x00b4cc.
extern "C" __value_in_regs Words kawaigari_ldr_01898c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b700, text +0x00b580.
extern "C" __value_in_regs Words kawaigari_moveq_00b700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b760, text +0x00b5e0.
extern "C" __value_in_regs Words kawaigari_addle_00b760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg0 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b86c, text +0x00b6ec.
extern "C" __value_in_regs Words kawaigari_ldr_018b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9a0, text +0x00b820.
extern "C" __value_in_regs Words kawaigari_str_00b9a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1892u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00baec, text +0x00b96c.
extern "C" __value_in_regs Words kawaigari_ldrb_00baec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 213u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb6c, text +0x00b9ec.
extern "C" __value_in_regs Words kawaigari_add_00bb6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc2c, text +0x00baac.
extern "C" __value_in_regs Words kawaigari_ldrb_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2012u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd70, text +0x00bbf0.
extern "C" __value_in_regs Words kawaigari_ldr_00bd70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd80, text +0x00bc00.
extern "C" __value_in_regs Words kawaigari_ldr_00bd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd8c, text +0x00bc0c.
extern "C" __value_in_regs Words resort_add_004250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd90, text +0x00bc10.
extern "C" __value_in_regs Words kawaigari_ldrb_00bd90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg3 + 1935u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd98, text +0x00bc18.
extern "C" __value_in_regs Words gts_moveq_023e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd9c, text +0x00bc1c.
extern "C" __value_in_regs Words kawaigari_strbeq_00bd9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg3 + 1935u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be14, text +0x00bc94.
extern "C" __value_in_regs Words kawaigari_strbne_00be14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2004u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be20, text +0x00bca0.
extern "C" __value_in_regs Words kawaigari_ldrb_00cbc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be24, text +0x00bca4.
extern "C" __value_in_regs Words kawaigari_ldr_00cbd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be34, text +0x00bcb4.
extern "C" __value_in_regs Words kawaigari_strb_010874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be3c, text +0x00bcbc.
extern "C" __value_in_regs Words kawaigari_strb_00be3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2004u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be64, text +0x00bce4.
extern "C" __value_in_regs Words kawaigari_add_00fcac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be80, text +0x00bd00.
extern "C" __value_in_regs Words gts_sub_01a9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be84, text +0x00bd04.
extern "C" __value_in_regs Words kawaigari_sub_00be84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0a0, text +0x00bf20.
extern "C" __value_in_regs Words kawaigari_cmp_011338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 22u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c244, text +0x00c0c4.
extern "C" __value_in_regs Words kawaigari_ldr_00c268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 204u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c250, text +0x00c0d0.
extern "C" __value_in_regs Words kawaigari_add_00c250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2d0, text +0x00c150.
extern "C" __value_in_regs Words kawaigari_ldr_00c2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2d4, text +0x00c154.
extern "C" __value_in_regs Words kawaigari_add_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c338, text +0x00c1b8.
extern "C" __value_in_regs Words kawaigari_strbne_00c338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2005u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c350, text +0x00c1d0.
extern "C" __value_in_regs Words kawaigari_ldr_00c350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c358, text +0x00c1d8.
extern "C" __value_in_regs Words kawaigari_str_00c358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2008u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3ec, text +0x00c26c.
extern "C" __value_in_regs Words kawaigari_ldrsb_00c3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c40c, text +0x00c28c.
extern "C" __value_in_regs Words kawaigari_strb_00c40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c45c, text +0x00c2dc.
extern "C" __value_in_regs Words kawaigari_add_00c45c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c464, text +0x00c2e4.
extern "C" __value_in_regs Words kawaigari_sxtb_00c464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c494, text +0x00c314.
extern "C" __value_in_regs Words kawaigari_strb_00c494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c598, text +0x00c418.
extern "C" __value_in_regs Words kawaigari_strb_00c598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5f0, text +0x00c470.
extern "C" __value_in_regs Words kawaigari_str_00c5f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2000u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c650, text +0x00c4d0.
extern "C" __value_in_regs Words kawaigari_strb_00c650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c688, text +0x00c508.
extern "C" __value_in_regs Words kawaigari_streq_00c688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 16u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6a8, text +0x00c528.
extern "C" __value_in_regs Words kawaigari_strbeq_00c6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6e4, text +0x00c564.
extern "C" __value_in_regs Words kawaigari_mov_00c6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c888, text +0x00c708.
extern "C" __value_in_regs Words kawaigari_str_012568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3344u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c894, text +0x00c714.
extern "C" __value_in_regs Words kawaigari_str_012574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3348u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a0, text +0x00c720.
extern "C" __value_in_regs Words kawaigari_str_012580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3352u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8e4, text +0x00c764.
extern "C" __value_in_regs Words kawaigari_strb_00d310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2013u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c924, text +0x00c7a4.
extern "C" __value_in_regs Words kawaigari_strb_00c924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c92c, text +0x00c7ac.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb88, text +0x00ca08.
extern "C" __value_in_regs Words kawaigari_movge_00cb88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb8c, text +0x00ca0c.
extern "C" __value_in_regs Words kawaigari_strge_00cb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbb0, text +0x00ca30.
extern "C" __value_in_regs Words kawaigari_strbeq_00cbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc68, text +0x00cae8.
extern "C" __value_in_regs Words gts_str_016d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cca0, text +0x00cb20.
extern "C" __value_in_regs Words kawaigari_cmp_012e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 22u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd2c, text +0x00cbac.
extern "C" __value_in_regs Words kawaigari_ldr_00d1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd34, text +0x00cbb4.
extern "C" __value_in_regs Words kawaigari_ldr_00cd34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdb4, text +0x00cc34.
extern "C" __value_in_regs Words kawaigari_ldr_00cdb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdcc, text +0x00cc4c.
extern "C" __value_in_regs Words kawaigari_ldr_00cdcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdd4, text +0x00cc54.
extern "C" __value_in_regs Words kawaigari_mov_00cdd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ceb4, text +0x00cd34.
extern "C" __value_in_regs Words kawaigari_ldr_00ceb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf38, text +0x00cdb8.
extern "C" __value_in_regs Words kawaigari_ldr_00cf38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf48, text +0x00cdc8.
extern "C" __value_in_regs Words resort_ldr_00c410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf50, text +0x00cdd0.
extern "C" __value_in_regs Words kawaigari_ldr_00cf50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf68, text +0x00cde8.
extern "C" __value_in_regs Words kawaigari_ldr_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf70, text +0x00cdf0.
extern "C" __value_in_regs Words kawaigari_ldr_00cf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cff0, text +0x00ce70.
extern "C" __value_in_regs Words kawaigari_strb_00d13c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2764u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cff8, text +0x00ce78.
extern "C" __value_in_regs Words kawaigari_str_00cff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 120u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2ac, text +0x00d12c.
extern "C" __value_in_regs Words kawaigari_add_00d2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2dc, text +0x00d15c.
extern "C" __value_in_regs Words kawaigari_sub_00d2dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 1312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2e0, text +0x00d160.
extern "C" __value_in_regs Words kawaigari_add_00d2e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d318, text +0x00d198.
extern "C" __value_in_regs Words kawaigari_strb_00d318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2006u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d31c, text +0x00d19c.
extern "C" __value_in_regs Words kawaigari_str_00d31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2008u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d324, text +0x00d1a4.
extern "C" __value_in_regs Words kawaigari_strb_00d324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2004u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d328, text +0x00d1a8.
extern "C" __value_in_regs Words kawaigari_strb_00d328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1934u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d32c, text +0x00d1ac.
extern "C" __value_in_regs Words kawaigari_strb_00d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1972u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d338, text +0x00d1b8.
extern "C" __value_in_regs Words kawaigari_str_00d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1940u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d33c, text +0x00d1bc.
extern "C" __value_in_regs Words box_strb_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d348, text +0x00d1c8.
extern "C" __value_in_regs Words kawaigari_add_00d348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3b0, text +0x00d230.
extern "C" __value_in_regs Words resort_str_009d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3c4, text +0x00d244.
extern "C" __value_in_regs Words kawaigari_str_00d3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1892u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3c8, text +0x00d248.
extern "C" __value_in_regs Words kawaigari_str_00d3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1908u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3cc, text +0x00d24c.
extern "C" __value_in_regs Words kawaigari_str_00d3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1928u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3d0, text +0x00d250.
extern "C" __value_in_regs Words kawaigari_strb_00d3d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1933u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3d4, text +0x00d254.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3dc, text +0x00d25c.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3e0, text +0x00d260.
extern "C" __value_in_regs Words kawaigari_add_00d3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3e4, text +0x00d264.
extern "C" __value_in_regs Words kawaigari_str_00d3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1968u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3ec, text +0x00d26c.
extern "C" __value_in_regs Words kawaigari_str_00d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1976u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3f0, text +0x00d270.
extern "C" __value_in_regs Words kawaigari_str_00d3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1988u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3f4, text +0x00d274.
extern "C" __value_in_regs Words kawaigari_str_00d3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1980u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3fc, text +0x00d27c.
extern "C" __value_in_regs Words kawaigari_str_00d3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1992u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d404, text +0x00d284.
extern "C" __value_in_regs Words kawaigari_str_00d404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1984u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d408, text +0x00d288.
extern "C" __value_in_regs Words kawaigari_str_00d408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1996u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d40c, text +0x00d28c.
extern "C" __value_in_regs Words kawaigari_str_00d40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2016u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d440, text +0x00d2c0.
extern "C" __value_in_regs Words kawaigari_ldr_00d440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d494, text +0x00d314.
extern "C" __value_in_regs Words resort_ldr_01cc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4d0, text +0x00d350.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d57c, text +0x00d3fc.
extern "C" __value_in_regs Words kawaigari_ldr_00d57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5d4, text +0x00d454.
extern "C" __value_in_regs Words kawaigari_str_00d5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 620u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d614, text +0x00d494.
extern "C" __value_in_regs Words box_mov_0036e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d660, text +0x00d4e0.
extern "C" __value_in_regs Words kawaigari_ldr_00d660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b0, text +0x00d530.
extern "C" __value_in_regs Words resort_add_017328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b4, text +0x00d534.
extern "C" __value_in_regs Words kawaigari_add_00d6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6c0, text +0x00d540.
extern "C" __value_in_regs Words kawaigari_ldr_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7ec, text +0x00d66c.
extern "C" __value_in_regs Words box_mov_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d858, text +0x00d6d8.
extern "C" __value_in_regs Words kawaigari_mov_00d858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8d0, text +0x00d750.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8e8, text +0x00d768.
extern "C" __value_in_regs Words kawaigari_cmp_01490c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 136u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8f0, text +0x00d770.
extern "C" __value_in_regs Words kawaigari_cmp_014914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 138u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8f8, text +0x00d778.
extern "C" __value_in_regs Words kawaigari_cmp_014940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 154u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d900, text +0x00d780.
extern "C" __value_in_regs Words kawaigari_cmp_014930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 148u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d93c, text +0x00d7bc.
extern "C" __value_in_regs Words box_add_027fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d95c, text +0x00d7dc.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da1c, text +0x00d89c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da84, text +0x00d904.
extern "C" __value_in_regs Words kawaigari_strbne_00db00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc14, text +0x00da94.
extern "C" __value_in_regs Words kawaigari_strb_00de4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2006u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dee0, text +0x00dd60.
extern "C" __value_in_regs Words kawaigari_add_016f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e024, text +0x00dea4.
extern "C" __value_in_regs Words box_ldrne_003ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e050, text +0x00ded0.
extern "C" __value_in_regs Words kawaigari_cmp_00e050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e06c, text +0x00deec.
extern "C" __value_in_regs Words kawaigari_moveq_00e06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e084, text +0x00df04.
extern "C" __value_in_regs Words kawaigari_ldreq_021658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(temp + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e098, text +0x00df18.
extern "C" __value_in_regs Words kawaigari_ldreq_02166c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(temp + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0a0, text +0x00df20.
extern "C" __value_in_regs Words kawaigari_ldrsb_021674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = *reinterpret_cast<signed char *>(temp + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0a8, text +0x00df28.
extern "C" __value_in_regs Words kawaigari_ldrne_02167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0d4, text +0x00df54.
extern "C" __value_in_regs Words kawaigari_movls_0216a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved4 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0dc, text +0x00df5c.
extern "C" __value_in_regs Words kawaigari_ldr_0216b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned *>(temp + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0e4, text +0x00df64.
extern "C" __value_in_regs Words kawaigari_ldr_0216b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0e8, text +0x00df68.
extern "C" __value_in_regs Words kawaigari_add_0216bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0ec, text +0x00df6c.
extern "C" __value_in_regs Words kawaigari_ldrh_0216c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0f0, text +0x00df70.
extern "C" __value_in_regs Words box_cmp_00602c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0f8, text +0x00df78.
extern "C" __value_in_regs Words kawaigari_ldrb_0216cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0fc, text +0x00df7c.
extern "C" __value_in_regs Words kawaigari_cmp_0216d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == arg2)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e104, text +0x00df84.
extern "C" __value_in_regs Words kawaigari_ldrb_0216d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved4 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e220, text +0x00e0a0.
extern "C" __value_in_regs Words kawaigari_add_00e220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e304, text +0x00e184.
extern "C" __value_in_regs Words kawaigari_add_00e304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e308, text +0x00e188.
extern "C" __value_in_regs Words kawaigari_ldr_00e308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e30c, text +0x00e18c.
extern "C" __value_in_regs Words kawaigari_str_00e30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e474, text +0x00e2f4.
extern "C" __value_in_regs Words kawaigari_add_00e590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e490, text +0x00e310.
extern "C" __value_in_regs Words kawaigari_ldrb_00e490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e494, text +0x00e314.
extern "C" __value_in_regs Words box_ldr_0114f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4d8, text +0x00e358.
extern "C" __value_in_regs Words kawaigari_ldr_00f558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5ac, text +0x00e42c.
extern "C" __value_in_regs Words box_sub_009674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e62c, text +0x00e4ac.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e634, text +0x00e4b4.
extern "C" __value_in_regs Words box_add_025494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e638, text +0x00e4b8.
extern "C" __value_in_regs Words kawaigari_ldrb_00e638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e640, text +0x00e4c0.
extern "C" __value_in_regs Words kawaigari_addne_00e640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e664, text +0x00e4e4.
extern "C" __value_in_regs Words kawaigari_add_00e664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e68c, text +0x00e50c.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6ec, text +0x00e56c.
extern "C" __value_in_regs Words kawaigari_mov_01bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 122u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e760, text +0x00e5e0.
extern "C" __value_in_regs Words kawaigari_mov_00e760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7f4, text +0x00e674.
extern "C" __value_in_regs Words kawaigari_mov_00e9b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e808, text +0x00e688.
extern "C" __value_in_regs Words kawaigari_add_00e9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e830, text +0x00e6b0.
extern "C" __value_in_regs Words kawaigari_add_00e9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e844, text +0x00e6c4.
extern "C" __value_in_regs Words kawaigari_mov_00e844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e86c, text +0x00e6ec.
extern "C" __value_in_regs Words gts_mov_009620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e880, text +0x00e700.
extern "C" __value_in_regs Words kawaigari_add_00ea04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e894, text +0x00e714.
extern "C" __value_in_regs Words kawaigari_mov_00e894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8a8, text +0x00e728.
extern "C" __value_in_regs Words kawaigari_add_00ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8bc, text +0x00e73c.
extern "C" __value_in_regs Words kawaigari_mov_00e8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8d0, text +0x00e750.
extern "C" __value_in_regs Words kawaigari_add_00ea34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9d8, text +0x00e858.
extern "C" __value_in_regs Words kawaigari_mov_00e9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9f0, text +0x00e870.
extern "C" __value_in_regs Words kawaigari_mov_00e9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea20, text +0x00e8a0.
extern "C" __value_in_regs Words box_mov_01c730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea38, text +0x00e8b8.
extern "C" __value_in_regs Words box_mov_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea68, text +0x00e8e8.
extern "C" __value_in_regs Words kawaigari_ldr_00ea68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea70, text +0x00e8f0.
extern "C" __value_in_regs Words kawaigari_add_00ea70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eae8, text +0x00e968.
extern "C" __value_in_regs Words kawaigari_ldr_020b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb30, text +0x00e9b0.
extern "C" __value_in_regs Words resort_add_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb38, text +0x00e9b8.
extern "C" __value_in_regs Words kawaigari_ldrh_00eb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec14, text +0x00ea94.
extern "C" __value_in_regs Words kawaigari_ldr_00ec14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec1c, text +0x00ea9c.
extern "C" __value_in_regs Words kawaigari_ldrb_00ec1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec6c, text +0x00eaec.
extern "C" __value_in_regs Words kawaigari_add_00ec6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec70, text +0x00eaf0.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec80, text +0x00eb00.
extern "C" __value_in_regs Words kawaigari_ldrsh_00ec80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec90, text +0x00eb10.
extern "C" __value_in_regs Words kawaigari_ldrsh_00ec90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed88, text +0x00ec08.
extern "C" __value_in_regs Words kawaigari_addlt_021418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed8c, text +0x00ec0c.
extern "C" __value_in_regs Words kawaigari_ldrblt_00ed8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f0e4, text +0x00ef64.
extern "C" __value_in_regs Words kawaigari_ldr_00f0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f10c, text +0x00ef8c.
extern "C" __value_in_regs Words kawaigari_ldrbne_00f6a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f144, text +0x00efc4.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f154, text +0x00efd4.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f174, text +0x00eff4.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f184, text +0x00f004.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(arg0 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f194, text +0x00f014.
extern "C" __value_in_regs Words kawaigari_ldrsh_00f194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1dc, text +0x00f05c.
extern "C" __value_in_regs Words kawaigari_strb_00f1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 139u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f258, text +0x00f0d8.
extern "C" __value_in_regs Words gts_strb_003fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f25c, text +0x00f0dc.
extern "C" __value_in_regs Words resort_strb_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f260, text +0x00f0e0.
extern "C" __value_in_regs Words kawaigari_strb_00f260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 138u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2c4, text +0x00f144.
extern "C" __value_in_regs Words kawaigari_strb_00f2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 139u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f420, text +0x00f2a0.
extern "C" __value_in_regs Words kawaigari_add_00f420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f42c, text +0x00f2ac.
extern "C" __value_in_regs Words gts_mov_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f450, text +0x00f2d0.
extern "C" __value_in_regs Words gts_sub_00f46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f46c, text +0x00f2ec.
extern "C" __value_in_regs Words kawaigari_ldrb_00f46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f480, text +0x00f300.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4d8, text +0x00f358.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5bc, text +0x00f43c.
extern "C" __value_in_regs Words kawaigari_sub_0109f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f63c, text +0x00f4bc.
extern "C" __value_in_regs Words kawaigari_ldr_00f63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 3164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6d4, text +0x00f554.
extern "C" __value_in_regs Words kawaigari_ldrsh_020c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7a4, text +0x00f624.
extern "C" __value_in_regs Words kawaigari_ldrb_00f7a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7b4, text +0x00f634.
extern "C" __value_in_regs Words kawaigari_add_00f7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7c8, text +0x00f648.
extern "C" __value_in_regs Words kawaigari_ldrb_00f7f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 2121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e4, text +0x00f664.
extern "C" __value_in_regs Words kawaigari_strb_00f80c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e8, text +0x00f668.
extern "C" __value_in_regs Words kawaigari_strb_00f810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2121u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f838, text +0x00f6b8.
extern "C" __value_in_regs Words kawaigari_ldr_019088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2080u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f83c, text +0x00f6bc.
extern "C" __value_in_regs Words kawaigari_add_00f83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f844, text +0x00f6c4.
extern "C" __value_in_regs Words kawaigari_add_00feac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f864, text +0x00f6e4.
extern "C" __value_in_regs Words kawaigari_ldrb_00f864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 2121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f934, text +0x00f7b4.
extern "C" __value_in_regs Words kawaigari_ldr_01efec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9ac, text +0x00f82c.
extern "C" __value_in_regs Words kawaigari_ldr_00f9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9b4, text +0x00f834.
extern "C" __value_in_regs Words kawaigari_ldrb_00fb98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2121u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb18, text +0x00f998.
extern "C" __value_in_regs Words gts_add_00c90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb38, text +0x00f9b8.
extern "C" __value_in_regs Words kawaigari_add_00fb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb68, text +0x00f9e8.
extern "C" __value_in_regs Words box_add_01b298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbb8, text +0x00fa38.
extern "C" __value_in_regs Words kawaigari_ldrb_00fbb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc20, text +0x00faa0.
extern "C" __value_in_regs Words kawaigari_add_00fc20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc28, text +0x00faa8.
extern "C" __value_in_regs Words kawaigari_add_00fc28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 1312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc2c, text +0x00faac.
extern "C" __value_in_regs Words kawaigari_add_00fc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fcc4, text +0x00fb44.
extern "C" __value_in_regs Words kawaigari_ldrb_00fcc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fcf4, text +0x00fb74.
extern "C" __value_in_regs Words kawaigari_add_00fdf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fec4, text +0x00fd44.
extern "C" __value_in_regs Words kawaigari_add_00fec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fecc, text +0x00fd4c.
extern "C" __value_in_regs Words kawaigari_add_00fecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 1264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fed0, text +0x00fd50.
extern "C" __value_in_regs Words kawaigari_add_00fed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff04, text +0x00fd84.
extern "C" __value_in_regs Words box_ldr_0208fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff50, text +0x00fdd0.
extern "C" __value_in_regs Words kawaigari_str_00ff50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 132u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff64, text +0x00fde4.
extern "C" __value_in_regs Words kawaigari_rsb_00ff64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 120u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff68, text +0x00fde8.
extern "C" __value_in_regs Words kawaigari_sub_00ff68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100f8, text +0x00ff78.
extern "C" __value_in_regs Words kawaigari_rsb_0100f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 255u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010100, text +0x00ff80.
extern "C" __value_in_regs Words gts_asr_011244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101b4, text +0x010034.
extern "C" __value_in_regs Words kawaigari_add_0101b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101bc, text +0x01003c.
extern "C" __value_in_regs Words kawaigari_ldr_0102b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101c8, text +0x010048.
extern "C" __value_in_regs Words resort_add_00e664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01026c, text +0x0100ec.
extern "C" __value_in_regs Words kawaigari_cmp_010534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 75u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010270, text +0x0100f0.
extern "C" __value_in_regs Words kawaigari_movcc_010538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010274, text +0x0100f4.
extern "C" __value_in_regs Words resort_sub_00a600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010278, text +0x0100f8.
extern "C" __value_in_regs Words kawaigari_sub_010540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102a0, text +0x010120.
extern "C" __value_in_regs Words kawaigari_cmp_010570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 55u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102a8, text +0x010128.
extern "C" __value_in_regs Words kawaigari_movcc_010578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg3 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102f0, text +0x010170.
extern "C" __value_in_regs Words kawaigari_mvncs_0102f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010320, text +0x0101a0.
extern "C" __value_in_regs Words kawaigari_ldr_010320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010358, text +0x0101d8.
extern "C" __value_in_regs Words kawaigari_mov_013fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01036c, text +0x0101ec.
extern "C" __value_in_regs Words kawaigari_add_01036c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010370, text +0x0101f0.
extern "C" __value_in_regs Words kawaigari_sub_010370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010378, text +0x0101f8.
extern "C" __value_in_regs Words kawaigari_str_010378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 2684u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103d4, text +0x010254.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103ec, text +0x01026c.
extern "C" __value_in_regs Words resort_mov_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010434, text +0x0102b4.
extern "C" __value_in_regs Words kawaigari_cmp_010434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010464, text +0x0102e4.
extern "C" __value_in_regs Words kawaigari_add_010464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010590, text +0x010410.
extern "C" __value_in_regs Words kawaigari_add_010590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010598, text +0x010418.
extern "C" __value_in_regs Words kawaigari_ldr_0105a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105d4, text +0x010454.
extern "C" __value_in_regs Words kawaigari_ldr_0105d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105dc, text +0x01045c.
extern "C" __value_in_regs Words kawaigari_ldr_0105dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105ec, text +0x01046c.
extern "C" __value_in_regs Words kawaigari_ldr_0105ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010624, text +0x0104a4.
extern "C" __value_in_regs Words kawaigari_ldrne_020ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01063c, text +0x0104bc.
extern "C" __value_in_regs Words kawaigari_strne_020f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg1) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010758, text +0x0105d8.
extern "C" __value_in_regs Words resort_rsbeq_0133a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 0u - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01077c, text +0x0105fc.
extern "C" __value_in_regs Words kawaigari_rsbeq_01077c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 0u - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010784, text +0x010604.
extern "C" __value_in_regs Words kawaigari_movlt_010784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107a8, text +0x010628.
extern "C" __value_in_regs Words kawaigari_add_0107a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010830, text +0x0106b0.
extern "C" __value_in_regs Words kawaigari_ldrb_010830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 2004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010848, text +0x0106c8.
extern "C" __value_in_regs Words kawaigari_ldr_010848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010850, text +0x0106d0.
extern "C" __value_in_regs Words kawaigari_ldrb_010850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109a8, text +0x010828.
extern "C" __value_in_regs Words gts_sub_0110b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109b8, text +0x010838.
extern "C" __value_in_regs Words kawaigari_strgt_0109b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(arg0 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109e4, text +0x010864.
extern "C" __value_in_regs Words kawaigari_ldr_0109e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109e8, text +0x010868.
extern "C" __value_in_regs Words kawaigari_ldr_0109e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 152u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109fc, text +0x01087c.
extern "C" __value_in_regs Words kawaigari_rsblt_0109fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg2 = 0u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a08, text +0x010888.
extern "C" __value_in_regs Words kawaigari_ldr_01a074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010af4, text +0x010974.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b04, text +0x010984.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b6c, text +0x0109ec.
extern "C" __value_in_regs Words kawaigari_ldr_010b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b70, text +0x0109f0.
extern "C" __value_in_regs Words kawaigari_cmp_010b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b74, text +0x0109f4.
extern "C" __value_in_regs Words kawaigari_ldreq_010b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b78, text +0x0109f8.
extern "C" __value_in_regs Words kawaigari_ldrb_010b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bd0, text +0x010a50.
extern "C" __value_in_regs Words box_sxtb_01648c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bf4, text +0x010a74.
extern "C" __value_in_regs Words resort_str_018484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ce8, text +0x010b68.
extern "C" __value_in_regs Words kawaigari_strb_010ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 376u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d7c, text +0x010bfc.
extern "C" __value_in_regs Words kawaigari_addne_010d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved5 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d84, text +0x010c04.
extern "C" __value_in_regs Words kawaigari_ldr_010d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d9c, text +0x010c1c.
extern "C" __value_in_regs Words kawaigari_add_010d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dc8, text +0x010c48.
extern "C" __value_in_regs Words kawaigari_movgt_010dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dd4, text +0x010c54.
extern "C" __value_in_regs Words kawaigari_movne_010dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e80, text +0x010d00.
extern "C" __value_in_regs Words gts_add_01044c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f80, text +0x010e00.
extern "C" __value_in_regs Words kawaigari_add_010f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f94, text +0x010e14.
extern "C" __value_in_regs Words kawaigari_moveq_010f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f9c, text +0x010e1c.
extern "C" __value_in_regs Words kawaigari_ldr_011060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fac, text +0x010e2c.
extern "C" __value_in_regs Words kawaigari_add_010fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fcc, text +0x010e4c.
extern "C" __value_in_regs Words kawaigari_ldr_010fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fe0, text +0x010e60.
extern "C" __value_in_regs Words kawaigari_str_010fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 3164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011058, text +0x010ed8.
extern "C" __value_in_regs Words kawaigari_strb_011150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 312u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011090, text +0x010f10.
extern "C" __value_in_regs Words kawaigari_add_011090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011094, text +0x010f14.
extern "C" __value_in_regs Words kawaigari_strb_011094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 376u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01109c, text +0x010f1c.
extern "C" __value_in_regs Words kawaigari_add_01109c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110a0, text +0x010f20.
extern "C" __value_in_regs Words kawaigari_add_0110a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 756u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110d4, text +0x010f54.
extern "C" __value_in_regs Words kawaigari_str_0110d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2804u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111a8, text +0x011028.
extern "C" __value_in_regs Words kawaigari_add_0111a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111b4, text +0x011034.
extern "C" __value_in_regs Words kawaigari_ldr_0111e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2804u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011284, text +0x011104.
extern "C" __value_in_regs Words kawaigari_ldr_011284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011288, text +0x011108.
extern "C" __value_in_regs Words kawaigari_mov_011288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011290, text +0x011110.
extern "C" __value_in_regs Words kawaigari_add_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112c4, text +0x011144.
extern "C" __value_in_regs Words kawaigari_ldr_0112c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112d0, text +0x011150.
extern "C" __value_in_regs Words kawaigari_add_0112d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011348, text +0x0111c8.
extern "C" __value_in_regs Words kawaigari_mov_011348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011398, text +0x011218.
extern "C" __value_in_regs Words kawaigari_cmp_0116a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011434, text +0x0112b4.
extern "C" __value_in_regs Words kawaigari_sub_011434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011470, text +0x0112f0.
extern "C" __value_in_regs Words kawaigari_strb_011470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2013u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114e8, text +0x011368.
extern "C" __value_in_regs Words kawaigari_sub_0114e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114ec, text +0x01136c.
extern "C" __value_in_regs Words resort_sub_017c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011514, text +0x011394.
extern "C" __value_in_regs Words kawaigari_add_011514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011518, text +0x011398.
extern "C" __value_in_regs Words kawaigari_add_011518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011560, text +0x0113e0.
extern "C" __value_in_regs Words kawaigari_movlt_011560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01157c, text +0x0113fc.
extern "C" __value_in_regs Words kawaigari_add_01157c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 3392u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011588, text +0x011408.
extern "C" __value_in_regs Words kawaigari_add_011588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01158c, text +0x01140c.
extern "C" __value_in_regs Words kawaigari_add_01158c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011594, text +0x011414.
extern "C" __value_in_regs Words kawaigari_add_011594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01166c, text +0x0114ec.
extern "C" __value_in_regs Words kawaigari_mov_012654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011718, text +0x011598.
extern "C" __value_in_regs Words kawaigari_add_011718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 3392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01171c, text +0x01159c.
extern "C" __value_in_regs Words resort_add_01c1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011738, text +0x0115b8.
extern "C" __value_in_regs Words kawaigari_add_011738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01173c, text +0x0115bc.
extern "C" __value_in_regs Words kawaigari_add_01173c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01174c, text +0x0115cc.
extern "C" __value_in_regs Words kawaigari_add_01174c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011750, text +0x0115d0.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011794, text +0x011614.
extern "C" __value_in_regs Words kawaigari_add_011794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117f4, text +0x011674.
extern "C" __value_in_regs Words kawaigari_add_0117f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011840, text +0x0116c0.
extern "C" __value_in_regs Words gts_str_0108f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118b4, text +0x011734.
extern "C" __value_in_regs Words kawaigari_cmp_0118b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ac0, text +0x011940.
extern "C" __value_in_regs Words kawaigari_strb_011af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 213u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c40, text +0x011ac0.
extern "C" __value_in_regs Words kawaigari_cmp_011c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 50u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c68, text +0x011ae8.
extern "C" __value_in_regs Words kawaigari_cmp_011c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 80u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c70, text +0x011af0.
extern "C" __value_in_regs Words kawaigari_cmp_011c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 240u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c78, text +0x011af8.
extern "C" __value_in_regs Words kawaigari_cmp_011c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 140u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d3c, text +0x011bbc.
extern "C" __value_in_regs Words kawaigari_strne_011d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 208u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ea4, text +0x011d24.
extern "C" __value_in_regs Words kawaigari_cmp_011ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011eac, text +0x011d2c.
extern "C" __value_in_regs Words kawaigari_ldrblt_02141c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f88, text +0x011e08.
extern "C" __value_in_regs Words kawaigari_ldrb_011f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121b0, text +0x012030.
extern "C" __value_in_regs Words kawaigari_sub_0121b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012290, text +0x012110.
extern "C" __value_in_regs Words kawaigari_add_012290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122fc, text +0x01217c.
extern "C" __value_in_regs Words kawaigari_ldrb_0122fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2013u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012364, text +0x0121e4.
extern "C" __value_in_regs Words kawaigari_strb_01243c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123d4, text +0x012254.
extern "C" __value_in_regs Words kawaigari_ldr_0123d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123e0, text +0x012260.
extern "C" __value_in_regs Words kawaigari_add_0123e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0126d4, text +0x012554.
extern "C" __value_in_regs Words resort_strb_0075b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0126fc, text +0x01257c.
extern "C" __value_in_regs Words box_mov_00e0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127c4, text +0x012644.
extern "C" __value_in_regs Words kawaigari_ldr_0127c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012910, text +0x012790.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a50, text +0x0128d0.
extern "C" __value_in_regs Words kawaigari_moveq_012a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a58, text +0x0128d8.
extern "C" __value_in_regs Words kawaigari_movne_012a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b0c, text +0x01298c.
extern "C" __value_in_regs Words kawaigari_ldrne_012b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg2 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b3c, text +0x0129bc.
extern "C" __value_in_regs Words kawaigari_add_021184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b58, text +0x0129d8.
extern "C" __value_in_regs Words kawaigari_add_0211a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b7c, text +0x0129fc.
extern "C" __value_in_regs Words kawaigari_ldr_012b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2000u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c6c, text +0x012aec.
extern "C" __value_in_regs Words kawaigari_strne_012c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 1988u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c78, text +0x012af8.
extern "C" __value_in_regs Words kawaigari_ldrne_012c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 1976u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c84, text +0x012b04.
extern "C" __value_in_regs Words kawaigari_ldr_012c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1988u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d48, text +0x012bc8.
extern "C" __value_in_regs Words kawaigari_ldrbne_012d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned char *>(arg2 + 138u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d50, text +0x012bd0.
extern "C" __value_in_regs Words kawaigari_ldrne_012d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eb4, text +0x012d34.
extern "C" __value_in_regs Words kawaigari_mov_012eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ebc, text +0x012d3c.
extern "C" __value_in_regs Words kawaigari_mov_012ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ec4, text +0x012d44.
extern "C" __value_in_regs Words kawaigari_mov_012ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 138u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ecc, text +0x012d4c.
extern "C" __value_in_regs Words kawaigari_mov_012ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed4, text +0x012d54.
extern "C" __value_in_regs Words kawaigari_mov_012ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012edc, text +0x012d5c.
extern "C" __value_in_regs Words kawaigari_mov_012edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ee4, text +0x012d64.
extern "C" __value_in_regs Words kawaigari_mov_012ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eec, text +0x012d6c.
extern "C" __value_in_regs Words kawaigari_mov_012eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ef4, text +0x012d74.
extern "C" __value_in_regs Words kawaigari_mov_012ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012efc, text +0x012d7c.
extern "C" __value_in_regs Words kawaigari_mov_012efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f04, text +0x012d84.
extern "C" __value_in_regs Words kawaigari_mov_012f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013064, text +0x012ee4.
extern "C" __value_in_regs Words kawaigari_sub_013064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01307c, text +0x012efc.
extern "C" __value_in_regs Words kawaigari_cmp_01307c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130a0, text +0x012f20.
extern "C" __value_in_regs Words kawaigari_cmp_0130a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130a4, text +0x012f24.
extern "C" __value_in_regs Words kawaigari_ldreq_0130a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130a8, text +0x012f28.
extern "C" __value_in_regs Words kawaigari_ldrb_0130a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130bc, text +0x012f3c.
extern "C" __value_in_regs Words kawaigari_sxtb_0130bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131bc, text +0x01303c.
extern "C" __value_in_regs Words kawaigari_cmp_0131bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013268, text +0x0130e8.
extern "C" __value_in_regs Words kawaigari_moveq_013268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013334, text +0x0131b4.
extern "C" __value_in_regs Words kawaigari_str_013334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 576u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01342c, text +0x0132ac.
extern "C" __value_in_regs Words kawaigari_cmp_01342c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 616u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013550, text +0x0133d0.
extern "C" __value_in_regs Words box_sub_027458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013560, text +0x0133e0.
extern "C" __value_in_regs Words kawaigari_ldr_013560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013564, text +0x0133e4.
extern "C" __value_in_regs Words kawaigari_add_013564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013570, text +0x0133f0.
extern "C" __value_in_regs Words kawaigari_asr_013570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg0) >> 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0135b0, text +0x013430.
extern "C" __value_in_regs Words kawaigari_ldr_0135b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013740, text +0x0135c0.
extern "C" __value_in_regs Words kawaigari_addlt_013740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013744, text +0x0135c4.
extern "C" __value_in_regs Words kawaigari_ldrlt_013744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01378c, text +0x01360c.
extern "C" __value_in_regs Words kawaigari_ldrbne_01378c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137e4, text +0x013664.
extern "C" __value_in_regs Words resort_cmp_019dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fa4, text +0x013e24.
extern "C" __value_in_regs Words kawaigari_ldr_0146d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fb4, text +0x013e34.
extern "C" __value_in_regs Words kawaigari_cmp_013fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fd0, text +0x013e50.
extern "C" __value_in_regs Words kawaigari_add_013fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fd8, text +0x013e58.
extern "C" __value_in_regs Words kawaigari_strb_013fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ff4, text +0x013e74.
extern "C" __value_in_regs Words kawaigari_add_01dbe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ffc, text +0x013e7c.
extern "C" __value_in_regs Words kawaigari_str_013ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 2604u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141b0, text +0x014030.
extern "C" __value_in_regs Words kawaigari_cmp_0141b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 84u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141bc, text +0x01403c.
extern "C" __value_in_regs Words kawaigari_cmp_0141bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 584u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014208, text +0x014088.
extern "C" __value_in_regs Words box_cmp_009500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01427c, text +0x0140fc.
extern "C" __value_in_regs Words kawaigari_cmp_014460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 84u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014288, text +0x014108.
extern "C" __value_in_regs Words kawaigari_cmp_01446c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 584u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142c0, text +0x014140.
extern "C" __value_in_regs Words kawaigari_and_0142c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 2147483651u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014538, text +0x0143b8.
extern "C" __value_in_regs Words kawaigari_ldrb_014538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2068u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145c8, text +0x014448.
extern "C" __value_in_regs Words kawaigari_sub_0145c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145d4, text +0x014454.
extern "C" __value_in_regs Words kawaigari_sub_0145d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146a0, text +0x014520.
extern "C" __value_in_regs Words kawaigari_ldr_0146a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014708, text +0x014588.
extern "C" __value_in_regs Words resort_ldr_016b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014718, text +0x014598.
extern "C" __value_in_regs Words kawaigari_ldr_014718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014900, text +0x014780.
extern "C" __value_in_regs Words kawaigari_cmp_014900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 144u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01491c, text +0x01479c.
extern "C" __value_in_regs Words kawaigari_cmp_01491c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 140u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014924, text +0x0147a4.
extern "C" __value_in_regs Words kawaigari_cmp_014924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 142u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ba4, text +0x014a24.
extern "C" __value_in_regs Words kawaigari_ldr_014ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014bd8, text +0x014a58.
extern "C" __value_in_regs Words kawaigari_cmp_014bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 223u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014be8, text +0x014a68.
extern "C" __value_in_regs Words kawaigari_cmp_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 91u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c58, text +0x014ad8.
extern "C" __value_in_regs Words kawaigari_ldr_015268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c68, text +0x014ae8.
extern "C" __value_in_regs Words kawaigari_ldr_014dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c6c, text +0x014aec.
extern "C" __value_in_regs Words kawaigari_add_015170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c8c, text +0x014b0c.
extern "C" __value_in_regs Words kawaigari_ldr_014e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c94, text +0x014b14.
extern "C" __value_in_regs Words kawaigari_ldr_014e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c9c, text +0x014b1c.
extern "C" __value_in_regs Words kawaigari_ldr_014e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ca4, text +0x014b24.
extern "C" __value_in_regs Words kawaigari_ldr_014e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cac, text +0x014b2c.
extern "C" __value_in_regs Words kawaigari_ldr_014e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cb4, text +0x014b34.
extern "C" __value_in_regs Words kawaigari_ldr_014e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cbc, text +0x014b3c.
extern "C" __value_in_regs Words kawaigari_ldr_014e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cc4, text +0x014b44.
extern "C" __value_in_regs Words kawaigari_ldr_014e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ccc, text +0x014b4c.
extern "C" __value_in_regs Words kawaigari_ldr_014e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e5c, text +0x014cdc.
extern "C" __value_in_regs Words kawaigari_add_014ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e6c, text +0x014cec.
extern "C" __value_in_regs Words kawaigari_add_014eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015024, text +0x014ea4.
extern "C" __value_in_regs Words kawaigari_ldr_015024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015028, text +0x014ea8.
extern "C" __value_in_regs Words kawaigari_add_015028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015038, text +0x014eb8.
extern "C" __value_in_regs Words kawaigari_ldr_015038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015040, text +0x014ec0.
extern "C" __value_in_regs Words kawaigari_ldr_015040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015048, text +0x014ec8.
extern "C" __value_in_regs Words gts_ldr_010c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015050, text +0x014ed0.
extern "C" __value_in_regs Words kawaigari_ldr_015050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015058, text +0x014ed8.
extern "C" __value_in_regs Words kawaigari_ldr_015058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015070, text +0x014ef0.
extern "C" __value_in_regs Words kawaigari_ldr_015070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015078, text +0x014ef8.
extern "C" __value_in_regs Words kawaigari_ldr_015078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015080, text +0x014f00.
extern "C" __value_in_regs Words kawaigari_add_015080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015088, text +0x014f08.
extern "C" __value_in_regs Words kawaigari_ldr_015088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150dc, text +0x014f5c.
extern "C" __value_in_regs Words kawaigari_add_0150dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150f8, text +0x014f78.
extern "C" __value_in_regs Words kawaigari_ldr_0150f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015100, text +0x014f80.
extern "C" __value_in_regs Words kawaigari_str_015100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2436u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015104, text +0x014f84.
extern "C" __value_in_regs Words kawaigari_ldr_015104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015108, text +0x014f88.
extern "C" __value_in_regs Words kawaigari_str_015108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2440u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01510c, text +0x014f8c.
extern "C" __value_in_regs Words kawaigari_ldr_01510c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015110, text +0x014f90.
extern "C" __value_in_regs Words kawaigari_str_015110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2444u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015114, text +0x014f94.
extern "C" __value_in_regs Words kawaigari_ldr_015114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015118, text +0x014f98.
extern "C" __value_in_regs Words kawaigari_str_015118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2448u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01511c, text +0x014f9c.
extern "C" __value_in_regs Words kawaigari_ldr_01511c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015120, text +0x014fa0.
extern "C" __value_in_regs Words kawaigari_str_015120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2452u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015124, text +0x014fa4.
extern "C" __value_in_regs Words kawaigari_ldr_015124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015128, text +0x014fa8.
extern "C" __value_in_regs Words kawaigari_str_015128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2456u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01512c, text +0x014fac.
extern "C" __value_in_regs Words kawaigari_ldr_01512c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015130, text +0x014fb0.
extern "C" __value_in_regs Words kawaigari_str_015130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2388u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015138, text +0x014fb8.
extern "C" __value_in_regs Words kawaigari_str_015138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2392u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015140, text +0x014fc0.
extern "C" __value_in_regs Words kawaigari_str_015140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2396u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015148, text +0x014fc8.
extern "C" __value_in_regs Words kawaigari_str_015148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2400u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015150, text +0x014fd0.
extern "C" __value_in_regs Words kawaigari_str_015150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2404u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015158, text +0x014fd8.
extern "C" __value_in_regs Words kawaigari_str_015158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2408u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015184, text +0x015004.
extern "C" __value_in_regs Words kawaigari_ldr_015184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015190, text +0x015010.
extern "C" __value_in_regs Words kawaigari_str_015190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2412u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015194, text +0x015014.
extern "C" __value_in_regs Words kawaigari_ldr_015194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015198, text +0x015018.
extern "C" __value_in_regs Words kawaigari_str_015198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2416u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01519c, text +0x01501c.
extern "C" __value_in_regs Words kawaigari_ldr_01519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151a0, text +0x015020.
extern "C" __value_in_regs Words kawaigari_str_0151a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2420u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151a4, text +0x015024.
extern "C" __value_in_regs Words kawaigari_ldr_0151a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151a8, text +0x015028.
extern "C" __value_in_regs Words resort_str_011aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2424u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151ac, text +0x01502c.
extern "C" __value_in_regs Words kawaigari_ldr_0151ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151b0, text +0x015030.
extern "C" __value_in_regs Words resort_str_011ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2428u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151b4, text +0x015034.
extern "C" __value_in_regs Words kawaigari_ldr_0151b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151b8, text +0x015038.
extern "C" __value_in_regs Words resort_str_011ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2432u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151bc, text +0x01503c.
extern "C" __value_in_regs Words kawaigari_ldr_0151bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 2388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151c0, text +0x015040.
extern "C" __value_in_regs Words kawaigari_str_0151c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2364u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151c8, text +0x015048.
extern "C" __value_in_regs Words kawaigari_str_0151c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2368u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151d0, text +0x015050.
extern "C" __value_in_regs Words kawaigari_str_0151d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2372u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0155a0, text +0x015420.
extern "C" __value_in_regs Words kawaigari_rsb_0155a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 239u - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015714, text +0x015594.
extern "C" __value_in_regs Words kawaigari_add_015714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157a0, text +0x015620.
extern "C" __value_in_regs Words kawaigari_add_0157a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a30, text +0x0158b0.
extern "C" __value_in_regs Words kawaigari_ldr_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a34, text +0x0158b4.
extern "C" __value_in_regs Words kawaigari_str_0195bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 8u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a5c, text +0x0158dc.
extern "C" __value_in_regs Words kawaigari_str_019514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a74, text +0x0158f4.
extern "C" __value_in_regs Words kawaigari_add_015a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a94, text +0x015914.
extern "C" __value_in_regs Words kawaigari_ldr_015a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015aa0, text +0x015920.
extern "C" __value_in_regs Words kawaigari_add_015aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015aa8, text +0x015928.
extern "C" __value_in_regs Words kawaigari_add_015aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 1744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015ac8, text +0x015948.
extern "C" __value_in_regs Words kawaigari_add_015ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b68, text +0x0159e8.
extern "C" __value_in_regs Words kawaigari_movge_015b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        temp = 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b88, text +0x015a08.
extern "C" __value_in_regs Words kawaigari_movge_015b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b9c, text +0x015a1c.
extern "C" __value_in_regs Words kawaigari_movne_015b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bbc, text +0x015a3c.
extern "C" __value_in_regs Words kawaigari_add_015bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bc4, text +0x015a44.
extern "C" __value_in_regs Words kawaigari_add_015bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bc8, text +0x015a48.
extern "C" __value_in_regs Words kawaigari_sub_015bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg0 - temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015be8, text +0x015a68.
extern "C" __value_in_regs Words kawaigari_ldreq_015be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bf8, text +0x015a78.
extern "C" __value_in_regs Words kawaigari_cmp_015bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 132u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c74, text +0x015af4.
extern "C" __value_in_regs Words kawaigari_addne_015c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c88, text +0x015b08.
extern "C" __value_in_regs Words kawaigari_str_015c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 680u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c90, text +0x015b10.
extern "C" __value_in_regs Words kawaigari_str_015c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 672u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c94, text +0x015b14.
extern "C" __value_in_regs Words kawaigari_strb_015c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 676u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c98, text +0x015b18.
extern "C" __value_in_regs Words kawaigari_str_015c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 684u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cc0, text +0x015b40.
extern "C" __value_in_regs Words kawaigari_add_015fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cd0, text +0x015b50.
extern "C" __value_in_regs Words kawaigari_ldr_016078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cd4, text +0x015b54.
extern "C" __value_in_regs Words kawaigari_add_015ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015ce4, text +0x015b64.
extern "C" __value_in_regs Words kawaigari_add_015d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d14, text +0x015b94.
extern "C" __value_in_regs Words kawaigari_add_01627c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d54, text +0x015bd4.
extern "C" __value_in_regs Words kawaigari_add_01607c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d84, text +0x015c04.
extern "C" __value_in_regs Words kawaigari_add_016104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d9c, text +0x015c1c.
extern "C" __value_in_regs Words kawaigari_add_0160c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015e94, text +0x015d14.
extern "C" __value_in_regs Words kawaigari_add_01615c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016004, text +0x015e84.
extern "C" __value_in_regs Words kawaigari_add_016324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01600c, text +0x015e8c.
extern "C" __value_in_regs Words kawaigari_add_01608c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01631c, text +0x01619c.
extern "C" __value_in_regs Words kawaigari_ldr_016470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 2576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016350, text +0x0161d0.
extern "C" __value_in_regs Words kawaigari_ldr_0205d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016370, text +0x0161f0.
extern "C" __value_in_regs Words kawaigari_ldr_016370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016378, text +0x0161f8.
extern "C" __value_in_regs Words kawaigari_ldr_016378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 548u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016380, text +0x016200.
extern "C" __value_in_regs Words kawaigari_ldr_016380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016388, text +0x016208.
extern "C" __value_in_regs Words kawaigari_ldr_016388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 556u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01639c, text +0x01621c.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0163a0, text +0x016220.
extern "C" __value_in_regs Words kawaigari_add_0164f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0163b8, text +0x016238.
extern "C" __value_in_regs Words gts_add_0092fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0163c4, text +0x016244.
extern "C" __value_in_regs Words kawaigari_add_016518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01667c, text +0x0164fc.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166f0, text +0x016570.
extern "C" __value_in_regs Words kawaigari_cmp_0166f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 10u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016760, text +0x0165e0.
extern "C" __value_in_regs Words kawaigari_str_016760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01676c, text +0x0165ec.
extern "C" __value_in_regs Words kawaigari_ldr_01676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 2596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016770, text +0x0165f0.
extern "C" __value_in_regs Words kawaigari_str_016770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 20u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016818, text +0x016698.
extern "C" __value_in_regs Words box_movne_01bcf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016844, text +0x0166c4.
extern "C" __value_in_regs Words kawaigari_movne_016844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01686c, text +0x0166ec.
extern "C" __value_in_regs Words resort_movne_013b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016890, text +0x016710.
extern "C" __value_in_regs Words kawaigari_movne_016890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168b4, text +0x016734.
extern "C" __value_in_regs Words kawaigari_movne_0168b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a58, text +0x0168d8.
extern "C" __value_in_regs Words kawaigari_ldr_016a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a70, text +0x0168f0.
extern "C" __value_in_regs Words kawaigari_str_01718c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a74, text +0x0168f4.
extern "C" __value_in_regs Words kawaigari_ldrb_016b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ab8, text +0x016938.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b6c, text +0x0169ec.
extern "C" __value_in_regs Words kawaigari_strb_016b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016bd4, text +0x016a54.
extern "C" __value_in_regs Words kawaigari_mov_016c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016bf4, text +0x016a74.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c80, text +0x016b00.
extern "C" __value_in_regs Words kawaigari_sub_016c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c94, text +0x016b14.
extern "C" __value_in_regs Words kawaigari_add_016c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c9c, text +0x016b1c.
extern "C" __value_in_regs Words kawaigari_sub_016c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016db8, text +0x016c38.
extern "C" __value_in_regs Words kawaigari_mov_016db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 225u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016df0, text +0x016c70.
extern "C" __value_in_regs Words kawaigari_mov_016df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e2c, text +0x016cac.
extern "C" __value_in_regs Words kawaigari_ldr_016e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e38, text +0x016cb8.
extern "C" __value_in_regs Words kawaigari_ldrle_016e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e48, text +0x016cc8.
extern "C" __value_in_regs Words kawaigari_subeq_016e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e4c, text +0x016ccc.
extern "C" __value_in_regs Words kawaigari_streq_016e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01713c, text +0x016fbc.
extern "C" __value_in_regs Words kawaigari_add_017248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017164, text +0x016fe4.
extern "C" __value_in_regs Words kawaigari_sub_017164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017170, text +0x016ff0.
extern "C" __value_in_regs Words kawaigari_add_017170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01717c, text +0x016ffc.
extern "C" __value_in_regs Words kawaigari_str_01717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017184, text +0x017004.
extern "C" __value_in_regs Words kawaigari_str_017184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 384u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017188, text +0x017008.
extern "C" __value_in_regs Words kawaigari_str_017188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171b4, text +0x017034.
extern "C" __value_in_regs Words kawaigari_mov_0171b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 8704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171c4, text +0x017044.
extern "C" __value_in_regs Words resort_str_018430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171c8, text +0x017048.
extern "C" __value_in_regs Words kawaigari_strb_0171c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171d8, text +0x017058.
extern "C" __value_in_regs Words kawaigari_strb_0171d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 624u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017218, text +0x017098.
extern "C" __value_in_regs Words gts_sub_00ccc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017220, text +0x0170a0.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017228, text +0x0170a8.
extern "C" __value_in_regs Words kawaigari_sub_017268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017298, text +0x017118.
extern "C" __value_in_regs Words kawaigari_ldr_01ed08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172a0, text +0x017120.
extern "C" __value_in_regs Words kawaigari_ldr_018328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017348, text +0x0171c8.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017358, text +0x0171d8.
extern "C" __value_in_regs Words kawaigari_strb_01f00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175ac, text +0x01742c.
extern "C" __value_in_regs Words kawaigari_ldr_0175ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175b4, text +0x017434.
extern "C" __value_in_regs Words kawaigari_ldr_0175b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a9c, text +0x01791c.
extern "C" __value_in_regs Words kawaigari_strbne_017a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 137u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017aa0, text +0x017920.
extern "C" __value_in_regs Words kawaigari_strbeq_017aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 137u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d04, text +0x017b84.
extern "C" __value_in_regs Words kawaigari_strb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 137u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d74, text +0x017bf4.
extern "C" __value_in_regs Words kawaigari_mov_017d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018288, text +0x018108.
extern "C" __value_in_regs Words gts_ldrne_01b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186a4, text +0x018524.
extern "C" __value_in_regs Words kawaigari_ldrb_0186a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186b4, text +0x018534.
extern "C" __value_in_regs Words kawaigari_ldr_0186b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186cc, text +0x01854c.
extern "C" __value_in_regs Words kawaigari_ldr_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186d4, text +0x018554.
extern "C" __value_in_regs Words kawaigari_ldr_0186d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186ec, text +0x01856c.
extern "C" __value_in_regs Words kawaigari_ldr_01a060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018710, text +0x018590.
extern "C" __value_in_regs Words kawaigari_strb_018710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018714, text +0x018594.
extern "C" __value_in_regs Words resort_ldr_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018724, text +0x0185a4.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018764, text +0x0185e4.
extern "C" __value_in_regs Words kawaigari_ldr_019820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2080u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018788, text +0x018608.
extern "C" __value_in_regs Words kawaigari_str_018788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2084u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018790, text +0x018610.
extern "C" __value_in_regs Words kawaigari_mov_018790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 948u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187a0, text +0x018620.
extern "C" __value_in_regs Words kawaigari_ldr_018850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 2080u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187b0, text +0x018630.
extern "C" __value_in_regs Words kawaigari_str_0187b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2088u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01884c, text +0x0186cc.
extern "C" __value_in_regs Words kawaigari_str_01884c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2092u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018854, text +0x0186d4.
extern "C" __value_in_regs Words kawaigari_add_018854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188a0, text +0x018720.
extern "C" __value_in_regs Words kawaigari_str_0188a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2072u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018910, text +0x018790.
extern "C" __value_in_regs Words kawaigari_add_019cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018938, text +0x0187b8.
extern "C" __value_in_regs Words kawaigari_add_019d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018954, text +0x0187d4.
extern "C" __value_in_regs Words kawaigari_add_01981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 2080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0189dc, text +0x01885c.
extern "C" __value_in_regs Words kawaigari_ldrb_018c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved11 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0189ec, text +0x01886c.
extern "C" __value_in_regs Words resort_add_0188d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved11 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0189f4, text +0x018874.
extern "C" __value_in_regs Words kawaigari_ldr_018c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved11 + 2104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a10, text +0x018890.
extern "C" __value_in_regs Words kawaigari_add_018a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (saved10 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a14, text +0x018894.
extern "C" __value_in_regs Words kawaigari_add_018a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 1616u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a18, text +0x018898.
extern "C" __value_in_regs Words kawaigari_ldr_018a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 1136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a1c, text +0x01889c.
extern "C" __value_in_regs Words kawaigari_add_018a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 1136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a20, text +0x0188a0.
extern "C" __value_in_regs Words kawaigari_add_018a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 1152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a28, text +0x0188a8.
extern "C" __value_in_regs Words gts_str_010a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a34, text +0x0188b4.
extern "C" __value_in_regs Words kawaigari_add_018cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a40, text +0x0188c0.
extern "C" __value_in_regs Words kawaigari_add_018cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a44, text +0x0188c4.
extern "C" __value_in_regs Words kawaigari_add_018cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 32u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a48, text +0x0188c8.
extern "C" __value_in_regs Words kawaigari_add_018ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a58, text +0x0188d8.
extern "C" __value_in_regs Words kawaigari_add_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a5c, text +0x0188dc.
extern "C" __value_in_regs Words kawaigari_add_018ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 1264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a68, text +0x0188e8.
extern "C" __value_in_regs Words kawaigari_add_018a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a6c, text +0x0188ec.
extern "C" __value_in_regs Words kawaigari_add_018cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a94, text +0x018914.
extern "C" __value_in_regs Words kawaigari_add_01979c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018aa0, text +0x018920.
extern "C" __value_in_regs Words kawaigari_add_018d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018aa4, text +0x018924.
extern "C" __value_in_regs Words kawaigari_str_018d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ab4, text +0x018934.
extern "C" __value_in_regs Words kawaigari_str_018d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 8u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018abc, text +0x01893c.
extern "C" __value_in_regs Words kawaigari_str_018d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 12u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ae4, text +0x018964.
extern "C" __value_in_regs Words kawaigari_str_018d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018aec, text +0x01896c.
extern "C" __value_in_regs Words kawaigari_str_018d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018af4, text +0x018974.
extern "C" __value_in_regs Words kawaigari_str_018d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 8u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b08, text +0x018988.
extern "C" __value_in_regs Words kawaigari_ldr_018d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b10, text +0x018990.
extern "C" __value_in_regs Words kawaigari_ldr_018d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b18, text +0x018998.
extern "C" __value_in_regs Words kawaigari_ldr_018d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b3c, text +0x0189bc.
extern "C" __value_in_regs Words kawaigari_str_018dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b48, text +0x0189c8.
extern "C" __value_in_regs Words kawaigari_strb_018dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved11 + 2120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b4c, text +0x0189cc.
extern "C" __value_in_regs Words kawaigari_ldr_018dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 2080u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b54, text +0x0189d4.
extern "C" __value_in_regs Words kawaigari_ldr_018b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c60, text +0x018ae0.
extern "C" __value_in_regs Words kawaigari_ldrb_01f934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c74, text +0x018af4.
extern "C" __value_in_regs Words kawaigari_strbne_018c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved11 + 2120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c94, text +0x018b14.
extern "C" __value_in_regs Words kawaigari_add_018c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved11 + (saved10 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c98, text +0x018b18.
extern "C" __value_in_regs Words kawaigari_add_018c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 1840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c9c, text +0x018b1c.
extern "C" __value_in_regs Words kawaigari_ldr_018c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 1136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ca0, text +0x018b20.
extern "C" __value_in_regs Words kawaigari_add_018ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ca4, text +0x018b24.
extern "C" __value_in_regs Words kawaigari_add_018ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 1152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018cdc, text +0x018b5c.
extern "C" __value_in_regs Words kawaigari_add_018cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018cec, text +0x018b6c.
extern "C" __value_in_regs Words kawaigari_add_018cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e00, text +0x018c80.
extern "C" __value_in_regs Words box_ldr_013e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e54, text +0x018cd4.
extern "C" __value_in_regs Words kawaigari_ldrb_01948c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2076u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e60, text +0x018ce0.
extern "C" __value_in_regs Words kawaigari_ldr_018e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e64, text +0x018ce4.
extern "C" __value_in_regs Words kawaigari_ldr_018fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e68, text +0x018ce8.
extern "C" __value_in_regs Words kawaigari_add_018e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e7c, text +0x018cfc.
extern "C" __value_in_regs Words kawaigari_strb_018e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 608u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e8c, text +0x018d0c.
extern "C" __value_in_regs Words kawaigari_strb_020894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 608u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018eb8, text +0x018d38.
extern "C" __value_in_regs Words kawaigari_ldr_018ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f14, text +0x018d94.
extern "C" __value_in_regs Words kawaigari_ldr_018f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved5 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f1c, text +0x018d9c.
extern "C" __value_in_regs Words kawaigari_add_018f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + (saved6 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f20, text +0x018da0.
extern "C" __value_in_regs Words kawaigari_add_018f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f24, text +0x018da4.
extern "C" __value_in_regs Words kawaigari_add_018f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f30, text +0x018db0.
extern "C" __value_in_regs Words box_add_019cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f38, text +0x018db8.
extern "C" __value_in_regs Words kawaigari_add_018f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 788u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f64, text +0x018de4.
extern "C" __value_in_regs Words kawaigari_add_018f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 1744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f68, text +0x018de8.
extern "C" __value_in_regs Words kawaigari_add_018f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1616u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f74, text +0x018df4.
extern "C" __value_in_regs Words kawaigari_add_018f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f78, text +0x018df8.
extern "C" __value_in_regs Words kawaigari_add_018f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f84, text +0x018e04.
extern "C" __value_in_regs Words kawaigari_add_018f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f88, text +0x018e08.
extern "C" __value_in_regs Words kawaigari_str_0194d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 116u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fa0, text +0x018e20.
extern "C" __value_in_regs Words kawaigari_strh_018fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 124u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fa4, text +0x018e24.
extern "C" __value_in_regs Words kawaigari_strh_018fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 126u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fb4, text +0x018e34.
extern "C" __value_in_regs Words kawaigari_add_018fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 1264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fb8, text +0x018e38.
extern "C" __value_in_regs Words kawaigari_add_018fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fc8, text +0x018e48.
extern "C" __value_in_regs Words kawaigari_add_018fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fe8, text +0x018e68.
extern "C" __value_in_regs Words kawaigari_ldr_018fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01903c, text +0x018ebc.
extern "C" __value_in_regs Words kawaigari_sub_01903c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019048, text +0x018ec8.
extern "C" __value_in_regs Words kawaigari_sub_019058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01908c, text +0x018f0c.
extern "C" __value_in_regs Words kawaigari_ldr_01908c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2072u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190a4, text +0x018f24.
extern "C" __value_in_regs Words kawaigari_add_0190a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190b0, text +0x018f30.
extern "C" __value_in_regs Words kawaigari_mov_0190b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 97u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190b4, text +0x018f34.
extern "C" __value_in_regs Words kawaigari_add_0190b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 2096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190b8, text +0x018f38.
extern "C" __value_in_regs Words kawaigari_add_0190b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191d0, text +0x019050.
extern "C" __value_in_regs Words kawaigari_ldr_0191d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2072u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191e0, text +0x019060.
extern "C" __value_in_regs Words kawaigari_add_01920c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 2096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019210, text +0x019090.
extern "C" __value_in_regs Words kawaigari_ldr_019dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192a8, text +0x019128.
extern "C" __value_in_regs Words kawaigari_add_0192a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019310, text +0x019190.
extern "C" __value_in_regs Words kawaigari_add_019310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019344, text +0x0191c4.
extern "C" __value_in_regs Words kawaigari_add_019344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019394, text +0x019214.
extern "C" __value_in_regs Words kawaigari_add_019394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193c4, text +0x019244.
extern "C" __value_in_regs Words gts_add_0182b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019428, text +0x0192a8.
extern "C" __value_in_regs Words kawaigari_add_019428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019458, text +0x0192d8.
extern "C" __value_in_regs Words kawaigari_add_019458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 1488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019464, text +0x0192e4.
extern "C" __value_in_regs Words kawaigari_strb_019464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2076u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194ac, text +0x01932c.
extern "C" __value_in_regs Words kawaigari_add_0194ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194b0, text +0x019330.
extern "C" __value_in_regs Words kawaigari_add_0194b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved10 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194b4, text +0x019334.
extern "C" __value_in_regs Words kawaigari_add_0194b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 1136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194b8, text +0x019338.
extern "C" __value_in_regs Words kawaigari_ldr_0194b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 1136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194c0, text +0x019340.
extern "C" __value_in_regs Words kawaigari_add_0194c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 1152u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194c8, text +0x019348.
extern "C" __value_in_regs Words kawaigari_ldr_0194c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 1140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194cc, text +0x01934c.
extern "C" __value_in_regs Words kawaigari_ldr_0194cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194d0, text +0x019350.
extern "C" __value_in_regs Words kawaigari_add_0194d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194d8, text +0x019358.
extern "C" __value_in_regs Words kawaigari_ldr_0194d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 1144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194dc, text +0x01935c.
extern "C" __value_in_regs Words kawaigari_add_0194dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194e4, text +0x019364.
extern "C" __value_in_regs Words kawaigari_str_0194e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 120u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194ec, text +0x01936c.
extern "C" __value_in_regs Words kawaigari_add_0194ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194f0, text +0x019370.
extern "C" __value_in_regs Words kawaigari_add_0194f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194fc, text +0x01937c.
extern "C" __value_in_regs Words kawaigari_add_0194fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019500, text +0x019380.
extern "C" __value_in_regs Words kawaigari_add_019500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01950c, text +0x01938c.
extern "C" __value_in_regs Words kawaigari_add_01950c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019510, text +0x019390.
extern "C" __value_in_regs Words kawaigari_add_019510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 1360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01951c, text +0x01939c.
extern "C" __value_in_regs Words kawaigari_add_01951c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved7 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019520, text +0x0193a0.
extern "C" __value_in_regs Words kawaigari_str_019520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019528, text +0x0193a8.
extern "C" __value_in_regs Words kawaigari_add_019528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + 1264u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01954c, text +0x0193cc.
extern "C" __value_in_regs Words kawaigari_add_01954c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved9 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01955c, text +0x0193dc.
extern "C" __value_in_regs Words kawaigari_add_01955c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019564, text +0x0193e4.
extern "C" __value_in_regs Words kawaigari_ldr_019564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019574, text +0x0193f4.
extern "C" __value_in_regs Words kawaigari_ldr_01e4e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019578, text +0x0193f8.
extern "C" __value_in_regs Words kawaigari_add_019578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 624u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019580, text +0x019400.
extern "C" __value_in_regs Words kawaigari_ldr_019580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019584, text +0x019404.
extern "C" __value_in_regs Words kawaigari_add_019584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 640u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01958c, text +0x01940c.
extern "C" __value_in_regs Words gts_ldr_024284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019594, text +0x019414.
extern "C" __value_in_regs Words gts_ldr_023de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019598, text +0x019418.
extern "C" __value_in_regs Words kawaigari_str_019598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195a4, text +0x019424.
extern "C" __value_in_regs Words kawaigari_str_0195a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved9 + 12u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195c4, text +0x019444.
extern "C" __value_in_regs Words kawaigari_add_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195c8, text +0x019448.
extern "C" __value_in_regs Words kawaigari_str_0195c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 12u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195d8, text +0x019458.
extern "C" __value_in_regs Words kawaigari_add_0195d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195ec, text +0x01946c.
extern "C" __value_in_regs Words kawaigari_add_0195ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019614, text +0x019494.
extern "C" __value_in_regs Words kawaigari_ldr_019614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved7 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019618, text +0x019498.
extern "C" __value_in_regs Words kawaigari_add_019618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved8 + 752u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01961c, text +0x01949c.
extern "C" __value_in_regs Words kawaigari_str_01961c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 12u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019620, text +0x0194a0.
extern "C" __value_in_regs Words box_add_00ad5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019624, text +0x0194a4.
extern "C" __value_in_regs Words kawaigari_add_019624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019628, text +0x0194a8.
extern "C" __value_in_regs Words kawaigari_str_019628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01962c, text +0x0194ac.
extern "C" __value_in_regs Words kawaigari_ldr_01962c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved11 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019630, text +0x0194b0.
extern "C" __value_in_regs Words kawaigari_str_019630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019634, text +0x0194b4.
extern "C" __value_in_regs Words resort_ldr_020bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved11 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019638, text +0x0194b8.
extern "C" __value_in_regs Words kawaigari_str_019638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 8u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01963c, text +0x0194bc.
extern "C" __value_in_regs Words kawaigari_ldr_01963c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved11 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019660, text +0x0194e0.
extern "C" __value_in_regs Words kawaigari_ldr_019660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019664, text +0x0194e4.
extern "C" __value_in_regs Words kawaigari_add_019664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 1488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01966c, text +0x0194ec.
extern "C" __value_in_regs Words kawaigari_str_01966c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019674, text +0x0194f4.
extern "C" __value_in_regs Words kawaigari_str_019674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01967c, text +0x0194fc.
extern "C" __value_in_regs Words kawaigari_str_01967c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019684, text +0x019504.
extern "C" __value_in_regs Words kawaigari_str_019684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019688, text +0x019508.
extern "C" __value_in_regs Words kawaigari_ldr_019688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01968c, text +0x01950c.
extern "C" __value_in_regs Words kawaigari_add_01968c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019690, text +0x019510.
extern "C" __value_in_regs Words kawaigari_add_019690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019694, text +0x019514.
extern "C" __value_in_regs Words kawaigari_str_019694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196a0, text +0x019520.
extern "C" __value_in_regs Words kawaigari_add_0196a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg3 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196c4, text +0x019544.
extern "C" __value_in_regs Words kawaigari_add_0196c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196e4, text +0x019564.
extern "C" __value_in_regs Words kawaigari_ldr_0196e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196e8, text +0x019568.
extern "C" __value_in_regs Words kawaigari_add_0196e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196f4, text +0x019574.
extern "C" __value_in_regs Words kawaigari_ldr_0196f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg2 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196fc, text +0x01957c.
extern "C" __value_in_regs Words kawaigari_ldr_0196fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019700, text +0x019580.
extern "C" __value_in_regs Words kawaigari_add_019700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 1040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019730, text +0x0195b0.
extern "C" __value_in_regs Words kawaigari_ldr_019730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01974c, text +0x0195cc.
extern "C" __value_in_regs Words kawaigari_str_01974c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019754, text +0x0195d4.
extern "C" __value_in_regs Words kawaigari_str_019754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019760, text +0x0195e0.
extern "C" __value_in_regs Words kawaigari_ldr_019760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019770, text +0x0195f0.
extern "C" __value_in_regs Words kawaigari_ldr_019770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197b8, text +0x019638.
extern "C" __value_in_regs Words kawaigari_str_0197b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved8 + 12u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197c0, text +0x019640.
extern "C" __value_in_regs Words kawaigari_str_0197c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197c8, text +0x019648.
extern "C" __value_in_regs Words kawaigari_str_0197c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197e0, text +0x019660.
extern "C" __value_in_regs Words kawaigari_str_0197e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197e8, text +0x019668.
extern "C" __value_in_regs Words kawaigari_str_0197e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019804, text +0x019684.
extern "C" __value_in_regs Words kawaigari_ldr_019804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019848, text +0x0196c8.
extern "C" __value_in_regs Words kawaigari_add_019878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 1040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01984c, text +0x0196cc.
extern "C" __value_in_regs Words kawaigari_ldr_01fd50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019850, text +0x0196d0.
extern "C" __value_in_regs Words kawaigari_add_019880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019860, text +0x0196e0.
extern "C" __value_in_regs Words kawaigari_add_019890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019868, text +0x0196e8.
extern "C" __value_in_regs Words kawaigari_add_019898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 688u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01987c, text +0x0196fc.
extern "C" __value_in_regs Words kawaigari_ldr_01fd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019998, text +0x019818.
extern "C" __value_in_regs Words kawaigari_ldr_019e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2084u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199a8, text +0x019828.
extern "C" __value_in_regs Words kawaigari_str_0199a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2064u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199b0, text +0x019830.
extern "C" __value_in_regs Words kawaigari_add_0199b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 2064u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199c0, text +0x019840.
extern "C" __value_in_regs Words kawaigari_str_0199c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199c8, text +0x019848.
extern "C" __value_in_regs Words kawaigari_add_0199c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199d0, text +0x019850.
extern "C" __value_in_regs Words kawaigari_str_0199d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199d8, text +0x019858.
extern "C" __value_in_regs Words kawaigari_add_0199d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199e0, text +0x019860.
extern "C" __value_in_regs Words kawaigari_str_0199e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a28, text +0x0198a8.
extern "C" __value_in_regs Words kawaigari_mul_019a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a30, text +0x0198b0.
extern "C" __value_in_regs Words kawaigari_eor_019a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a3c, text +0x0198bc.
extern "C" __value_in_regs Words kawaigari_ldr_019b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a4c, text +0x0198cc.
extern "C" __value_in_regs Words kawaigari_str_019a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 308u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a58, text +0x0198d8.
extern "C" __value_in_regs Words kawaigari_strb_019aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a98, text +0x019918.
extern "C" __value_in_regs Words kawaigari_ldr_019ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ad0, text +0x019950.
extern "C" __value_in_regs Words kawaigari_eor_019ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg1 ^ arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ae0, text +0x019960.
extern "C" __value_in_regs Words kawaigari_str_019ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 308u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b0c, text +0x01998c.
extern "C" __value_in_regs Words kawaigari_ldr_019b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b30, text +0x0199b0.
extern "C" __value_in_regs Words kawaigari_ldr_019b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2064u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b34, text +0x0199b4.
extern "C" __value_in_regs Words kawaigari_ldr_019b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b3c, text +0x0199bc.
extern "C" __value_in_regs Words kawaigari_str_019b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b98, text +0x019a18.
extern "C" __value_in_regs Words kawaigari_add_019df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c30, text +0x019ab0.
extern "C" __value_in_regs Words kawaigari_add_019c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c58, text +0x019ad8.
extern "C" __value_in_regs Words gts_add_008cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d6c, text +0x019bec.
extern "C" __value_in_regs Words kawaigari_ldr_019d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2064u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d88, text +0x019c08.
extern "C" __value_in_regs Words kawaigari_str_019d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2064u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d8c, text +0x019c0c.
extern "C" __value_in_regs Words kawaigari_ldr_019d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2096u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d94, text +0x019c14.
extern "C" __value_in_regs Words kawaigari_ldr_019d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019da0, text +0x019c20.
extern "C" __value_in_regs Words kawaigari_ldr_019dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019de4, text +0x019c64.
extern "C" __value_in_regs Words kawaigari_str_019de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2092u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e10, text +0x019c90.
extern "C" __value_in_regs Words kawaigari_str_019e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2088u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e14, text +0x019c94.
extern "C" __value_in_regs Words kawaigari_ldr_019e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2068u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e2c, text +0x019cac.
extern "C" __value_in_regs Words kawaigari_str_019e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2068u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e48, text +0x019cc8.
extern "C" __value_in_regs Words kawaigari_str_019e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2084u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fac, text +0x019e2c.
extern "C" __value_in_regs Words kawaigari_sub_019fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1968u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fb8, text +0x019e38.
extern "C" __value_in_regs Words resort_add_01c6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fbc, text +0x019e3c.
extern "C" __value_in_regs Words kawaigari_str_019fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2080u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fc0, text +0x019e40.
extern "C" __value_in_regs Words kawaigari_strb_019fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2076u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fc8, text +0x019e48.
extern "C" __value_in_regs Words kawaigari_str_019fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fcc, text +0x019e4c.
extern "C" __value_in_regs Words kawaigari_str_019fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2112u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fd0, text +0x019e50.
extern "C" __value_in_regs Words kawaigari_str_019fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2116u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fd4, text +0x019e54.
extern "C" __value_in_regs Words kawaigari_strb_019fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fd8, text +0x019e58.
extern "C" __value_in_regs Words kawaigari_strb_019fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2121u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a030, text +0x019eb0.
extern "C" __value_in_regs Words kawaigari_ldrb_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a048, text +0x019ec8.
extern "C" __value_in_regs Words kawaigari_ldr_01a048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a084, text +0x019f04.
extern "C" __value_in_regs Words box_strb_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a16c, text +0x019fec.
extern "C" __value_in_regs Words kawaigari_ldr_01a16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a178, text +0x019ff8.
extern "C" __value_in_regs Words kawaigari_ldrb_01acc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 138u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a218, text +0x01a098.
extern "C" __value_in_regs Words kawaigari_subeq_01a218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved5 - 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3a8, text +0x01a228.
extern "C" __value_in_regs Words kawaigari_ldr_01a3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3b0, text +0x01a230.
extern "C" __value_in_regs Words kawaigari_ldr_01a3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3b8, text +0x01a238.
extern "C" __value_in_regs Words kawaigari_ldr_01a3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3c0, text +0x01a240.
extern "C" __value_in_regs Words kawaigari_ldr_01a3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3c8, text +0x01a248.
extern "C" __value_in_regs Words kawaigari_ldr_01a3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3d0, text +0x01a250.
extern "C" __value_in_regs Words kawaigari_ldr_01a3d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 356u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3d8, text +0x01a258.
extern "C" __value_in_regs Words kawaigari_ldr_01a3d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3e0, text +0x01a260.
extern "C" __value_in_regs Words kawaigari_ldr_01a3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3e8, text +0x01a268.
extern "C" __value_in_regs Words kawaigari_ldr_01a3e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3f0, text +0x01a270.
extern "C" __value_in_regs Words kawaigari_ldr_01a3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3f8, text +0x01a278.
extern "C" __value_in_regs Words kawaigari_ldr_01a3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a400, text +0x01a280.
extern "C" __value_in_regs Words kawaigari_ldr_01a400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a410, text +0x01a290.
extern "C" __value_in_regs Words kawaigari_ldr_01a410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a418, text +0x01a298.
extern "C" __value_in_regs Words kawaigari_ldr_01a418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a420, text +0x01a2a0.
extern "C" __value_in_regs Words kawaigari_ldr_01a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a428, text +0x01a2a8.
extern "C" __value_in_regs Words kawaigari_ldr_01a428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a430, text +0x01a2b0.
extern "C" __value_in_regs Words kawaigari_ldr_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a438, text +0x01a2b8.
extern "C" __value_in_regs Words kawaigari_ldr_01a438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a440, text +0x01a2c0.
extern "C" __value_in_regs Words kawaigari_ldr_01a440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a448, text +0x01a2c8.
extern "C" __value_in_regs Words kawaigari_ldr_01a448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a450, text +0x01a2d0.
extern "C" __value_in_regs Words kawaigari_ldr_01a450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a458, text +0x01a2d8.
extern "C" __value_in_regs Words kawaigari_ldr_01a458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a460, text +0x01a2e0.
extern "C" __value_in_regs Words kawaigari_ldr_01a460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a468, text +0x01a2e8.
extern "C" __value_in_regs Words kawaigari_ldr_01a468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a470, text +0x01a2f0.
extern "C" __value_in_regs Words kawaigari_ldr_01a470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a478, text +0x01a2f8.
extern "C" __value_in_regs Words kawaigari_ldr_01a478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a480, text +0x01a300.
extern "C" __value_in_regs Words kawaigari_ldr_01a480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 444u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a4a8, text +0x01a328.
extern "C" __value_in_regs Words kawaigari_add_01a4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a4c4, text +0x01a344.
extern "C" __value_in_regs Words resort_ldr_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a638, text +0x01a4b8.
extern "C" __value_in_regs Words kawaigari_strb_01a638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 138u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a68c, text +0x01a50c.
extern "C" __value_in_regs Words kawaigari_streq_01a68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a9e0, text +0x01a860.
extern "C" __value_in_regs Words kawaigari_strb_01a9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 9u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aab4, text +0x01a934.
extern "C" __value_in_regs Words kawaigari_ldrb_01aab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 138u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aba4, text +0x01aa24.
extern "C" __value_in_regs Words kawaigari_ldrbne_01aba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 138u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01abe8, text +0x01aa68.
extern "C" __value_in_regs Words kawaigari_ldrb_01abe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01affc, text +0x01ae7c.
extern "C" __value_in_regs Words kawaigari_sub_01affc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b02c, text +0x01aeac.
extern "C" __value_in_regs Words kawaigari_strb_01b02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b0d4, text +0x01af54.
extern "C" __value_in_regs Words kawaigari_ldrb_01b0d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 139u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b108, text +0x01af88.
extern "C" __value_in_regs Words kawaigari_add_01b108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 983040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b144, text +0x01afc4.
extern "C" __value_in_regs Words kawaigari_strb_01b144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 139u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b198, text +0x01b018.
extern "C" __value_in_regs Words kawaigari_ldr_01b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b21c, text +0x01b09c.
extern "C" __value_in_regs Words resort_add_0138e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b22c, text +0x01b0ac.
extern "C" __value_in_regs Words kawaigari_add_01b22c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2a0, text +0x01b120.
extern "C" __value_in_regs Words kawaigari_movne_01b2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2f8, text +0x01b178.
extern "C" __value_in_regs Words kawaigari_cmp_01b2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 70u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b300, text +0x01b180.
extern "C" __value_in_regs Words kawaigari_cmp_01b300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 98u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b32c, text +0x01b1ac.
extern "C" __value_in_regs Words kawaigari_str_01be34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1968u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b344, text +0x01b1c4.
extern "C" __value_in_regs Words box_mov_023e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b394, text +0x01b214.
extern "C" __value_in_regs Words kawaigari_cmp_01c50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 120u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3a0, text +0x01b220.
extern "C" __value_in_regs Words kawaigari_cmp_01c518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 121u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3d8, text +0x01b258.
extern "C" __value_in_regs Words kawaigari_uxth_01ba18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3ec, text +0x01b26c.
extern "C" __value_in_regs Words kawaigari_strne_01b3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b458, text +0x01b2d8.
extern "C" __value_in_regs Words kawaigari_streq_01b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 24u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b540, text +0x01b3c0.
extern "C" __value_in_regs Words gts_mov_001e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b64c, text +0x01b4cc.
extern "C" __value_in_regs Words kawaigari_ldr_01c1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b68c, text +0x01b50c.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b6c8, text +0x01b548.
extern "C" __value_in_regs Words kawaigari_mov_01b6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b8ec, text +0x01b76c.
extern "C" __value_in_regs Words kawaigari_mov_01b8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b92c, text +0x01b7ac.
extern "C" __value_in_regs Words box_mov_01bd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba1c, text +0x01b89c.
extern "C" __value_in_regs Words kawaigari_mov_01ba1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba58, text +0x01b8d8.
extern "C" __value_in_regs Words box_mov_01ca8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bbdc, text +0x01ba5c.
extern "C" __value_in_regs Words kawaigari_ldr_01c0cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcec, text +0x01bb6c.
extern "C" __value_in_regs Words kawaigari_movne_01bcec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcf0, text +0x01bb70.
extern "C" __value_in_regs Words kawaigari_moveq_01bcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bdf4, text +0x01bc74.
extern "C" __value_in_regs Words kawaigari_ldr_01d15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 132u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01be84, text +0x01bd04.
extern "C" __value_in_regs Words kawaigari_mov_01be84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bfc0, text +0x01be40.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c144, text +0x01bfc4.
extern "C" __value_in_regs Words kawaigari_strb_01c144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c180, text +0x01c000.
extern "C" __value_in_regs Words kawaigari_str_01c180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 24u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c190, text +0x01c010.
extern "C" __value_in_regs Words kawaigari_str_01c190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 40u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c1cc, text +0x01c04c.
extern "C" __value_in_regs Words kawaigari_strb_01c1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 44u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c23c, text +0x01c0bc.
extern "C" __value_in_regs Words resort_sub_01c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c2e4, text +0x01c164.
extern "C" __value_in_regs Words kawaigari_add_01c2e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c2e8, text +0x01c168.
extern "C" __value_in_regs Words kawaigari_add_01c2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c310, text +0x01c190.
extern "C" __value_in_regs Words kawaigari_strbeq_01c310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c318, text +0x01c198.
extern "C" __value_in_regs Words kawaigari_ldrb_01c318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c328, text +0x01c1a8.
extern "C" __value_in_regs Words kawaigari_strb_01c328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c3ac, text +0x01c22c.
extern "C" __value_in_regs Words resort_ldr_020798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c614, text +0x01c494.
extern "C" __value_in_regs Words kawaigari_streq_01c614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c63c, text +0x01c4bc.
extern "C" __value_in_regs Words kawaigari_uxth_01d68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c664, text +0x01c4e4.
extern "C" __value_in_regs Words kawaigari_strne_01c664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6fc, text +0x01c57c.
extern "C" __value_in_regs Words kawaigari_ldr_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c740, text +0x01c5c0.
extern "C" __value_in_regs Words kawaigari_sub_01c740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c74c, text +0x01c5cc.
extern "C" __value_in_regs Words kawaigari_movge_01c74c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        temp = arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c750, text +0x01c5d0.
extern "C" __value_in_regs Words kawaigari_rsblt_01c750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        temp = 0u - arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c774, text +0x01c5f4.
extern "C" __value_in_regs Words kawaigari_cmp_01d1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c79c, text +0x01c61c.
extern "C" __value_in_regs Words kawaigari_add_01d794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7c0, text +0x01c640.
extern "C" __value_in_regs Words gts_add_009468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7d4, text +0x01c654.
extern "C" __value_in_regs Words kawaigari_uxth_01c7d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<unsigned short>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7dc, text +0x01c65c.
extern "C" __value_in_regs Words gts_mov_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c86c, text +0x01c6ec.
extern "C" __value_in_regs Words kawaigari_ldr_01cdd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c870, text +0x01c6f0.
extern "C" __value_in_regs Words kawaigari_add_01cdd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c880, text +0x01c700.
extern "C" __value_in_regs Words kawaigari_str_01cde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + saved5) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c898, text +0x01c718.
extern "C" __value_in_regs Words kawaigari_mov_01cdfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c958, text +0x01c7d8.
extern "C" __value_in_regs Words kawaigari_ldr_01cda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c960, text +0x01c7e0.
extern "C" __value_in_regs Words kawaigari_add_01cdb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ce8c, text +0x01cd0c.
extern "C" __value_in_regs Words kawaigari_ldr_01cf40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cee4, text +0x01cd64.
extern "C" __value_in_regs Words box_sub_00b3d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cf08, text +0x01cd88.
extern "C" __value_in_regs Words box_add_00faac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d058, text +0x01ced8.
extern "C" __value_in_regs Words kawaigari_ldr_01d058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d218, text +0x01d098.
extern "C" __value_in_regs Words kawaigari_cmn_01d218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 22u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2d4, text +0x01d154.
extern "C" __value_in_regs Words kawaigari_str_01d2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d318, text +0x01d198.
extern "C" __value_in_regs Words kawaigari_cmn_01d36c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 44u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d3ec, text +0x01d26c.
extern "C" __value_in_regs Words kawaigari_ldr_01d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d3f4, text +0x01d274.
extern "C" __value_in_regs Words kawaigari_add_01d3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d4cc, text +0x01d34c.
extern "C" __value_in_regs Words kawaigari_movne_01d4cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d51c, text +0x01d39c.
extern "C" __value_in_regs Words kawaigari_strb_01d51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 44u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d5bc, text +0x01d43c.
extern "C" __value_in_regs Words resort_str_005ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d684, text +0x01d504.
extern "C" __value_in_regs Words kawaigari_uxth_01d684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6a4, text +0x01d524.
extern "C" __value_in_regs Words kawaigari_addne_01d6a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6c8, text +0x01d548.
extern "C" __value_in_regs Words kawaigari_strne_01d6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6cc, text +0x01d54c.
extern "C" __value_in_regs Words kawaigari_streq_01d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d870, text +0x01d6f0.
extern "C" __value_in_regs Words gts_sub_01b24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d91c, text +0x01d79c.
extern "C" __value_in_regs Words kawaigari_ldrbne_01d91c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg2 + 139u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d984, text +0x01d804.
extern "C" __value_in_regs Words kawaigari_strbne_01d984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 136u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d9ac, text +0x01d82c.
extern "C" __value_in_regs Words kawaigari_ldrbne_01d9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d9b8, text +0x01d838.
extern "C" __value_in_regs Words box_ldrb_018174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da34, text +0x01d8b4.
extern "C" __value_in_regs Words kawaigari_strb_01da34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 42u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da80, text +0x01d900.
extern "C" __value_in_regs Words kawaigari_strb_01da80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 45u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01daa8, text +0x01d928.
extern "C" __value_in_regs Words kawaigari_ldr_01db4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dadc, text +0x01d95c.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db50, text +0x01d9d0.
extern "C" __value_in_regs Words kawaigari_ldr_01db50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db9c, text +0x01da1c.
extern "C" __value_in_regs Words kawaigari_lsl_01db9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dba0, text +0x01da20.
extern "C" __value_in_regs Words kawaigari_add_01dba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc00, text +0x01da80.
extern "C" __value_in_regs Words kawaigari_add_01dc00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc04, text +0x01da84.
extern "C" __value_in_regs Words kawaigari_ldr_01dc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc14, text +0x01da94.
extern "C" __value_in_regs Words kawaigari_ldr_01dc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc90, text +0x01db10.
extern "C" __value_in_regs Words kawaigari_strb_01dc90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 44u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dd94, text +0x01dc14.
extern "C" __value_in_regs Words kawaigari_str_01dd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddb0, text +0x01dc30.
extern "C" __value_in_regs Words kawaigari_str_01ddb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddb4, text +0x01dc34.
extern "C" __value_in_regs Words kawaigari_add_01ddb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddcc, text +0x01dc4c.
extern "C" __value_in_regs Words kawaigari_str_01ddcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddd0, text +0x01dc50.
extern "C" __value_in_regs Words box_str_01e7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dddc, text +0x01dc5c.
extern "C" __value_in_regs Words kawaigari_str_01dddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dde0, text +0x01dc60.
extern "C" __value_in_regs Words box_ldrb_01a04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01de1c, text +0x01dc9c.
extern "C" __value_in_regs Words kawaigari_add_01de1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01debc, text +0x01dd3c.
extern "C" __value_in_regs Words kawaigari_add_01dfe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 238592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dec0, text +0x01dd40.
extern "C" __value_in_regs Words box_add_019cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dedc, text +0x01dd5c.
extern "C" __value_in_regs Words kawaigari_add_01e000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dee4, text +0x01dd64.
extern "C" __value_in_regs Words kawaigari_strb_01e008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 64u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df2c, text +0x01ddac.
extern "C" __value_in_regs Words kawaigari_add_01e050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df94, text +0x01de14.
extern "C" __value_in_regs Words resort_add_01ee10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df98, text +0x01de18.
extern "C" __value_in_regs Words kawaigari_add_01df98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df9c, text +0x01de1c.
extern "C" __value_in_regs Words kawaigari_strb_01df9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e094, text +0x01df14.
extern "C" __value_in_regs Words kawaigari_add_01e094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e098, text +0x01df18.
extern "C" __value_in_regs Words kawaigari_strb_01e098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e0a4, text +0x01df24.
extern "C" __value_in_regs Words kawaigari_str_01e0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved5 + 4u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e120, text +0x01dfa0.
extern "C" __value_in_regs Words kawaigari_ldr_01e120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1b0, text +0x01e030.
extern "C" __value_in_regs Words kawaigari_sub_01e1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1f8, text +0x01e078.
extern "C" __value_in_regs Words resort_mov_02137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e2d8, text +0x01e158.
extern "C" __value_in_regs Words kawaigari_ldr_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3dc, text +0x01e25c.
extern "C" __value_in_regs Words kawaigari_ldrhne_01e3dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned short *>(saved5 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e430, text +0x01e2b0.
extern "C" __value_in_regs Words kawaigari_ldrh_01e430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e434, text +0x01e2b4.
extern "C" __value_in_regs Words kawaigari_ldrh_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e4f4, text +0x01e374.
extern "C" __value_in_regs Words kawaigari_mov_01e4f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e530, text +0x01e3b0.
extern "C" __value_in_regs Words kawaigari_add_01e530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e570, text +0x01e3f0.
extern "C" __value_in_regs Words kawaigari_ldr_01e570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e574, text +0x01e3f4.
extern "C" __value_in_regs Words kawaigari_add_01e574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e590, text +0x01e410.
extern "C" __value_in_regs Words kawaigari_add_01e590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e5b0, text +0x01e430.
extern "C" __value_in_regs Words kawaigari_str_01e5b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 684u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6a4, text +0x01e524.
extern "C" __value_in_regs Words kawaigari_str_01e6a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6bc, text +0x01e53c.
extern "C" __value_in_regs Words kawaigari_sub_01e6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 - 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6c4, text +0x01e544.
extern "C" __value_in_regs Words kawaigari_strne_01e6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 96u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6f8, text +0x01e578.
extern "C" __value_in_regs Words kawaigari_lsl_01e6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e71c, text +0x01e59c.
extern "C" __value_in_regs Words kawaigari_lsl_01e71c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 << 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e78c, text +0x01e60c.
extern "C" __value_in_regs Words kawaigari_add_01e78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e790, text +0x01e610.
extern "C" __value_in_regs Words kawaigari_str_01e790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + (arg0 << 4)) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e794, text +0x01e614.
extern "C" __value_in_regs Words box_ldr_027148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e798, text +0x01e618.
extern "C" __value_in_regs Words kawaigari_add_01e798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7a0, text +0x01e620.
extern "C" __value_in_regs Words kawaigari_str_01e7a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + arg3) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7a8, text +0x01e628.
extern "C" __value_in_regs Words kawaigari_add_01e7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7ac, text +0x01e62c.
extern "C" __value_in_regs Words kawaigari_str_01e7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + saved9) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7b0, text +0x01e630.
extern "C" __value_in_regs Words kawaigari_ldr_01e7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7c4, text +0x01e644.
extern "C" __value_in_regs Words kawaigari_add_01e7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = saved6 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7c8, text +0x01e648.
extern "C" __value_in_regs Words kawaigari_str_01e7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7d0, text +0x01e650.
extern "C" __value_in_regs Words kawaigari_str_01e7d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2)) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7d4, text +0x01e654.
extern "C" __value_in_regs Words kawaigari_ldr_01e7d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7f8, text +0x01e678.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e860, text +0x01e6e0.
extern "C" __value_in_regs Words kawaigari_add_01e860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e870, text +0x01e6f0.
extern "C" __value_in_regs Words kawaigari_str_01e870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e918, text +0x01e798.
extern "C" __value_in_regs Words kawaigari_add_01e918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e974, text +0x01e7f4.
extern "C" __value_in_regs Words kawaigari_sub_01e974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea60, text +0x01e8e0.
extern "C" __value_in_regs Words kawaigari_add_02159c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 19u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea7c, text +0x01e8fc.
extern "C" __value_in_regs Words box_mov_0175a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01eaa8, text +0x01e928.
extern "C" __value_in_regs Words kawaigari_strb_0215e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 12u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f4c0, text +0x01f340.
extern "C" __value_in_regs Words kawaigari_str_01f4c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 540u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f4e4, text +0x01f364.
extern "C" __value_in_regs Words kawaigari_mov_01f4e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 393216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f4fc, text +0x01f37c.
extern "C" __value_in_regs Words kawaigari_str_01f4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f508, text +0x01f388.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f51c, text +0x01f39c.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f528, text +0x01f3a8.
extern "C" __value_in_regs Words kawaigari_str_01f528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 508u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f550, text +0x01f3d0.
extern "C" __value_in_regs Words kawaigari_str_01f550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 516u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f578, text +0x01f3f8.
extern "C" __value_in_regs Words kawaigari_str_01f578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 512u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f5a0, text +0x01f420.
extern "C" __value_in_regs Words kawaigari_str_01f5a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 520u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f5c8, text +0x01f448.
extern "C" __value_in_regs Words kawaigari_str_01f5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 524u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f5f8, text +0x01f478.
extern "C" __value_in_regs Words kawaigari_str_01f5f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 532u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f620, text +0x01f4a0.
extern "C" __value_in_regs Words kawaigari_str_01f620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 504u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f670, text +0x01f4f0.
extern "C" __value_in_regs Words kawaigari_str_01f670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 480u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f68c, text +0x01f50c.
extern "C" __value_in_regs Words kawaigari_str_01f68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 484u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6a8, text +0x01f528.
extern "C" __value_in_regs Words kawaigari_str_01f6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 488u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6b0, text +0x01f530.
extern "C" __value_in_regs Words kawaigari_mov_01f6b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6c4, text +0x01f544.
extern "C" __value_in_regs Words kawaigari_str_01f6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 492u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6e0, text +0x01f560.
extern "C" __value_in_regs Words kawaigari_str_01f6e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 496u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6fc, text +0x01f57c.
extern "C" __value_in_regs Words kawaigari_str_01f6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 500u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f724, text +0x01f5a4.
extern "C" __value_in_regs Words kawaigari_str_01f724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 528u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f748, text +0x01f5c8.
extern "C" __value_in_regs Words kawaigari_str_01f748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 536u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f774, text +0x01f5f4.
extern "C" __value_in_regs Words kawaigari_add_01f774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f778, text +0x01f5f8.
extern "C" __value_in_regs Words kawaigari_ldr_01fba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 2584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f798, text +0x01f618.
extern "C" __value_in_regs Words kawaigari_ldrb_01f920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7bc, text +0x01f63c.
extern "C" __value_in_regs Words kawaigari_ldr_01f7bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2584u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f840, text +0x01f6c0.
extern "C" __value_in_regs Words kawaigari_ldrne_01f840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f870, text +0x01f6f0.
extern "C" __value_in_regs Words kawaigari_add_01f948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f87c, text +0x01f6fc.
extern "C" __value_in_regs Words kawaigari_add_01f954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 676u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f898, text +0x01f718.
extern "C" __value_in_regs Words kawaigari_ldrne_01f898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f8a0, text +0x01f720.
extern "C" __value_in_regs Words kawaigari_add_01f968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f8ac, text +0x01f72c.
extern "C" __value_in_regs Words kawaigari_add_01f974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 788u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f8c0, text +0x01f740.
extern "C" __value_in_regs Words kawaigari_ldrbne_01f8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 97u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f8c8, text +0x01f748.
extern "C" __value_in_regs Words kawaigari_ldrne_01f8c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f994, text +0x01f814.
extern "C" __value_in_regs Words kawaigari_add_01f994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f9e4, text +0x01f864.
extern "C" __value_in_regs Words kawaigari_ldr_01f9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f9e8, text +0x01f868.
extern "C" __value_in_regs Words kawaigari_sub_01f9e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f9f0, text +0x01f870.
extern "C" __value_in_regs Words kawaigari_add_01f9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f9f8, text +0x01f878.
extern "C" __value_in_regs Words kawaigari_add_01f9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (arg3 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f9fc, text +0x01f87c.
extern "C" __value_in_regs Words kawaigari_ldr_01f9fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fa98, text +0x01f918.
extern "C" __value_in_regs Words kawaigari_ldr_01fab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fa9c, text +0x01f91c.
extern "C" __value_in_regs Words kawaigari_add_022150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01faa8, text +0x01f928.
extern "C" __value_in_regs Words kawaigari_ldr_022168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fac0, text +0x01f940.
extern "C" __value_in_regs Words kawaigari_ldr_022174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fadc, text +0x01f95c.
extern "C" __value_in_regs Words kawaigari_ldr_022190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb00, text +0x01f980.
extern "C" __value_in_regs Words kawaigari_ldr_0221e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb20, text +0x01f9a0.
extern "C" __value_in_regs Words kawaigari_ldr_01fb20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb3c, text +0x01f9bc.
extern "C" __value_in_regs Words kawaigari_ldr_01fb3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fc48, text +0x01fac8.
extern "C" __value_in_regs Words kawaigari_ldrne_0220f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved5 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fd94, text +0x01fc14.
extern "C" __value_in_regs Words kawaigari_ldr_01fda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fda0, text +0x01fc20.
extern "C" __value_in_regs Words kawaigari_ldr_01fda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fdac, text +0x01fc2c.
extern "C" __value_in_regs Words kawaigari_eor_01fdac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fdb0, text +0x01fc30.
extern "C" __value_in_regs Words kawaigari_str_020880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 592u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fdd4, text +0x01fc54.
extern "C" __value_in_regs Words kawaigari_ldr_01fdd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fde4, text +0x01fc64.
extern "C" __value_in_regs Words kawaigari_ldr_01fde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fdf8, text +0x01fc78.
extern "C" __value_in_regs Words kawaigari_ldr_02216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 520u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe0c, text +0x01fc8c.
extern "C" __value_in_regs Words kawaigari_ldr_022180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe2c, text +0x01fcac.
extern "C" __value_in_regs Words kawaigari_ldr_0221a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe64, text +0x01fce4.
extern "C" __value_in_regs Words kawaigari_str_0222b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe6c, text +0x01fcec.
extern "C" __value_in_regs Words kawaigari_ldr_0222a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe7c, text +0x01fcfc.
extern "C" __value_in_regs Words kawaigari_str_0221f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ff6c, text +0x01fdec.
extern "C" __value_in_regs Words kawaigari_ldr_01ff6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ffc4, text +0x01fe44.
extern "C" __value_in_regs Words kawaigari_add_01ffc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020000, text +0x01fe80.
extern "C" __value_in_regs Words kawaigari_add_020000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020034, text +0x01feb4.
extern "C" __value_in_regs Words kawaigari_ldr_020224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0200b0, text +0x01ff30.
extern "C" __value_in_regs Words kawaigari_ldr_020694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020154, text +0x01ffd4.
extern "C" __value_in_regs Words kawaigari_add_020154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0201cc, text +0x02004c.
extern "C" __value_in_regs Words kawaigari_add_0201cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0201d8, text +0x020058.
extern "C" __value_in_regs Words kawaigari_add_0201d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 676u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0201f0, text +0x020070.
extern "C" __value_in_regs Words kawaigari_add_0201f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 836u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0201fc, text +0x02007c.
extern "C" __value_in_regs Words kawaigari_add_0201fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202bc, text +0x02013c.
extern "C" __value_in_regs Words kawaigari_mov_0202bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02033c, text +0x0201bc.
extern "C" __value_in_regs Words kawaigari_ldr_02033c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 592u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020348, text +0x0201c8.
extern "C" __value_in_regs Words kawaigari_ldr_020348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0203f0, text +0x020270.
extern "C" __value_in_regs Words kawaigari_ldrne_0203f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02042c, text +0x0202ac.
extern "C" __value_in_regs Words kawaigari_ldrne_02042c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 488u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020468, text +0x0202e8.
extern "C" __value_in_regs Words kawaigari_addne_020468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02046c, text +0x0202ec.
extern "C" __value_in_regs Words kawaigari_strne_02046c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020478, text +0x0202f8.
extern "C" __value_in_regs Words kawaigari_addne_020478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02047c, text +0x0202fc.
extern "C" __value_in_regs Words kawaigari_strne_02047c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020540, text +0x0203c0.
extern "C" __value_in_regs Words kawaigari_str_020540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 604u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020560, text +0x0203e0.
extern "C" __value_in_regs Words kawaigari_ldr_020560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205b0, text +0x020430.
extern "C" __value_in_regs Words kawaigari_ldr_0205b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205c0, text +0x020440.
extern "C" __value_in_regs Words kawaigari_str_0205c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 596u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205e8, text +0x020468.
extern "C" __value_in_regs Words kawaigari_str_0205e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 528u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020604, text +0x020484.
extern "C" __value_in_regs Words kawaigari_str_020604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 496u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020620, text +0x0204a0.
extern "C" __value_in_regs Words kawaigari_str_020620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 500u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02063c, text +0x0204bc.
extern "C" __value_in_regs Words kawaigari_str_02063c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 484u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020658, text +0x0204d8.
extern "C" __value_in_regs Words kawaigari_str_020658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 488u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020674, text +0x0204f4.
extern "C" __value_in_regs Words kawaigari_str_020674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 476u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020690, text +0x020510.
extern "C" __value_in_regs Words kawaigari_str_020690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 480u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0206ac, text +0x02052c.
extern "C" __value_in_regs Words kawaigari_str_0206ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0206c8, text +0x020548.
extern "C" __value_in_regs Words kawaigari_str_0206c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 508u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0206e4, text +0x020564.
extern "C" __value_in_regs Words kawaigari_str_0206e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 516u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020700, text +0x020580.
extern "C" __value_in_regs Words kawaigari_str_020700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 512u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02071c, text +0x02059c.
extern "C" __value_in_regs Words kawaigari_str_02071c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 520u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020738, text +0x0205b8.
extern "C" __value_in_regs Words kawaigari_str_020738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 524u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020754, text +0x0205d4.
extern "C" __value_in_regs Words kawaigari_str_020754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 532u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020770, text +0x0205f0.
extern "C" __value_in_regs Words kawaigari_str_020770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 492u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02078c, text +0x02060c.
extern "C" __value_in_regs Words kawaigari_str_02078c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 604u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207a8, text +0x020628.
extern "C" __value_in_regs Words kawaigari_str_0207a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 536u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207c0, text +0x020640.
extern "C" __value_in_regs Words kawaigari_add_0207c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207cc, text +0x02064c.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020838, text +0x0206b8.
extern "C" __value_in_regs Words kawaigari_sub_020838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020840, text +0x0206c0.
extern "C" __value_in_regs Words kawaigari_str_020840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 476u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020848, text +0x0206c8.
extern "C" __value_in_regs Words kawaigari_str_020848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 484u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02084c, text +0x0206cc.
extern "C" __value_in_regs Words kawaigari_str_02084c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 488u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020854, text +0x0206d4.
extern "C" __value_in_regs Words kawaigari_str_020854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 496u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020858, text +0x0206d8.
extern "C" __value_in_regs Words resort_str_01d358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 500u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02085c, text +0x0206dc.
extern "C" __value_in_regs Words kawaigari_str_02085c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 504u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020860, text +0x0206e0.
extern "C" __value_in_regs Words kawaigari_str_020860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 508u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020864, text +0x0206e4.
extern "C" __value_in_regs Words kawaigari_str_020864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 516u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020868, text +0x0206e8.
extern "C" __value_in_regs Words kawaigari_str_020868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 512u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02086c, text +0x0206ec.
extern "C" __value_in_regs Words kawaigari_str_02086c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 520u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020870, text +0x0206f0.
extern "C" __value_in_regs Words kawaigari_str_020870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 524u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020874, text +0x0206f4.
extern "C" __value_in_regs Words kawaigari_str_020874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 528u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020878, text +0x0206f8.
extern "C" __value_in_regs Words kawaigari_str_020878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 532u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02087c, text +0x0206fc.
extern "C" __value_in_regs Words resort_str_01f73c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 540u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020884, text +0x020704.
extern "C" __value_in_regs Words kawaigari_str_020884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 596u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020888, text +0x020708.
extern "C" __value_in_regs Words kawaigari_str_020888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 600u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02088c, text +0x02070c.
extern "C" __value_in_regs Words kawaigari_str_02088c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 604u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020890, text +0x020710.
extern "C" __value_in_regs Words kawaigari_str_020890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 536u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a18, text +0x020898.
extern "C" __value_in_regs Words kawaigari_ldrsb_020a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a60, text +0x0208e0.
extern "C" __value_in_regs Words kawaigari_ldrbne_020a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020af4, text +0x020974.
extern "C" __value_in_regs Words kawaigari_ldrshne_020af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<short *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b3c, text +0x0209bc.
extern "C" __value_in_regs Words kawaigari_ldrshne_020b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<short *>(arg0 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b84, text +0x020a04.
extern "C" __value_in_regs Words kawaigari_ldrshne_020b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<short *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020bcc, text +0x020a4c.
extern "C" __value_in_regs Words kawaigari_ldrshne_020bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<short *>(arg0 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020c64, text +0x020ae4.
extern "C" __value_in_regs Words kawaigari_ldrsh_020c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e70, text +0x020cf0.
extern "C" __value_in_regs Words kawaigari_cmp_020e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020ef8, text +0x020d78.
extern "C" __value_in_regs Words kawaigari_addne_020ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f18, text +0x020d98.
extern "C" __value_in_regs Words kawaigari_sub_020f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021414, text +0x021294.
extern "C" __value_in_regs Words kawaigari_cmp_021414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021798, text +0x021618.
extern "C" __value_in_regs Words gts_add_01b2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0219e4, text +0x021864.
extern "C" __value_in_regs Words kawaigari_ldr_021d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022080, text +0x021f00.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220d8, text +0x021f58.
extern "C" __value_in_regs Words resort_sub_02209c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022138, text +0x021fb8.
extern "C" __value_in_regs Words kawaigari_sub_022138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022274, text +0x0220f4.
extern "C" __value_in_regs Words kawaigari_sub_022274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
