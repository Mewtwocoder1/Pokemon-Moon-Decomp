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

// File 0x00053c, text +0x0003bc.
extern "C" __value_in_regs Words battlevideorecording_ldrb_00053c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000560, text +0x0003e0.
extern "C" __value_in_regs Words battlevideorecording_strb_000560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 57u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b8, text +0x000538.
extern "C" __value_in_regs Words battlevideorecording_str_0006b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 292u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000748, text +0x0005c8.
extern "C" __value_in_regs Words joinfesta_str_007e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000790, text +0x000610.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c8, text +0x000848.
extern "C" __value_in_regs Words battlevideorecording_ldrb_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e4, text +0x000864.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00af84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a08, text +0x000888.
extern "C" __value_in_regs Words resort_strb_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words gts_strb_003fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a2c, text +0x0008ac.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00b124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a64, text +0x0008e4.
extern "C" __value_in_regs Words bag_ldr_012ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a80, text +0x000900.
extern "C" __value_in_regs Words gts_ldrb_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a9c, text +0x00091c.
extern "C" __value_in_regs Words trainerphoto_strbeq_001dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae4, text +0x000964.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bec, text +0x000a6c.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words battlevideorecording_mov_000c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c64, text +0x000ae4.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 45u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c6c, text +0x000aec.
extern "C" __value_in_regs Words battlespot_mov_011f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c70, text +0x000af0.
extern "C" __value_in_regs Words battlevideorecording_mov_000c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c78, text +0x000af8.
extern "C" __value_in_regs Words battlevideorecording_add_000c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c94, text +0x000b14.
extern "C" __value_in_regs Words resort_ldr_01f4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cfc, text +0x000b7c.
extern "C" __value_in_regs Words battlevideoplayer_add_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d08, text +0x000b88.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d28, text +0x000ba8.
extern "C" __value_in_regs Words box_strb_010ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d2c, text +0x000bac.
extern "C" __value_in_regs Words battlevideorecording_strb_000d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d30, text +0x000bb0.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d40, text +0x000bc0.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d44, text +0x000bc4.
extern "C" __value_in_regs Words battlevideoplayer_strb_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d48, text +0x000bc8.
extern "C" __value_in_regs Words battlevideoplayer_strb_001874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dd8, text +0x000c58.
extern "C" __value_in_regs Words battlevideoplayer_add_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df4, text +0x000c74.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df8, text +0x000c78.
extern "C" __value_in_regs Words battlevideoplayer_add_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e00, text +0x000c80.
extern "C" __value_in_regs Words box_add_01d688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e04, text +0x000c84.
extern "C" __value_in_regs Words resort_add_01d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e70, text +0x000cf0.
extern "C" __value_in_regs Words live_add_00845c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e74, text +0x000cf4.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e78, text +0x000cf8.
extern "C" __value_in_regs Words gts_add_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f30, text +0x000db0.
extern "C" __value_in_regs Words trainerphoto_ldrne_002378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f44, text +0x000dc4.
extern "C" __value_in_regs Words status_add_008c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001044, text +0x000ec4.
extern "C" __value_in_regs Words battlevideoplayer_strb_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001048, text +0x000ec8.
extern "C" __value_in_regs Words battlevideoplayer_str_009180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00104c, text +0x000ecc.
extern "C" __value_in_regs Words battlevideorecording_str_00104c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs Words battlevideorecording_add_0010d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d8, text +0x001058.
extern "C" __value_in_regs Words gts_cmp_0104ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 101u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e0, text +0x001060.
extern "C" __value_in_regs Words battlevideorecording_strbeq_0011e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg1 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001214, text +0x001094.
extern "C" __value_in_regs Words battlevideorecording_strb_001214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 20u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001218, text +0x001098.
extern "C" __value_in_regs Words battlevideorecording_ldrb_001250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 57u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b4, text +0x001134.
extern "C" __value_in_regs Words nbr_strb_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words battlevideorecording_str_00135c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 20u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words battlespot_strb_006108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d0, text +0x001350.
extern "C" __value_in_regs Words battlevideorecording_ldr_001834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words battlevideorecording_ldr_0014f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved6 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words fieldmenu_add_00d524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words battlevideorecording_strb_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 37u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001514, text +0x001394.
extern "C" __value_in_regs Words resort_ldrb_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ec, text +0x00146c.
extern "C" __value_in_regs Words battlevideorecording_mov_0015ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words strinput_strb_002f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016cc, text +0x00154c.
extern "C" __value_in_regs Words resort_strb_016d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words battlevideorecording_ldrb_00184c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 57u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words battlevideorecording_ldreq_001854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs Words battlevideorecording_ldr_0018a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b8, text +0x001738.
extern "C" __value_in_regs Words mysterygift_ldr_005ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00194c, text +0x0017cc.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001964, text +0x0017e4.
extern "C" __value_in_regs Words resort_strb_00d1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words resort_ldrb_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a68, text +0x0018e8.
extern "C" __value_in_regs Words status_ldrb_0097a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a70, text +0x0018f0.
extern "C" __value_in_regs Words battlevideorecording_ldreq_001a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d30, text +0x001bb0.
extern "C" __value_in_regs Words heroselect_strb_000dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 57u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words regulationselect_strb_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dcc, text +0x001c4c.
extern "C" __value_in_regs Words regulationselect_strb_005898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words teamselect_mov_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 983040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb0, text +0x001d30.
extern "C" __value_in_regs Words kisekae_mov_008d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 31457280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee0, text +0x001d60.
extern "C" __value_in_regs Words teamselect_mov_0014cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26214400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words teamselect_mov_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 614400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words battlevideorecording_ldrne_002028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002038, text +0x001eb8.
extern "C" __value_in_regs Words battlevideorecording_mov_002038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 167u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00215c, text +0x001fdc.
extern "C" __value_in_regs Words resort_add_00cb9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c0, text +0x002040.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002328, text +0x0021a8.
extern "C" __value_in_regs Words battlevideorecording_add_002328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 96u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00232c, text +0x0021ac.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002358, text +0x0021d8.
extern "C" __value_in_regs Words gts_strb_004994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c8, text +0x002348.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002510, text +0x002390.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00af8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00251c, text +0x00239c.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00af98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002538, text +0x0023b8.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002550, text +0x0023d0.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
