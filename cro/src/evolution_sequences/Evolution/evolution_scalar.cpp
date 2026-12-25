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

// File 0x000748, text +0x0005c8.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000834, text +0x0006b4.
extern "C" __value_in_regs Words resort_mov_0059cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000838, text +0x0006b8.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000858, text +0x0006d8.
extern "C" __value_in_regs Words evolution_strb_000858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000860, text +0x0006e0.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00086c, text +0x0006ec.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000870, text +0x0006f0.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words resort_add_00fa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d74, text +0x000bf4.
extern "C" __value_in_regs Words box_mov_00c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d78, text +0x000bf8.
extern "C" __value_in_regs Words kawaigari_add_01d794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dac, text +0x000c2c.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db4, text +0x000c34.
extern "C" __value_in_regs Words gts_add_014fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc8, text +0x000c48.
extern "C" __value_in_regs Words gts_sub_00d760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dcc, text +0x000c4c.
extern "C" __value_in_regs Words regulationselect_str_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e80, text +0x000d00.
extern "C" __value_in_regs Words evolution_add_000e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb8, text +0x000d38.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec8, text +0x000d48.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f04, text +0x000d84.
extern "C" __value_in_regs Words gts_add_01a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f10, text +0x000d90.
extern "C" __value_in_regs Words mysterygift_add_00f6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f20, text +0x000da0.
extern "C" __value_in_regs Words resort_sub_02238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f74, text +0x000df4.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f78, text +0x000df8.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f80, text +0x000e00.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f84, text +0x000e04.
extern "C" __value_in_regs Words evolution_str_000f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 24u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f94, text +0x000e14.
extern "C" __value_in_regs Words evolution_str_000f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 1508u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc0, text +0x000e40.
extern "C" __value_in_regs Words evolution_str_000fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1508u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fcc, text +0x000e4c.
extern "C" __value_in_regs Words evolution_str_000fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd4, text +0x000e54.
extern "C" __value_in_regs Words config_str_004d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001034, text +0x000eb4.
extern "C" __value_in_regs Words kawaigari_ldrb_002cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001048, text +0x000ec8.
extern "C" __value_in_regs Words evolution_strb_001048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 65u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001064, text +0x000ee4.
extern "C" __value_in_regs Words gts_strb_01af30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001070, text +0x000ef0.
extern "C" __value_in_regs Words qrreader_strb_0017b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001078, text +0x000ef8.
extern "C" __value_in_regs Words resort_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words evolution_ldr_0010b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 68u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words evolution_ldrh_0010b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010bc, text +0x000f3c.
extern "C" __value_in_regs Words evolution_ldrh_0010bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs Words gts_strh_00cb58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words evolution_strh_002d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 40u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f0, text +0x000f70.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00111c, text +0x000f9c.
extern "C" __value_in_regs Words evolution_ldrh_002d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words evolution_ldrh_00116c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg1 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words evolution_ldrb_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b0, text +0x001030.
extern "C" __value_in_regs Words evolution_ldrh_0011e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001204, text +0x001084.
extern "C" __value_in_regs Words gts_ldrsb_01aee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001214, text +0x001094.
extern "C" __value_in_regs Words evolution_ldreq_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words qrreader_cmpeq_0094c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 3u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words evolution_streq_002828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001238, text +0x0010b8.
extern "C" __value_in_regs Words evolution_ldrb_001238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 66u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00124c, text +0x0010cc.
extern "C" __value_in_regs Words evolution_strb_002738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 66u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001258, text +0x0010d8.
extern "C" __value_in_regs Words evolution_strb_002b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001270, text +0x0010f0.
extern "C" __value_in_regs Words evolution_movne_00275c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001274, text +0x0010f4.
extern "C" __value_in_regs Words evolution_moveq_002760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012cc, text +0x00114c.
extern "C" __value_in_regs Words battlespot_add_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d4, text +0x001154.
extern "C" __value_in_regs Words qrreader_add_007fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words evolution_strb_001308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words evolution_strb_00130c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 66u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001400, text +0x001280.
extern "C" __value_in_regs Words resort_strb_01c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001464, text +0x0012e4.
extern "C" __value_in_regs Words mysterygift_strb_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00150c, text +0x00138c.
extern "C" __value_in_regs Words evolution_moveq_00150c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words evolution_movne_001510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001534, text +0x0013b4.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words movielib_strb_003fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 48u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f8, text +0x001478.
extern "C" __value_in_regs Words status_strb_00a2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001684, text +0x001504.
extern "C" __value_in_regs Words miracletrade_mov_0018d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c0, text +0x001540.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e0, text +0x001560.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d0, text +0x001750.
extern "C" __value_in_regs Words evolution_str_0018d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018dc, text +0x00175c.
extern "C" __value_in_regs Words evolution_str_0018dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1508u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words battlespot_str_00e3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001910, text +0x001790.
extern "C" __value_in_regs Words evolution_str_001910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 256u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001938, text +0x0017b8.
extern "C" __value_in_regs Words evolution_ldrb_001938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 81u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words mysterygift_ldrb_003674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a40, text +0x0018c0.
extern "C" __value_in_regs Words battlespot_ldrsb_011f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad0, text +0x001950.
extern "C" __value_in_regs Words fieldmenu_strb_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001af8, text +0x001978.
extern "C" __value_in_regs Words evolution_strb_001af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 61u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b54, text +0x0019d4.
extern "C" __value_in_regs Words gts_add_007da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b60, text +0x0019e0.
extern "C" __value_in_regs Words evolution_strb_001b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 80u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b64, text +0x0019e4.
extern "C" __value_in_regs Words evolution_strb_001b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 81u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b70, text +0x0019f0.
extern "C" __value_in_regs Words kawaigari_mov_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs Words evolution_mov_001b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba8, text +0x001a28.
extern "C" __value_in_regs Words evolution_mov_001ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc4, text +0x001a44.
extern "C" __value_in_regs Words evolution_mov_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c04, text +0x001a84.
extern "C" __value_in_regs Words fieldmenu_strbeq_005478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c14, text +0x001a94.
extern "C" __value_in_regs Words evolution_streq_002c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 56u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c44, text +0x001ac4.
extern "C" __value_in_regs Words evolution_movne_002b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c48, text +0x001ac8.
extern "C" __value_in_regs Words fieldmenu_moveq_007e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cac, text +0x001b2c.
extern "C" __value_in_regs Words battlespot_add_015fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 92u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs Words evolution_mov_001ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 65536u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cfc, text +0x001b7c.
extern "C" __value_in_regs Words evolution_strb_001cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d04, text +0x001b84.
extern "C" __value_in_regs Words evolution_strb_001d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 81u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d2c, text +0x001bac.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d30, text +0x001bb0.
extern "C" __value_in_regs Words battlespot_add_016060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d34, text +0x001bb4.
extern "C" __value_in_regs Words gts_add_0070f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 24u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words battlespot_add_015fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d64, text +0x001be4.
extern "C" __value_in_regs Words gts_add_003ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e80, text +0x001d00.
extern "C" __value_in_regs Words fieldmenu_ldr_007574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 168u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f38, text +0x001db8.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs Words kawaigari_str_016760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00202c, text +0x001eac.
extern "C" __value_in_regs Words evolution_ldrsb_00202c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words evolution_add_0020cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 84u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c4, text +0x002044.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e8, text +0x002068.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002200, text +0x002080.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words evolution_str_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024b0, text +0x002330.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002724, text +0x0025a4.
extern "C" __value_in_regs Words evolution_ldrb_002724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00289c, text +0x00271c.
extern "C" __value_in_regs Words evolution_strb_002d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca0, text +0x002b20.
extern "C" __value_in_regs Words mysterygift_str_0105e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca4, text +0x002b24.
extern "C" __value_in_regs Words mysterygift_sub_0105e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca8, text +0x002b28.
extern "C" __value_in_regs Words mysterygift_str_0105ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967288u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce0, text +0x002b60.
extern "C" __value_in_regs Words mysterygift_str_010628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
