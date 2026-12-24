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

// File 0x00063c, text +0x0004bc.
extern "C" __value_in_regs Words strinput_strb_00063c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 36u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000640, text +0x0004c0.
extern "C" __value_in_regs Words strinput_ldr_000640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 100u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000654, text +0x0004d4.
extern "C" __value_in_regs Words resort_add_0165f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000658, text +0x0004d8.
extern "C" __value_in_regs Words strinput_ldrh_00204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000664, text +0x0004e4.
extern "C" __value_in_regs Words strinput_cmp_007614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 12288u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00068c, text +0x00050c.
extern "C" __value_in_regs Words resort_strb_00d1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006dc, text +0x00055c.
extern "C" __value_in_regs Words regulationselect_strb_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b8, text +0x000638.
extern "C" __value_in_regs Words strinput_streq_0007b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007c4, text +0x000644.
extern "C" __value_in_regs Words strinput_streq_00086c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 84u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b8, text +0x000738.
extern "C" __value_in_regs Words strinput_streq_003c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c4, text +0x000744.
extern "C" __value_in_regs Words strinput_streq_000934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c8, text +0x000748.
extern "C" __value_in_regs Words strinput_streq_0008c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 100u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a4, text +0x000824.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c0, text +0x000840.
extern "C" __value_in_regs Words strinput_add_0009c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009dc, text +0x00085c.
extern "C" __value_in_regs Words strinput_ldr_003f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words strinput_add_0009f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a04, text +0x000884.
extern "C" __value_in_regs Words strinput_ldr_004190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words kawaigari_add_018f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a58, text +0x0008d8.
extern "C" __value_in_regs Words strinput_strh_000a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a74, text +0x0008f4.
extern "C" __value_in_regs Words strinput_addgt_000a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved8 = saved7 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a7c, text +0x0008fc.
extern "C" __value_in_regs Words kisekae_add_005f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a80, text +0x000900.
extern "C" __value_in_regs Words box_add_00a4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aa8, text +0x000928.
extern "C" __value_in_regs Words strinput_ldrh_000aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aac, text +0x00092c.
extern "C" __value_in_regs Words strinput_ldrh_004170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac0, text +0x000940.
extern "C" __value_in_regs Words strinput_add_000ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae8, text +0x000968.
extern "C" __value_in_regs Words strinput_ldr_000ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aec, text +0x00096c.
extern "C" __value_in_regs Words strinput_ldr_000aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b88, text +0x000a08.
extern "C" __value_in_regs Words strinput_add_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba4, text +0x000a24.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c7c, text +0x000afc.
extern "C" __value_in_regs Words strinput_add_000c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c90, text +0x000b10.
extern "C" __value_in_regs Words strinput_strb_002f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words strinput_ldr_0046c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d20, text +0x000ba0.
extern "C" __value_in_regs Words strinput_ldr_0046d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words strinput_ldrh_003980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e28, text +0x000ca8.
extern "C" __value_in_regs Words battlespot_ldrb_00d254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words kawaigari_ldr_00cf50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words strinput_add_000e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea0, text +0x000d20.
extern "C" __value_in_regs Words strinput_strh_000ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb0, text +0x000d30.
extern "C" __value_in_regs Words strinput_strh_001ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 94u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed0, text +0x000d50.
extern "C" __value_in_regs Words strinput_ldrh_002154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef8, text +0x000d78.
extern "C" __value_in_regs Words gts_ldrh_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words strinput_ldrh_000f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f18, text +0x000d98.
extern "C" __value_in_regs Words status_sub_00ae68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f20, text +0x000da0.
extern "C" __value_in_regs Words strinput_add_000f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f28, text +0x000da8.
extern "C" __value_in_regs Words strinput_ldrh_000f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f3c, text +0x000dbc.
extern "C" __value_in_regs Words box_ldrh_02501c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words strinput_add_000f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words strinput_add_007788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f48, text +0x000dc8.
extern "C" __value_in_regs Words strinput_strh_000f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f80, text +0x000e00.
extern "C" __value_in_regs Words strinput_ldr_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013cc, text +0x00124c.
extern "C" __value_in_regs Words strinput_ldr_0013cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00141c, text +0x00129c.
extern "C" __value_in_regs Words strinput_mov_00141c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 268435460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00146c, text +0x0012ec.
extern "C" __value_in_regs Words strinput_ldr_001a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00147c, text +0x0012fc.
extern "C" __value_in_regs Words strinput_ldreq_001a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d0, text +0x001350.
extern "C" __value_in_regs Words strinput_ldrh_0014d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d8, text +0x001358.
extern "C" __value_in_regs Words strinput_add_003b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words strinput_strh_003c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 94u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00150c, text +0x00138c.
extern "C" __value_in_regs Words gts_ldrh_01017c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words strinput_ldrh_002440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words strinput_ldr_001520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words strinput_addhi_001530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words strinput_ldrh_004de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words strinput_ldr_00154c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved7);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001550, text +0x0013d0.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words strinput_ldr_001570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001578, text +0x0013f8.
extern "C" __value_in_regs Words strinput_add_001578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00157c, text +0x0013fc.
extern "C" __value_in_regs Words strinput_ldr_001590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words box_cmp_01af00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c4, text +0x001444.
extern "C" __value_in_regs Words strinput_ldrh_0015c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved7 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words strinput_strh_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 94u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f4, text +0x001474.
extern "C" __value_in_regs Words strinput_ldrh_0015f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved7 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f8, text +0x001478.
extern "C" __value_in_regs Words strinput_ldrh_002668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs Words strinput_ldrh_002680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words strinput_strh_001620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001630, text +0x0014b0.
extern "C" __value_in_regs Words strinput_ldrh_001630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00164c, text +0x0014cc.
extern "C" __value_in_regs Words strinput_ldrh_0023b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00165c, text +0x0014dc.
extern "C" __value_in_regs Words strinput_strh_003c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00166c, text +0x0014ec.
extern "C" __value_in_regs Words strinput_ldrh_002420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a8, text +0x001628.
extern "C" __value_in_regs Words strinput_strb_0017a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs Words strinput_ldreq_0018d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f4, text +0x001774.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00192c, text +0x0017ac.
extern "C" __value_in_regs Words gts_ldrb_01707c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001984, text +0x001804.
extern "C" __value_in_regs Words fieldmenu_sub_008108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a8, text +0x001828.
extern "C" __value_in_regs Words box_ldr_023254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ac, text +0x00182c.
extern "C" __value_in_regs Words strinput_ldrb_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001afc, text +0x00197c.
extern "C" __value_in_regs Words strinput_ldr_001afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b00, text +0x001980.
extern "C" __value_in_regs Words strinput_ldrb_001b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b04, text +0x001984.
extern "C" __value_in_regs Words strinput_ldrsb_001b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<signed char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb4, text +0x001a34.
extern "C" __value_in_regs Words strinput_addne_001bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved4 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words strinput_movgt_001d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words strinput_addgt_001d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved9 = saved6 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d80, text +0x001c00.
extern "C" __value_in_regs Words strinput_ldr_001d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words strinput_ldreq_003ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d94, text +0x001c14.
extern "C" __value_in_regs Words qrreader_moveq_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d98, text +0x001c18.
extern "C" __value_in_regs Words strinput_movne_004010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e08, text +0x001c88.
extern "C" __value_in_regs Words box_ldrh_01e234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e10, text +0x001c90.
extern "C" __value_in_regs Words strinput_ldr_001e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved10 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words strinput_movcs_001e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved11 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e28, text +0x001ca8.
extern "C" __value_in_regs Words strinput_ldrh_001e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 78u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e3c, text +0x001cbc.
extern "C" __value_in_regs Words strinput_ldr_001e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e40, text +0x001cc0.
extern "C" __value_in_regs Words strinput_ldr_001e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved10 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e44, text +0x001cc4.
extern "C" __value_in_regs Words strinput_add_001e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e50, text +0x001cd0.
extern "C" __value_in_regs Words strinput_addhi_001e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = saved10 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e58, text +0x001cd8.
extern "C" __value_in_regs Words battlespot_add_014164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e5c, text +0x001cdc.
extern "C" __value_in_regs Words strinput_ldrh_004c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec0, text +0x001d40.
extern "C" __value_in_regs Words strinput_ldrh_00418c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs Words strinput_strh_0040d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f08, text +0x001d88.
extern "C" __value_in_regs Words strinput_moveq_001f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f28, text +0x001da8.
extern "C" __value_in_regs Words gts_add_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f94, text +0x001e14.
extern "C" __value_in_regs Words box_ldr_026f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb0, text +0x001e30.
extern "C" __value_in_regs Words strinput_add_001fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb4, text +0x001e34.
extern "C" __value_in_regs Words strinput_ldrh_001fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp + 44u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd8, text +0x001e58.
extern "C" __value_in_regs Words strinput_ldrh_001fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg2 + 44u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe0, text +0x001e60.
extern "C" __value_in_regs Words strinput_ldrheq_001fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned short *>(arg2 + 46u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe4, text +0x001e64.
extern "C" __value_in_regs Words strinput_cmpeq_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg2 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words strinput_ldrh_002024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002034, text +0x001eb4.
extern "C" __value_in_regs Words strinput_ldr_002034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002134, text +0x001fb4.
extern "C" __value_in_regs Words strinput_strheq_002134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words strinput_ldrh_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words strinput_strheq_002144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words strinput_strh_002148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002164, text +0x001fe4.
extern "C" __value_in_regs Words strinput_ldrh_002164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved6 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words strinput_ldr_004e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002190, text +0x002010.
extern "C" __value_in_regs Words kawaigari_cmp_00e050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00219c, text +0x00201c.
extern "C" __value_in_regs Words regulationselect_add_003150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words resort_add_022298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f0, text +0x002070.
extern "C" __value_in_regs Words strinput_add_003994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f8, text +0x002078.
extern "C" __value_in_regs Words strinput_add_0021f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002210, text +0x002090.
extern "C" __value_in_regs Words strinput_add_002210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002290, text +0x002110.
extern "C" __value_in_regs Words gts_ldr_00e930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words strinput_ldr_002294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words box_ldr_00a218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 80u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002338, text +0x0021b8.
extern "C" __value_in_regs Words strinput_ldrh_0023c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words strinput_ldrh_00238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs Words strinput_strh_002410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 94u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002568, text +0x0023e8.
extern "C" __value_in_regs Words strinput_ldr_002568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025b4, text +0x002434.
extern "C" __value_in_regs Words strinput_ldr_004040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025b8, text +0x002438.
extern "C" __value_in_regs Words strinput_ldr_0025b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025bc, text +0x00243c.
extern "C" __value_in_regs Words strinput_add_004048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c8, text +0x002448.
extern "C" __value_in_regs Words strinput_addhi_0025c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = saved8 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002624, text +0x0024a4.
extern "C" __value_in_regs Words strinput_ldr_002624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words strinput_add_002634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words strinput_ldrh_002638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002650, text +0x0024d0.
extern "C" __value_in_regs Words strinput_strh_002650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002664, text +0x0024e4.
extern "C" __value_in_regs Words strinput_strh_002664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 94u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs Words gts_ldr_010874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d0, text +0x002550.
extern "C" __value_in_regs Words resort_add_01cdbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d4, text +0x002554.
extern "C" __value_in_regs Words strinput_ldrh_0026d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs Words battlespot_add_0122c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002754, text +0x0025d4.
extern "C" __value_in_regs Words strinput_ldrne_002754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002770, text +0x0025f0.
extern "C" __value_in_regs Words strinput_strheq_002770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002784, text +0x002604.
extern "C" __value_in_regs Words strinput_strh_002784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words strinput_add_002788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words strinput_strh_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words strinput_ldrh_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words strinput_mov_002974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ec, text +0x00276c.
extern "C" __value_in_regs Words joinfesta_ldr_00c780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028f4, text +0x002774.
extern "C" __value_in_regs Words kawaigari_ldr_005020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028fc, text +0x00277c.
extern "C" __value_in_regs Words resort_mov_01c8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002934, text +0x0027b4.
extern "C" __value_in_regs Words strinput_add_002934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c8, text +0x002848.
extern "C" __value_in_regs Words joinfesta_ldr_007620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs Words strinput_streq_002a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved6 + 84u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a14, text +0x002894.
extern "C" __value_in_regs Words strinput_strne_002a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved6 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a1c, text +0x00289c.
extern "C" __value_in_regs Words strinput_ldr_002a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac0, text +0x002940.
extern "C" __value_in_regs Words strinput_strne_002ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002acc, text +0x00294c.
extern "C" __value_in_regs Words strinput_str_002b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 80u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad4, text +0x002954.
extern "C" __value_in_regs Words strinput_streq_002b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002adc, text +0x00295c.
extern "C" __value_in_regs Words strinput_strh_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 18u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae0, text +0x002960.
extern "C" __value_in_regs Words gts_strh_010b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae4, text +0x002964.
extern "C" __value_in_regs Words strinput_strh_002ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 22u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af8, text +0x002978.
extern "C" __value_in_regs Words strinput_streq_002af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved6 + 84u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words strinput_str_002b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b24, text +0x0029a4.
extern "C" __value_in_regs Words strinput_streq_002b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved6 + 100u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b6c, text +0x0029ec.
extern "C" __value_in_regs Words strinput_str_002b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 88u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b7c, text +0x0029fc.
extern "C" __value_in_regs Words strinput_str_002b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 84u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c00, text +0x002a80.
extern "C" __value_in_regs Words strinput_ldr_002fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c10, text +0x002a90.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c20, text +0x002aa0.
extern "C" __value_in_regs Words strinput_add_002c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c40, text +0x002ac0.
extern "C" __value_in_regs Words mysterygift_add_00a860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd4, text +0x002b54.
extern "C" __value_in_regs Words strinput_ldr_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd8, text +0x002b58.
extern "C" __value_in_regs Words strinput_ldr_002cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d38, text +0x002bb8.
extern "C" __value_in_regs Words strinput_ldrb_002d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dec, text +0x002c6c.
extern "C" __value_in_regs Words bag_add_012f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df8, text +0x002c78.
extern "C" __value_in_regs Words strinput_strne_002df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e3c, text +0x002cbc.
extern "C" __value_in_regs Words strinput_ldr_002e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words strinput_add_002e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e74, text +0x002cf4.
extern "C" __value_in_regs Words strinput_streq_002e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed0, text +0x002d50.
extern "C" __value_in_regs Words strinput_add_002f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002edc, text +0x002d5c.
extern "C" __value_in_regs Words strinput_str_002f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 36u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00300c, text +0x002e8c.
extern "C" __value_in_regs Words gts_add_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00302c, text +0x002eac.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003388, text +0x003208.
extern "C" __value_in_regs Words box_moveq_015a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs Words strinput_streq_0033b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003398, text +0x003218.
extern "C" __value_in_regs Words strinput_streq_003398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 96u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a0, text +0x003220.
extern "C" __value_in_regs Words strinput_strh_0034dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 78u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033f4, text +0x003274.
extern "C" __value_in_regs Words strinput_streq_0033f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033f8, text +0x003278.
extern "C" __value_in_regs Words strinput_strh_003468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 78u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00340c, text +0x00328c.
extern "C" __value_in_regs Words strinput_streq_0034d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 100u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00341c, text +0x00329c.
extern "C" __value_in_regs Words strinput_streq_0034e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003458, text +0x0032d8.
extern "C" __value_in_regs Words kawaigari_lsr_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words regulationselect_add_0050f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003540, text +0x0033c0.
extern "C" __value_in_regs Words strinput_ldrh_003540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved7 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003568, text +0x0033e8.
extern "C" __value_in_regs Words strinput_add_003568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a8, text +0x003428.
extern "C" __value_in_regs Words strinput_ldrh_0035a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b8, text +0x003438.
extern "C" __value_in_regs Words strinput_addeq_0035b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003628, text +0x0034a8.
extern "C" __value_in_regs Words box_ldrh_020aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003664, text +0x0034e4.
extern "C" __value_in_regs Words strinput_add_003664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words strinput_ldrh_003668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036c4, text +0x003544.
extern "C" __value_in_regs Words strinput_add_0036c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036cc, text +0x00354c.
extern "C" __value_in_regs Words strinput_strh_0036cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" __value_in_regs Words strinput_ldr_0036d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036ec, text +0x00356c.
extern "C" __value_in_regs Words strinput_cmp_003898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f8, text +0x003578.
extern "C" __value_in_regs Words box_add_012904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036fc, text +0x00357c.
extern "C" __value_in_regs Words strinput_add_0036fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words strinput_strh_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 12u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003710, text +0x003590.
extern "C" __value_in_regs Words strinput_strh_003710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 14u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003718, text +0x003598.
extern "C" __value_in_regs Words strinput_strh_003718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 16u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003720, text +0x0035a0.
extern "C" __value_in_regs Words strinput_add_00379c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003724, text +0x0035a4.
extern "C" __value_in_regs Words nbr_add_00257c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003730, text +0x0035b0.
extern "C" __value_in_regs Words strinput_strh_003730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs Words strinput_ldrh_003738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00373c, text +0x0035bc.
extern "C" __value_in_regs Words strinput_add_0037b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003744, text +0x0035c4.
extern "C" __value_in_regs Words strinput_strh_003744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 14u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003748, text +0x0035c8.
extern "C" __value_in_regs Words strinput_ldrhcc_003748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned short *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00374c, text +0x0035cc.
extern "C" __value_in_regs Words strinput_strhcc_00374c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037a8, text +0x003628.
extern "C" __value_in_regs Words strinput_strh_0037a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 18u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037bc, text +0x00363c.
extern "C" __value_in_regs Words strinput_strh_0037bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 20u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c0, text +0x003640.
extern "C" __value_in_regs Words strinput_ldrhcc_0037c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = *reinterpret_cast<unsigned short *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c4, text +0x003644.
extern "C" __value_in_regs Words strinput_strhcc_0037c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned short *>(arg0 + 22u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c8, text +0x003648.
extern "C" __value_in_regs Words strinput_ldrh_004d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words strinput_ldrh_0037d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e0, text +0x003660.
extern "C" __value_in_regs Words strinput_rsb_0037e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 16u - arg2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e8, text +0x003668.
extern "C" __value_in_regs Words strinput_add_0038f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f0, text +0x003670.
extern "C" __value_in_regs Words bag_movgt_002ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f4, text +0x003674.
extern "C" __value_in_regs Words strinput_rsbgt_0037f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = 16u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037fc, text +0x00367c.
extern "C" __value_in_regs Words strinput_ldrh_004be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned short *>(arg3 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words strinput_add_003800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = arg2 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003804, text +0x003684.
extern "C" __value_in_regs Words strinput_add_004bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs Words strinput_cmp_004bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00380c, text +0x00368c.
extern "C" __value_in_regs Words strinput_addcs_004bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved10 = arg3 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003810, text +0x003690.
extern "C" __value_in_regs Words strinput_strhcs_004bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned short *>(saved10 + 44u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003818, text +0x003698.
extern "C" __value_in_regs Words strinput_add_004c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg3 + (saved11 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00381c, text +0x00369c.
extern "C" __value_in_regs Words strinput_add_004c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg3 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003820, text +0x0036a0.
extern "C" __value_in_regs Words strinput_ldrh_004c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned short *>(saved11 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003824, text +0x0036a4.
extern "C" __value_in_regs Words strinput_strh_004c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 44u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003838, text +0x0036b8.
extern "C" __value_in_regs Words strinput_strh_004c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 76u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003840, text +0x0036c0.
extern "C" __value_in_regs Words strinput_ldrh_004ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003848, text +0x0036c8.
extern "C" __value_in_regs Words strinput_strh_004ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003858, text +0x0036d8.
extern "C" __value_in_regs Words strinput_strhhi_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned short *>(saved5 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs Words strinput_add_003868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a0, text +0x003720.
extern "C" __value_in_regs Words strinput_ldrh_004e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b0, text +0x003730.
extern "C" __value_in_regs Words strinput_strh_004e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 94u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d0, text +0x003750.
extern "C" __value_in_regs Words strinput_ldrh_004e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs Words strinput_strh_004c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 18u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003928, text +0x0037a8.
extern "C" __value_in_regs Words strinput_strh_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 20u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00392c, text +0x0037ac.
extern "C" __value_in_regs Words strinput_strh_004c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 22u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003930, text +0x0037b0.
extern "C" __value_in_regs Words bag_strh_008ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 18u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003948, text +0x0037c8.
extern "C" __value_in_regs Words strinput_strhne_003948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00397c, text +0x0037fc.
extern "C" __value_in_regs Words resort_add_0104d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00399c, text +0x00381c.
extern "C" __value_in_regs Words strinput_add_00399c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words gts_add_00f320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a04, text +0x003884.
extern "C" __value_in_regs Words strinput_ldrb_003a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs Words strinput_sub_003b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b5c, text +0x0039dc.
extern "C" __value_in_regs Words strinput_mov_003b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b60, text +0x0039e0.
extern "C" __value_in_regs Words strinput_mov_003b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b64, text +0x0039e4.
extern "C" __value_in_regs Words strinput_mov_003b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 786432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs Words resort_add_006914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be0, text +0x003a60.
extern "C" __value_in_regs Words kawaigari_ldr_00cf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be4, text +0x003a64.
extern "C" __value_in_regs Words battlevideoplayer_str_0091a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c10, text +0x003a90.
extern "C" __value_in_regs Words strinput_streq_003c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c40, text +0x003ac0.
extern "C" __value_in_regs Words box_str_027068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words strinput_eor_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb0, text +0x003b30.
extern "C" __value_in_regs Words resort_mov_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cec, text +0x003b6c.
extern "C" __value_in_regs Words gts_mov_019168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d40, text +0x003bc0.
extern "C" __value_in_regs Words strinput_ldr_003d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d74, text +0x003bf4.
extern "C" __value_in_regs Words strinput_lsl_003d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 << arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d78, text +0x003bf8.
extern "C" __value_in_regs Words strinput_tst_003d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg2 & saved10) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d94, text +0x003c14.
extern "C" __value_in_regs Words strinput_add_003d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dfc, text +0x003c7c.
extern "C" __value_in_regs Words strinput_and_003dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e04, text +0x003c84.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e48, text +0x003cc8.
extern "C" __value_in_regs Words strinput_add_003f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e74, text +0x003cf4.
extern "C" __value_in_regs Words strinput_ldrh_003f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(saved4 + 92u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e9c, text +0x003d1c.
extern "C" __value_in_regs Words strinput_sub_003e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ea0, text +0x003d20.
extern "C" __value_in_regs Words strinput_sub_003ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = arg3 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ea4, text +0x003d24.
extern "C" __value_in_regs Words strinput_add_003ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb0, text +0x003d30.
extern "C" __value_in_regs Words strinput_add_003eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ebc, text +0x003d3c.
extern "C" __value_in_regs Words sequenceplayer_movle_00ea60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec4, text +0x003d44.
extern "C" __value_in_regs Words strinput_bic_003ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 & ~saved7;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ed0, text +0x003d50.
extern "C" __value_in_regs Words strinput_add_003ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ed8, text +0x003d58.
extern "C" __value_in_regs Words strinput_ldrh_003ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved7 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003edc, text +0x003d5c.
extern "C" __value_in_regs Words strinput_strh_003edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 46u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee8, text +0x003d68.
extern "C" __value_in_regs Words strinput_sub_003ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef0, text +0x003d70.
extern "C" __value_in_regs Words strinput_add_003ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef4, text +0x003d74.
extern "C" __value_in_regs Words strinput_sub_003ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef8, text +0x003d78.
extern "C" __value_in_regs Words strinput_ldrh_003ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(saved7 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003efc, text +0x003d7c.
extern "C" __value_in_regs Words strinput_add_003efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f00, text +0x003d80.
extern "C" __value_in_regs Words box_add_026664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f04, text +0x003d84.
extern "C" __value_in_regs Words strinput_strh_003f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 46u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f08, text +0x003d88.
extern "C" __value_in_regs Words strinput_ldrh_003f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(saved8 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words strinput_strh_003f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved8 + 46u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f2c, text +0x003dac.
extern "C" __value_in_regs Words strinput_add_003f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved4 + (temp << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f38, text +0x003db8.
extern "C" __value_in_regs Words strinput_strh_003f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f84, text +0x003e04.
extern "C" __value_in_regs Words strinput_ldr_003f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f98, text +0x003e18.
extern "C" __value_in_regs Words strinput_sub_003fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fa0, text +0x003e20.
extern "C" __value_in_regs Words strinput_moveq_003fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fc8, text +0x003e48.
extern "C" __value_in_regs Words strinput_ldrh_004028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs Words strinput_ldr_003fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 80u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff0, text +0x003e70.
extern "C" __value_in_regs Words bag_add_003db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words strinput_ldr_003ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004044, text +0x003ec4.
extern "C" __value_in_regs Words strinput_ldr_004044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004054, text +0x003ed4.
extern "C" __value_in_regs Words strinput_addhi_004054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved10 = saved8 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00405c, text +0x003edc.
extern "C" __value_in_regs Words resort_add_01f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f0, text +0x003f70.
extern "C" __value_in_regs Words strinput_sub_0040f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f4, text +0x003f74.
extern "C" __value_in_regs Words strinput_ldr_004c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f8, text +0x003f78.
extern "C" __value_in_regs Words strinput_add_0040f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004100, text +0x003f80.
extern "C" __value_in_regs Words strinput_strh_004100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004108, text +0x003f88.
extern "C" __value_in_regs Words strinput_strh_004108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 14u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004110, text +0x003f90.
extern "C" __value_in_regs Words strinput_strh_004110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004114, text +0x003f94.
extern "C" __value_in_regs Words strinput_ldrh_004114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004118, text +0x003f98.
extern "C" __value_in_regs Words strinput_strh_004118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004124, text +0x003fa4.
extern "C" __value_in_regs Words strinput_add_004124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004144, text +0x003fc4.
extern "C" __value_in_regs Words strinput_ldrh_004144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved7 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004148, text +0x003fc8.
extern "C" __value_in_regs Words strinput_add_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00414c, text +0x003fcc.
extern "C" __value_in_regs Words strinput_add_00414c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004150, text +0x003fd0.
extern "C" __value_in_regs Words strinput_strh_004150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00416c, text +0x003fec.
extern "C" __value_in_regs Words strinput_strh_00416c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 94u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004250, text +0x0040d0.
extern "C" __value_in_regs Words strinput_add_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004260, text +0x0040e0.
extern "C" __value_in_regs Words strinput_add_004260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004268, text +0x0040e8.
extern "C" __value_in_regs Words resort_strb_00abf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00426c, text +0x0040ec.
extern "C" __value_in_regs Words resort_strb_00abfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004270, text +0x0040f0.
extern "C" __value_in_regs Words strinput_strb_0042b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ac, text +0x00412c.
extern "C" __value_in_regs Words strinput_strb_0042ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004420, text +0x0042a0.
extern "C" __value_in_regs Words strinput_ldrh_004420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg3 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004424, text +0x0042a4.
extern "C" __value_in_regs Words kawaigari_sub_009ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004428, text +0x0042a8.
extern "C" __value_in_regs Words strinput_sub_004428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00442c, text +0x0042ac.
extern "C" __value_in_regs Words strinput_add_00442c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004438, text +0x0042b8.
extern "C" __value_in_regs Words kawaigari_add_012290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004450, text +0x0042d0.
extern "C" __value_in_regs Words strinput_bic_004450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00445c, text +0x0042dc.
extern "C" __value_in_regs Words strinput_add_00445c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004464, text +0x0042e4.
extern "C" __value_in_regs Words strinput_ldrh_0045b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004468, text +0x0042e8.
extern "C" __value_in_regs Words strinput_strh_004468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 46u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004474, text +0x0042f4.
extern "C" __value_in_regs Words strinput_sub_004474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = arg0 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004480, text +0x004300.
extern "C" __value_in_regs Words strinput_sub_004480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg0 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004484, text +0x004304.
extern "C" __value_in_regs Words strinput_ldrh_004484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004488, text +0x004308.
extern "C" __value_in_regs Words strinput_add_004488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004490, text +0x004310.
extern "C" __value_in_regs Words strinput_strh_004490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 46u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004494, text +0x004314.
extern "C" __value_in_regs Words strinput_ldrh_004494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044a0, text +0x004320.
extern "C" __value_in_regs Words strinput_strh_0044a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 46u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044a8, text +0x004328.
extern "C" __value_in_regs Words strinput_ldrh_0044a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg3 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044b0, text +0x004330.
extern "C" __value_in_regs Words strinput_strh_0044b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 44u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044c4, text +0x004344.
extern "C" __value_in_regs Words strinput_ldrh_0044d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044c8, text +0x004348.
extern "C" __value_in_regs Words strinput_add_0044c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044cc, text +0x00434c.
extern "C" __value_in_regs Words strinput_strh_0044cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 44u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d4, text +0x004354.
extern "C" __value_in_regs Words strinput_ldrh_0044d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e0, text +0x004360.
extern "C" __value_in_regs Words strinput_sub_0044e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004500, text +0x004380.
extern "C" __value_in_regs Words strinput_and_004500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00450c, text +0x00438c.
extern "C" __value_in_regs Words strinput_add_0045a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004514, text +0x004394.
extern "C" __value_in_regs Words strinput_strh_0045bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004518, text +0x004398.
extern "C" __value_in_regs Words strinput_ldrh_00454c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00451c, text +0x00439c.
extern "C" __value_in_regs Words strinput_ldrh_004550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg0 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004520, text +0x0043a0.
extern "C" __value_in_regs Words strinput_add_00455c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004530, text +0x0043b0.
extern "C" __value_in_regs Words strinput_add_004530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004538, text +0x0043b8.
extern "C" __value_in_regs Words bag_add_002ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00453c, text +0x0043bc.
extern "C" __value_in_regs Words strinput_add_00453c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004540, text +0x0043c0.
extern "C" __value_in_regs Words strinput_add_004540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004548, text +0x0043c8.
extern "C" __value_in_regs Words strinput_strh_004548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00456c, text +0x0043ec.
extern "C" __value_in_regs Words strinput_ldrh_00456c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg0 + 92u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004570, text +0x0043f0.
extern "C" __value_in_regs Words strinput_cmp_004598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 16u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00457c, text +0x0043fc.
extern "C" __value_in_regs Words bag_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004580, text +0x004400.
extern "C" __value_in_regs Words strinput_addlt_004580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg2 = arg0 + (temp << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004588, text +0x004408.
extern "C" __value_in_regs Words strinput_ldrh_004588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(arg2 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b8, text +0x004438.
extern "C" __value_in_regs Words strinput_strh_0045b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 44u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f4, text +0x004474.
extern "C" __value_in_regs Words strinput_ldrh_0045f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004608, text +0x004488.
extern "C" __value_in_regs Words strinput_add_004608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004610, text +0x004490.
extern "C" __value_in_regs Words resort_add_00c64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg0 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004614, text +0x004494.
extern "C" __value_in_regs Words resort_ldrh_01420c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004618, text +0x004498.
extern "C" __value_in_regs Words strinput_cmp_004618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 12288u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004638, text +0x0044b8.
extern "C" __value_in_regs Words strinput_add_004638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004640, text +0x0044c0.
extern "C" __value_in_regs Words strinput_cmp_007624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12288u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004658, text +0x0044d8.
extern "C" __value_in_regs Words gts_strh_0140bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a0, text +0x004520.
extern "C" __value_in_regs Words strinput_mov_0046a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 268435461u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004764, text +0x0045e4.
extern "C" __value_in_regs Words bag_mov_008b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004798, text +0x004618.
extern "C" __value_in_regs Words joinfestasubscreen_add_000bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a4, text +0x004624.
extern "C" __value_in_regs Words strinput_add_0047a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004820, text +0x0046a0.
extern "C" __value_in_regs Words teamselect_mov_003bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004848, text +0x0046c8.
extern "C" __value_in_regs Words object_ldr_007098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004860, text +0x0046e0.
extern "C" __value_in_regs Words strinput_movhi_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words strinput_ldr_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg2 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00487c, text +0x0046fc.
extern "C" __value_in_regs Words strinput_add_00487c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004888, text +0x004708.
extern "C" __value_in_regs Words sequenceplayer_ldr_013d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004890, text +0x004710.
extern "C" __value_in_regs Words strinput_ldr_004890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048cc, text +0x00474c.
extern "C" __value_in_regs Words fieldmenu_subne_006cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e0, text +0x004760.
extern "C" __value_in_regs Words strinput_add_0048e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ec, text +0x00476c.
extern "C" __value_in_regs Words qrreader_add_002508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004980, text +0x004800.
extern "C" __value_in_regs Words finder_ldrh_0042d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00498c, text +0x00480c.
extern "C" __value_in_regs Words strinput_ldr_0060ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049a0, text +0x004820.
extern "C" __value_in_regs Words strinput_mov_0049a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aa8, text +0x004928.
extern "C" __value_in_regs Words strinput_ldr_004aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b40, text +0x0049c0.
extern "C" __value_in_regs Words box_ldr_0240dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ba4, text +0x004a24.
extern "C" __value_in_regs Words strinput_ldrh_004ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bbc, text +0x004a3c.
extern "C" __value_in_regs Words strinput_ldrh_004bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(saved8 + 96u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc8, text +0x004a48.
extern "C" __value_in_regs Words strinput_rsb_004bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = 16u - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words strinput_add_004cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd4, text +0x004a54.
extern "C" __value_in_regs Words strinput_add_004bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bdc, text +0x004a5c.
extern "C" __value_in_regs Words strinput_rsbgt_004bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = 16u - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs Words strinput_add_004be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = temp + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d58, text +0x004bd8.
extern "C" __value_in_regs Words strinput_ldrh_004d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved8 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d64, text +0x004be4.
extern "C" __value_in_regs Words strinput_rsb_004d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 16u - arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d70, text +0x004bf0.
extern "C" __value_in_regs Words strinput_add_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d78, text +0x004bf8.
extern "C" __value_in_regs Words strinput_rsbgt_004d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved4 = 16u - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs Words strinput_ldrh_004d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg2 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs Words strinput_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = arg3 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d88, text +0x004c08.
extern "C" __value_in_regs Words strinput_add_004d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words strinput_addcs_004d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved7 = arg2 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d94, text +0x004c14.
extern "C" __value_in_regs Words strinput_strhcs_004d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned short *>(saved7 + 44u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs Words strinput_add_004d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs Words strinput_add_004da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da4, text +0x004c24.
extern "C" __value_in_regs Words strinput_ldrh_004da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(saved10 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs Words strinput_strh_004da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved7 + 44u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db8, text +0x004c38.
extern "C" __value_in_regs Words strinput_strh_004db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 76u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fb4, text +0x004e34.
extern "C" __value_in_regs Words box_mov_0237f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005030, text +0x004eb0.
extern "C" __value_in_regs Words mysterygift_mov_00c430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005130, text +0x004fb0.
extern "C" __value_in_regs Words status_mov_001540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005148, text +0x004fc8.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ec, text +0x00526c.
extern "C" __value_in_regs Words bag_mov_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs Words box_mov_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005864, text +0x0056e4.
extern "C" __value_in_regs Words strinput_uxth_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005898, text +0x005718.
extern "C" __value_in_regs Words strinput_add_005898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058b4, text +0x005734.
extern "C" __value_in_regs Words strinput_ldrheq_0058b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        saved9 = *reinterpret_cast<unsigned short *>(temp + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c4, text +0x005744.
extern "C" __value_in_regs Words strinput_add_00591c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058ec, text +0x00576c.
extern "C" __value_in_regs Words resort_add_013004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058f0, text +0x005770.
extern "C" __value_in_regs Words strinput_ldrh_0058f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058f8, text +0x005778.
extern "C" __value_in_regs Words box_ldrh_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058fc, text +0x00577c.
extern "C" __value_in_regs Words gts_cmp_013a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == saved9)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005908, text +0x005788.
extern "C" __value_in_regs Words strinput_ldrh_005908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005914, text +0x005794.
extern "C" __value_in_regs Words mysterygift_cmp_0070d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 35u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00592c, text +0x0057ac.
extern "C" __value_in_regs Words strinput_ldrheq_005be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned short *>(saved7 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005948, text +0x0057c8.
extern "C" __value_in_regs Words strinput_add_005c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00594c, text +0x0057cc.
extern "C" __value_in_regs Words bag_ldrh_003904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005964, text +0x0057e4.
extern "C" __value_in_regs Words strinput_ldrh_005c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005970, text +0x0057f0.
extern "C" __value_in_regs Words strinput_cmp_005c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 35u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00597c, text +0x0057fc.
extern "C" __value_in_regs Words strinput_addeq_00597c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved10 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059ec, text +0x00586c.
extern "C" __value_in_regs Words strinput_movne_0059ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a4c, text +0x0058cc.
extern "C" __value_in_regs Words strinput_add_005a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b54, text +0x0059d4.
extern "C" __value_in_regs Words strinput_ldrh_005b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b6c, text +0x0059ec.
extern "C" __value_in_regs Words strinput_ldrheq_005b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = *reinterpret_cast<unsigned short *>(saved9 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b7c, text +0x0059fc.
extern "C" __value_in_regs Words strinput_add_005bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved11 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b94, text +0x005a14.
extern "C" __value_in_regs Words fieldmenu_add_007460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b9c, text +0x005a1c.
extern "C" __value_in_regs Words strinput_cmp_005b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ba8, text +0x005a28.
extern "C" __value_in_regs Words strinput_ldrh_005ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bc0, text +0x005a40.
extern "C" __value_in_regs Words strinput_ldrh_005bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bd8, text +0x005a58.
extern "C" __value_in_regs Words strinput_ldrh_005bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf0, text +0x005a70.
extern "C" __value_in_regs Words strinput_add_005bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf4, text +0x005a74.
extern "C" __value_in_regs Words strinput_ldrh_005bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c0c, text +0x005a8c.
extern "C" __value_in_regs Words strinput_ldrh_005c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c34, text +0x005ab4.
extern "C" __value_in_regs Words strinput_addeq_005c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = saved11 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cac, text +0x005b2c.
extern "C" __value_in_regs Words strinput_ldr_005cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d24, text +0x005ba4.
extern "C" __value_in_regs Words fieldmenu_add_00a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d28, text +0x005ba8.
extern "C" __value_in_regs Words fieldmenu_add_008340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d2c, text +0x005bac.
extern "C" __value_in_regs Words sequenceplayer_ldr_018008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d30, text +0x005bb0.
extern "C" __value_in_regs Words strinput_ldr_005d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d34, text +0x005bb4.
extern "C" __value_in_regs Words strinput_ldr_005d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d9c, text +0x005c1c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e1c, text +0x005c9c.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee4, text +0x005d64.
extern "C" __value_in_regs Words strinput_add_005ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee8, text +0x005d68.
extern "C" __value_in_regs Words strinput_add_005ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f64, text +0x005de4.
extern "C" __value_in_regs Words strinput_mov_005f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006020, text +0x005ea0.
extern "C" __value_in_regs Words strinput_add_006020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006034, text +0x005eb4.
extern "C" __value_in_regs Words strinput_str_006034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + (saved5 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006044, text +0x005ec4.
extern "C" __value_in_regs Words strinput_ldr_006044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006048, text +0x005ec8.
extern "C" __value_in_regs Words box_mov_0227a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006080, text +0x005f00.
extern "C" __value_in_regs Words nbr_ldr_0023e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e4, text +0x005f64.
extern "C" __value_in_regs Words strinput_add_0060e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060f0, text +0x005f70.
extern "C" __value_in_regs Words strinput_ldr_0060f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060f4, text +0x005f74.
extern "C" __value_in_regs Words strinput_ldr_0060f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061b4, text +0x006034.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061ec, text +0x00606c.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006230, text +0x0060b0.
extern "C" __value_in_regs Words battlespot_mov_00ca2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006440, text +0x0062c0.
extern "C" __value_in_regs Words object_ldrb_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006450, text +0x0062d0.
extern "C" __value_in_regs Words mysterygift_movne_009b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006570, text +0x0063f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_014174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00659c, text +0x00641c.
extern "C" __value_in_regs Words strinput_cmp_006e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435456u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a8, text +0x006428.
extern "C" __value_in_regs Words strinput_cmp_006e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435457u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ac, text +0x00642c.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065b4, text +0x006434.
extern "C" __value_in_regs Words strinput_cmp_006e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435458u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065b8, text +0x006438.
extern "C" __value_in_regs Words box_moveq_01f870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c0, text +0x006440.
extern "C" __value_in_regs Words strinput_cmp_006e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435459u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c4, text +0x006444.
extern "C" __value_in_regs Words box_moveq_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065cc, text +0x00644c.
extern "C" __value_in_regs Words strinput_cmp_006e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435460u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065d0, text +0x006450.
extern "C" __value_in_regs Words box_moveq_015b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065d8, text +0x006458.
extern "C" __value_in_regs Words strinput_cmp_006e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435461u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065dc, text +0x00645c.
extern "C" __value_in_regs Words strinput_moveq_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e4, text +0x006464.
extern "C" __value_in_regs Words strinput_cmp_006ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435462u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e8, text +0x006468.
extern "C" __value_in_regs Words strinput_moveq_006ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f0, text +0x006470.
extern "C" __value_in_regs Words strinput_cmp_006eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435463u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f4, text +0x006474.
extern "C" __value_in_regs Words bag_moveq_013a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065fc, text +0x00647c.
extern "C" __value_in_regs Words strinput_cmp_006ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435464u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006608, text +0x006488.
extern "C" __value_in_regs Words strinput_cmp_006ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435465u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006614, text +0x006494.
extern "C" __value_in_regs Words strinput_cmp_006ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 268435466u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00661c, text +0x00649c.
extern "C" __value_in_regs Words fieldmenu_addne_007878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006644, text +0x0064c4.
extern "C" __value_in_regs Words strinput_ldreq_006644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00667c, text +0x0064fc.
extern "C" __value_in_regs Words strinput_add_00667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066a0, text +0x006520.
extern "C" __value_in_regs Words strinput_str_006824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 544u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b4, text +0x006534.
extern "C" __value_in_regs Words strinput_ldr_0067a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066dc, text +0x00655c.
extern "C" __value_in_regs Words strinput_add_0066dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f4, text +0x006574.
extern "C" __value_in_regs Words strinput_str_0066f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 540u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006714, text +0x006594.
extern "C" __value_in_regs Words strinput_add_006714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006748, text +0x0065c8.
extern "C" __value_in_regs Words box_ldr_02509c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00676c, text +0x0065ec.
extern "C" __value_in_regs Words strinput_add_00676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006880, text +0x006700.
extern "C" __value_in_regs Words kawaigari_str_01f4c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 540u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b0, text +0x006730.
extern "C" __value_in_regs Words strinput_ldrhi_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = *reinterpret_cast<unsigned *>(saved5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c0, text +0x006740.
extern "C" __value_in_regs Words strinput_add_0068c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c4, text +0x006744.
extern "C" __value_in_regs Words strinput_ldr_0068c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = *reinterpret_cast<unsigned *>(temp + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e8, text +0x006768.
extern "C" __value_in_regs Words strinput_ldrhi_0068e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068ec, text +0x00676c.
extern "C" __value_in_regs Words strinput_movhi_0068ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068f4, text +0x006774.
extern "C" __value_in_regs Words strinput_add_0068f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068f8, text +0x006778.
extern "C" __value_in_regs Words strinput_ldr_006908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(arg2 + temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006904, text +0x006784.
extern "C" __value_in_regs Words strinput_add_006904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006974, text +0x0067f4.
extern "C" __value_in_regs Words strinput_streq_006974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 548u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a0c, text +0x00688c.
extern "C" __value_in_regs Words strinput_mov_006a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a2c, text +0x0068ac.
extern "C" __value_in_regs Words strinput_mov_006a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words strinput_mov_006a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a50, text +0x0068d0.
extern "C" __value_in_regs Words strinput_mov_006a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 268435466u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ae8, text +0x006968.
extern "C" __value_in_regs Words strinput_mov_006ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 268435464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b34, text +0x0069b4.
extern "C" __value_in_regs Words strinput_mov_006b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b44, text +0x0069c4.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 15u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b58, text +0x0069d8.
extern "C" __value_in_regs Words strinput_mov_006b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 268435465u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b7c, text +0x0069fc.
extern "C" __value_in_regs Words strinput_ldr_006b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b84, text +0x006a04.
extern "C" __value_in_regs Words kawaigari_ldr_019564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b90, text +0x006a10.
extern "C" __value_in_regs Words sequenceplayer_and_0100f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b98, text +0x006a18.
extern "C" __value_in_regs Words strinput_ldrhi_006c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bac, text +0x006a2c.
extern "C" __value_in_regs Words strinput_ldr_006c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bcc, text +0x006a4c.
extern "C" __value_in_regs Words strinput_ldrhi_006c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd0, text +0x006a50.
extern "C" __value_in_regs Words strinput_movhi_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd8, text +0x006a58.
extern "C" __value_in_regs Words kawaigari_add_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bdc, text +0x006a5c.
extern "C" __value_in_regs Words strinput_ldr_006cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg2 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006be8, text +0x006a68.
extern "C" __value_in_regs Words box_add_019cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c34, text +0x006ab4.
extern "C" __value_in_regs Words battlespot_ldr_0134b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c50, text +0x006ad0.
extern "C" __value_in_regs Words strinput_ldr_006c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 544u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d24, text +0x006ba4.
extern "C" __value_in_regs Words strinput_movne_006d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d60, text +0x006be0.
extern "C" __value_in_regs Words mysterygift_movne_007748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d7c, text +0x006bfc.
extern "C" __value_in_regs Words strinput_movne_006d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d98, text +0x006c18.
extern "C" __value_in_regs Words fieldmenu_movne_002830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db4, text +0x006c34.
extern "C" __value_in_regs Words resort_movne_002a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e08, text +0x006c88.
extern "C" __value_in_regs Words box_movne_015a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e18, text +0x006c98.
extern "C" __value_in_regs Words strinput_cmn_006e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 + 3u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f0c, text +0x006d8c.
extern "C" __value_in_regs Words strinput_mov_006f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 20480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f10, text +0x006d90.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe4, text +0x006e64.
extern "C" __value_in_regs Words status_str_0091e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070e8, text +0x006f68.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00715c, text +0x006fdc.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007168, text +0x006fe8.
extern "C" __value_in_regs Words strinput_mov_007168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007188, text +0x007008.
extern "C" __value_in_regs Words status_ldrne_009060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d0, text +0x007150.
extern "C" __value_in_regs Words strinput_strb_0072d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00730c, text +0x00718c.
extern "C" __value_in_regs Words resort_str_00cd68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007370, text +0x0071f0.
extern "C" __value_in_regs Words teamselect_add_007348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073e8, text +0x007268.
extern "C" __value_in_regs Words status_sub_0092a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007408, text +0x007288.
extern "C" __value_in_regs Words qrreader_moveq_00195c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007414, text +0x007294.
extern "C" __value_in_regs Words strinput_addeq_007414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007420, text +0x0072a0.
extern "C" __value_in_regs Words strinput_addeq_007420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg3 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007460, text +0x0072e0.
extern "C" __value_in_regs Words strinput_ldrhgt_007460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007470, text +0x0072f0.
extern "C" __value_in_regs Words strinput_add_007470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg1 + (temp << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007480, text +0x007300.
extern "C" __value_in_regs Words strinput_ldrh_007480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = *reinterpret_cast<unsigned short *>(temp + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007484, text +0x007304.
extern "C" __value_in_regs Words strinput_ldrh_007484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg2 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007490, text +0x007310.
extern "C" __value_in_regs Words strinput_ldrh_007490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007494, text +0x007314.
extern "C" __value_in_regs Words strinput_ldrh_007494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg2 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b0, text +0x007330.
extern "C" __value_in_regs Words joinfesta_strh_002654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b4, text +0x007334.
extern "C" __value_in_regs Words strinput_strheq_0074b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c0, text +0x007340.
extern "C" __value_in_regs Words strinput_strh_0074c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 2u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c4, text +0x007344.
extern "C" __value_in_regs Words strinput_strheq_0074c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(arg3 + 2u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074c8, text +0x007348.
extern "C" __value_in_regs Words strinput_ldrh_0074c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074cc, text +0x00734c.
extern "C" __value_in_regs Words strinput_cmp_007680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 12288u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d0, text +0x007350.
extern "C" __value_in_regs Words strinput_strh_0074d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d4, text +0x007354.
extern "C" __value_in_regs Words strinput_strheq_0074d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(arg3 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00750c, text +0x00738c.
extern "C" __value_in_regs Words resort_ldr_005a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007520, text +0x0073a0.
extern "C" __value_in_regs Words strinput_moveq_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00752c, text +0x0073ac.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007550, text +0x0073d0.
extern "C" __value_in_regs Words bag_sub_007adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007598, text +0x007418.
extern "C" __value_in_regs Words strinput_ldr_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075a4, text +0x007424.
extern "C" __value_in_regs Words strinput_ldrh_0075a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = *reinterpret_cast<unsigned short *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075ac, text +0x00742c.
extern "C" __value_in_regs Words strinput_ldrhgt_0075ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075b8, text +0x007438.
extern "C" __value_in_regs Words box_add_01e344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075bc, text +0x00743c.
extern "C" __value_in_regs Words resort_add_019324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075cc, text +0x00744c.
extern "C" __value_in_regs Words strinput_ldrh_0075cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(saved5 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075d0, text +0x007450.
extern "C" __value_in_regs Words strinput_ldrh_0075d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg2 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075dc, text +0x00745c.
extern "C" __value_in_regs Words strinput_ldrh_0075dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075e0, text +0x007460.
extern "C" __value_in_regs Words strinput_ldrh_0075e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg2 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075f4, text +0x007474.
extern "C" __value_in_regs Words strinput_add_0075f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075f8, text +0x007478.
extern "C" __value_in_regs Words strinput_addne_0075f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075fc, text +0x00747c.
extern "C" __value_in_regs Words strinput_addeq_0075fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007608, text +0x007488.
extern "C" __value_in_regs Words gts_strh_014098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007610, text +0x007490.
extern "C" __value_in_regs Words strinput_ldrh_007610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg1 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007618, text +0x007498.
extern "C" __value_in_regs Words strinput_strh_007618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 2u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007628, text +0x0074a8.
extern "C" __value_in_regs Words strinput_strh_007628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007638, text +0x0074b8.
extern "C" __value_in_regs Words strinput_add_007678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00763c, text +0x0074bc.
extern "C" __value_in_regs Words strinput_ldrh_00767c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007644, text +0x0074c4.
extern "C" __value_in_regs Words strinput_strhne_007684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007648, text +0x0074c8.
extern "C" __value_in_regs Words strinput_strhne_007688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 2u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00764c, text +0x0074cc.
extern "C" __value_in_regs Words strinput_strh_00764c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00766c, text +0x0074ec.
extern "C" __value_in_regs Words strinput_strh_00766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 2u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00768c, text +0x00750c.
extern "C" __value_in_regs Words strinput_strh_00768c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076d8, text +0x007558.
extern "C" __value_in_regs Words strinput_mov_0076d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs Words resort_add_00f1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007758, text +0x0075d8.
extern "C" __value_in_regs Words sequenceplayer_add_00f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007804, text +0x007684.
extern "C" __value_in_regs Words strinput_ldrh_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007808, text +0x007688.
extern "C" __value_in_regs Words resort_strh_016600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00780c, text +0x00768c.
extern "C" __value_in_regs Words strinput_ldrh_00780c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007820, text +0x0076a0.
extern "C" __value_in_regs Words strinput_ldrh_007ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007824, text +0x0076a4.
extern "C" __value_in_regs Words strinput_ldrh_007824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007828, text +0x0076a8.
extern "C" __value_in_regs Words strinput_ldrh_007828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00782c, text +0x0076ac.
extern "C" __value_in_regs Words strinput_ldrh_00782c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007838, text +0x0076b8.
extern "C" __value_in_regs Words strinput_sub_007838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00783c, text +0x0076bc.
extern "C" __value_in_regs Words strinput_add_00783c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 3u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007840, text +0x0076c0.
extern "C" __value_in_regs Words resort_cmp_0197d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00785c, text +0x0076dc.
extern "C" __value_in_regs Words strinput_sublt_007868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007930, text +0x0077b0.
extern "C" __value_in_regs Words strinput_add_007930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00793c, text +0x0077bc.
extern "C" __value_in_regs Words strinput_ldrh_00793c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007940, text +0x0077c0.
extern "C" __value_in_regs Words strinput_ldrh_007940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007948, text +0x0077c8.
extern "C" __value_in_regs Words strinput_strb_007948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 20u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00794c, text +0x0077cc.
extern "C" __value_in_regs Words strinput_strh_00794c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 30u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007950, text +0x0077d0.
extern "C" __value_in_regs Words strinput_strh_007950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 22u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007954, text +0x0077d4.
extern "C" __value_in_regs Words strinput_strh_007a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 24u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007958, text +0x0077d8.
extern "C" __value_in_regs Words qrreader_strh_006654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00798c, text +0x00780c.
extern "C" __value_in_regs Words strinput_strbeq_00798c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a10, text +0x007890.
extern "C" __value_in_regs Words resort_add_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a58, text +0x0078d8.
extern "C" __value_in_regs Words strinput_ldr_007a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a84, text +0x007904.
extern "C" __value_in_regs Words strinput_strh_007a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 22u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a9c, text +0x00791c.
extern "C" __value_in_regs Words resort_add_0105a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007abc, text +0x00793c.
extern "C" __value_in_regs Words strinput_strh_007abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ac8, text +0x007948.
extern "C" __value_in_regs Words strinput_strh_007ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 22u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bc8, text +0x007a48.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ca8, text +0x007b28.
extern "C" __value_in_regs Words status_sub_00b744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
