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

// File 0x000598, text +0x000418.
extern "C" __value_in_regs Words sequenceplayer_ldr_015754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005ec, text +0x00046c.
extern "C" __value_in_regs Words box_mov_01cffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words strinput_uxth_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00065c, text +0x0004dc.
extern "C" __value_in_regs Words fieldbag_mov_00065c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000674, text +0x0004f4.
extern "C" __value_in_regs Words gts_ldrb_00ed58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006bc, text +0x00053c.
extern "C" __value_in_regs Words status_strb_008b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000718, text +0x000598.
extern "C" __value_in_regs Words kawaigari_add_0190b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00072c, text +0x0005ac.
extern "C" __value_in_regs Words status_add_004584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000828, text +0x0006a8.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words battlespot_add_014164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words fieldbag_strh_0009f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a14, text +0x000894.
extern "C" __value_in_regs Words bag_strb_013f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a2c, text +0x0008ac.
extern "C" __value_in_regs Words fieldbag_strbne_000a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac0, text +0x000940.
extern "C" __value_in_regs Words fieldbag_add_000ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words fieldbag_add_000ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad4, text +0x000954.
extern "C" __value_in_regs Words fieldbag_ldrh_000ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af8, text +0x000978.
extern "C" __value_in_regs Words box_ldr_022490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b2c, text +0x0009ac.
extern "C" __value_in_regs Words fieldbag_ldrh_000b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b38, text +0x0009b8.
extern "C" __value_in_regs Words fieldbag_sub_000b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b58, text +0x0009d8.
extern "C" __value_in_regs Words resort_ldr_00ac58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b80, text +0x000a00.
extern "C" __value_in_regs Words fieldbag_strh_000b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bdc, text +0x000a5c.
extern "C" __value_in_regs Words fieldbag_strb_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 157u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c34, text +0x000ab4.
extern "C" __value_in_regs Words fieldbag_ldrb_000c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 157u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c88, text +0x000b08.
extern "C" __value_in_regs Words fieldbag_ldrb_000da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d38, text +0x000bb8.
extern "C" __value_in_regs Words resort_add_01f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d40, text +0x000bc0.
extern "C" __value_in_regs Words fieldbag_ldrh_000d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d74, text +0x000bf4.
extern "C" __value_in_regs Words bag_ldr_00ae4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de4, text +0x000c64.
extern "C" __value_in_regs Words bag_strb_00ed04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de8, text +0x000c68.
extern "C" __value_in_regs Words fieldbag_strb_000ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 157u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e1c, text +0x000c9c.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words fieldbag_strb_000e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 157u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e88, text +0x000d08.
extern "C" __value_in_regs Words fieldbag_add_000e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e9c, text +0x000d1c.
extern "C" __value_in_regs Words bag_strb_006d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea8, text +0x000d28.
extern "C" __value_in_regs Words battletree_str_000da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words fieldbag_add_000ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f00, text +0x000d80.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa8, text +0x000e28.
extern "C" __value_in_regs Words box_ldrb_02290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words fieldbag_strb_001f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words shop_mvn_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = ~9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00115c, text +0x000fdc.
extern "C" __value_in_regs Words resort_ldrb_01fd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012dc, text +0x00115c.
extern "C" __value_in_regs Words resort_ldrb_00bb3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001344, text +0x0011c4.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c0, text +0x001240.
extern "C" __value_in_regs Words box_strb_0229a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e0, text +0x001260.
extern "C" __value_in_regs Words sequenceplayer_strb_010888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001400, text +0x001280.
extern "C" __value_in_regs Words fieldbag_ldrsb_001400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 157u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words fieldbag_ldrsb_001418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 158u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001430, text +0x0012b0.
extern "C" __value_in_regs Words fieldbag_sub_001430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 - (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words fieldbag_orr_001434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 | (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words fieldbag_add_001438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words box_ldr_02226c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00152c, text +0x0013ac.
extern "C" __value_in_regs Words fieldbag_lsl_00152c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 << 12u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words shop_add_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001534, text +0x0013b4.
extern "C" __value_in_regs Words fieldbag_cmp_001534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg0 == (temp >> 22))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001544, text +0x0013c4.
extern "C" __value_in_regs Words fieldbag_cmp_001544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg3 == (temp >> 22))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00159c, text +0x00141c.
extern "C" __value_in_regs Words box_mov_016e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c0, text +0x001440.
extern "C" __value_in_regs Words gts_mov_01606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words bag_lsl_0139b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs Words bag_lsl_0141ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words bag_lsr_014450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words bag_lsr_0143c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001694, text +0x001514.
extern "C" __value_in_regs Words box_uxth_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b4, text +0x001534.
extern "C" __value_in_regs Words resort_cmp_0197e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words box_str_0102ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words kawaigari_str_016760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b28, text +0x0019a8.
extern "C" __value_in_regs Words sequenceplayer_sub_010f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b3c, text +0x0019bc.
extern "C" __value_in_regs Words fieldbag_add_001b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b80, text +0x001a00.
extern "C" __value_in_regs Words resort_add_01731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b90, text +0x001a10.
extern "C" __value_in_regs Words kawaigari_ldr_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c54, text +0x001ad4.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words finder_strb_002fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e6c, text +0x001cec.
extern "C" __value_in_regs Words mysterygift_mov_00e66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e98, text +0x001d18.
extern "C" __value_in_regs Words bag_ldrb_00f654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 157u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee0, text +0x001d60.
extern "C" __value_in_regs Words fieldbag_ldrb_001ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 158u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f84, text +0x001e04.
extern "C" __value_in_regs Words fieldbag_add_001f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f90, text +0x001e10.
extern "C" __value_in_regs Words fieldbag_strb_001f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb8, text +0x001e38.
extern "C" __value_in_regs Words kawaigari_add_0194d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fcc, text +0x001e4c.
extern "C" __value_in_regs Words fieldbag_add_001fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe0, text +0x001e60.
extern "C" __value_in_regs Words fieldbag_strb_001fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 157u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe4, text +0x001e64.
extern "C" __value_in_regs Words fieldbag_strb_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 158u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs Words resort_strb_01fe2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 169u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words wazaomoidasi_add_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b0, text +0x002130.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b8, text +0x002138.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00235c, text +0x0021dc.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d0, text +0x002250.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002510, text +0x002390.
extern "C" __value_in_regs Words bag_strb_01365c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002528, text +0x0023a8.
extern "C" __value_in_regs Words fieldbag_strbne_002558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002568, text +0x0023e8.
extern "C" __value_in_regs Words fieldbag_ldrb_002568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
