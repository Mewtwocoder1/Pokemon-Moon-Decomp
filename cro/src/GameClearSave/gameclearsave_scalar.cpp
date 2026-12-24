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

// File 0x00049c, text +0x00031c.
extern "C" __value_in_regs Words gameclearsave_ldr_00049c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004b8, text +0x000338.
extern "C" __value_in_regs Words mysterygift_add_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004e8, text +0x000368.
extern "C" __value_in_regs Words box_add_00a0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00050c, text +0x00038c.
extern "C" __value_in_regs Words box_add_01797c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000578, text +0x0003f8.
extern "C" __value_in_regs Words joinfesta_add_008b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00058c, text +0x00040c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 34u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00059c, text +0x00041c.
extern "C" __value_in_regs Words mysterygift_mov_0159b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a0, text +0x000420.
extern "C" __value_in_regs Words gameclearsave_mov_0005a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a4, text +0x000424.
extern "C" __value_in_regs Words gameclearsave_mov_0005a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005a8, text +0x000428.
extern "C" __value_in_regs Words gameclearsave_mov_0005a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000614, text +0x000494.
extern "C" __value_in_regs Words gameclearsave_strb_000614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000750, text +0x0005d0.
extern "C" __value_in_regs Words nbr_strne_00867c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007dc, text +0x00065c.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000848, text +0x0006c8.
extern "C" __value_in_regs Words resort_strb_014b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00084c, text +0x0006cc.
extern "C" __value_in_regs Words battlevideoplayer_add_001770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00086c, text +0x0006ec.
extern "C" __value_in_regs Words gameclearsave_ldrsb_00097c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 129u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000898, text +0x000718.
extern "C" __value_in_regs Words resort_ldrb_014a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words gameclearsave_strbne_000988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a3c, text +0x0008bc.
extern "C" __value_in_regs Words gameclearsave_add_000ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a44, text +0x0008c4.
extern "C" __value_in_regs Words gameclearsave_add_000aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b3c, text +0x0009bc.
extern "C" __value_in_regs Words box_ldrb_0114d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b44, text +0x0009c4.
extern "C" __value_in_regs Words resort_ldrb_015fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 101u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b94, text +0x000a14.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words resort_strb_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c38, text +0x000ab8.
extern "C" __value_in_regs Words live_sub_005224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words gameclearsave_mov_000c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 8388608u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c48, text +0x000ac8.
extern "C" __value_in_regs Words gameclearsave_mov_000c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c4c, text +0x000acc.
extern "C" __value_in_regs Words gameclearsave_mov_000c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 3145728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e34, text +0x000cb4.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e60, text +0x000ce0.
extern "C" __value_in_regs Words bag_add_0053f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f14, text +0x000d94.
extern "C" __value_in_regs Words box_add_021cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f2c, text +0x000dac.
extern "C" __value_in_regs Words dendoudemo_add_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa0, text +0x000e20.
extern "C" __value_in_regs Words box_str_0102cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 140u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00108c, text +0x000f0c.
extern "C" __value_in_regs Words nbr_strb_00520c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010dc, text +0x000f5c.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words gameclearsave_strb_001190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 129u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f8, text +0x001078.
extern "C" __value_in_regs Words gameclearsave_ldrb_0011f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 129u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001204, text +0x001084.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001210, text +0x001090.
extern "C" __value_in_regs Words nbr_ldrb_005320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words gameclearsave_strb_001228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00122c, text +0x0010ac.
extern "C" __value_in_regs Words fieldmenu_strbeq_004280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 129u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e0, text +0x001160.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f0, text +0x001170.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00136c, text +0x0011ec.
extern "C" __value_in_regs Words nbr_strb_009eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 128u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words gameclearsave_strb_001378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 129u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001390, text +0x001210.
extern "C" __value_in_regs Words gameclearsave_str_001390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a4, text +0x001224.
extern "C" __value_in_regs Words gameclearsave_strb_0013a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
