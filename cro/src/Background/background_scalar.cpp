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

// File 0x0004b0, text +0x000330.
extern "C" __value_in_regs Words background_add_0004b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004b4, text +0x000334.
extern "C" __value_in_regs Words supertraining_ldrb_001e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000508, text +0x000388.
extern "C" __value_in_regs Words background_add_000508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000514, text +0x000394.
extern "C" __value_in_regs Words resort_ldr_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000518, text +0x000398.
extern "C" __value_in_regs Words background_strb_000518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000534, text +0x0003b4.
extern "C" __value_in_regs Words background_ldrb_000534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000544, text +0x0003c4.
extern "C" __value_in_regs Words background_str_000544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 520u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000658, text +0x0004d8.
extern "C" __value_in_regs Words background_addeq_000658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00065c, text +0x0004dc.
extern "C" __value_in_regs Words background_streq_00065c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 24u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words background_cmp_0007b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007ac, text +0x00062c.
extern "C" __value_in_regs Words kawaigari_str_01ddcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000834, text +0x0006b4.
extern "C" __value_in_regs Words background_strb_000834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 524u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000854, text +0x0006d4.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000880, text +0x000700.
extern "C" __value_in_regs Words background_strb_0023fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 524u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000898, text +0x000718.
extern "C" __value_in_regs Words bag_sub_014024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a0, text +0x000720.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words wazaomoidasi_mov_001d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000928, text +0x0007a8.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000944, text +0x0007c4.
extern "C" __value_in_regs Words background_mov_0024bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00098c, text +0x00080c.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e0, text +0x000860.
extern "C" __value_in_regs Words background_mov_0009e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e4, text +0x000864.
extern "C" __value_in_regs Words background_mov_0009e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a5c, text +0x0008dc.
extern "C" __value_in_regs Words gts_add_00fbac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a78, text +0x0008f8.
extern "C" __value_in_regs Words battlespot_mov_00c750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a98, text +0x000918.
extern "C" __value_in_regs Words background_eor_000a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab4, text +0x000934.
extern "C" __value_in_regs Words background_str_000ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 308u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words gts_strb_0154d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad0, text +0x000950.
extern "C" __value_in_regs Words dendoudemo_add_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af4, text +0x000974.
extern "C" __value_in_regs Words dendoudemo_add_002710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b38, text +0x0009b8.
extern "C" __value_in_regs Words background_eor_000b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg1 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b44, text +0x0009c4.
extern "C" __value_in_regs Words background_str_000b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 308u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b48, text +0x0009c8.
extern "C" __value_in_regs Words dendoudemo_strb_002750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b64, text +0x0009e4.
extern "C" __value_in_regs Words background_str_000b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 124u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b78, text +0x0009f8.
extern "C" __value_in_regs Words dendoudemo_ldr_00277c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bac, text +0x000a2c.
extern "C" __value_in_regs Words gts_str_00d8cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 804u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bdc, text +0x000a5c.
extern "C" __value_in_regs Words kawaigari_mov_005748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be4, text +0x000a64.
extern "C" __value_in_regs Words resort_mov_0064c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bec, text +0x000a6c.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf0, text +0x000a70.
extern "C" __value_in_regs Words gts_str_00d8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 816u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf4, text +0x000a74.
extern "C" __value_in_regs Words background_add_000bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc0, text +0x000b40.
extern "C" __value_in_regs Words status_ldrb_006220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd8, text +0x000b58.
extern "C" __value_in_regs Words background_strb_000cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 33u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d58, text +0x000bd8.
extern "C" __value_in_regs Words background_orr_000d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 | 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d80, text +0x000c00.
extern "C" __value_in_regs Words fieldmenu_ldr_00f194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words background_add_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words gts_ldrb_01114c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00103c, text +0x000ebc.
extern "C" __value_in_regs Words resort_str_006630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 812u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001114, text +0x000f94.
extern "C" __value_in_regs Words battlespot_ldr_00bb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001130, text +0x000fb0.
extern "C" __value_in_regs Words background_str_001ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 312u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001168, text +0x000fe8.
extern "C" __value_in_regs Words object_str_005038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 308u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words bag_ldr_011d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words resort_ldreq_0084e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ac, text +0x00102c.
extern "C" __value_in_regs Words status_ldrb_00112c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ec, text +0x00106c.
extern "C" __value_in_regs Words background_str_0012c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 804u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words background_strb_001234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 820u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00124c, text +0x0010cc.
extern "C" __value_in_regs Words background_strne_00124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 804u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012ac, text +0x00112c.
extern "C" __value_in_regs Words background_ldrb_0012ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012bc, text +0x00113c.
extern "C" __value_in_regs Words background_strb_00253c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 821u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001328, text +0x0011a8.
extern "C" __value_in_regs Words box_mov_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001338, text +0x0011b8.
extern "C" __value_in_regs Words box_mov_00e5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words background_sub_001340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001384, text +0x001204.
extern "C" __value_in_regs Words background_ldr_001384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013bc, text +0x00123c.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c4, text +0x001244.
extern "C" __value_in_regs Words background_str_001428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 808u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013d4, text +0x001254.
extern "C" __value_in_regs Words background_ldr_0013d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001478, text +0x0012f8.
extern "C" __value_in_regs Words joinfesta_mov_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001488, text +0x001308.
extern "C" __value_in_regs Words box_mov_018d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs Words background_add_001788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001790, text +0x001610.
extern "C" __value_in_regs Words resort_ldr_020798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001794, text +0x001614.
extern "C" __value_in_regs Words background_strb_001794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + arg1) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e8, text +0x001668.
extern "C" __value_in_regs Words background_ldr_0017e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words resort_ldr_0186c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 812u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001884, text +0x001704.
extern "C" __value_in_regs Words background_str_00190c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 816u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words resort_ldr_00dbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f0, text +0x001770.
extern "C" __value_in_regs Words background_str_0018f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 816u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words resort_add_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a70, text +0x0018f0.
extern "C" __value_in_regs Words resort_add_00d4c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a78, text +0x0018f8.
extern "C" __value_in_regs Words background_ldrsb_001a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b14, text +0x001994.
extern "C" __value_in_regs Words background_add_001c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d04, text +0x001b84.
extern "C" __value_in_regs Words movielib_ldr_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d34, text +0x001bb4.
extern "C" __value_in_regs Words background_strb_001d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 292u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words findermenu_strb_004334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 33u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words background_ldr_001de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb8, text +0x001e38.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words background_str_002028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 76u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002038, text +0x001eb8.
extern "C" __value_in_regs Words background_str_002038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 84u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words gts_str_015e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 88u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002048, text +0x001ec8.
extern "C" __value_in_regs Words background_str_002048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 92u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words background_str_002050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 96u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002064, text +0x001ee4.
extern "C" __value_in_regs Words box_ldr_0236c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 32u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002070, text +0x001ef0.
extern "C" __value_in_regs Words background_str_002170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + 36u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002074, text +0x001ef4.
extern "C" __value_in_regs Words box_ldr_0236b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002078, text +0x001ef8.
extern "C" __value_in_regs Words background_str_002178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + 40u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002080, text +0x001f00.
extern "C" __value_in_regs Words background_str_002180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + 44u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_0029f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 124u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a8, text +0x001f28.
extern "C" __value_in_regs Words box_add_017828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words status_str_0059f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b4, text +0x001f34.
extern "C" __value_in_regs Words box_str_00ae44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020bc, text +0x001f3c.
extern "C" __value_in_regs Words regulationselect_str_005420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 148u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words background_str_0020c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 152u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words background_ldr_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 16u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words gts_str_01a550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 156u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d0, text +0x001f50.
extern "C" __value_in_regs Words background_ldr_0021d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d4, text +0x001f54.
extern "C" __value_in_regs Words gts_str_0181e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 160u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020dc, text +0x001f5c.
extern "C" __value_in_regs Words qrreader_str_005064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 164u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e8, text +0x001f68.
extern "C" __value_in_regs Words background_ldr_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ec, text +0x001f6c.
extern "C" __value_in_regs Words box_str_023338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 32u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words kawaigari_ldr_003470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs Words background_str_0021f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 36u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words battlespot_ldr_00b0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020fc, text +0x001f7c.
extern "C" __value_in_regs Words background_str_0021fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 40u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002124, text +0x001fa4.
extern "C" __value_in_regs Words background_add_002124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002128, text +0x001fa8.
extern "C" __value_in_regs Words background_str_002128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 188u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002130, text +0x001fb0.
extern "C" __value_in_regs Words shop_str_00143c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 192u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002138, text +0x001fb8.
extern "C" __value_in_regs Words background_str_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 196u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words background_str_002140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 200u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words background_str_002148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 204u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002150, text +0x001fd0.
extern "C" __value_in_regs Words background_str_002150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 208u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words background_str_002158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 212u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002160, text +0x001fe0.
extern "C" __value_in_regs Words background_str_002160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 216u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002190, text +0x002010.
extern "C" __value_in_regs Words background_str_002190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 240u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002198, text +0x002018.
extern "C" __value_in_regs Words background_str_002198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 244u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a8, text +0x002028.
extern "C" __value_in_regs Words joinfestaselectword_add_000a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words background_str_0021ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 252u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs Words background_str_0021b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 256u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021bc, text +0x00203c.
extern "C" __value_in_regs Words background_str_0021bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 260u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021cc, text +0x00204c.
extern "C" __value_in_regs Words background_str_0021cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 268u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d4, text +0x002054.
extern "C" __value_in_regs Words background_str_0021d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 272u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021dc, text +0x00205c.
extern "C" __value_in_regs Words background_str_0021dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 276u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e4, text +0x002064.
extern "C" __value_in_regs Words background_str_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 280u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00220c, text +0x00208c.
extern "C" __value_in_regs Words box_add_017990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs Words background_cmp_002404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 74u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024fc, text +0x00237c.
extern "C" __value_in_regs Words background_ldrb_0024fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 821u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs Words background_add_002500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs Words kawaigari_str_01dddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002614, text +0x002494.
extern "C" __value_in_regs Words background_strb_002614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002620, text +0x0024a0.
extern "C" __value_in_regs Words box_add_022c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words background_sub_002638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00263c, text +0x0024bc.
extern "C" __value_in_regs Words background_strb_00263c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 32u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002640, text +0x0024c0.
extern "C" __value_in_regs Words background_strb_002640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 33u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002644, text +0x0024c4.
extern "C" __value_in_regs Words background_strb_002644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 820u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002648, text +0x0024c8.
extern "C" __value_in_regs Words background_strb_002648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 821u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002650, text +0x0024d0.
extern "C" __value_in_regs Words background_add_002650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002664, text +0x0024e4.
extern "C" __value_in_regs Words gts_sub_009b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
