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

// File 0x000504, text +0x000384.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000518, text +0x000398.
extern "C" __value_in_regs Words staffroll_ldrsb_000518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00051c, text +0x00039c.
extern "C" __value_in_regs Words staffroll_ldrb_00051c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000654, text +0x0004d4.
extern "C" __value_in_regs Words staffroll_ldr_000654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000658, text +0x0004d8.
extern "C" __value_in_regs Words staffroll_ldr_000658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = *reinterpret_cast<unsigned *>(base + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000668, text +0x0004e8.
extern "C" __value_in_regs Words staffroll_strb_000668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 272u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b8, text +0x000538.
extern "C" __value_in_regs Words staffroll_add_0006b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 80u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006bc, text +0x00053c.
extern "C" __value_in_regs Words battlespot_ldr_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words staffroll_bic_0006c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006cc, text +0x00054c.
extern "C" __value_in_regs Words staffroll_and_00073c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words staffroll_lsl_0006d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp << 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d8, text +0x000558.
extern "C" __value_in_regs Words staffroll_bic_0006d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006dc, text +0x00055c.
extern "C" __value_in_regs Words sequenceplayer_and_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 65280u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006e4, text +0x000564.
extern "C" __value_in_regs Words staffroll_lsl_0006e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006e8, text +0x000568.
extern "C" __value_in_regs Words staffroll_ldr_0006e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006ec, text +0x00056c.
extern "C" __value_in_regs Words staffroll_and_0006ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 & 16711680u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006f0, text +0x000570.
extern "C" __value_in_regs Words resort_ldr_015b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000708, text +0x000588.
extern "C" __value_in_regs Words staffroll_ldr_000708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00070c, text +0x00058c.
extern "C" __value_in_regs Words staffroll_bic_000774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000710, text +0x000590.
extern "C" __value_in_regs Words staffroll_lsl_000748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000714, text +0x000594.
extern "C" __value_in_regs Words staffroll_orr_000714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 | (arg1 << 24);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00071c, text +0x00059c.
extern "C" __value_in_regs Words staffroll_and_000758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000724, text +0x0005a4.
extern "C" __value_in_regs Words staffroll_lsl_000760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words joinfesta_ldr_007620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000734, text +0x0005b4.
extern "C" __value_in_regs Words staffroll_orr_00076c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000740, text +0x0005c0.
extern "C" __value_in_regs Words staffroll_orr_000740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 | saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00074c, text +0x0005cc.
extern "C" __value_in_regs Words staffroll_ldr_00074c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000754, text +0x0005d4.
extern "C" __value_in_regs Words staffroll_bic_000754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00075c, text +0x0005dc.
extern "C" __value_in_regs Words staffroll_orr_00075c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000778, text +0x0005f8.
extern "C" __value_in_regs Words staffroll_orr_000778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg3 | (arg2 << 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000780, text +0x000600.
extern "C" __value_in_regs Words staffroll_ldr_000780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000788, text +0x000608.
extern "C" __value_in_regs Words staffroll_bic_000788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved10 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000794, text +0x000614.
extern "C" __value_in_regs Words staffroll_orr_000794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00079c, text +0x00061c.
extern "C" __value_in_regs Words resort_bic_0161f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007ac, text +0x00062c.
extern "C" __value_in_regs Words sequenceplayer_bic_006a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b8, text +0x000638.
extern "C" __value_in_regs Words staffroll_orr_0007b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | (arg1 << 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007d0, text +0x000650.
extern "C" __value_in_regs Words regulationselect_str_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007d4, text +0x000654.
extern "C" __value_in_regs Words box_str_007508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 112u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b0, text +0x000730.
extern "C" __value_in_regs Words staffroll_ldrb_000948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b8, text +0x000738.
extern "C" __value_in_regs Words staffroll_orr_0008b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008bc, text +0x00073c.
extern "C" __value_in_regs Words staffroll_strb_0008bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c0, text +0x000740.
extern "C" __value_in_regs Words staffroll_addne_0008c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f8, text +0x000778.
extern "C" __value_in_regs Words qrreader_orr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 | (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words staffroll_strb_00095c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00090c, text +0x00078c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0063c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000910, text +0x000790.
extern "C" __value_in_regs Words staffroll_lsl_000910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words staffroll_cmp_000914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == (arg2 >> 30))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000934, text +0x0007b4.
extern "C" __value_in_regs Words staffroll_ldrb_000964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000938, text +0x0007b8.
extern "C" __value_in_regs Words staffroll_bic_000938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00093c, text +0x0007bc.
extern "C" __value_in_regs Words staffroll_strb_00096c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 209u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words staffroll_add_000988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000994, text +0x000814.
extern "C" __value_in_regs Words staffroll_addeq_0009a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + (arg0 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a20, text +0x0008a0.
extern "C" __value_in_regs Words staffroll_strb_000a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 272u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a2c, text +0x0008ac.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac4, text +0x000944.
extern "C" __value_in_regs Words bag_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words staffroll_addcc_000ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg1 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000acc, text +0x00094c.
extern "C" __value_in_regs Words staffroll_strcc_000acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc0, text +0x000a40.
extern "C" __value_in_regs Words staffroll_bic_000bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 & ~arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c28, text +0x000aa8.
extern "C" __value_in_regs Words mysterygift_strb_00c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c74, text +0x000af4.
extern "C" __value_in_regs Words staffroll_orr_000c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 | 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c80, text +0x000b00.
extern "C" __value_in_regs Words battlevideoplayer_strb_005da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words box_mov_021f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d34, text +0x000bb4.
extern "C" __value_in_regs Words gts_str_0070f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d38, text +0x000bb8.
extern "C" __value_in_regs Words regulationselect_str_00315c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words joinfestaprofile_add_000c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d40, text +0x000bc0.
extern "C" __value_in_regs Words staffroll_str_000d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d44, text +0x000bc4.
extern "C" __value_in_regs Words gts_str_005edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d50, text +0x000bd0.
extern "C" __value_in_regs Words gts_strb_007108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d54, text +0x000bd4.
extern "C" __value_in_regs Words gts_str_0070e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d78, text +0x000bf8.
extern "C" __value_in_regs Words box_str_006f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dbc, text +0x000c3c.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de8, text +0x000c68.
extern "C" __value_in_regs Words box_str_027074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e50, text +0x000cd0.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e70, text +0x000cf0.
extern "C" __value_in_regs Words gts_ldr_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words staffroll_strb_000ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ecc, text +0x000d4c.
extern "C" __value_in_regs Words battlevideoplayer_str_0066b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed4, text +0x000d54.
extern "C" __value_in_regs Words gts_ldr_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f34, text +0x000db4.
extern "C" __value_in_regs Words staffroll_str_000f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f5c, text +0x000ddc.
extern "C" __value_in_regs Words staffroll_str_000f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 180u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fb0, text +0x000e30.
extern "C" __value_in_regs Words staffroll_str_000fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 160u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd8, text +0x000e58.
extern "C" __value_in_regs Words battletree_str_0011fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words staffroll_ldr_001010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00101c, text +0x000e9c.
extern "C" __value_in_regs Words staffroll_ldrhi_00101c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg3 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001024, text +0x000ea4.
extern "C" __value_in_regs Words kisekae_ldr_009244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + (arg1 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00102c, text +0x000eac.
extern "C" __value_in_regs Words staffroll_ldrb_00102c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 272u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001074, text +0x000ef4.
extern "C" __value_in_regs Words staffroll_ldrhi_001074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words box_ldr_016f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words staffroll_ldrb_001080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words staffroll_ldrb_002fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001194, text +0x001014.
extern "C" __value_in_regs Words staffroll_ldrls_001194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001198, text +0x001018.
extern "C" __value_in_regs Words staffroll_ldrls_001198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d4, text +0x001054.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c0, text +0x001140.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 91u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001338, text +0x0011b8.
extern "C" __value_in_regs Words fieldmenu_str_00ed34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words staffroll_mov_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001384, text +0x001204.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001394, text +0x001214.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words findermenu_str_002030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs Words kisekae_ldr_008fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f0, text +0x001470.
extern "C" __value_in_regs Words staffroll_str_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words capturetutorial_ldr_002474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001680, text +0x001500.
extern "C" __value_in_regs Words sequenceplayer_mov_006984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016bc, text +0x00153c.
extern "C" __value_in_regs Words staffroll_add_0016bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d4, text +0x001554.
extern "C" __value_in_regs Words staffroll_ldr_0016d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e4, text +0x001564.
extern "C" __value_in_regs Words staffroll_ldrb_0016e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f0, text +0x001570.
extern "C" __value_in_regs Words staffroll_ldr_0016f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved7 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001748, text +0x0015c8.
extern "C" __value_in_regs Words staffroll_ldr_0017b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved7 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words staffroll_strb_0017c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001808, text +0x001688.
extern "C" __value_in_regs Words staffroll_add_001808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001828, text +0x0016a8.
extern "C" __value_in_regs Words staffroll_ldrb_002390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs Words staffroll_ldr_00187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001884, text +0x001704.
extern "C" __value_in_regs Words staffroll_ldrb_001884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00188c, text +0x00170c.
extern "C" __value_in_regs Words resort_ldr_012cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00189c, text +0x00171c.
extern "C" __value_in_regs Words staffroll_ldrb_00189c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b4, text +0x001734.
extern "C" __value_in_regs Words sequenceplayer_str_00e998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 56u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018bc, text +0x00173c.
extern "C" __value_in_regs Words staffroll_strb_0018bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 41u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c4, text +0x001744.
extern "C" __value_in_regs Words staffroll_ldrb_0018c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e0, text +0x001760.
extern "C" __value_in_regs Words gts_str_016d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words staffroll_sub_001998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words staffroll_ldrb_001a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c8, text +0x001848.
extern "C" __value_in_regs Words staffroll_strb_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 42u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words staffroll_str_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words staffroll_strb_001a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 41u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b00, text +0x001980.
extern "C" __value_in_regs Words kisekae_ldr_003c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b78, text +0x0019f8.
extern "C" __value_in_regs Words staffroll_ldrb_001b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba4, text +0x001a24.
extern "C" __value_in_regs Words staffroll_ldr_001ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ccc, text +0x001b4c.
extern "C" __value_in_regs Words staffroll_strcs_001ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(arg0 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e08, text +0x001c88.
extern "C" __value_in_regs Words mysterygift_ldr_0080d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001edc, text +0x001d5c.
extern "C" __value_in_regs Words gamesync_ldrb_001fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f00, text +0x001d80.
extern "C" __value_in_regs Words resort_ldrb_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002180, text +0x002000.
extern "C" __value_in_regs Words staffroll_strcs_002180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(arg0 + 36u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002330, text +0x0021b0.
extern "C" __value_in_regs Words staffroll_strb_002330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00233c, text +0x0021bc.
extern "C" __value_in_regs Words staffroll_strb_00233c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002370, text +0x0021f0.
extern "C" __value_in_regs Words findermenu_add_005504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002494, text +0x002314.
extern "C" __value_in_regs Words staffroll_strbne_002494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs Words staffroll_ldrb_00258c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002568, text +0x0023e8.
extern "C" __value_in_regs Words staffroll_cmp_002568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002590, text +0x002410.
extern "C" __value_in_regs Words box_cmpcc_014450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3 && arg3 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words staffroll_strb_002b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 41u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c10, text +0x002a90.
extern "C" __value_in_regs Words staffroll_strb_002c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 41u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs Words kawaigari_strb_01da34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 42u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002db8, text +0x002c38.
extern "C" __value_in_regs Words staffroll_mov_002db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 16777216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dbc, text +0x002c3c.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de0, text +0x002c60.
extern "C" __value_in_regs Words evolution_strb_001308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df4, text +0x002c74.
extern "C" __value_in_regs Words qrreader_strb_000cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 65u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs Words resort_strb_00ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fec, text +0x002e6c.
extern "C" __value_in_regs Words staffroll_strb_002fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 272u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003038, text +0x002eb8.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00358c, text +0x00340c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035ac, text +0x00342c.
extern "C" __value_in_regs Words staffroll_add_0035ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c8, text +0x003448.
extern "C" __value_in_regs Words staffroll_add_0035c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs Words kisekae_ldrb_0087a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 31u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003730, text +0x0035b0.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b4, text +0x003634.
extern "C" __value_in_regs Words staffroll_str_0037b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 80u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037ec, text +0x00366c.
extern "C" __value_in_regs Words staffroll_and_0037ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037f8, text +0x003678.
extern "C" __value_in_regs Words staffroll_add_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037fc, text +0x00367c.
extern "C" __value_in_regs Words staffroll_add_0037fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs Words staffroll_ldr_003808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003818, text +0x003698.
extern "C" __value_in_regs Words gts_ldr_010870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003820, text +0x0036a0.
extern "C" __value_in_regs Words nbr_ldr_004664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003828, text +0x0036a8.
extern "C" __value_in_regs Words staffroll_ldr_003828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003830, text +0x0036b0.
extern "C" __value_in_regs Words staffroll_ldr_003830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003838, text +0x0036b8.
extern "C" __value_in_regs Words staffroll_ldrb_003838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003840, text +0x0036c0.
extern "C" __value_in_regs Words staffroll_ldrb_003840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 117u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs Words strinput_ldr_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a4, text +0x003724.
extern "C" __value_in_regs Words staffroll_str_0038a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c0, text +0x003740.
extern "C" __value_in_regs Words battlespot_str_013a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038dc, text +0x00375c.
extern "C" __value_in_regs Words staffroll_add_0038dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e8, text +0x003768.
extern "C" __value_in_regs Words wazaoshie_str_0014c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ec, text +0x00376c.
extern "C" __value_in_regs Words staffroll_ldr_0038ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00390c, text +0x00378c.
extern "C" __value_in_regs Words staffroll_str_00390c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 60u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003950, text +0x0037d0.
extern "C" __value_in_regs Words findermenu_str_0034cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words battlespot_sub_0019ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words staffroll_str_0039b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c0, text +0x003840.
extern "C" __value_in_regs Words staffroll_str_0039c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bbc, text +0x003a3c.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc0, text +0x003c40.
extern "C" __value_in_regs Words kawaigari_movge_015b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e0c, text +0x003c8c.
extern "C" __value_in_regs Words staffroll_movls_003e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
