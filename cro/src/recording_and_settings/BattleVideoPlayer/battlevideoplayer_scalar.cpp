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

// File 0x0009ec, text +0x00086c.
extern "C" __value_in_regs Words battlevideoplayer_ldrbne_0009ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a30, text +0x0008b0.
extern "C" __value_in_regs Words battlevideoplayer_add_000a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 508u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a48, text +0x0008c8.
extern "C" __value_in_regs Words battlevideoplayer_add_000a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a50, text +0x0008d0.
extern "C" __value_in_regs Words battlevideoplayer_add_000a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b30, text +0x0009b0.
extern "C" __value_in_regs Words box_str_0154f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b44, text +0x0009c4.
extern "C" __value_in_regs Words fieldmenu_strb_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb8, text +0x000b38.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd4, text +0x000e54.
extern "C" __value_in_regs Words mysterygift_mov_006770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00148c, text +0x00130c.
extern "C" __value_in_regs Words gts_ldrb_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00af84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00150c, text +0x00138c.
extern "C" __value_in_regs Words resort_strb_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001514, text +0x001394.
extern "C" __value_in_regs Words gts_strb_003fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00b124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words bag_ldr_012ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words box_strb_010ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00162c, text +0x0014ac.
extern "C" __value_in_regs Words battlevideoplayer_add_00162c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001630, text +0x0014b0.
extern "C" __value_in_regs Words battlevideoplayer_ldr_001630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00171c, text +0x00159c.
extern "C" __value_in_regs Words box_mov_01c85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001748, text +0x0015c8.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001770, text +0x0015f0.
extern "C" __value_in_regs Words battlevideoplayer_add_001770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words sequenceplayer_mov_00a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words battlevideoplayer_add_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001838, text +0x0016b8.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs Words battlevideoplayer_strb_001860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 137u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001864, text +0x0016e4.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00186c, text +0x0016ec.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words battlevideoplayer_strb_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001874, text +0x0016f4.
extern "C" __value_in_regs Words battlevideoplayer_strb_001874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001878, text +0x0016f8.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words battlevideoplayer_add_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00192c, text +0x0017ac.
extern "C" __value_in_regs Words box_add_01b748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001940, text +0x0017c0.
extern "C" __value_in_regs Words fieldmenu_add_002040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 140u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001984, text +0x001804.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c8, text +0x001848.
extern "C" __value_in_regs Words joinfesta_add_008b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019cc, text +0x00184c.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words gts_add_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs Words battlevideoplayer_rsb_001c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = (saved5 << 16) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs Words battlevideoplayer_add_001c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb8, text +0x001b38.
extern "C" __value_in_regs Words battlespot_mov_002ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d40, text +0x001bc0.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd4, text +0x001c54.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words box_add_021cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f48, text +0x001dc8.
extern "C" __value_in_regs Words battlevideoplayer_strb_001f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002118, text +0x001f98.
extern "C" __value_in_regs Words battlevideoplayer_str_002118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 48u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021cc, text +0x00204c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0021cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0022dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e8, text +0x002068.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00221c, text +0x00209c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0022fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00b394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002284, text +0x002104.
extern "C" __value_in_regs Words battlevideoplayer_strb_009468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d0, text +0x002150.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0068c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ec, text +0x00216c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0068e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002350, text +0x0021d0.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_002350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a8, text +0x002328.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0024a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 57u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words battlevideoplayer_strbne_002588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f0, text +0x002470.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025fc, text +0x00247c.
extern "C" __value_in_regs Words nbr_strb_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002660, text +0x0024e0.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002680, text +0x002500.
extern "C" __value_in_regs Words gts_strb_00d1e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs Words battlevideoplayer_strb_002684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 57u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words gts_str_00ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 28u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00278c, text +0x00260c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0082a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002794, text +0x002614.
extern "C" __value_in_regs Words battlevideoplayer_ldrbeq_002794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027bc, text +0x00263c.
extern "C" __value_in_regs Words battlevideoplayer_strb_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002824, text +0x0026a4.
extern "C" __value_in_regs Words battlevideoplayer_str_00837c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002850, text +0x0026d0.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0083a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002868, text +0x0026e8.
extern "C" __value_in_regs Words box_ldr_027148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0083c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00297c, text +0x0027fc.
extern "C" __value_in_regs Words battlespot_add_015fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a64, text +0x0028e4.
extern "C" __value_in_regs Words battlevideoplayer_ldreq_002a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a68, text +0x0028e8.
extern "C" __value_in_regs Words kawaigari_strbeq_00cbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words battlevideoplayer_add_002a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a9c, text +0x00291c.
extern "C" __value_in_regs Words battlevideoplayer_add_002a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 105472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa0, text +0x002920.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_002aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa8, text +0x002928.
extern "C" __value_in_regs Words battlevideoplayer_strbne_002aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad8, text +0x002958.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b4c, text +0x0029cc.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_002b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(saved4 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb8, text +0x002a38.
extern "C" __value_in_regs Words battlevideoplayer_strb_002bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c60, text +0x002ae0.
extern "C" __value_in_regs Words gts_ldr_00c944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d64, text +0x002be4.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d88, text +0x002c08.
extern "C" __value_in_regs Words battlevideoplayer_ldr_002d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dac, text +0x002c2c.
extern "C" __value_in_regs Words battlevideoplayer_ldrbcc_002dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved4 = *reinterpret_cast<unsigned char *>(arg0 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e30, text +0x002cb0.
extern "C" __value_in_regs Words battlevideoplayer_mvneq_002e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e34, text +0x002cb4.
extern "C" __value_in_regs Words battlevideoplayer_sublt_002e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved4 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words battlevideoplayer_subeq_002e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved4 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea8, text +0x002d28.
extern "C" __value_in_regs Words kawaigari_add_012290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed4, text +0x002d54.
extern "C" __value_in_regs Words mysterygift_addeq_005f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc8, text +0x002e48.
extern "C" __value_in_regs Words battlevideoplayer_strb_002fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 237u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003054, text +0x002ed4.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_003054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003064, text +0x002ee4.
extern "C" __value_in_regs Words bag_moveq_006f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs Words box_moveq_018b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003090, text +0x002f10.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00317c, text +0x002ffc.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00317c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c0, text +0x003040.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00b01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned char *>(temp + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00327c, text +0x0030fc.
extern "C" __value_in_regs Words fieldmenu_strbeq_002460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032dc, text +0x00315c.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_0032dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032e8, text +0x003168.
extern "C" __value_in_regs Words battlevideoplayer_add_0032e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ec, text +0x00316c.
extern "C" __value_in_regs Words battlevideoplayer_add_0032ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f0, text +0x003170.
extern "C" __value_in_regs Words battlevideoplayer_add_0032f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003304, text +0x003184.
extern "C" __value_in_regs Words kawaigari_ldr_005048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00330c, text +0x00318c.
extern "C" __value_in_regs Words battlevideoplayer_add_00330c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003314, text +0x003194.
extern "C" __value_in_regs Words battlevideoplayer_ldr_003314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg1 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033b8, text +0x003238.
extern "C" __value_in_regs Words gts_add_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033c0, text +0x003240.
extern "C" __value_in_regs Words box_str_027074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003420, text +0x0032a0.
extern "C" __value_in_regs Words battlespot_mov_002da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003484, text +0x003304.
extern "C" __value_in_regs Words resort_mov_01e2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003494, text +0x003314.
extern "C" __value_in_regs Words battlevideoplayer_mov_003494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034a4, text +0x003324.
extern "C" __value_in_regs Words resort_mov_01e334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034ec, text +0x00336c.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003514, text +0x003394.
extern "C" __value_in_regs Words mysterygift_mov_00e6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words kawaigari_ldr_015040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f0, text +0x003470.
extern "C" __value_in_regs Words battlevideoplayer_add_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003608, text +0x003488.
extern "C" __value_in_regs Words battlevideoplayer_add_003608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003610, text +0x003490.
extern "C" __value_in_regs Words battlevideoplayer_str_003610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003630, text +0x0034b0.
extern "C" __value_in_regs Words battlevideoplayer_cmp_003630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003638, text +0x0034b8.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00368c, text +0x00350c.
extern "C" __value_in_regs Words battlevideoplayer_str_00368c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e0, text +0x003560.
extern "C" __value_in_regs Words battlevideoplayer_str_0036e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e4, text +0x003564.
extern "C" __value_in_regs Words battlevideoplayer_str_0036e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 144u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e8, text +0x003568.
extern "C" __value_in_regs Words battlevideoplayer_str_0036e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 148u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036ec, text +0x00356c.
extern "C" __value_in_regs Words battlevideoplayer_str_0036ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f0, text +0x003570.
extern "C" __value_in_regs Words battlevideoplayer_str_0042d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f4, text +0x003574.
extern "C" __value_in_regs Words battlevideoplayer_str_0042d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 160u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003704, text +0x003584.
extern "C" __value_in_regs Words battlevideoplayer_str_0042dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 164u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00370c, text +0x00358c.
extern "C" __value_in_regs Words gts_sub_00d760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003718, text +0x003598.
extern "C" __value_in_regs Words resort_str_009d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003728, text +0x0035a8.
extern "C" __value_in_regs Words battlevideoplayer_strb_0062e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 237u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b4, text +0x003634.
extern "C" __value_in_regs Words battlevideoplayer_add_0037b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b8, text +0x003638.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0043d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e8, text +0x003668.
extern "C" __value_in_regs Words battlevideoplayer_add_0037e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a4, text +0x003724.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_003be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003940, text +0x0037c0.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_003940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words status_strb_008b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003960, text +0x0037e0.
extern "C" __value_in_regs Words battlevideoplayer_strb_003b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 142u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e0, text +0x003860.
extern "C" __value_in_regs Words battlevideoplayer_add_00b098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e4, text +0x003864.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00b09c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f8, text +0x003878.
extern "C" __value_in_regs Words box_add_021700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a00, text +0x003880.
extern "C" __value_in_regs Words battlevideoplayer_ldrsb_00b0b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg1 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a04, text +0x003884.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00b0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a08, text +0x003888.
extern "C" __value_in_regs Words status_strb_005a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 232u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a0c, text +0x00388c.
extern "C" __value_in_regs Words fieldmenu_ldrb_006dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a54, text +0x0038d4.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad0, text +0x003950.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c14, text +0x003a94.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00b2dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 142u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c74, text +0x003af4.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_003c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words box_add_00e40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c90, text +0x003b10.
extern "C" __value_in_regs Words battlevideoplayer_add_003c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb8, text +0x003b38.
extern "C" __value_in_regs Words battlevideoplayer_add_003cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d48, text +0x003bc8.
extern "C" __value_in_regs Words box_add_00faa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words battlevideoplayer_mov_003dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 512000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd4, text +0x003c54.
extern "C" __value_in_regs Words battlevideoplayer_mov_003dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 102400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e3c, text +0x003cbc.
extern "C" __value_in_regs Words box_mov_00a810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e4c, text +0x003ccc.
extern "C" __value_in_regs Words battlevideoplayer_add_003e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e7c, text +0x003cfc.
extern "C" __value_in_regs Words battlevideoplayer_str_003e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (saved5 << 5)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e90, text +0x003d10.
extern "C" __value_in_regs Words battlevideoplayer_add_003e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ea8, text +0x003d28.
extern "C" __value_in_regs Words battlevideoplayer_add_003ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec0, text +0x003d40.
extern "C" __value_in_regs Words battlevideoplayer_add_003ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec8, text +0x003d48.
extern "C" __value_in_regs Words box_ldr_01ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ed4, text +0x003d54.
extern "C" __value_in_regs Words battlevideoplayer_add_003ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003edc, text +0x003d5c.
extern "C" __value_in_regs Words battlevideoplayer_str_003f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg3) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee8, text +0x003d68.
extern "C" __value_in_regs Words battlevideoplayer_add_003ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f0c, text +0x003d8c.
extern "C" __value_in_regs Words mysterygift_add_005e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f10, text +0x003d90.
extern "C" __value_in_regs Words battlevideoplayer_str_003f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f28, text +0x003da8.
extern "C" __value_in_regs Words battlevideoplayer_str_003f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f80, text +0x003e00.
extern "C" __value_in_regs Words battlevideoplayer_str_003f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 228u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b8, text +0x003f38.
extern "C" __value_in_regs Words box_mov_01c5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00411c, text +0x003f9c.
extern "C" __value_in_regs Words box_mov_022778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004150, text +0x003fd0.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041e0, text +0x004060.
extern "C" __value_in_regs Words battlevideoplayer_strb_004348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 141u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041ec, text +0x00406c.
extern "C" __value_in_regs Words battlespot_ldrb_004598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 141u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b8, text +0x004138.
extern "C" __value_in_regs Words mysterygift_add_005910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042bc, text +0x00413c.
extern "C" __value_in_regs Words battlevideoplayer_add_0042bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c0, text +0x004140.
extern "C" __value_in_regs Words battlevideoplayer_str_0042c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c8, text +0x004148.
extern "C" __value_in_regs Words gts_add_00f254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042cc, text +0x00414c.
extern "C" __value_in_regs Words battlevideoplayer_str_0042cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 132u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042d0, text +0x004150.
extern "C" __value_in_regs Words battlevideoplayer_str_0042d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 128u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042e0, text +0x004160.
extern "C" __value_in_regs Words battlevideoplayer_str_0042e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042e4, text +0x004164.
extern "C" __value_in_regs Words battlevideoplayer_str_0042e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 176u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042f8, text +0x004178.
extern "C" __value_in_regs Words battlevideoplayer_str_0042f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 168u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004308, text +0x004188.
extern "C" __value_in_regs Words battlevideoplayer_strb_004308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 142u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004318, text +0x004198.
extern "C" __value_in_regs Words battlevideoplayer_str_004318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00431c, text +0x00419c.
extern "C" __value_in_regs Words bag_str_0050f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004324, text +0x0041a4.
extern "C" __value_in_regs Words mysterygift_str_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00432c, text +0x0041ac.
extern "C" __value_in_regs Words resort_str_00fbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00433c, text +0x0041bc.
extern "C" __value_in_regs Words mysterygift_str_00d0f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 380u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004340, text +0x0041c0.
extern "C" __value_in_regs Words battlevideoplayer_str_0054f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 376u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d0, text +0x004250.
extern "C" __value_in_regs Words battlevideoplayer_add_0043d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004420, text +0x0042a0.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004424, text +0x0042a4.
extern "C" __value_in_regs Words battlevideoplayer_str_004424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 128u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f0, text +0x004370.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0044f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f4, text +0x004374.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0044f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved6 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f8, text +0x004378.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004504, text +0x004384.
extern "C" __value_in_regs Words battlevideoplayer_add_008560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00455c, text +0x0043dc.
extern "C" __value_in_regs Words kawaigari_ldr_01a448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00458c, text +0x00440c.
extern "C" __value_in_regs Words resort_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045a8, text +0x004428.
extern "C" __value_in_regs Words resort_ldr_00ac58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045bc, text +0x00443c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0045bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045c8, text +0x004448.
extern "C" __value_in_regs Words resort_cmp_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 7u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045dc, text +0x00445c.
extern "C" __value_in_regs Words battlevideoplayer_cmp_0045dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 9u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045fc, text +0x00447c.
extern "C" __value_in_regs Words battlevideoplayer_streq_0045fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 168u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004614, text +0x004494.
extern "C" __value_in_regs Words fieldmenu_streq_004c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046cc, text +0x00454c.
extern "C" __value_in_regs Words battlevideoplayer_add_004758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046d4, text +0x004554.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0046d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046f8, text +0x004578.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0046f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 520u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046fc, text +0x00457c.
extern "C" __value_in_regs Words battlevideoplayer_add_004780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004704, text +0x004584.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004718, text +0x004598.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00471c, text +0x00459c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00471c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004760, text +0x0045e0.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00478c, text +0x00460c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00478c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a0, text +0x004620.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0047a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a4, text +0x004624.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0047a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c0, text +0x004640.
extern "C" __value_in_regs Words battlevideoplayer_add_005034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004844, text +0x0046c4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004858, text +0x0046d8.
extern "C" __value_in_regs Words battlevideoplayer_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00487c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004898, text +0x004718.
extern "C" __value_in_regs Words battlevideoplayer_add_004898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ac, text +0x00472c.
extern "C" __value_in_regs Words battlevideoplayer_add_0048ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f0, text +0x004770.
extern "C" __value_in_regs Words battlevideoplayer_add_0051a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004904, text +0x004784.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004930, text +0x0047b0.
extern "C" __value_in_regs Words battlevideoplayer_add_004930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004944, text +0x0047c4.
extern "C" __value_in_regs Words battlevideoplayer_add_004944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004988, text +0x004808.
extern "C" __value_in_regs Words battlevideoplayer_add_005284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 476u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049c8, text +0x004848.
extern "C" __value_in_regs Words battlevideoplayer_add_0049c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049dc, text +0x00485c.
extern "C" __value_in_regs Words battlevideoplayer_add_0049dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a2c, text +0x0048ac.
extern "C" __value_in_regs Words battlevideoplayer_mov_004a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a34, text +0x0048b4.
extern "C" __value_in_regs Words battlevideoplayer_ldrh_004a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab8, text +0x004938.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ad4, text +0x004954.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b3c, text +0x0049bc.
extern "C" __value_in_regs Words battlevideoplayer_add_008b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b40, text +0x0049c0.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_004b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b74, text +0x0049f4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b9c, text +0x004a1c.
extern "C" __value_in_regs Words battlevideoplayer_ldrsb_004b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved7 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c34, text +0x004ab4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 508u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c3c, text +0x004abc.
extern "C" __value_in_regs Words battlevideoplayer_add_004c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c48, text +0x004ac8.
extern "C" __value_in_regs Words battlevideoplayer_add_004c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c58, text +0x004ad8.
extern "C" __value_in_regs Words battlevideoplayer_add_004c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c5c, text +0x004adc.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 108u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cac, text +0x004b2c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_004cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 500u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ce8, text +0x004b68.
extern "C" __value_in_regs Words battlevideoplayer_add_004ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cec, text +0x004b6c.
extern "C" __value_in_regs Words battlevideoplayer_add_004cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cfc, text +0x004b7c.
extern "C" __value_in_regs Words battlevideoplayer_add_004cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs Words battlevideoplayer_add_004d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d1c, text +0x004b9c.
extern "C" __value_in_regs Words battlevideoplayer_add_004d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs Words battlevideoplayer_add_004e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words battlevideoplayer_mov_004dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd0, text +0x004c50.
extern "C" __value_in_regs Words battlevideoplayer_add_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df4, text +0x004c74.
extern "C" __value_in_regs Words battlevideoplayer_add_004df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words battlevideoplayer_str_004e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 272u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e18, text +0x004c98.
extern "C" __value_in_regs Words box_ldr_01b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e48, text +0x004cc8.
extern "C" __value_in_regs Words battlevideoplayer_str_004e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 276u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e90, text +0x004d10.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eec, text +0x004d6c.
extern "C" __value_in_regs Words battlevideoplayer_mov_004eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f18, text +0x004d98.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f44, text +0x004dc4.
extern "C" __value_in_regs Words resort_mov_01e29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f70, text +0x004df0.
extern "C" __value_in_regs Words battlespot_mov_0031c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fbc, text +0x004e3c.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ff8, text +0x004e78.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words resort_mov_01ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005090, text +0x004f10.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c0, text +0x004f40.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f0, text +0x004f70.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00511c, text +0x004f9c.
extern "C" __value_in_regs Words box_mov_00108c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005148, text +0x004fc8.
extern "C" __value_in_regs Words mysterygift_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 197u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005178, text +0x004ff8.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a8, text +0x005028.
extern "C" __value_in_regs Words gts_mov_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005200, text +0x005080.
extern "C" __value_in_regs Words battlespot_mov_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 199u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005258, text +0x0050d8.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005288, text +0x005108.
extern "C" __value_in_regs Words gts_mov_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052b4, text +0x005134.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e0, text +0x005160.
extern "C" __value_in_regs Words battlespot_mov_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005334, text +0x0051b4.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ac, text +0x00522c.
extern "C" __value_in_regs Words battlevideoplayer_str_0053ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 368u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f0, text +0x005270.
extern "C" __value_in_regs Words battlevideoplayer_str_0053f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 392u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005474, text +0x0052f4.
extern "C" __value_in_regs Words battlevideoplayer_sub_005474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054ac, text +0x00532c.
extern "C" __value_in_regs Words battlevideoplayer_strb_0054ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054bc, text +0x00533c.
extern "C" __value_in_regs Words battlevideoplayer_strb_0054bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 496u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054cc, text +0x00534c.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054d0, text +0x005350.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054d4, text +0x005354.
extern "C" __value_in_regs Words battlevideoplayer_rsb_0054d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (arg0 << 16) - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f4, text +0x005374.
extern "C" __value_in_regs Words battlevideoplayer_str_0054f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 372u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005500, text +0x005380.
extern "C" __value_in_regs Words battlevideoplayer_str_005500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 384u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005504, text +0x005384.
extern "C" __value_in_regs Words battlevideoplayer_str_005504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 388u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words battlevideoplayer_str_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 392u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00550c, text +0x00538c.
extern "C" __value_in_regs Words battlevideoplayer_str_00550c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 396u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005510, text +0x005390.
extern "C" __value_in_regs Words battlevideoplayer_str_005510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 400u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005514, text +0x005394.
extern "C" __value_in_regs Words battlevideoplayer_str_005514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 404u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005518, text +0x005398.
extern "C" __value_in_regs Words battlevideoplayer_str_005518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 408u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055a4, text +0x005424.
extern "C" __value_in_regs Words battlevideoplayer_add_0055a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 500u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055ac, text +0x00542c.
extern "C" __value_in_regs Words battlevideoplayer_add_0055ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055ec, text +0x00546c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_005698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005604, text +0x005484.
extern "C" __value_in_regs Words battlevideoplayer_str_0056b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 368u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005620, text +0x0054a0.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0056cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005638, text +0x0054b8.
extern "C" __value_in_regs Words battlevideoplayer_str_0056e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 392u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005748, text +0x0055c8.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_005748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005758, text +0x0055d8.
extern "C" __value_in_regs Words nbr_ldrb_00a078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005768, text +0x0055e8.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 16u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057b4, text +0x005634.
extern "C" __value_in_regs Words box_ldr_021678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057b8, text +0x005638.
extern "C" __value_in_regs Words box_add_01dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057bc, text +0x00563c.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057fc, text +0x00567c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0057fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005848, text +0x0056c8.
extern "C" __value_in_regs Words battlevideoplayer_add_0063e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 11264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00584c, text +0x0056cc.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0063e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00589c, text +0x00571c.
extern "C" __value_in_regs Words kawaigari_cmp_021414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058dc, text +0x00575c.
extern "C" __value_in_regs Words resort_mov_00614c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058f8, text +0x005778.
extern "C" __value_in_regs Words battlevideoplayer_movne_0058f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005980, text +0x005800.
extern "C" __value_in_regs Words battlevideoplayer_mov_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059b8, text +0x005838.
extern "C" __value_in_regs Words kawaigari_cmp_00e050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f4, text +0x005874.
extern "C" __value_in_regs Words battlevideoplayer_movne_0059f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f8, text +0x005878.
extern "C" __value_in_regs Words mysterygift_strb_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a00, text +0x005880.
extern "C" __value_in_regs Words gts_ldrb_0076a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a84, text +0x005904.
extern "C" __value_in_regs Words kawaigari_cmp_020e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005aa0, text +0x005920.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_005aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005be0, text +0x005a60.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c90, text +0x005b10.
extern "C" __value_in_regs Words battlevideoplayer_strb_005c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 16u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d04, text +0x005b84.
extern "C" __value_in_regs Words battlespot_strb_006108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d24, text +0x005ba4.
extern "C" __value_in_regs Words kawaigari_strb_004020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d38, text +0x005bb8.
extern "C" __value_in_regs Words mysterygift_strb_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005da0, text +0x005c20.
extern "C" __value_in_regs Words battlevideoplayer_strb_005da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f60, text +0x005de0.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_005f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fc4, text +0x005e44.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_005fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fcc, text +0x005e4c.
extern "C" __value_in_regs Words battlevideoplayer_ldrbeq_005fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fd4, text +0x005e54.
extern "C" __value_in_regs Words battlevideoplayer_moveq_005fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fe4, text +0x005e64.
extern "C" __value_in_regs Words battlevideoplayer_strb_00600c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 36u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006034, text +0x005eb4.
extern "C" __value_in_regs Words battlespot_strb_004c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006058, text +0x005ed8.
extern "C" __value_in_regs Words battlevideoplayer_strb_006058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006220, text +0x0060a0.
extern "C" __value_in_regs Words sequenceplayer_str_00656c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006228, text +0x0060a8.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00628c, text +0x00610c.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006384, text +0x006204.
extern "C" __value_in_regs Words battlevideoplayer_strb_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 49u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006388, text +0x006208.
extern "C" __value_in_regs Words mysterygift_strb_008ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 50u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006390, text +0x006210.
extern "C" __value_in_regs Words battlevideoplayer_strb_006390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 51u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006394, text +0x006214.
extern "C" __value_in_regs Words battlevideoplayer_strb_006394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063bc, text +0x00623c.
extern "C" __value_in_regs Words battlespot_ldr_010d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c0, text +0x006240.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0063c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063d0, text +0x006250.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0063d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064bc, text +0x00633c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0064bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e0, text +0x006360.
extern "C" __value_in_regs Words mysterygift_strb_008884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 51u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e4, text +0x006364.
extern "C" __value_in_regs Words mysterygift_ldrb_0085c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 51u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006510, text +0x006390.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c0, text +0x006440.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(saved7 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006620, text +0x0064a0.
extern "C" __value_in_regs Words sequenceplayer_add_015708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006624, text +0x0064a4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00662c, text +0x0064ac.
extern "C" __value_in_regs Words box_ldr_01b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006694, text +0x006514.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066a4, text +0x006524.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0066a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b8, text +0x006538.
extern "C" __value_in_regs Words battlevideoplayer_str_0066b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e0, text +0x006560.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0066e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f0, text +0x006570.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c4, text +0x006744.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0068c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0068d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068ec, text +0x00676c.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_0068ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 49u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006918, text +0x006798.
extern "C" __value_in_regs Words mysterygift_strb_008e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 49u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00691c, text +0x00679c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00691c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(saved8 + 237u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00692c, text +0x0067ac.
extern "C" __value_in_regs Words battlevideoplayer_strb_00692c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 48u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006988, text +0x006808.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_006988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 50u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f8, text +0x006878.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a88, text +0x006908.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a8c, text +0x00690c.
extern "C" __value_in_regs Words battlespot_strh_00c2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 6u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a98, text +0x006918.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa8, text +0x006928.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words battlespot_strh_00c2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b58, text +0x0069d8.
extern "C" __value_in_regs Words battlespot_add_00a7a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c48, text +0x006ac8.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c64, text +0x006ae4.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c70, text +0x006af0.
extern "C" __value_in_regs Words battlevideoplayer_strb_006c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 236u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c7c, text +0x006afc.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg1 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c9c, text +0x006b1c.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_006c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf0, text +0x006b70.
extern "C" __value_in_regs Words battlevideoplayer_strb_006cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 17u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ed8, text +0x006d58.
extern "C" __value_in_regs Words battlevideoplayer_str_006ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f04, text +0x006d84.
extern "C" __value_in_regs Words battlevideoplayer_streq_006f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f10, text +0x006d90.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_006f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 16u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f3c, text +0x006dbc.
extern "C" __value_in_regs Words battlevideoplayer_strb_006f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 17u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fa8, text +0x006e28.
extern "C" __value_in_regs Words sequenceplayer_strb_01a220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 17u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fd8, text +0x006e58.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_006fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 17u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fec, text +0x006e6c.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_006fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ff8, text +0x006e78.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_006ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007064, text +0x006ee4.
extern "C" __value_in_regs Words battlevideoplayer_strb_007064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 16u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007118, text +0x006f98.
extern "C" __value_in_regs Words resort_strb_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071c0, text +0x007040.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0071c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071fc, text +0x00707c.
extern "C" __value_in_regs Words gts_ldrb_010814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007210, text +0x007090.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0072bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007234, text +0x0070b4.
extern "C" __value_in_regs Words battlevideoplayer_ldr_007234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007270, text +0x0070f0.
extern "C" __value_in_regs Words joinfesta_ldr_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007288, text +0x007108.
extern "C" __value_in_regs Words resort_ldr_015284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f8, text +0x007178.
extern "C" __value_in_regs Words battlevideoplayer_ldrsb_0072f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007384, text +0x007204.
extern "C" __value_in_regs Words battlevideoplayer_ldr_007384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007428, text +0x0072a8.
extern "C" __value_in_regs Words battlevideoplayer_add_007428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007438, text +0x0072b8.
extern "C" __value_in_regs Words status_add_002194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00743c, text +0x0072bc.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00743c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d4, text +0x007354.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007548, text +0x0073c8.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00754c, text +0x0073cc.
extern "C" __value_in_regs Words gts_cmp_014848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007628, text +0x0074a8.
extern "C" __value_in_regs Words battlevideoplayer_strb_007628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 142u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007720, text +0x0075a0.
extern "C" __value_in_regs Words battlespot_strb_00d550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007728, text +0x0075a8.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077dc, text +0x00765c.
extern "C" __value_in_regs Words box_ldr_005014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007960, text +0x0077e0.
extern "C" __value_in_regs Words resort_ldrb_00c700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00796c, text +0x0077ec.
extern "C" __value_in_regs Words battlevideoplayer_strne_00796c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b0, text +0x007830.
extern "C" __value_in_regs Words battlevideoplayer_add_0079b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 11264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079bc, text +0x00783c.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c4, text +0x007844.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0079c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 500u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a28, text +0x0078a8.
extern "C" __value_in_regs Words battlevideoplayer_add_007a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words bag_ldr_012f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae8, text +0x007968.
extern "C" __value_in_regs Words battlevideoplayer_ldr_007ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af4, text +0x007974.
extern "C" __value_in_regs Words battlevideoplayer_add_007af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 11264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af8, text +0x007978.
extern "C" __value_in_regs Words battlevideoplayer_add_007af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b0c, text +0x00798c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_007b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 516u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d08, text +0x007b88.
extern "C" __value_in_regs Words kawaigari_strb_0021e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 312u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d4c, text +0x007bcc.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d74, text +0x007bf4.
extern "C" __value_in_regs Words resort_ldr_01cc88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d9c, text +0x007c1c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de4, text +0x007c64.
extern "C" __value_in_regs Words battlevideoplayer_strb_007de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 496u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ef0, text +0x007d70.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_007ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fb0, text +0x007e30.
extern "C" __value_in_regs Words box_ldrb_012e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00814c, text +0x007fcc.
extern "C" __value_in_regs Words gts_ldr_023de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008180, text +0x008000.
extern "C" __value_in_regs Words battlevideoplayer_strb_008180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 49u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008188, text +0x008008.
extern "C" __value_in_regs Words battlevideoplayer_strb_008188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 50u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008300, text +0x008180.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_008300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008568, text +0x0083e8.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008588, text +0x008408.
extern "C" __value_in_regs Words resort_add_019bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008590, text +0x008410.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008598, text +0x008418.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085b4, text +0x008434.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0085b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c0, text +0x008440.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0087ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 681u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c8, text +0x008448.
extern "C" __value_in_regs Words battlevideoplayer_mov_0085c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085d4, text +0x008454.
extern "C" __value_in_regs Words battlevideoplayer_addeq_0085d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = saved7 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085d8, text +0x008458.
extern "C" __value_in_regs Words battlevideoplayer_addeq_0085d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved10 = saved7 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085fc, text +0x00847c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0085fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved7 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008608, text +0x008488.
extern "C" __value_in_regs Words mysterygift_ldr_00f474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00862c, text +0x0084ac.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00862c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00865c, text +0x0084dc.
extern "C" __value_in_regs Words battlevideoplayer_streq_00865c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 140u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008674, text +0x0084f4.
extern "C" __value_in_regs Words battlevideoplayer_streq_008674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 140u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008680, text +0x008500.
extern "C" __value_in_regs Words battlevideoplayer_streq_008680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 140u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d8, text +0x008558.
extern "C" __value_in_regs Words battlevideoplayer_ldrh_0086d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008728, text +0x0085a8.
extern "C" __value_in_regs Words box_ldr_01c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00879c, text +0x00861c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 683u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087a4, text +0x008624.
extern "C" __value_in_regs Words battlevideoplayer_ldrcc_0087a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 < arg3)
        saved5 = *reinterpret_cast<unsigned *>(base + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00882c, text +0x0086ac.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00882c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008834, text +0x0086b4.
extern "C" __value_in_regs Words battlevideoplayer_add_008834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008868, text +0x0086e8.
extern "C" __value_in_regs Words resort_add_01d368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00886c, text +0x0086ec.
extern "C" __value_in_regs Words battlevideoplayer_strh_008988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 10u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008878, text +0x0086f8.
extern "C" __value_in_regs Words battlevideoplayer_strh_008994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c8, text +0x008748.
extern "C" __value_in_regs Words battlevideoplayer_str_0089e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088cc, text +0x00874c.
extern "C" __value_in_regs Words battlevideoplayer_str_0089e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008930, text +0x0087b0.
extern "C" __value_in_regs Words battlevideoplayer_add_008930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a54, text +0x0088d4.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_008a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 682u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a5c, text +0x0088dc.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a68, text +0x0088e8.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a74, text +0x0088f4.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a88, text +0x008908.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a94, text +0x008914.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aa0, text +0x008920.
extern "C" __value_in_regs Words battlevideoplayer_moveq_008aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aac, text +0x00892c.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_008aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008abc, text +0x00893c.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008adc, text +0x00895c.
extern "C" __value_in_regs Words battlevideoplayer_add_008adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ae4, text +0x008964.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b0c, text +0x00898c.
extern "C" __value_in_regs Words sequenceplayer_add_003680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b14, text +0x008994.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b28, text +0x0089a8.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b2c, text +0x0089ac.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b6c, text +0x0089ec.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_008b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba0, text +0x008a20.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc8, text +0x008a48.
extern "C" __value_in_regs Words battlevideoplayer_ldrsb_008bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved7 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c24, text +0x008aa4.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_008c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c30, text +0x008ab0.
extern "C" __value_in_regs Words battlevideoplayer_add_008c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c34, text +0x008ab4.
extern "C" __value_in_regs Words battlevideoplayer_add_008c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c38, text +0x008ab8.
extern "C" __value_in_regs Words battlevideoplayer_add_008c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c40, text +0x008ac0.
extern "C" __value_in_regs Words battlevideoplayer_add_008c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c58, text +0x008ad8.
extern "C" __value_in_regs Words battlevideoplayer_add_008c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c5c, text +0x008adc.
extern "C" __value_in_regs Words battlevideoplayer_ldr_008c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c78, text +0x008af8.
extern "C" __value_in_regs Words battlevideoplayer_add_008c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d94, text +0x008c14.
extern "C" __value_in_regs Words battlespot_mov_00ca2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008dd8, text +0x008c58.
extern "C" __value_in_regs Words gts_mov_019168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008de8, text +0x008c68.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e14, text +0x008c94.
extern "C" __value_in_regs Words battlevideoplayer_add_008e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e20, text +0x008ca0.
extern "C" __value_in_regs Words battlevideoplayer_add_008e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved8 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e48, text +0x008cc8.
extern "C" __value_in_regs Words battlevideoplayer_add_008e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e64, text +0x008ce4.
extern "C" __value_in_regs Words resort_add_010fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e6c, text +0x008cec.
extern "C" __value_in_regs Words resort_str_01f15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e98, text +0x008d18.
extern "C" __value_in_regs Words kawaigari_str_009b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ed8, text +0x008d58.
extern "C" __value_in_regs Words battlevideoplayer_add_008ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008edc, text +0x008d5c.
extern "C" __value_in_regs Words battlevideoplayer_mov_008edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f10, text +0x008d90.
extern "C" __value_in_regs Words battlevideoplayer_mov_008fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f44, text +0x008dc4.
extern "C" __value_in_regs Words battlevideoplayer_mov_009014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fac, text +0x008e2c.
extern "C" __value_in_regs Words battlevideoplayer_add_008fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009094, text +0x008f14.
extern "C" __value_in_regs Words battlevideoplayer_ldr_009094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 316u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090ac, text +0x008f2c.
extern "C" __value_in_regs Words battlespot_str_00ac34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090bc, text +0x008f3c.
extern "C" __value_in_regs Words box_str_023d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00914c, text +0x008fcc.
extern "C" __value_in_regs Words battlevideoplayer_sub_00914c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009178, text +0x008ff8.
extern "C" __value_in_regs Words battlevideoplayer_add_009178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs Words battlevideoplayer_strb_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009180, text +0x009000.
extern "C" __value_in_regs Words battlevideoplayer_str_009180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00918c, text +0x00900c.
extern "C" __value_in_regs Words bag_str_002eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009190, text +0x009010.
extern "C" __value_in_regs Words nbr_str_006db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009198, text +0x009018.
extern "C" __value_in_regs Words nbr_str_006db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00919c, text +0x00901c.
extern "C" __value_in_regs Words battlevideoplayer_strb_00919c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 312u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a0, text +0x009020.
extern "C" __value_in_regs Words battlevideoplayer_str_0091a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a4, text +0x009024.
extern "C" __value_in_regs Words battlevideoplayer_str_0091a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091a8, text +0x009028.
extern "C" __value_in_regs Words fieldmenu_str_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091ac, text +0x00902c.
extern "C" __value_in_regs Words fieldmenu_str_00eda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b0, text +0x009030.
extern "C" __value_in_regs Words fieldmenu_str_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b4, text +0x009034.
extern "C" __value_in_regs Words nbr_str_006db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009240, text +0x0090c0.
extern "C" __value_in_regs Words battlevideoplayer_add_009240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092a0, text +0x009120.
extern "C" __value_in_regs Words box_str_027084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009368, text +0x0091e8.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_009368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094c8, text +0x009348.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0094c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 209u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009584, text +0x009404.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009594, text +0x009414.
extern "C" __value_in_regs Words resort_cmp_019dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095c8, text +0x009448.
extern "C" __value_in_regs Words fieldmenu_ldrb_00f7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00967c, text +0x0094fc.
extern "C" __value_in_regs Words battlevideoplayer_str_009980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 216u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00969c, text +0x00951c.
extern "C" __value_in_regs Words battlevideoplayer_strne_009848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009730, text +0x0095b0.
extern "C" __value_in_regs Words battlevideoplayer_strh_009730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 232u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009734, text +0x0095b4.
extern "C" __value_in_regs Words battlevideoplayer_strh_009734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 234u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009770, text +0x0095f0.
extern "C" __value_in_regs Words battlevideoplayer_add_009770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097b4, text +0x009634.
extern "C" __value_in_regs Words battlevideoplayer_ldr_0097b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009950, text +0x0097d0.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099ac, text +0x00982c.
extern "C" __value_in_regs Words battlevideoplayer_strne_0099ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099c8, text +0x009848.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a20, text +0x0098a0.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a70, text +0x0098f0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009aa4, text +0x009924.
extern "C" __value_in_regs Words box_ldrb_012da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c2c, text +0x009aac.
extern "C" __value_in_regs Words nbr_ldrb_0062c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c58, text +0x009ad8.
extern "C" __value_in_regs Words fieldmenu_ldrb_00546c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cfc, text +0x009b7c.
extern "C" __value_in_regs Words gts_ldr_0167f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d00, text +0x009b80.
extern "C" __value_in_regs Words battlevideoplayer_str_009d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d04, text +0x009b84.
extern "C" __value_in_regs Words battlevideoplayer_ldr_009d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved8 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d34, text +0x009bb4.
extern "C" __value_in_regs Words battlevideoplayer_add_009d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d50, text +0x009bd0.
extern "C" __value_in_regs Words battlevideoplayer_cmp_009d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d58, text +0x009bd8.
extern "C" __value_in_regs Words battlevideoplayer_cmp_009d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d60, text +0x009be0.
extern "C" __value_in_regs Words battlevideoplayer_cmp_009d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 22u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d8c, text +0x009c0c.
extern "C" __value_in_regs Words battlevideoplayer_ldr_009e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dbc, text +0x009c3c.
extern "C" __value_in_regs Words battlevideoplayer_add_009dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc0, text +0x009c40.
extern "C" __value_in_regs Words battlevideoplayer_add_009dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dc8, text +0x009c48.
extern "C" __value_in_regs Words battlevideoplayer_ldrh_009dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dcc, text +0x009c4c.
extern "C" __value_in_regs Words battlevideoplayer_sub_009dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dd0, text +0x009c50.
extern "C" __value_in_regs Words battlevideoplayer_sub_009dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 3856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dd8, text +0x009c58.
extern "C" __value_in_regs Words battlevideoplayer_addls_009df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ddc, text +0x009c5c.
extern "C" __value_in_regs Words battlevideoplayer_addls_009ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009de8, text +0x009c68.
extern "C" __value_in_regs Words battlevideoplayer_sub_009de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dec, text +0x009c6c.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009df0, text +0x009c70.
extern "C" __value_in_regs Words battlevideoplayer_addls_009df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 + 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009df4, text +0x009c74.
extern "C" __value_in_regs Words battlevideoplayer_addhi_009df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dfc, text +0x009c7c.
extern "C" __value_in_regs Words battlevideoplayer_strhhi_009dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned short *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e08, text +0x009c88.
extern "C" __value_in_regs Words resort_add_01f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e60, text +0x009ce0.
extern "C" __value_in_regs Words battlevideoplayer_strhne_009e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved8 + 248u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e88, text +0x009d08.
extern "C" __value_in_regs Words battlevideoplayer_ldr_009e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ee8, text +0x009d68.
extern "C" __value_in_regs Words battlevideoplayer_ldr_009ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f10, text +0x009d90.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f1c, text +0x009d9c.
extern "C" __value_in_regs Words battlevideoplayer_str_009f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 216u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f84, text +0x009e04.
extern "C" __value_in_regs Words battlevideoplayer_strb_009f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 224u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f8c, text +0x009e0c.
extern "C" __value_in_regs Words battlevideoplayer_strh_009f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 232u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f90, text +0x009e10.
extern "C" __value_in_regs Words gts_add_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f94, text +0x009e14.
extern "C" __value_in_regs Words battlevideoplayer_strh_009f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 234u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fa4, text +0x009e24.
extern "C" __value_in_regs Words battlevideoplayer_add_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fb4, text +0x009e34.
extern "C" __value_in_regs Words battlevideoplayer_str_009fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 288u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a060, text +0x009ee0.
extern "C" __value_in_regs Words bag_str_012ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a06c, text +0x009eec.
extern "C" __value_in_regs Words box_str_023d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 128u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a188, text +0x00a008.
extern "C" __value_in_regs Words battlevideoplayer_movne_00a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a320, text +0x00a1a0.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a394, text +0x00a214.
extern "C" __value_in_regs Words battlevideoplayer_ldrsb_00a394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a44c, text +0x00a2cc.
extern "C" __value_in_regs Words mysterygift_strb_00c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a468, text +0x00a2e8.
extern "C" __value_in_regs Words battlevideoplayer_mov_00a468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 2097152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a48c, text +0x00a30c.
extern "C" __value_in_regs Words battlevideoplayer_mov_00a48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 26214400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4b8, text +0x00a338.
extern "C" __value_in_regs Words battlevideoplayer_mov_00a4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25165824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4c8, text +0x00a348.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4f0, text +0x00a370.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a4f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 84u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a504, text +0x00a384.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5c4, text +0x00a444.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a608, text +0x00a488.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a618, text +0x00a498.
extern "C" __value_in_regs Words battlevideoplayer_mov_00a618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a884, text +0x00a704.
extern "C" __value_in_regs Words box_mov_010348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8ac, text +0x00a72c.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8b4, text +0x00a734.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8d4, text +0x00a754.
extern "C" __value_in_regs Words battlevideoplayer_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8d8, text +0x00a758.
extern "C" __value_in_regs Words battlevideoplayer_str_00a8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8e4, text +0x00a764.
extern "C" __value_in_regs Words battlevideoplayer_str_00a8e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 212u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8e8, text +0x00a768.
extern "C" __value_in_regs Words battlevideoplayer_str_00a8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8ec, text +0x00a76c.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8f0, text +0x00a770.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a8f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8f4, text +0x00a774.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a8f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 224u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad88, text +0x00ac08.
extern "C" __value_in_regs Words nbr_ldrb_005968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adf4, text +0x00ac74.
extern "C" __value_in_regs Words box_ldrb_01aaa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af0c, text +0x00ad8c.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af8c, text +0x00ae0c.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00af8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af98, text +0x00ae18.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00af98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b134, text +0x00afb4.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b140, text +0x00afc0.
extern "C" __value_in_regs Words gts_add_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1c4, text +0x00b044.
extern "C" __value_in_regs Words battlevideoplayer_str_00b1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b238, text +0x00b0b8.
extern "C" __value_in_regs Words battlevideoplayer_sub_00b2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2d8, text +0x00b158.
extern "C" __value_in_regs Words battlevideoplayer_strbeq_00b2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b318, text +0x00b198.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
