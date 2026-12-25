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

// File 0x000838, text +0x0006b8.
extern "C" __value_in_regs Words gts_str_014170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 328u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e0, text +0x000760.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words mysterygift_ldr_00f170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00092c, text +0x0007ac.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000948, text +0x0007c8.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00097c, text +0x0007fc.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b8, text +0x000838.
extern "C" __value_in_regs Words miracletrade_mov_003e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 9u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words miracletrade_add_0009cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words miracletrade_mov_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ec, text +0x00086c.
extern "C" __value_in_regs Words miracletrade_mov_003e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f0, text +0x000870.
extern "C" __value_in_regs Words miracletrade_mov_003e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words bag_mov_0085a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a04, text +0x000884.
extern "C" __value_in_regs Words gts_add_015014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab0, text +0x000930.
extern "C" __value_in_regs Words gts_add_01a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words live_add_002bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000abc, text +0x00093c.
extern "C" __value_in_regs Words miracletrade_add_000abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac8, text +0x000948.
extern "C" __value_in_regs Words battlespot_add_00626c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae0, text +0x000960.
extern "C" __value_in_regs Words gts_sub_015020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae4, text +0x000964.
extern "C" __value_in_regs Words resort_mov_001318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b54, text +0x0009d4.
extern "C" __value_in_regs Words box_mov_0023b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc8, text +0x000a48.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd8, text +0x000b58.
extern "C" __value_in_regs Words gts_add_01b2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cdc, text +0x000b5c.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce4, text +0x000b64.
extern "C" __value_in_regs Words gts_add_01a734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce8, text +0x000b68.
extern "C" __value_in_regs Words gts_str_0183c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d00, text +0x000b80.
extern "C" __value_in_regs Words gts_sub_0151f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d20, text +0x000ba0.
extern "C" __value_in_regs Words joinfestasubscreen_add_002024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d30, text +0x000bb0.
extern "C" __value_in_regs Words mysterygift_add_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words battlespot_str_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da4, text +0x000c24.
extern "C" __value_in_regs Words miracletrade_mov_003f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 54u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e20, text +0x000ca0.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec0, text +0x000d40.
extern "C" __value_in_regs Words miracletrade_str_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words miracletrade_mov_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001040, text +0x000ec0.
extern "C" __value_in_regs Words miracletrade_add_001040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001044, text +0x000ec4.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001060, text +0x000ee0.
extern "C" __value_in_regs Words miracletrade_str_001060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 744u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001194, text +0x001014.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 960u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c0, text +0x001040.
extern "C" __value_in_regs Words sequenceplayer_ldr_016b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 948u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011dc, text +0x00105c.
extern "C" __value_in_regs Words miracletrade_str_0011dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 948u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e0, text +0x001060.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 952u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001208, text +0x001088.
extern "C" __value_in_regs Words miracletrade_str_001208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 952u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00120c, text +0x00108c.
extern "C" __value_in_regs Words sequenceplayer_ldr_016b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 944u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001224, text +0x0010a4.
extern "C" __value_in_regs Words miracletrade_str_001224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 944u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00122c, text +0x0010ac.
extern "C" __value_in_regs Words miracletrade_str_001244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 960u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001264, text +0x0010e4.
extern "C" __value_in_regs Words sequenceplayer_ldr_0178cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 956u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001298, text +0x001118.
extern "C" __value_in_regs Words miracletrade_str_001298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 956u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00129c, text +0x00111c.
extern "C" __value_in_regs Words miracletrade_ldrb_00129c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 969u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012fc, text +0x00117c.
extern "C" __value_in_regs Words miracletrade_movhi_004358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words miracletrade_add_004364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 860u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001344, text +0x0011c4.
extern "C" __value_in_regs Words miracletrade_add_0043a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001358, text +0x0011d8.
extern "C" __value_in_regs Words miracletrade_add_0043b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words miracletrade_add_0043b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 748u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001368, text +0x0011e8.
extern "C" __value_in_regs Words miracletrade_ldr_0043c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 688u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001370, text +0x0011f0.
extern "C" __value_in_regs Words miracletrade_str_0043cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1004u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words miracletrade_add_0043d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00137c, text +0x0011fc.
extern "C" __value_in_regs Words gts_add_0067b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001388, text +0x001208.
extern "C" __value_in_regs Words miracletrade_ldr_0043e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 852u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words miracletrade_ldr_0043e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 856u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001390, text +0x001210.
extern "C" __value_in_regs Words miracletrade_str_0043ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1008u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words miracletrade_str_0043f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1012u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words miracletrade_strb_004408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 968u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013dc, text +0x00125c.
extern "C" __value_in_regs Words miracletrade_ldrb_0013dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 970u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs Words miracletrade_add_0013e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f8, text +0x001278.
extern "C" __value_in_regs Words miracletrade_add_001b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 896u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words miracletrade_asr_001418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs Words miracletrade_rsb_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 90u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00142c, text +0x0012ac.
extern "C" __value_in_regs Words miracletrade_ldr_00142c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 964u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001434, text +0x0012b4.
extern "C" __value_in_regs Words miracletrade_addgt_001434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = arg1 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words miracletrade_strgt_001438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 964u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001464, text +0x0012e4.
extern "C" __value_in_regs Words miracletrade_ldr_001470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 964u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00146c, text +0x0012ec.
extern "C" __value_in_regs Words miracletrade_str_00146c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 964u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words strinput_moveq_006e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words miracletrade_strb_001568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 970u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001590, text +0x001410.
extern "C" __value_in_regs Words miracletrade_strb_001590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 969u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words miracletrade_str_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 944u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words gts_sub_00b4d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words miracletrade_str_001638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001660, text +0x0014e0.
extern "C" __value_in_regs Words bag_add_0113bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words miracletrade_add_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words resort_ldr_0226d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001694, text +0x001514.
extern "C" __value_in_regs Words resort_str_005998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 720u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words kawaigari_add_020154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 724u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b8, text +0x001538.
extern "C" __value_in_regs Words joinfesta_add_004a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016bc, text +0x00153c.
extern "C" __value_in_regs Words joinfesta_add_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d8, text +0x001558.
extern "C" __value_in_regs Words miracletrade_str_0016d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 884u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016dc, text +0x00155c.
extern "C" __value_in_regs Words nbr_str_000ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f0, text +0x001570.
extern "C" __value_in_regs Words miracletrade_mov_0016f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001718, text +0x001598.
extern "C" __value_in_regs Words box_ldrb_021a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words miracletrade_str_00175c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 956u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00176c, text +0x0015ec.
extern "C" __value_in_regs Words miracletrade_ldr_00176c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001770, text +0x0015f0.
extern "C" __value_in_regs Words miracletrade_add_001770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 748u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001778, text +0x0015f8.
extern "C" __value_in_regs Words sequenceplayer_add_012854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001780, text +0x001600.
extern "C" __value_in_regs Words miracletrade_mov_001780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words miracletrade_add_001784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 203u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001798, text +0x001618.
extern "C" __value_in_regs Words miracletrade_ldrb_001a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 203u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a4, text +0x001624.
extern "C" __value_in_regs Words box_moveq_01f870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017cc, text +0x00164c.
extern "C" __value_in_regs Words miracletrade_mov_0017cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1056u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e0, text +0x001660.
extern "C" __value_in_regs Words miracletrade_str_0017e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 952u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001804, text +0x001684.
extern "C" __value_in_regs Words mysterygift_movne_0012c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00181c, text +0x00169c.
extern "C" __value_in_regs Words miracletrade_add_00181c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words miracletrade_add_001820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001824, text +0x0016a4.
extern "C" __value_in_regs Words miracletrade_add_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001828, text +0x0016a8.
extern "C" __value_in_regs Words miracletrade_add_001828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words miracletrade_add_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 1056u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words miracletrade_add_001848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs Words miracletrade_ldrsb_0018a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c8, text +0x001748.
extern "C" __value_in_regs Words miracletrade_ldr_0018c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 952u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d0, text +0x001750.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d4, text +0x001754.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018d8, text +0x001758.
extern "C" __value_in_regs Words miracletrade_mov_0018d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words miracletrade_str_00193c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 948u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001978, text +0x0017f8.
extern "C" __value_in_regs Words miracletrade_str_001978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 948u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a4, text +0x001824.
extern "C" __value_in_regs Words miracletrade_str_0019a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 952u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e0, text +0x001860.
extern "C" __value_in_regs Words miracletrade_str_0019e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 944u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words strinput_movne_006d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a28, text +0x0018a8.
extern "C" __value_in_regs Words box_moveq_015b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a70, text +0x0018f0.
extern "C" __value_in_regs Words miracletrade_ldrne_001a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words miracletrade_str_001adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 956u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b44, text +0x0019c4.
extern "C" __value_in_regs Words miracletrade_mov_001b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b60, text +0x0019e0.
extern "C" __value_in_regs Words miracletrade_sub_001bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 896u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b64, text +0x0019e4.
extern "C" __value_in_regs Words miracletrade_str_001b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 944u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b68, text +0x0019e8.
extern "C" __value_in_regs Words miracletrade_str_001b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 948u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b6c, text +0x0019ec.
extern "C" __value_in_regs Words miracletrade_str_001b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 952u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b70, text +0x0019f0.
extern "C" __value_in_regs Words miracletrade_str_001b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 956u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b74, text +0x0019f4.
extern "C" __value_in_regs Words miracletrade_str_001b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 960u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b78, text +0x0019f8.
extern "C" __value_in_regs Words miracletrade_str_001b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 964u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b7c, text +0x0019fc.
extern "C" __value_in_regs Words miracletrade_strb_001b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 968u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b80, text +0x001a00.
extern "C" __value_in_regs Words miracletrade_strb_001b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 969u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b84, text +0x001a04.
extern "C" __value_in_regs Words miracletrade_strb_001b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 970u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b88, text +0x001a08.
extern "C" __value_in_regs Words miracletrade_strb_001b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 971u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f20, text +0x001da0.
extern "C" __value_in_regs Words regulationselect_str_004680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs Words gts_mov_00b658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002244, text +0x0020c4.
extern "C" __value_in_regs Words miracletrade_str_002244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1020u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002270, text +0x0020f0.
extern "C" __value_in_regs Words battlespot_ldr_00cbd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 560u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002278, text +0x0020f8.
extern "C" __value_in_regs Words battlespot_ldr_00cbf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002280, text +0x002100.
extern "C" __value_in_regs Words box_ldr_022bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a0, text +0x002120.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d0, text +0x002150.
extern "C" __value_in_regs Words miracletrade_str_0022d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1016u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002318, text +0x002198.
extern "C" __value_in_regs Words joinfesta_add_00b414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002324, text +0x0021a4.
extern "C" __value_in_regs Words miracletrade_add_002324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 500u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00232c, text +0x0021ac.
extern "C" __value_in_regs Words miracletrade_add_00232c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs Words miracletrade_add_002344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words miracletrade_add_00234c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00251c, text +0x00239c.
extern "C" __value_in_regs Words box_add_01f6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00254c, text +0x0023cc.
extern "C" __value_in_regs Words sequenceplayer_add_008a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs Words resort_add_00aacc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words miracletrade_add_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025b0, text +0x002430.
extern "C" __value_in_regs Words kawaigari_add_020000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026bc, text +0x00253c.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e8, text +0x002568.
extern "C" __value_in_regs Words mysterygift_mov_00e4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words gts_str_00e608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00282c, text +0x0026ac.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002834, text +0x0026b4.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002888, text +0x002708.
extern "C" __value_in_regs Words miracletrade_str_002888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1024u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002890, text +0x002710.
extern "C" __value_in_regs Words miracletrade_str_002890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1028u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words box_ldr_00ea84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words kawaigari_add_00d2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bec, text +0x002a6c.
extern "C" __value_in_regs Words miracletrade_add_002bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf8, text +0x002a78.
extern "C" __value_in_regs Words mysterygift_add_001178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words miracletrade_sub_002c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c3c, text +0x002abc.
extern "C" __value_in_regs Words miracletrade_add_002c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 452u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c44, text +0x002ac4.
extern "C" __value_in_regs Words bag_add_0021a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words miracletrade_sub_002c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c88, text +0x002b08.
extern "C" __value_in_regs Words miracletrade_add_002c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 500u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c8c, text +0x002b0c.
extern "C" __value_in_regs Words resort_add_01f87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc0, text +0x002b40.
extern "C" __value_in_regs Words miracletrade_sub_002cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc4, text +0x002b44.
extern "C" __value_in_regs Words miracletrade_add_002cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc8, text +0x002b48.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd0, text +0x002b50.
extern "C" __value_in_regs Words miracletrade_add_002cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd4, text +0x002b54.
extern "C" __value_in_regs Words miracletrade_mov_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 175u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd8, text +0x002b58.
extern "C" __value_in_regs Words miracletrade_mov_002cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cdc, text +0x002b5c.
extern "C" __value_in_regs Words miracletrade_mov_002cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 250u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d80, text +0x002c00.
extern "C" __value_in_regs Words miracletrade_str_002d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1016u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs Words bag_sub_014024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f7c, text +0x002dfc.
extern "C" __value_in_regs Words resort_ldrb_003cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa4, text +0x002e24.
extern "C" __value_in_regs Words miracletrade_strb_002fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1032u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc4, text +0x002e44.
extern "C" __value_in_regs Words miracletrade_ldrb_002fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003018, text +0x002e98.
extern "C" __value_in_regs Words resort_strb_00ca48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00309c, text +0x002f1c.
extern "C" __value_in_regs Words miracletrade_ldr_00309c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f8, text +0x002f78.
extern "C" __value_in_regs Words joinfesta_ldr_00dd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003104, text +0x002f84.
extern "C" __value_in_regs Words miracletrade_ldr_003104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1028u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003130, text +0x002fb0.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003168, text +0x002fe8.
extern "C" __value_in_regs Words gts_add_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00316c, text +0x002fec.
extern "C" __value_in_regs Words live_add_0084a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003174, text +0x002ff4.
extern "C" __value_in_regs Words gts_add_003f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003178, text +0x002ff8.
extern "C" __value_in_regs Words battlespot_add_016064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003190, text +0x003010.
extern "C" __value_in_regs Words mysterygift_sub_00b0ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003198, text +0x003018.
extern "C" __value_in_regs Words nbr_strb_006f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b0, text +0x003030.
extern "C" __value_in_regs Words resort_add_01fe20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031bc, text +0x00303c.
extern "C" __value_in_regs Words status_add_008bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 32u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e8, text +0x003068.
extern "C" __value_in_regs Words gts_add_01a6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f8, text +0x003078.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003294, text +0x003114.
extern "C" __value_in_regs Words miracletrade_ldr_0041e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003434, text +0x0032b4.
extern "C" __value_in_regs Words miracletrade_str_003434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 208u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00343c, text +0x0032bc.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003440, text +0x0032c0.
extern "C" __value_in_regs Words box_add_01b750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003444, text +0x0032c4.
extern "C" __value_in_regs Words box_add_01b754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003458, text +0x0032d8.
extern "C" __value_in_regs Words battlespot_ldr_00c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003464, text +0x0032e4.
extern "C" __value_in_regs Words miracletrade_mov_003464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00353c, text +0x0033bc.
extern "C" __value_in_regs Words box_mov_01b910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00360c, text +0x00348c.
extern "C" __value_in_regs Words battlespot_mov_002348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003634, text +0x0034b4.
extern "C" __value_in_regs Words qrreader_moveq_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003638, text +0x0034b8.
extern "C" __value_in_regs Words bag_movne_00c67c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00367c, text +0x0034fc.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words mysterygift_add_00dc9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003698, text +0x003518.
extern "C" __value_in_regs Words battlespot_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003758, text +0x0035d8.
extern "C" __value_in_regs Words gts_orr_00f7fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003768, text +0x0035e8.
extern "C" __value_in_regs Words fieldmenu_orr_00e464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003814, text +0x003694.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00384c, text +0x0036cc.
extern "C" __value_in_regs Words miracletrade_add_00384c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words miracletrade_ldr_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 960u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a0, text +0x003720.
extern "C" __value_in_regs Words miracletrade_ldr_0038a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1012u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c0, text +0x003740.
extern "C" __value_in_regs Words box_add_0084ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038cc, text +0x00374c.
extern "C" __value_in_regs Words fieldmenu_mov_007ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e0, text +0x003760.
extern "C" __value_in_regs Words fieldmenu_add_00d7cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003920, text +0x0037a0.
extern "C" __value_in_regs Words miracletrade_ldr_003920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 1020u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00393c, text +0x0037bc.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003948, text +0x0037c8.
extern "C" __value_in_regs Words gts_add_014dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00394c, text +0x0037cc.
extern "C" __value_in_regs Words miracletrade_strh_00394c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words miracletrade_strh_003958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 10u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003968, text +0x0037e8.
extern "C" __value_in_regs Words miracletrade_strb_003968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00396c, text +0x0037ec.
extern "C" __value_in_regs Words miracletrade_strb_00396c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a0, text +0x003820.
extern "C" __value_in_regs Words miracletrade_strb_0039a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a4, text +0x003824.
extern "C" __value_in_regs Words miracletrade_strb_0039a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 40u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a8, text +0x003828.
extern "C" __value_in_regs Words box_str_023b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039ac, text +0x00382c.
extern "C" __value_in_regs Words box_str_023b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b0, text +0x003830.
extern "C" __value_in_regs Words box_str_023b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words box_str_023b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a7c, text +0x0038fc.
extern "C" __value_in_regs Words miracletrade_lsl_003a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 << 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a80, text +0x003900.
extern "C" __value_in_regs Words miracletrade_orr_003a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | (saved7 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b6c, text +0x0039ec.
extern "C" __value_in_regs Words miracletrade_mov_003b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 976u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c00, text +0x003a80.
extern "C" __value_in_regs Words resort_add_00fa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c28, text +0x003aa8.
extern "C" __value_in_regs Words gts_add_01270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c30, text +0x003ab0.
extern "C" __value_in_regs Words miracletrade_ldr_003c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1024u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words miracletrade_ldr_003c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1028u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d7c, text +0x003bfc.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb0, text +0x003d30.
extern "C" __value_in_regs Words bag_cmp_009dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec8, text +0x003d48.
extern "C" __value_in_regs Words miracletrade_strb_004230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f64, text +0x003de4.
extern "C" __value_in_regs Words nbr_add_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f78, text +0x003df8.
extern "C" __value_in_regs Words gts_sub_00d760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004010, text +0x003e90.
extern "C" __value_in_regs Words resort_sub_02238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00411c, text +0x003f9c.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d4, text +0x004054.
extern "C" __value_in_regs Words battlespot_sub_014950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004294, text +0x004114.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00429c, text +0x00411c.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a8, text +0x004128.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b4, text +0x004134.
extern "C" __value_in_regs Words mysterygift_str_00af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00433c, text +0x0041bc.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00446c, text +0x0042ec.
extern "C" __value_in_regs Words miracletrade_sub_00446c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044b4, text +0x004334.
extern "C" __value_in_regs Words gts_sub_01a68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004568, text +0x0043e8.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
