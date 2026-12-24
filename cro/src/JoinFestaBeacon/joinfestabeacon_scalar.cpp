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

// File 0x000754, text +0x0005d4.
extern "C" __value_in_regs Words fieldmenu_ldrne_005874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a4, text +0x000724.
extern "C" __value_in_regs Words resort_ldrb_014b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words joinfestasubscreen_lsl_005810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000900, text +0x000780.
extern "C" __value_in_regs Words joinfestasubscreen_lsr_005814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b4, text +0x000834.
extern "C" __value_in_regs Words battlespot_add_007c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a68, text +0x0008e8.
extern "C" __value_in_regs Words joinfestabeacon_sub_000a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a6c, text +0x0008ec.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a78, text +0x0008f8.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a80, text +0x000900.
extern "C" __value_in_regs Words joinfestabeacon_str_000a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 28u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b28, text +0x0009a8.
extern "C" __value_in_regs Words resort_strb_0148c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b7c, text +0x0009fc.
extern "C" __value_in_regs Words joinfestabeacon_add_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc8, text +0x000a48.
extern "C" __value_in_regs Words boxsearch_add_00100c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd0, text +0x000a50.
extern "C" __value_in_regs Words teamselect_add_007b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bec, text +0x000a6c.
extern "C" __value_in_regs Words battlevideoplayer_add_008560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c0c, text +0x000a8c.
extern "C" __value_in_regs Words joinfestabeacon_add_000c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c14, text +0x000a94.
extern "C" __value_in_regs Words joinfestabeacon_str_000c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 88u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c5c, text +0x000adc.
extern "C" __value_in_regs Words battlespot_add_00c3b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc8, text +0x000b48.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de8, text +0x000c68.
extern "C" __value_in_regs Words resort_add_017250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df4, text +0x000c74.
extern "C" __value_in_regs Words joinfesta_add_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e00, text +0x000c80.
extern "C" __value_in_regs Words joinfesta_add_00dff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words resort_ldrb_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f50, text +0x000dd0.
extern "C" __value_in_regs Words joinfestabeacon_movne_000f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001090, text +0x000f10.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001120, text +0x000fa0.
extern "C" __value_in_regs Words qrreader_moveq_003348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00113c, text +0x000fbc.
extern "C" __value_in_regs Words joinfestabeacon_moveq_00113c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001140, text +0x000fc0.
extern "C" __value_in_regs Words joinfestabeacon_orr_001140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 | saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words fieldmenu_ldrb_006dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001240, text +0x0010c0.
extern "C" __value_in_regs Words gts_ldrne_00c244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words qrreader_strb_0053fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001388, text +0x001208.
extern "C" __value_in_regs Words joinfestabeacon_ldr_001418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d8, text +0x001458.
extern "C" __value_in_regs Words gts_ldr_011880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words joinfestabeacon_add_001624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001644, text +0x0014c4.
extern "C" __value_in_regs Words joinfestabeacon_add_001644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001664, text +0x0014e4.
extern "C" __value_in_regs Words battlespot_strb_016b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words joinfestabeacon_movcc_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words joinfestabeacon_movcc_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e8, text +0x001568.
extern "C" __value_in_regs Words joinfestabeacon_movcc_0016e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016ec, text +0x00156c.
extern "C" __value_in_regs Words gts_movcc_00ba98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words joinfestabeacon_add_0017c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00183c, text +0x0016bc.
extern "C" __value_in_regs Words kawaigari_ldr_0175ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001944, text +0x0017c4.
extern "C" __value_in_regs Words joinfesta_ldr_005ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words joinfestabeacon_orr_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words gts_add_0172bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b50, text +0x0019d0.
extern "C" __value_in_regs Words joinfestabeacon_cmpeq_001b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved9 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b7c, text +0x0019fc.
extern "C" __value_in_regs Words joinfestabeacon_ldr_001b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg3 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb0, text +0x001b30.
extern "C" __value_in_regs Words joinfestabeacon_str_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e34, text +0x001cb4.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec0, text +0x001d40.
extern "C" __value_in_regs Words joinfestabeacon_ldr_001ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f90, text +0x001e10.
extern "C" __value_in_regs Words fieldmenu_strbeq_00f9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00203c, text +0x001ebc.
extern "C" __value_in_regs Words joinfestabeacon_ldr_00203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002058, text +0x001ed8.
extern "C" __value_in_regs Words finder_add_003120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 132u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002060, text +0x001ee0.
extern "C" __value_in_regs Words resort_add_003ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00206c, text +0x001eec.
extern "C" __value_in_regs Words resort_add_01f960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words battlevideoplayer_strb_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words kawaigari_add_0211a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words battlespot_str_00ac34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words sequenceplayer_mov_00b214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 146u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words findermenu_strb_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00214c, text +0x001fcc.
extern "C" __value_in_regs Words joinfestabeacon_add_00214c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002184, text +0x002004.
extern "C" __value_in_regs Words kawaigari_add_0190a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b8, text +0x002138.
extern "C" __value_in_regs Words battlevideoplayer_add_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022c0, text +0x002140.
extern "C" __value_in_regs Words box_add_01d688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d4, text +0x002154.
extern "C" __value_in_regs Words joinfestabeacon_strh_0022d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d8, text +0x002158.
extern "C" __value_in_regs Words regulationselect_strb_001e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 150u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e8, text +0x002168.
extern "C" __value_in_regs Words box_mov_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022fc, text +0x00217c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 153u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002310, text +0x002190.
extern "C" __value_in_regs Words sequenceplayer_mov_00b2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00241c, text +0x00229c.
extern "C" __value_in_regs Words teamselect_ldrb_0063b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025b0, text +0x002430.
extern "C" __value_in_regs Words gts_cmp_014144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e8, text +0x002568.
extern "C" __value_in_regs Words status_moveq_00b494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words joinfestabeacon_moveq_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002700, text +0x002580.
extern "C" __value_in_regs Words joinfestabeacon_moveq_002700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00270c, text +0x00258c.
extern "C" __value_in_regs Words mysterygift_moveq_00ad20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002758, text +0x0025d8.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002764, text +0x0025e4.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002784, text +0x002604.
extern "C" __value_in_regs Words box_str_0268a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words battlespot_add_00d874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a30, text +0x0028b0.
extern "C" __value_in_regs Words joinfestabeacon_ldrb_002a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a40, text +0x0028c0.
extern "C" __value_in_regs Words joinfestabeacon_ldrb_002a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a70, text +0x0028f0.
extern "C" __value_in_regs Words joinfestabeacon_strb_002a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 148u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words teamselect_add_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words mysterygift_ldr_00f010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words joinfestabeacon_ldr_002a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa8, text +0x002928.
extern "C" __value_in_regs Words joinfestabeacon_strb_002aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 148u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002acc, text +0x00294c.
extern "C" __value_in_regs Words mysterygift_strb_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad8, text +0x002958.
extern "C" __value_in_regs Words gamesync_strb_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae0, text +0x002960.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words box_ldr_00aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 156u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words joinfestabeacon_ldr_002b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b54, text +0x0029d4.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b6c, text +0x0029ec.
extern "C" __value_in_regs Words kisekae_ldr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c00, text +0x002a80.
extern "C" __value_in_regs Words joinfestabeacon_strb_002c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c14, text +0x002a94.
extern "C" __value_in_regs Words joinfestabeacon_strb_002c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words battlespot_strb_007274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cfc, text +0x002b7c.
extern "C" __value_in_regs Words joinfestaprofile_add_000b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs Words joinfestabeacon_add_002d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d34, text +0x002bb4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00862c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002db4, text +0x002c34.
extern "C" __value_in_regs Words joinfestabeacon_add_002eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dec, text +0x002c6c.
extern "C" __value_in_regs Words gts_mov_0100c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e14, text +0x002c94.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e30, text +0x002cb0.
extern "C" __value_in_regs Words joinfestabeacon_add_002e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e3c, text +0x002cbc.
extern "C" __value_in_regs Words gts_add_014dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words nbr_strh_0035cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved9 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e4c, text +0x002ccc.
extern "C" __value_in_regs Words gts_strh_014dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e54, text +0x002cd4.
extern "C" __value_in_regs Words kisekae_strb_005a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e5c, text +0x002cdc.
extern "C" __value_in_regs Words kisekae_strb_005a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e84, text +0x002d04.
extern "C" __value_in_regs Words joinfestabeacon_str_002e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs Words joinfestabeacon_str_002e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 48u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e90, text +0x002d10.
extern "C" __value_in_regs Words status_strb_0039a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words joinfestabeacon_strb_002e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 40u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e98, text +0x002d18.
extern "C" __value_in_regs Words joinfestabeacon_str_002e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e9c, text +0x002d1c.
extern "C" __value_in_regs Words joinfestabeacon_str_002e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea0, text +0x002d20.
extern "C" __value_in_regs Words joinfestabeacon_str_002ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea4, text +0x002d24.
extern "C" __value_in_regs Words joinfestabeacon_str_002ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb0, text +0x002d30.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f18, text +0x002d98.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f2c, text +0x002dac.
extern "C" __value_in_regs Words battlespot_add_00bf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words gts_add_009c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f34, text +0x002db4.
extern "C" __value_in_regs Words fieldmenu_add_00c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fcc, text +0x002e4c.
extern "C" __value_in_regs Words battlespot_mov_001dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words joinfestabeacon_movne_002ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003004, text +0x002e84.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003010, text +0x002e90.
extern "C" __value_in_regs Words joinfestabeacon_movne_003010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003014, text +0x002e94.
extern "C" __value_in_regs Words box_moveq_003e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030dc, text +0x002f5c.
extern "C" __value_in_regs Words joinfestasubscreen_add_004ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003374, text +0x0031f4.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034e0, text +0x003360.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003510, text +0x003390.
extern "C" __value_in_regs Words box_ldr_0235e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003698, text +0x003518.
extern "C" __value_in_regs Words sequenceplayer_mov_00b804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b8, text +0x003538.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003940, text +0x0037c0.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003944, text +0x0037c4.
extern "C" __value_in_regs Words fieldmenu_ldr_00f8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words joinfestabeacon_sub_0039a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words joinfestabeacon_strbeq_0039b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
