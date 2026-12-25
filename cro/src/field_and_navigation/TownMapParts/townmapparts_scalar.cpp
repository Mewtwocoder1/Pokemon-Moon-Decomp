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

// File 0x00051c, text +0x00039c.
extern "C" __value_in_regs Words townmapparts_ldrb_00051c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 982u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000540, text +0x0003c0.
extern "C" __value_in_regs Words townmapparts_strb_000540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 254u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000594, text +0x000414.
extern "C" __value_in_regs Words townmapparts_strb_002c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 981u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000598, text +0x000418.
extern "C" __value_in_regs Words townmapparts_strb_002c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 982u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005c0, text +0x000440.
extern "C" __value_in_regs Words townmapparts_ldrsh_0006cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005cc, text +0x00044c.
extern "C" __value_in_regs Words townmapparts_ldrsh_0005cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved6 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005f0, text +0x000470.
extern "C" __value_in_regs Words townmapparts_ldrsb_003e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00063c, text +0x0004bc.
extern "C" __value_in_regs Words townmapparts_mov_003f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00066c, text +0x0004ec.
extern "C" __value_in_regs Words resort_ldr_020944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000684, text +0x000504.
extern "C" __value_in_regs Words townmapparts_ldrb_000684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 982u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00068c, text +0x00050c.
extern "C" __value_in_regs Words townmapparts_strb_0032c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 982u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b4, text +0x000534.
extern "C" __value_in_regs Words gts_add_001ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006bc, text +0x00053c.
extern "C" __value_in_regs Words townmapparts_add_0006bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c4, text +0x000544.
extern "C" __value_in_regs Words townmapparts_ldr_0006c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d8, text +0x000558.
extern "C" __value_in_regs Words box_rsb_025058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00070c, text +0x00058c.
extern "C" __value_in_regs Words townmapparts_ldrh_00070c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 62u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000714, text +0x000594.
extern "C" __value_in_regs Words townmapparts_strh_000714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 62u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000754, text +0x0005d4.
extern "C" __value_in_regs Words fieldmenu_mov_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000764, text +0x0005e4.
extern "C" __value_in_regs Words townmapparts_ldrb_003374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007dc, text +0x00065c.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000930, text +0x0007b0.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b8, text +0x000838.
extern "C" __value_in_regs Words townmapparts_uxth_0009b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a60, text +0x0008e0.
extern "C" __value_in_regs Words townmapparts_ldrb_004144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 981u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b14, text +0x000994.
extern "C" __value_in_regs Words gts_mvnne_014204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b28, text +0x0009a8.
extern "C" __value_in_regs Words townmapparts_mvnne_000b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b6c, text +0x0009ec.
extern "C" __value_in_regs Words townmapparts_ldrb_000b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b74, text +0x0009f4.
extern "C" __value_in_regs Words townmapparts_ldrbeq_004050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd8, text +0x000a58.
extern "C" __value_in_regs Words townmapparts_mov_000bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bec, text +0x000a6c.
extern "C" __value_in_regs Words townmapparts_sub_000bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf0, text +0x000a70.
extern "C" __value_in_regs Words kawaigari_add_018cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c38, text +0x000ab8.
extern "C" __value_in_regs Words townmapparts_add_000c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c3c, text +0x000abc.
extern "C" __value_in_regs Words box_add_0228ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c48, text +0x000ac8.
extern "C" __value_in_regs Words quickmatch_add_0009b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c60, text +0x000ae0.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c78, text +0x000af8.
extern "C" __value_in_regs Words box_cmp_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c8c, text +0x000b0c.
extern "C" __value_in_regs Words townmapparts_add_000c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d2c, text +0x000bac.
extern "C" __value_in_regs Words sequenceplayer_ldr_015754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d68, text +0x000be8.
extern "C" __value_in_regs Words townmapparts_ldrb_000d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e30, text +0x000cb0.
extern "C" __value_in_regs Words townmapparts_str_000e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 968u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e44, text +0x000cc4.
extern "C" __value_in_regs Words townmapparts_strb_00440c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 980u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words townmapparts_add_000e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 980u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words townmapparts_add_000e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 976u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e70, text +0x000cf0.
extern "C" __value_in_regs Words townmapparts_add_000e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 972u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee8, text +0x000d68.
extern "C" __value_in_regs Words townmapparts_ldrb_000ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words sequenceplayer_add_012854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f18, text +0x000d98.
extern "C" __value_in_regs Words townmapparts_ldrb_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f40, text +0x000dc0.
extern "C" __value_in_regs Words battlespot_mov_00d38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb8, text +0x000e38.
extern "C" __value_in_regs Words townmapparts_add_000fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc4, text +0x000e44.
extern "C" __value_in_regs Words townmapparts_ldrh_000fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words battlevideoplayer_cmp_003630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" __value_in_regs Words townmapparts_ldr_000fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs Words townmapparts_ldrhi_000fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved7 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words townmapparts_ldr_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(arg1 + (temp << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00100c, text +0x000e8c.
extern "C" __value_in_regs Words resort_ldr_01e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001088, text +0x000f08.
extern "C" __value_in_regs Words box_add_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001090, text +0x000f10.
extern "C" __value_in_regs Words townmapparts_add_001090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00109c, text +0x000f1c.
extern "C" __value_in_regs Words townmapparts_add_00109c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 1008u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010c4, text +0x000f44.
extern "C" __value_in_regs Words townmapparts_ldr_0010c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010cc, text +0x000f4c.
extern "C" __value_in_regs Words kawaigari_add_00fb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words townmapparts_mov_0011cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001208, text +0x001088.
extern "C" __value_in_regs Words townmapparts_ldrb_001208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001250, text +0x0010d0.
extern "C" __value_in_regs Words townmapparts_mov_0012e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001258, text +0x0010d8.
extern "C" __value_in_regs Words townmapparts_ldrb_003dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001260, text +0x0010e0.
extern "C" __value_in_regs Words townmapparts_strb_003e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 984u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00129c, text +0x00111c.
extern "C" __value_in_regs Words resort_add_00f5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words townmapparts_mov_0013a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 241u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001354, text +0x0011d4.
extern "C" __value_in_regs Words fieldmenu_add_0081a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c4, text +0x001244.
extern "C" __value_in_regs Words townmapparts_strb_0013c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 984u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words townmapparts_strbeq_001434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 255u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001488, text +0x001308.
extern "C" __value_in_regs Words townmapparts_ldrb_001488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 255u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a4, text +0x001324.
extern "C" __value_in_regs Words townmapparts_ldrh_0014a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved5 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words townmapparts_strb_001530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 255u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001540, text +0x0013c0.
extern "C" __value_in_regs Words townmapparts_strh_001540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f0, text +0x001470.
extern "C" __value_in_regs Words townmapparts_movgt_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs Words townmapparts_and_00161c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words townmapparts_cmp_001698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 63u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00169c, text +0x00151c.
extern "C" __value_in_regs Words townmapparts_subge_00169c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved5 = saved5 - 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words battlespot_movlt_01292c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words resort_mov_02137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001740, text +0x0015c0.
extern "C" __value_in_regs Words battlespot_cmp_015f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 40u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001768, text +0x0015e8.
extern "C" __value_in_regs Words joinfesta_mov_002a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00176c, text +0x0015ec.
extern "C" __value_in_regs Words townmapparts_add_00176c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = arg0 + (temp << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001774, text +0x0015f4.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001778, text +0x0015f8.
extern "C" __value_in_regs Words townmapparts_add_001778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = arg0 + (temp << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words townmapparts_strb_00177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 324u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001780, text +0x001600.
extern "C" __value_in_regs Words townmapparts_cmp_001780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 40u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs Words townmapparts_strb_001788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 324u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ac, text +0x00162c.
extern "C" __value_in_regs Words joinfestabeacon_add_001644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b4, text +0x001634.
extern "C" __value_in_regs Words townmapparts_strb_0017b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 324u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words townmapparts_str_0017c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 328u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words townmapparts_str_0017c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 332u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d0, text +0x001650.
extern "C" __value_in_regs Words townmapparts_str_0017d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 336u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f8, text +0x001678.
extern "C" __value_in_regs Words townmapparts_ldrsh_0019d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved6 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001800, text +0x001680.
extern "C" __value_in_regs Words qrreader_lsl_0085dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001830, text +0x0016b0.
extern "C" __value_in_regs Words townmapparts_ldrsh_001830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<short *>(saved6 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words townmapparts_sub_001848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 - 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00185c, text +0x0016dc.
extern "C" __value_in_regs Words townmapparts_moveq_001924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001868, text +0x0016e8.
extern "C" __value_in_regs Words townmapparts_moveq_001930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018ac, text +0x00172c.
extern "C" __value_in_regs Words townmapparts_add_001974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b4, text +0x001734.
extern "C" __value_in_regs Words townmapparts_addlt_0024cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c0, text +0x001740.
extern "C" __value_in_regs Words townmapparts_subge_0024d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = arg0 - 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words boxsearch_ldr_0048a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words box_add_013c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs Words supertraining_add_001554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e0, text +0x001760.
extern "C" __value_in_regs Words townmapparts_ldr_0019b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e0, text +0x001860.
extern "C" __value_in_regs Words townmapparts_strh_0019e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 62u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e4, text +0x001864.
extern "C" __value_in_regs Words townmapparts_strb_0019e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 254u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a10, text +0x001890.
extern "C" __value_in_regs Words gts_add_008e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a38, text +0x0018b8.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a84, text +0x001904.
extern "C" __value_in_regs Words townmapparts_ldr_001a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a8c, text +0x00190c.
extern "C" __value_in_regs Words townmapparts_addne_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = arg0 + 5120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a90, text +0x001910.
extern "C" __value_in_regs Words townmapparts_addeq_001a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a94, text +0x001914.
extern "C" __value_in_regs Words townmapparts_addne_001a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = saved4 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac0, text +0x001940.
extern "C" __value_in_regs Words townmapparts_strb_001ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c30, text +0x001ab0.
extern "C" __value_in_regs Words townmapparts_strb_001c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c8c, text +0x001b0c.
extern "C" __value_in_regs Words townmapparts_moveq_001c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words townmapparts_moveq_001c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca4, text +0x001b24.
extern "C" __value_in_regs Words townmapparts_moveq_001ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb0, text +0x001b30.
extern "C" __value_in_regs Words townmapparts_moveq_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cbc, text +0x001b3c.
extern "C" __value_in_regs Words box_moveq_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs Words townmapparts_moveq_001ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cf4, text +0x001b74.
extern "C" __value_in_regs Words townmapparts_moveq_001cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d00, text +0x001b80.
extern "C" __value_in_regs Words strinput_moveq_003fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d0c, text +0x001b8c.
extern "C" __value_in_regs Words townmapparts_moveq_001d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d3c, text +0x001bbc.
extern "C" __value_in_regs Words resort_cmp_018e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved4)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d48, text +0x001bc8.
extern "C" __value_in_regs Words townmapparts_sub_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words townmapparts_movlt_001d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg2 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc0, text +0x001c40.
extern "C" __value_in_regs Words kawaigari_movge_012b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words townmapparts_add_001e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words townmapparts_rsblt_001e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = 0u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e20, text +0x001ca0.
extern "C" __value_in_regs Words townmapparts_strh_001e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e64, text +0x001ce4.
extern "C" __value_in_regs Words townmapparts_strb_001e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 981u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e68, text +0x001ce8.
extern "C" __value_in_regs Words townmapparts_strb_001e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 982u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e90, text +0x001d10.
extern "C" __value_in_regs Words box_add_01ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea0, text +0x001d20.
extern "C" __value_in_regs Words townmapparts_ldr_001ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words townmapparts_add_002040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002048, text +0x001ec8.
extern "C" __value_in_regs Words townmapparts_add_002048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words wazaoshie_add_003524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words townmapparts_ldrb_002050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a0, text +0x001f20.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words townmapparts_add_0020f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs Words townmapparts_strb_0020f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 324u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002100, text +0x001f80.
extern "C" __value_in_regs Words townmapparts_strb_002100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 324u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words townmapparts_mov_002110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00211c, text +0x001f9c.
extern "C" __value_in_regs Words townmapparts_movhi_00211c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved11 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00212c, text +0x001fac.
extern "C" __value_in_regs Words townmapparts_add_00230c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002134, text +0x001fb4.
extern "C" __value_in_regs Words fieldmenu_ldr_00e240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words townmapparts_add_002140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002144, text +0x001fc4.
extern "C" __value_in_regs Words townmapparts_ldr_002324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002150, text +0x001fd0.
extern "C" __value_in_regs Words townmapparts_add_002340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002210, text +0x002090.
extern "C" __value_in_regs Words box_ldr_00a06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002214, text +0x002094.
extern "C" __value_in_regs Words townmapparts_add_0023fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002218, text +0x002098.
extern "C" __value_in_regs Words townmapparts_add_002218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 + (saved6 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002220, text +0x0020a0.
extern "C" __value_in_regs Words townmapparts_ldr_002220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00222c, text +0x0020ac.
extern "C" __value_in_regs Words townmapparts_strb_0022d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002230, text +0x0020b0.
extern "C" __value_in_regs Words nbr_str_002a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d8, text +0x002158.
extern "C" __value_in_regs Words townmapparts_str_0022d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e4, text +0x002164.
extern "C" __value_in_regs Words gamesync_str_001614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 332u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ec, text +0x00216c.
extern "C" __value_in_regs Words sequenceplayer_str_00da04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022fc, text +0x00217c.
extern "C" __value_in_regs Words townmapparts_movhi_0022fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words townmapparts_add_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002408, text +0x002288.
extern "C" __value_in_regs Words townmapparts_ldr_002408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs Words townmapparts_strb_002414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 324u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs Words townmapparts_strb_002458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 986u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002558, text +0x0023d8.
extern "C" __value_in_regs Words townmapparts_add_002558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 1020u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002560, text +0x0023e0.
extern "C" __value_in_regs Words townmapparts_ldrb_002560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e0, text +0x002460.
extern "C" __value_in_regs Words townmapparts_cmp_0038b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 40u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025fc, text +0x00247c.
extern "C" __value_in_regs Words bag_ldr_012ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00260c, text +0x00248c.
extern "C" __value_in_regs Words box_add_01dff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002610, text +0x002490.
extern "C" __value_in_regs Words townmapparts_ldr_00341c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00266c, text +0x0024ec.
extern "C" __value_in_regs Words sequenceplayer_mov_00a64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ac, text +0x00252c.
extern "C" __value_in_regs Words townmapparts_ldr_00287c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 972u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026bc, text +0x00253c.
extern "C" __value_in_regs Words townmapparts_ldr_00288c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 976u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words townmapparts_add_0028d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 972u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002718, text +0x002598.
extern "C" __value_in_regs Words townmapparts_add_002cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00271c, text +0x00259c.
extern "C" __value_in_regs Words townmapparts_add_002cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002724, text +0x0025a4.
extern "C" __value_in_regs Words townmapparts_add_0028f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words bag_ldrb_00cf10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs Words status_ldrb_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002814, text +0x002694.
extern "C" __value_in_regs Words townmapparts_ldr_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002820, text +0x0026a0.
extern "C" __value_in_regs Words townmapparts_ldrbeq_002820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002960, text +0x0027e0.
extern "C" __value_in_regs Words townmapparts_sub_002960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 - 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002968, text +0x0027e8.
extern "C" __value_in_regs Words box_ldr_025b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002988, text +0x002808.
extern "C" __value_in_regs Words kawaigari_ldr_0071c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b0, text +0x002830.
extern "C" __value_in_regs Words mysterygift_add_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b8, text +0x002838.
extern "C" __value_in_regs Words townmapparts_ldr_0029d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a00, text +0x002880.
extern "C" __value_in_regs Words sequenceplayer_ldr_01137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 964u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a04, text +0x002884.
extern "C" __value_in_regs Words box_ldr_015c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs Words box_ldr_0208fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a20, text +0x0028a0.
extern "C" __value_in_regs Words battlespot_ldr_0134b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words strinput_mov_0076d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a58, text +0x0028d8.
extern "C" __value_in_regs Words resort_moveq_001aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae0, text +0x002960.
extern "C" __value_in_regs Words townmapparts_orr_002ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 | 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs Words townmapparts_strb_002b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 254u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words mysterygift_add_003274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b88, text +0x002a08.
extern "C" __value_in_regs Words townmapparts_strb_002b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 244u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b90, text +0x002a10.
extern "C" __value_in_regs Words townmapparts_ldrb_002b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c48, text +0x002ac8.
extern "C" __value_in_regs Words townmapparts_strb_002c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 244u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cbc, text +0x002b3c.
extern "C" __value_in_regs Words townmapparts_add_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc4, text +0x002b44.
extern "C" __value_in_regs Words townmapparts_ldr_002cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs Words status_ldr_004bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d48, text +0x002bc8.
extern "C" __value_in_regs Words object_ldr_00ae64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e24, text +0x002ca4.
extern "C" __value_in_regs Words townmapparts_add_003010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e28, text +0x002ca8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003168, text +0x002fe8.
extern "C" __value_in_regs Words mysterygift_add_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c0, text +0x003040.
extern "C" __value_in_regs Words townmapparts_str_0043fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 964u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032bc, text +0x00313c.
extern "C" __value_in_regs Words townmapparts_strb_004410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 981u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032c4, text +0x003144.
extern "C" __value_in_regs Words townmapparts_strb_0043c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 254u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003320, text +0x0031a0.
extern "C" __value_in_regs Words townmapparts_ldrb_003320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 254u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003328, text +0x0031a8.
extern "C" __value_in_regs Words townmapparts_ldrhne_003328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned short *>(saved4 + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003350, text +0x0031d0.
extern "C" __value_in_regs Words townmapparts_strbne_003350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033e4, text +0x003264.
extern "C" __value_in_regs Words townmapparts_ldrhne_0033e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned short *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033ec, text +0x00326c.
extern "C" __value_in_regs Words townmapparts_strh_0033ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 252u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003408, text +0x003288.
extern "C" __value_in_regs Words box_add_01684c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003530, text +0x0033b0.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003540, text +0x0033c0.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003570, text +0x0033f0.
extern "C" __value_in_regs Words townmapparts_ldrb_003570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 986u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035e0, text +0x003460.
extern "C" __value_in_regs Words townmapparts_uxth_003790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00360c, text +0x00348c.
extern "C" __value_in_regs Words townmapparts_strbne_00360c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 986u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003654, text +0x0034d4.
extern "C" __value_in_regs Words townmapparts_add_003654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words townmapparts_add_003668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs Words resort_ldr_01ddfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003700, text +0x003580.
extern "C" __value_in_regs Words townmapparts_ldrb_003700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d0, text +0x003650.
extern "C" __value_in_regs Words battleroyalresult_add_0010a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003918, text +0x003798.
extern "C" __value_in_regs Words bag_add_001330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003930, text +0x0037b0.
extern "C" __value_in_regs Words townmapparts_add_003930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words townmapparts_add_003958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f8, text +0x003878.
extern "C" __value_in_regs Words gts_uxth_019fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words joinfesta_uxth_007330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a78, text +0x0038f8.
extern "C" __value_in_regs Words townmapparts_ldr_003ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a88, text +0x003908.
extern "C" __value_in_regs Words mysterygift_add_00d728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs Words townmapparts_strb_003b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 985u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b6c, text +0x0039ec.
extern "C" __value_in_regs Words townmapparts_ldrb_003b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c04, text +0x003a84.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c20, text +0x003aa0.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words townmapparts_ldrb_003c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 985u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c6c, text +0x003aec.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb4, text +0x003b34.
extern "C" __value_in_regs Words townmapparts_ldrb_003cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 983u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d34, text +0x003bb4.
extern "C" __value_in_regs Words townmapparts_ldrb_003de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 983u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d3c, text +0x003bbc.
extern "C" __value_in_regs Words townmapparts_strb_003de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 983u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d9c, text +0x003c1c.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd8, text +0x003c58.
extern "C" __value_in_regs Words townmapparts_strbne_003e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 984u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e0c, text +0x003c8c.
extern "C" __value_in_regs Words fieldmenu_mov_00cd10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e3c, text +0x003cbc.
extern "C" __value_in_regs Words townmapparts_ldrb_003e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 984u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec4, text +0x003d44.
extern "C" __value_in_regs Words townmapparts_ldr_003ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 968u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee4, text +0x003d64.
extern "C" __value_in_regs Words townmapparts_mov_003ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fa0, text +0x003e20.
extern "C" __value_in_regs Words townmapparts_strb_003fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 983u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words sequenceplayer_ldr_01191c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00401c, text +0x003e9c.
extern "C" __value_in_regs Words townmapparts_add_00401c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004048, text +0x003ec8.
extern "C" __value_in_regs Words townmapparts_ldrb_004048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 254u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c8, text +0x003f48.
extern "C" __value_in_regs Words townmapparts_ldr_0040c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040d4, text +0x003f54.
extern "C" __value_in_regs Words townmapparts_ldrb_0040d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f0, text +0x003f70.
extern "C" __value_in_regs Words townmapparts_strbne_0040f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00411c, text +0x003f9c.
extern "C" __value_in_regs Words townmapparts_ldr_00411c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004138, text +0x003fb8.
extern "C" __value_in_regs Words townmapparts_strb_004138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a8, text +0x004028.
extern "C" __value_in_regs Words resort_addne_0067c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004330, text +0x0041b0.
extern "C" __value_in_regs Words mysterygift_add_003a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 108u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00433c, text +0x0041bc.
extern "C" __value_in_regs Words teamselect_strb_0078a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 132u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004368, text +0x0041e8.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00436c, text +0x0041ec.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004370, text +0x0041f0.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004374, text +0x0041f4.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004378, text +0x0041f8.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00437c, text +0x0041fc.
extern "C" __value_in_regs Words resort_str_007588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00438c, text +0x00420c.
extern "C" __value_in_regs Words resort_str_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004394, text +0x004214.
extern "C" __value_in_regs Words townmapparts_add_004394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 136u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a8, text +0x004228.
extern "C" __value_in_regs Words townmapparts_strb_0043a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 236u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043ac, text +0x00422c.
extern "C" __value_in_regs Words townmapparts_str_0043ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 240u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b4, text +0x004234.
extern "C" __value_in_regs Words townmapparts_strb_0043b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 244u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043bc, text +0x00423c.
extern "C" __value_in_regs Words townmapparts_strh_0043bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 252u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043c8, text +0x004248.
extern "C" __value_in_regs Words townmapparts_strb_0043c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 255u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043f0, text +0x004270.
extern "C" __value_in_regs Words townmapparts_strh_0043f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043f4, text +0x004274.
extern "C" __value_in_regs Words townmapparts_strh_0043f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 62u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004400, text +0x004280.
extern "C" __value_in_regs Words townmapparts_str_004400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 968u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004414, text +0x004294.
extern "C" __value_in_regs Words townmapparts_strb_004414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 982u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004418, text +0x004298.
extern "C" __value_in_regs Words townmapparts_strb_004418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 983u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004420, text +0x0042a0.
extern "C" __value_in_regs Words townmapparts_strb_004420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 984u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004424, text +0x0042a4.
extern "C" __value_in_regs Words townmapparts_strb_004424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 985u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00442c, text +0x0042ac.
extern "C" __value_in_regs Words townmapparts_strb_00442c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 986u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004430, text +0x0042b0.
extern "C" __value_in_regs Words townmapparts_strcs_004430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved4 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004448, text +0x0042c8.
extern "C" __value_in_regs Words fieldmenu_add_00eda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00444c, text +0x0042cc.
extern "C" __value_in_regs Words fieldmenu_add_00eda4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d4, text +0x004354.
extern "C" __value_in_regs Words townmapparts_add_0044d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg1 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e4, text +0x004364.
extern "C" __value_in_regs Words townmapparts_strb_0044e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 324u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f0, text +0x004370.
extern "C" __value_in_regs Words townmapparts_strb_0044f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 324u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
