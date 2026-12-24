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

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words gts_sub_013e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a0, text +0x001020.
extern "C" __value_in_regs Words gts_sub_013920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a4, text +0x001124.
extern "C" __value_in_regs Words gts_sub_001628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00183c, text +0x0016bc.
extern "C" __value_in_regs Words box_mov_021384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 18u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001848, text +0x0016c8.
extern "C" __value_in_regs Words box_add_021390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f4, text +0x001774.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words gts_add_001a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a8c, text +0x00190c.
extern "C" __value_in_regs Words gts_add_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a90, text +0x001910.
extern "C" __value_in_regs Words gts_add_001a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words gts_strb_001db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3532u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c4c, text +0x001acc.
extern "C" __value_in_regs Words gts_add_001c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c5c, text +0x001adc.
extern "C" __value_in_regs Words gts_ldr_001c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc8, text +0x001b48.
extern "C" __value_in_regs Words box_mov_01c224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d10, text +0x001b90.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d28, text +0x001ba8.
extern "C" __value_in_regs Words gts_orr_001d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 | (saved6 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df0, text +0x001c70.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e30, text +0x001cb0.
extern "C" __value_in_regs Words box_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
extern "C" __value_in_regs Words gts_str_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e78, text +0x001cf8.
extern "C" __value_in_regs Words gts_mov_001e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
extern "C" __value_in_regs Words box_mov_0036f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 219u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea4, text +0x001d24.
extern "C" __value_in_regs Words gts_add_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec4, text +0x001d44.
extern "C" __value_in_regs Words box_add_00a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed4, text +0x001d54.
extern "C" __value_in_regs Words gts_mov_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 227u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ee0, text +0x001d60.
extern "C" __value_in_regs Words gts_ldr_001ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eec, text +0x001d6c.
extern "C" __value_in_regs Words gts_add_001eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 + (saved4 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef4, text +0x001d74.
extern "C" __value_in_regs Words gts_add_001ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words gts_ldr_001f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words gts_add_001f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f0c, text +0x001d8c.
extern "C" __value_in_regs Words gts_str_001f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved11 + arg3) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f18, text +0x001d98.
extern "C" __value_in_regs Words gts_add_001f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f20, text +0x001da0.
extern "C" __value_in_regs Words gts_str_001f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved11 + arg2) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f24, text +0x001da4.
extern "C" __value_in_regs Words gts_ldr_006c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 184u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f2c, text +0x001dac.
extern "C" __value_in_regs Words gts_add_001f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f34, text +0x001db4.
extern "C" __value_in_regs Words gts_str_001f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f38, text +0x001db8.
extern "C" __value_in_regs Words gts_ldr_006ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words gts_mov_001f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 231u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f5c, text +0x001ddc.
extern "C" __value_in_regs Words gts_ldr_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f68, text +0x001de8.
extern "C" __value_in_regs Words gts_str_001f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (saved4 << 3)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words gts_add_001f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd4, text +0x001e54.
extern "C" __value_in_regs Words gts_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff8, text +0x001e78.
extern "C" __value_in_regs Words gts_mov_0135fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002030, text +0x001eb0.
extern "C" __value_in_regs Words gts_add_002030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words gts_add_002040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 904u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words gts_add_00204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 936u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002050, text +0x001ed0.
extern "C" __value_in_regs Words gts_add_002050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ec, text +0x001f6c.
extern "C" __value_in_regs Words gts_strb_0020ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3532u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00215c, text +0x001fdc.
extern "C" __value_in_regs Words gts_ldrb_019890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words gts_ldr_01a63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002210, text +0x002090.
extern "C" __value_in_regs Words gts_strb_002210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3532u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b8, text +0x002138.
extern "C" __value_in_regs Words gts_add_0022b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c8, text +0x002348.
extern "C" __value_in_regs Words gts_sub_0024c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs Words gts_ldrb_0024f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3532u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002530, text +0x0023b0.
extern "C" __value_in_regs Words gts_ldrb_019f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words gts_add_00253c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002540, text +0x0023c0.
extern "C" __value_in_regs Words box_add_01d718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002544, text +0x0023c4.
extern "C" __value_in_regs Words gts_add_002544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 364u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002548, text +0x0023c8.
extern "C" __value_in_regs Words gts_add_002548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00257c, text +0x0023fc.
extern "C" __value_in_regs Words gts_cmp_00257c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 63u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025fc, text +0x00247c.
extern "C" __value_in_regs Words gts_add_0025fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002600, text +0x002480.
extern "C" __value_in_regs Words gts_str_002600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3444u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002624, text +0x0024a4.
extern "C" __value_in_regs Words gts_ldr_0026d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words gts_ldr_002638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002640, text +0x0024c0.
extern "C" __value_in_regs Words gts_uxth_002640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<unsigned short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002664, text +0x0024e4.
extern "C" __value_in_regs Words gts_strh_002664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002668, text +0x0024e8.
extern "C" __value_in_regs Words gts_str_002668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a4, text +0x002524.
extern "C" __value_in_regs Words gts_ldr_007008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d0, text +0x002550.
extern "C" __value_in_regs Words gts_str_0026d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ec, text +0x00256c.
extern "C" __value_in_regs Words gts_ldr_0026ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words gts_add_002714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027b0, text +0x002630.
extern "C" __value_in_regs Words gts_mov_0070b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027c8, text +0x002648.
extern "C" __value_in_regs Words gts_add_0027c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words gts_str_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words gts_mov_002818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 3216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002824, text +0x0026a4.
extern "C" __value_in_regs Words gts_str_002824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3432u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002828, text +0x0026a8.
extern "C" __value_in_regs Words gts_str_002828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3436u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00282c, text +0x0026ac.
extern "C" __value_in_regs Words gts_str_00282c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3440u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002830, text +0x0026b0.
extern "C" __value_in_regs Words gts_str_002830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3444u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002834, text +0x0026b4.
extern "C" __value_in_regs Words gts_str_002834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3448u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002838, text +0x0026b8.
extern "C" __value_in_regs Words gts_str_002838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3452u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00283c, text +0x0026bc.
extern "C" __value_in_regs Words gts_str_00283c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3456u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002840, text +0x0026c0.
extern "C" __value_in_regs Words gts_str_002840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3460u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words gts_str_002844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3464u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words gts_str_002848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3468u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words gts_str_00284c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3472u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002850, text +0x0026d0.
extern "C" __value_in_regs Words gts_str_002850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3476u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002854, text +0x0026d4.
extern "C" __value_in_regs Words gts_str_002854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3480u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002858, text +0x0026d8.
extern "C" __value_in_regs Words gts_str_002858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3484u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00285c, text +0x0026dc.
extern "C" __value_in_regs Words gts_str_00285c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3488u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002860, text +0x0026e0.
extern "C" __value_in_regs Words gts_str_002860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3492u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002864, text +0x0026e4.
extern "C" __value_in_regs Words gts_str_002864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3496u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002868, text +0x0026e8.
extern "C" __value_in_regs Words gts_str_002868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3500u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words gts_str_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3504u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002870, text +0x0026f0.
extern "C" __value_in_regs Words gts_str_002870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3508u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002874, text +0x0026f4.
extern "C" __value_in_regs Words gts_str_002874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3512u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002884, text +0x002704.
extern "C" __value_in_regs Words gts_add_01a01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002890, text +0x002710.
extern "C" __value_in_regs Words gts_str_002890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967212u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002894, text +0x002714.
extern "C" __value_in_regs Words gts_str_002894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967216u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002898, text +0x002718.
extern "C" __value_in_regs Words gts_str_002898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967220u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00289c, text +0x00271c.
extern "C" __value_in_regs Words gts_str_00289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967224u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a0, text +0x002720.
extern "C" __value_in_regs Words gts_str_0028a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967228u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a4, text +0x002724.
extern "C" __value_in_regs Words gts_str_0028a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967232u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a8, text +0x002728.
extern "C" __value_in_regs Words gts_str_0028a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967236u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ac, text +0x00272c.
extern "C" __value_in_regs Words gts_str_0028ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967240u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words gts_str_0028b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967244u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b4, text +0x002734.
extern "C" __value_in_regs Words gts_str_0028b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967248u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b8, text +0x002738.
extern "C" __value_in_regs Words gts_str_0028b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028bc, text +0x00273c.
extern "C" __value_in_regs Words gts_str_0028bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967256u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c0, text +0x002740.
extern "C" __value_in_regs Words gts_str_0028c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967260u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c4, text +0x002744.
extern "C" __value_in_regs Words gts_sub_0028c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c8, text +0x002748.
extern "C" __value_in_regs Words gts_str_0028c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967264u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028cc, text +0x00274c.
extern "C" __value_in_regs Words gts_sub_0028cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d0, text +0x002750.
extern "C" __value_in_regs Words gts_str_0028d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967268u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002940, text +0x0027c0.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002944, text +0x0027c4.
extern "C" __value_in_regs Words gts_lsl_002944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00294c, text +0x0027cc.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002950, text +0x0027d0.
extern "C" __value_in_regs Words box_bic_01d25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00295c, text +0x0027dc.
extern "C" __value_in_regs Words gts_orr_00295c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 | saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00296c, text +0x0027ec.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a0, text +0x002820.
extern "C" __value_in_regs Words gts_str_0029a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3512u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b8, text +0x002838.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a18, text +0x002898.
extern "C" __value_in_regs Words gts_add_002a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a1c, text +0x00289c.
extern "C" __value_in_regs Words gts_ldr_002a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 3512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a28, text +0x0028a8.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words gts_add_002a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 60u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words gts_str_002a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3512u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a9c, text +0x00291c.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002acc, text +0x00294c.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002adc, text +0x00295c.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae0, text +0x002960.
extern "C" __value_in_regs Words gts_ldr_0185e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words gts_sub_002b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b1c, text +0x00299c.
extern "C" __value_in_regs Words gts_sub_002b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b7c, text +0x0029fc.
extern "C" __value_in_regs Words gts_mov_01606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs Words box_mov_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c18, text +0x002a98.
extern "C" __value_in_regs Words gts_ldr_019d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc0, text +0x002b40.
extern "C" __value_in_regs Words gts_add_018ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da0, text +0x002c20.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002db8, text +0x002c38.
extern "C" __value_in_regs Words gts_add_0031b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de4, text +0x002c64.
extern "C" __value_in_regs Words gts_sub_002de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e14, text +0x002c94.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e4c, text +0x002ccc.
extern "C" __value_in_regs Words gts_mov_01911c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs Words gts_mov_015f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 159u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f40, text +0x002dc0.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs Words gts_add_01a5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words gts_add_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f80, text +0x002e00.
extern "C" __value_in_regs Words gts_add_019288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f84, text +0x002e04.
extern "C" __value_in_regs Words gts_add_01928c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031ac, text +0x00302c.
extern "C" __value_in_regs Words gts_add_019078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031dc, text +0x00305c.
extern "C" __value_in_regs Words gts_sub_0190a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e0, text +0x003060.
extern "C" __value_in_regs Words gts_sub_0190ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 - 16u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003260, text +0x0030e0.
extern "C" __value_in_regs Words gts_add_01917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c8, text +0x003648.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d0, text +0x003650.
extern "C" __value_in_regs Words gts_str_0162d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words gts_str_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d8, text +0x003658.
extern "C" __value_in_regs Words gts_str_0162ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003804, text +0x003684.
extern "C" __value_in_regs Words gts_sub_016318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00390c, text +0x00378c.
extern "C" __value_in_regs Words gts_str_003cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00391c, text +0x00379c.
extern "C" __value_in_regs Words gts_ldrb_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003978, text +0x0037f8.
extern "C" __value_in_regs Words gts_strb_01ad0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c20, text +0x003aa0.
extern "C" __value_in_regs Words gts_add_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c24, text +0x003aa4.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c30, text +0x003ab0.
extern "C" __value_in_regs Words gts_add_003ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c64, text +0x003ae4.
extern "C" __value_in_regs Words gts_strb_003fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words gts_add_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c8c, text +0x003b0c.
extern "C" __value_in_regs Words gts_add_003c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 16u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cb8, text +0x003b38.
extern "C" __value_in_regs Words gts_add_003ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cc8, text +0x003b48.
extern "C" __value_in_regs Words gts_add_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d0c, text +0x003b8c.
extern "C" __value_in_regs Words gts_str_014170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 328u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e84, text +0x003d04.
extern "C" __value_in_regs Words gts_strb_01afb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f6c, text +0x003dec.
extern "C" __value_in_regs Words gts_add_003f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f70, text +0x003df0.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fc0, text +0x003e40.
extern "C" __value_in_regs Words gts_add_003fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fcc, text +0x003e4c.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004008, text +0x003e88.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004034, text +0x003eb4.
extern "C" __value_in_regs Words gts_add_004034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004044, text +0x003ec4.
extern "C" __value_in_regs Words gts_add_005584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004048, text +0x003ec8.
extern "C" __value_in_regs Words gts_str_015220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 324u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004054, text +0x003ed4.
extern "C" __value_in_regs Words gts_str_018b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 324u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004060, text +0x003ee0.
extern "C" __value_in_regs Words gts_str_0055a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 176u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00406c, text +0x003eec.
extern "C" __value_in_regs Words gts_str_015244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 328u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004090, text +0x003f10.
extern "C" __value_in_regs Words gts_str_015280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040a8, text +0x003f28.
extern "C" __value_in_regs Words gts_str_0055e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b4, text +0x003f34.
extern "C" __value_in_regs Words gts_str_01528c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004128, text +0x003fa8.
extern "C" __value_in_regs Words gts_ldr_004128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004164, text +0x003fe4.
extern "C" __value_in_regs Words gts_ldrh_004164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004180, text +0x004000.
extern "C" __value_in_regs Words gts_strb_005b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1066u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b0, text +0x004030.
extern "C" __value_in_regs Words gts_ldreq_00489c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b4, text +0x004034.
extern "C" __value_in_regs Words gts_streq_0048a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 184u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041cc, text +0x00404c.
extern "C" __value_in_regs Words gts_str_0041cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d0, text +0x004050.
extern "C" __value_in_regs Words gts_strbne_0041d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041dc, text +0x00405c.
extern "C" __value_in_regs Words gts_ldrsb_0048f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004218, text +0x004098.
extern "C" __value_in_regs Words gts_strb_00422c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004368, text +0x0041e8.
extern "C" __value_in_regs Words gts_ldrb_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004394, text +0x004214.
extern "C" __value_in_regs Words gts_ldrb_0057b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1066u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e8, text +0x004368.
extern "C" __value_in_regs Words gts_str_0044e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 196u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004580, text +0x004400.
extern "C" __value_in_regs Words gts_str_004580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045a4, text +0x004424.
extern "C" __value_in_regs Words gts_str_0045a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004748, text +0x0045c8.
extern "C" __value_in_regs Words gts_add_005e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004778, text +0x0045f8.
extern "C" __value_in_regs Words gts_add_005e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047b0, text +0x004630.
extern "C" __value_in_regs Words gts_str_0047b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d4, text +0x004654.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00484c, text +0x0046cc.
extern "C" __value_in_regs Words gts_strbeq_005f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 1066u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004854, text +0x0046d4.
extern "C" __value_in_regs Words gts_ldrb_005f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 1066u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words gts_strb_0048cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004928, text +0x0047a8.
extern "C" __value_in_regs Words gts_add_004928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00492c, text +0x0047ac.
extern "C" __value_in_regs Words gts_add_00492c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00494c, text +0x0047cc.
extern "C" __value_in_regs Words gts_str_015e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 72u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004958, text +0x0047d8.
extern "C" __value_in_regs Words gts_strh_004958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 80u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004994, text +0x004814.
extern "C" __value_in_regs Words gts_strb_004994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049bc, text +0x00483c.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b4c, text +0x0049cc.
extern "C" __value_in_regs Words gts_add_006180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b54, text +0x0049d4.
extern "C" __value_in_regs Words gts_add_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs Words gts_mov_018e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c10, text +0x004a90.
extern "C" __value_in_regs Words gts_add_004c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c38, text +0x004ab8.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eac, text +0x004d2c.
extern "C" __value_in_regs Words box_mov_005bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f0c, text +0x004d8c.
extern "C" __value_in_regs Words gts_mov_016158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005124, text +0x004fa4.
extern "C" __value_in_regs Words box_mov_005b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005408, text +0x005288.
extern "C" __value_in_regs Words gts_add_006798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 112u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words gts_str_0067a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00541c, text +0x00529c.
extern "C" __value_in_regs Words gts_str_0181e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 160u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005424, text +0x0052a4.
extern "C" __value_in_regs Words gts_add_0067b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005434, text +0x0052b4.
extern "C" __value_in_regs Words gts_sub_0067c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00545c, text +0x0052dc.
extern "C" __value_in_regs Words gts_sub_0067ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005500, text +0x005380.
extern "C" __value_in_regs Words gts_add_01a3ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words gts_sub_01a3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005574, text +0x0053f4.
extern "C" __value_in_regs Words gts_add_005574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005608, text +0x005488.
extern "C" __value_in_regs Words gts_ldrb_005608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words gts_strb_00570c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005788, text +0x005608.
extern "C" __value_in_regs Words gts_ldrb_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005abc, text +0x00593c.
extern "C" __value_in_regs Words gts_ldr_005abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b14, text +0x005994.
extern "C" __value_in_regs Words gts_ldrh_005b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b68, text +0x0059e8.
extern "C" __value_in_regs Words gts_streq_005fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b84, text +0x005a04.
extern "C" __value_in_regs Words gts_strbne_005b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b90, text +0x005a10.
extern "C" __value_in_regs Words gts_ldrsb_006030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bcc, text +0x005a4c.
extern "C" __value_in_regs Words gts_strb_005be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d90, text +0x005c10.
extern "C" __value_in_regs Words gts_strb_01ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ed4, text +0x005d54.
extern "C" __value_in_regs Words gts_str_005ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 164u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005edc, text +0x005d5c.
extern "C" __value_in_regs Words gts_str_005edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff0, text +0x005e70.
extern "C" __value_in_regs Words gts_strb_006004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006060, text +0x005ee0.
extern "C" __value_in_regs Words gts_add_006060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00606c, text +0x005eec.
extern "C" __value_in_regs Words gts_add_00606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a4, text +0x005f24.
extern "C" __value_in_regs Words gts_strh_0060a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 96u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs Words gts_str_0060a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 100u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b4, text +0x005f34.
extern "C" __value_in_regs Words gts_str_0060b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060cc, text +0x005f4c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d4, text +0x005f54.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d8, text +0x005f58.
extern "C" __value_in_regs Words gts_strb_0060d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 177u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060fc, text +0x005f7c.
extern "C" __value_in_regs Words gts_add_0060fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006100, text +0x005f80.
extern "C" __value_in_regs Words gts_add_006100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00617c, text +0x005ffc.
extern "C" __value_in_regs Words gts_add_00617c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062dc, text +0x00615c.
extern "C" __value_in_regs Words gts_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 207u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a8, text +0x006428.
extern "C" __value_in_regs Words gts_mov_011e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065b8, text +0x006438.
extern "C" __value_in_regs Words box_mov_016e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068fc, text +0x00677c.
extern "C" __value_in_regs Words gts_strb_006b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 192u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a0c, text +0x00688c.
extern "C" __value_in_regs Words box_mov_01c718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a24, text +0x0068a4.
extern "C" __value_in_regs Words box_mov_00108c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a3c, text +0x0068bc.
extern "C" __value_in_regs Words box_mov_01c8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a54, text +0x0068d4.
extern "C" __value_in_regs Words gts_mov_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a6c, text +0x0068ec.
extern "C" __value_in_regs Words box_mov_01c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words gts_mov_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006acc, text +0x00694c.
extern "C" __value_in_regs Words box_mov_01bd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ae4, text +0x006964.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bfc, text +0x006a7c.
extern "C" __value_in_regs Words gts_add_006c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c38, text +0x006ab8.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c58, text +0x006ad8.
extern "C" __value_in_regs Words gts_add_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c64, text +0x006ae4.
extern "C" __value_in_regs Words box_str_00a898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg3) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c74, text +0x006af4.
extern "C" __value_in_regs Words box_str_00a8ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c84, text +0x006b04.
extern "C" __value_in_regs Words gts_add_006c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c8c, text +0x006b0c.
extern "C" __value_in_regs Words box_str_00a8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + saved6) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c98, text +0x006b18.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words box_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ce8, text +0x006b68.
extern "C" __value_in_regs Words box_add_00a568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d54, text +0x006bd4.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d68, text +0x006be8.
extern "C" __value_in_regs Words gts_add_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d78, text +0x006bf8.
extern "C" __value_in_regs Words gts_ldr_006d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e2c, text +0x006cac.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ea0, text +0x006d20.
extern "C" __value_in_regs Words gts_strb_006ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 192u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f18, text +0x006d98.
extern "C" __value_in_regs Words gts_ldr_019c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f58, text +0x006dd8.
extern "C" __value_in_regs Words gts_strb_006f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fac, text +0x006e2c.
extern "C" __value_in_regs Words box_ldr_025bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070b0, text +0x006f30.
extern "C" __value_in_regs Words gts_mov_0188e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 29u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070cc, text +0x006f4c.
extern "C" __value_in_regs Words gts_add_0070cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070dc, text +0x006f5c.
extern "C" __value_in_regs Words gts_add_0070dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070e0, text +0x006f60.
extern "C" __value_in_regs Words gts_str_0070e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070e8, text +0x006f68.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070f0, text +0x006f70.
extern "C" __value_in_regs Words gts_add_0070f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 24u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070f4, text +0x006f74.
extern "C" __value_in_regs Words gts_str_0070f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007108, text +0x006f88.
extern "C" __value_in_regs Words gts_strb_007108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007270, text +0x0070f0.
extern "C" __value_in_regs Words gts_add_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007280, text +0x007100.
extern "C" __value_in_regs Words gts_add_007280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007354, text +0x0071d4.
extern "C" __value_in_regs Words gts_str_0128ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075a0, text +0x007420.
extern "C" __value_in_regs Words gts_ldrsb_0075a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075ac, text +0x00742c.
extern "C" __value_in_regs Words gts_streq_0075ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007630, text +0x0074b0.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007634, text +0x0074b4.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007640, text +0x0074c0.
extern "C" __value_in_regs Words gts_ldrbeq_007640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007664, text +0x0074e4.
extern "C" __value_in_regs Words gts_strb_009ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076a0, text +0x007520.
extern "C" __value_in_regs Words gts_ldrb_0076a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076a8, text +0x007528.
extern "C" __value_in_regs Words gts_ldrbeq_0076a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076d0, text +0x007550.
extern "C" __value_in_regs Words gts_ldrb_0076d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076d4, text +0x007554.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs Words gts_ldrbeq_0076dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 71u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00770c, text +0x00758c.
extern "C" __value_in_regs Words gts_strb_009f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 71u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00771c, text +0x00759c.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007958, text +0x0077d8.
extern "C" __value_in_regs Words gts_ldrcs_007958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007960, text +0x0077e0.
extern "C" __value_in_regs Words gts_strcs_007960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00798c, text +0x00780c.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079dc, text +0x00785c.
extern "C" __value_in_regs Words gts_add_0079dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079fc, text +0x00787c.
extern "C" __value_in_regs Words gts_add_0079fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a00, text +0x007880.
extern "C" __value_in_regs Words gts_ldr_007c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa0, text +0x007920.
extern "C" __value_in_regs Words gts_sub_010408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words gts_bic_013bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aec, text +0x00796c.
extern "C" __value_in_regs Words gts_add_00cd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b08, text +0x007988.
extern "C" __value_in_regs Words gts_asr_00c568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b10, text +0x007990.
extern "C" __value_in_regs Words gts_asr_00c514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg0) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b30, text +0x0079b0.
extern "C" __value_in_regs Words gts_add_00c534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bc8, text +0x007a48.
extern "C" __value_in_regs Words box_add_01797c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bd4, text +0x007a54.
extern "C" __value_in_regs Words gts_add_007bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bd8, text +0x007a58.
extern "C" __value_in_regs Words gts_add_007bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bdc, text +0x007a5c.
extern "C" __value_in_regs Words gts_add_007bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c0c, text +0x007a8c.
extern "C" __value_in_regs Words gts_ldrsb_00c604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c64, text +0x007ae4.
extern "C" __value_in_regs Words gts_ldr_00c65c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c74, text +0x007af4.
extern "C" __value_in_regs Words gts_add_00c66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 14528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007cd0, text +0x007b50.
extern "C" __value_in_regs Words gts_strb_00c6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d24, text +0x007ba4.
extern "C" __value_in_regs Words gts_add_007d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d28, text +0x007ba8.
extern "C" __value_in_regs Words gts_add_007d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 980u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words gts_add_007d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d30, text +0x007bb0.
extern "C" __value_in_regs Words gts_add_007d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d50, text +0x007bd0.
extern "C" __value_in_regs Words gts_add_018a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d54, text +0x007bd4.
extern "C" __value_in_regs Words gts_add_018a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d94, text +0x007c14.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007da4, text +0x007c24.
extern "C" __value_in_regs Words gts_add_007da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007db8, text +0x007c38.
extern "C" __value_in_regs Words gts_add_007db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ddc, text +0x007c5c.
extern "C" __value_in_regs Words gts_strb_00c75c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e28, text +0x007ca8.
extern "C" __value_in_regs Words gts_strb_00c7a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 71u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea0, text +0x007d20.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ed4, text +0x007d54.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fa8, text +0x007e28.
extern "C" __value_in_regs Words gts_sub_01a9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fb0, text +0x007e30.
extern "C" __value_in_regs Words gts_asr_01a9fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fd8, text +0x007e58.
extern "C" __value_in_regs Words gts_add_007fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fec, text +0x007e6c.
extern "C" __value_in_regs Words gts_add_00cf0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008024, text +0x007ea4.
extern "C" __value_in_regs Words gts_asr_00cae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg1) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008044, text +0x007ec4.
extern "C" __value_in_regs Words gts_asr_008044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg3) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008090, text +0x007f10.
extern "C" __value_in_regs Words box_add_022890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008098, text +0x007f18.
extern "C" __value_in_regs Words gts_ldrh_00cb50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080a0, text +0x007f20.
extern "C" __value_in_regs Words gts_strh_00cb58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080c8, text +0x007f48.
extern "C" __value_in_regs Words gts_strb_00cc20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 5u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080e4, text +0x007f64.
extern "C" __value_in_regs Words gts_asr_013ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg0) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080f0, text +0x007f70.
extern "C" __value_in_regs Words gts_movcc_013ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080f4, text +0x007f74.
extern "C" __value_in_regs Words gts_lsl_013ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008114, text +0x007f94.
extern "C" __value_in_regs Words gts_ldrne_0089ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00811c, text +0x007f9c.
extern "C" __value_in_regs Words gts_strne_013d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008148, text +0x007fc8.
extern "C" __value_in_regs Words gts_str_008148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4294967288u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00815c, text +0x007fdc.
extern "C" __value_in_regs Words gts_ldrb_00cc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008164, text +0x007fe4.
extern "C" __value_in_regs Words gts_ldrb_00cc1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008184, text +0x008004.
extern "C" __value_in_regs Words gts_asr_00cc3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg0) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00818c, text +0x00800c.
extern "C" __value_in_regs Words gts_movcs_013cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b0, text +0x008030.
extern "C" __value_in_regs Words gts_ldrne_013d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081cc, text +0x00804c.
extern "C" __value_in_regs Words gts_ldr_00e930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008208, text +0x008088.
extern "C" __value_in_regs Words box_ldrh_00b184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00820c, text +0x00808c.
extern "C" __value_in_regs Words gts_sub_00ccc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008210, text +0x008090.
extern "C" __value_in_regs Words gts_strh_00ccc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008214, text +0x008094.
extern "C" __value_in_regs Words gts_ldrb_00cccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 130u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008218, text +0x008098.
extern "C" __value_in_regs Words gts_strb_00ccd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 130u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008234, text +0x0080b4.
extern "C" __value_in_regs Words box_add_00e998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008258, text +0x0080d8.
extern "C" __value_in_regs Words gts_add_015474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00826c, text +0x0080ec.
extern "C" __value_in_regs Words gts_asr_010880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg0) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008274, text +0x0080f4.
extern "C" __value_in_regs Words gts_movcs_013aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved9 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008278, text +0x0080f8.
extern "C" __value_in_regs Words gts_lsl_013aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082c8, text +0x008148.
extern "C" __value_in_regs Words gts_sub_0110b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082cc, text +0x00814c.
extern "C" __value_in_regs Words gts_bic_013c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082d4, text +0x008154.
extern "C" __value_in_regs Words gts_add_0107dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008304, text +0x008184.
extern "C" __value_in_regs Words gts_asr_00ceb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008328, text +0x0081a8.
extern "C" __value_in_regs Words gts_add_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00838c, text +0x00820c.
extern "C" __value_in_regs Words gts_ldrb_00ce44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008394, text +0x008214.
extern "C" __value_in_regs Words gts_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg1 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008398, text +0x008218.
extern "C" __value_in_regs Words gts_strb_00ce50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 5u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083a0, text +0x008220.
extern "C" __value_in_regs Words gts_ldrb_00ce58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083a8, text +0x008228.
extern "C" __value_in_regs Words gts_add_00ce60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083b8, text +0x008238.
extern "C" __value_in_regs Words gts_ldr_00ce70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083c0, text +0x008240.
extern "C" __value_in_regs Words gts_add_00ce78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083c8, text +0x008248.
extern "C" __value_in_regs Words gts_add_00ce80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008434, text +0x0082b4.
extern "C" __value_in_regs Words gts_str_00cee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 4294967124u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008460, text +0x0082e0.
extern "C" __value_in_regs Words gts_sub_00b314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008464, text +0x0082e4.
extern "C" __value_in_regs Words gts_add_008464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008474, text +0x0082f4.
extern "C" __value_in_regs Words gts_add_008474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00847c, text +0x0082fc.
extern "C" __value_in_regs Words gts_add_00b0e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008484, text +0x008304.
extern "C" __value_in_regs Words gts_sub_00b0e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00849c, text +0x00831c.
extern "C" __value_in_regs Words gts_ldrbne_00b1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084a4, text +0x008324.
extern "C" __value_in_regs Words gts_strbne_00b1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg3) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084b4, text +0x008334.
extern "C" __value_in_regs Words gts_sub_0084b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d8, text +0x008358.
extern "C" __value_in_regs Words gts_ldrb_010288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 4294967295u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084e0, text +0x008360.
extern "C" __value_in_regs Words gts_strb_010290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 4294967295u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008554, text +0x0083d4.
extern "C" __value_in_regs Words gts_mul_008554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 * saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00855c, text +0x0083dc.
extern "C" __value_in_regs Words gts_sub_00855c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008578, text +0x0083f8.
extern "C" __value_in_regs Words gts_ldrbne_008578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008580, text +0x008400.
extern "C" __value_in_regs Words gts_strbne_008580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(temp) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a0, text +0x008420.
extern "C" __value_in_regs Words gts_ldrbne_00b204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085a8, text +0x008428.
extern "C" __value_in_regs Words gts_strbne_0085a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg3) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085dc, text +0x00845c.
extern "C" __value_in_regs Words gts_add_010384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg0 >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085e0, text +0x008460.
extern "C" __value_in_regs Words gts_add_0085e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (arg0 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008614, text +0x008494.
extern "C" __value_in_regs Words gts_ldrbne_00f410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned char *>(arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00861c, text +0x00849c.
extern "C" __value_in_regs Words gts_strbne_009460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008640, text +0x0084c0.
extern "C" __value_in_regs Words gts_ldrbne_00b2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned char *>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008648, text +0x0084c8.
extern "C" __value_in_regs Words gts_strbne_0103f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00865c, text +0x0084dc.
extern "C" __value_in_regs Words box_add_0240d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008674, text +0x0084f4.
extern "C" __value_in_regs Words gts_ldrbne_00b2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00867c, text +0x0084fc.
extern "C" __value_in_regs Words gts_strbne_00f35c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086ec, text +0x00856c.
extern "C" __value_in_regs Words gts_str_00d018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008714, text +0x008594.
extern "C" __value_in_regs Words gts_sub_01aa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 61184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008734, text +0x0085b4.
extern "C" __value_in_regs Words gts_add_008734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00879c, text +0x00861c.
extern "C" __value_in_regs Words gts_add_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087a0, text +0x008620.
extern "C" __value_in_regs Words gts_add_01b13c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 64u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b0, text +0x008630.
extern "C" __value_in_regs Words gts_sub_0087b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b4, text +0x008634.
extern "C" __value_in_regs Words gts_mov_00b308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b8, text +0x008638.
extern "C" __value_in_regs Words gts_sub_0087b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087dc, text +0x00865c.
extern "C" __value_in_regs Words gts_add_01b3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087f0, text +0x008670.
extern "C" __value_in_regs Words gts_sub_01b0ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00888c, text +0x00870c.
extern "C" __value_in_regs Words gts_ldrne_00c244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a4, text +0x008724.
extern "C" __value_in_regs Words gts_ldr_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088b0, text +0x008730.
extern "C" __value_in_regs Words gts_add_0088b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088e4, text +0x008764.
extern "C" __value_in_regs Words gts_ldr_008d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(base + 128u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008918, text +0x008798.
extern "C" __value_in_regs Words gts_add_008918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00894c, text +0x0087cc.
extern "C" __value_in_regs Words gts_sub_00b564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b0, text +0x008830.
extern "C" __value_in_regs Words box_ldr_0265dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b4, text +0x008834.
extern "C" __value_in_regs Words gts_sub_010234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b8, text +0x008838.
extern "C" __value_in_regs Words gts_sub_0089b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089cc, text +0x00884c.
extern "C" __value_in_regs Words gts_add_0089cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089dc, text +0x00885c.
extern "C" __value_in_regs Words gts_movhi_00f4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089e0, text +0x008860.
extern "C" __value_in_regs Words gts_subhi_0089e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089f4, text +0x008874.
extern "C" __value_in_regs Words gts_strne_013dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg1) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a04, text +0x008884.
extern "C" __value_in_regs Words gts_sub_008a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a08, text +0x008888.
extern "C" __value_in_regs Words gts_sub_008a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a0c, text +0x00888c.
extern "C" __value_in_regs Words gts_asr_008a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg2) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a34, text +0x0088b4.
extern "C" __value_in_regs Words gts_sub_008a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a58, text +0x0088d8.
extern "C" __value_in_regs Words gts_asr_008a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg1) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a64, text +0x0088e4.
extern "C" __value_in_regs Words gts_lsl_008a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 << 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a68, text +0x0088e8.
extern "C" __value_in_regs Words gts_sub_008b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac8, text +0x008948.
extern "C" __value_in_regs Words gts_strb_008ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 248u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ad0, text +0x008950.
extern "C" __value_in_regs Words gts_str_008ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 4u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008adc, text +0x00895c.
extern "C" __value_in_regs Words gts_str_008adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 16u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008af8, text +0x008978.
extern "C" __value_in_regs Words gts_sub_008af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b0c, text +0x00898c.
extern "C" __value_in_regs Words gts_strne_008b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b24, text +0x0089a4.
extern "C" __value_in_regs Words gts_add_008b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b30, text +0x0089b0.
extern "C" __value_in_regs Words gts_ldrne_008b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b38, text +0x0089b8.
extern "C" __value_in_regs Words gts_strne_008b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b48, text +0x0089c8.
extern "C" __value_in_regs Words gts_asr_008b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg3) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b54, text +0x0089d4.
extern "C" __value_in_regs Words gts_lsl_008b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 << 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b88, text +0x008a08.
extern "C" __value_in_regs Words gts_add_010fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg1 >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b8c, text +0x008a0c.
extern "C" __value_in_regs Words gts_add_010fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba0, text +0x008a20.
extern "C" __value_in_regs Words gts_movcc_00ba98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba4, text +0x008a24.
extern "C" __value_in_regs Words gts_lsl_008ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc0, text +0x008a40.
extern "C" __value_in_regs Words gts_ldrne_013f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc8, text +0x008a48.
extern "C" __value_in_regs Words gts_strne_013f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be0, text +0x008a60.
extern "C" __value_in_regs Words gts_sub_00bb08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be4, text +0x008a64.
extern "C" __value_in_regs Words gts_bic_013db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf0, text +0x008a70.
extern "C" __value_in_regs Words box_strne_015168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf8, text +0x008a78.
extern "C" __value_in_regs Words gts_add_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c1c, text +0x008a9c.
extern "C" __value_in_regs Words gts_ldrne_008c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c38, text +0x008ab8.
extern "C" __value_in_regs Words gts_sub_008c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c3c, text +0x008abc.
extern "C" __value_in_regs Words gts_asr_008c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<int>(arg1) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c44, text +0x008ac4.
extern "C" __value_in_regs Words gts_add_008c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c48, text +0x008ac8.
extern "C" __value_in_regs Words gts_add_008c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (saved10 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c4c, text +0x008acc.
extern "C" __value_in_regs Words gts_add_008c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c60, text +0x008ae0.
extern "C" __value_in_regs Words gts_strb_008c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c68, text +0x008ae8.
extern "C" __value_in_regs Words gts_strb_008c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 45u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008cb0, text +0x008b30.
extern "C" __value_in_regs Words gts_add_008cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008cf8, text +0x008b78.
extern "C" __value_in_regs Words gts_add_008cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d44, text +0x008bc4.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d4c, text +0x008bcc.
extern "C" __value_in_regs Words gts_add_008d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e18, text +0x008c98.
extern "C" __value_in_regs Words gts_str_008e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e68, text +0x008ce8.
extern "C" __value_in_regs Words gts_ldr_0096d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e70, text +0x008cf0.
extern "C" __value_in_regs Words gts_add_008e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea0, text +0x008d20.
extern "C" __value_in_regs Words gts_strb_008ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 248u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008edc, text +0x008d5c.
extern "C" __value_in_regs Words gts_moveq_008edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ee4, text +0x008d64.
extern "C" __value_in_regs Words gts_str_008ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg3 + 4u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f20, text +0x008da0.
extern "C" __value_in_regs Words gts_add_008f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f88, text +0x008e08.
extern "C" __value_in_regs Words gts_asr_008f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg1) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fb4, text +0x008e34.
extern "C" __value_in_regs Words gts_add_008fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fbc, text +0x008e3c.
extern "C" __value_in_regs Words gts_add_008fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fc4, text +0x008e44.
extern "C" __value_in_regs Words gts_ldr_008fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved7 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fd0, text +0x008e50.
extern "C" __value_in_regs Words gts_movne_008fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ff4, text +0x008e74.
extern "C" __value_in_regs Words gts_sub_008ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ff8, text +0x008e78.
extern "C" __value_in_regs Words gts_add_013b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009010, text +0x008e90.
extern "C" __value_in_regs Words gts_add_009010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009018, text +0x008e98.
extern "C" __value_in_regs Words gts_sub_009018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 - saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009030, text +0x008eb0.
extern "C" __value_in_regs Words gts_ldrbne_00f544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned char *>(arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009038, text +0x008eb8.
extern "C" __value_in_regs Words gts_strbne_00f54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg1) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009048, text +0x008ec8.
extern "C" __value_in_regs Words gts_sub_009048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00906c, text +0x008eec.
extern "C" __value_in_regs Words gts_ldrb_00906c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved10 + 4294967295u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009074, text +0x008ef4.
extern "C" __value_in_regs Words gts_strb_009074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 4294967295u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090b0, text +0x008f30.
extern "C" __value_in_regs Words gts_cmn_0090b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 + 2147483649u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090e8, text +0x008f68.
extern "C" __value_in_regs Words gts_mul_0090e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090ec, text +0x008f6c.
extern "C" __value_in_regs Words gts_add_0090ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009114, text +0x008f94.
extern "C" __value_in_regs Words gts_strbne_00f418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg2) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009124, text +0x008fa4.
extern "C" __value_in_regs Words gts_cmp_012c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == arg3)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00916c, text +0x008fec.
extern "C" __value_in_regs Words gts_sub_00916c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009170, text +0x008ff0.
extern "C" __value_in_regs Words gts_add_009170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009174, text +0x008ff4.
extern "C" __value_in_regs Words gts_sub_009254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009178, text +0x008ff8.
extern "C" __value_in_regs Words gts_add_00f4a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs Words gts_add_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg0 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009188, text +0x009008.
extern "C" __value_in_regs Words gts_movls_0094f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091c8, text +0x009048.
extern "C" __value_in_regs Words gts_add_009534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091e8, text +0x009068.
extern "C" __value_in_regs Words gts_ldrbne_0091e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091f0, text +0x009070.
extern "C" __value_in_regs Words gts_strbne_0091f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009208, text +0x009088.
extern "C" __value_in_regs Words gts_sub_009208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009220, text +0x0090a0.
extern "C" __value_in_regs Words gts_ldrbne_0103bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned char *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009228, text +0x0090a8.
extern "C" __value_in_regs Words gts_strbne_010428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00923c, text +0x0090bc.
extern "C" __value_in_regs Words gts_sub_0095a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009248, text +0x0090c8.
extern "C" __value_in_regs Words gts_ldr_009248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009250, text +0x0090d0.
extern "C" __value_in_regs Words gts_add_0095bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009258, text +0x0090d8.
extern "C" __value_in_regs Words gts_cmp_009258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 168u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009278, text +0x0090f8.
extern "C" __value_in_regs Words gts_sub_009278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009298, text +0x009118.
extern "C" __value_in_regs Words gts_add_009298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092b4, text +0x009134.
extern "C" __value_in_regs Words gts_add_0092b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c4, text +0x009144.
extern "C" __value_in_regs Words gts_ldr_0092c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c8, text +0x009148.
extern "C" __value_in_regs Words gts_add_0092c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092e0, text +0x009160.
extern "C" __value_in_regs Words gts_add_0092e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092e8, text +0x009168.
extern "C" __value_in_regs Words gts_add_0092e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092fc, text +0x00917c.
extern "C" __value_in_regs Words gts_add_0092fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009334, text +0x0091b4.
extern "C" __value_in_regs Words gts_add_00f2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009338, text +0x0091b8.
extern "C" __value_in_regs Words box_add_025740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00933c, text +0x0091bc.
extern "C" __value_in_regs Words gts_subne_00f304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009340, text +0x0091c0.
extern "C" __value_in_regs Words gts_subne_00f308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009354, text +0x0091d4.
extern "C" __value_in_regs Words gts_sub_009354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009368, text +0x0091e8.
extern "C" __value_in_regs Words gts_add_009368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009384, text +0x009204.
extern "C" __value_in_regs Words gts_add_009384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00938c, text +0x00920c.
extern "C" __value_in_regs Words gts_sub_00938c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093a0, text +0x009220.
extern "C" __value_in_regs Words box_ldrbne_01df78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned char *>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093b0, text +0x009230.
extern "C" __value_in_regs Words gts_add_009468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093bc, text +0x00923c.
extern "C" __value_in_regs Words gts_sub_0093bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093e0, text +0x009260.
extern "C" __value_in_regs Words gts_ldrb_0093e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 4294967295u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093e8, text +0x009268.
extern "C" __value_in_regs Words gts_strb_00f3a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4294967295u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009404, text +0x009284.
extern "C" __value_in_regs Words gts_sub_00f468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009408, text +0x009288.
extern "C" __value_in_regs Words gts_sub_00f46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009420, text +0x0092a0.
extern "C" __value_in_regs Words gts_ldrb_00f484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009428, text +0x0092a8.
extern "C" __value_in_regs Words gts_strb_00f48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00943c, text +0x0092bc.
extern "C" __value_in_regs Words gts_sub_00943c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009440, text +0x0092c0.
extern "C" __value_in_regs Words gts_add_009440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009478, text +0x0092f8.
extern "C" __value_in_regs Words gts_add_009478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e4, text +0x009364.
extern "C" __value_in_regs Words gts_sub_00f318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e8, text +0x009368.
extern "C" __value_in_regs Words gts_add_013cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg1 >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094ec, text +0x00936c.
extern "C" __value_in_regs Words gts_add_0094ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (arg1 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009554, text +0x0093d4.
extern "C" __value_in_regs Words gts_ldrbne_00f50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned char *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009574, text +0x0093f4.
extern "C" __value_in_regs Words gts_sub_009574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095cc, text +0x00944c.
extern "C" __value_in_regs Words gts_cmp_00f5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095e8, text +0x009468.
extern "C" __value_in_regs Words gts_sub_0095e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095f4, text +0x009474.
extern "C" __value_in_regs Words gts_add_0095f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095fc, text +0x00947c.
extern "C" __value_in_regs Words gts_ldr_0095fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009610, text +0x009490.
extern "C" __value_in_regs Words gts_ldr_009610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00961c, text +0x00949c.
extern "C" __value_in_regs Words gts_add_00961c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009620, text +0x0094a0.
extern "C" __value_in_regs Words gts_mov_009620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009628, text +0x0094a8.
extern "C" __value_in_regs Words gts_add_009628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + (arg0 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00962c, text +0x0094ac.
extern "C" __value_in_regs Words gts_ldrb_00962c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg2 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00966c, text +0x0094ec.
extern "C" __value_in_regs Words gts_strb_0154d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 248u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009670, text +0x0094f0.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096b8, text +0x009538.
extern "C" __value_in_regs Words gts_add_0096b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096c4, text +0x009544.
extern "C" __value_in_regs Words gts_ldr_0096c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 316u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009768, text +0x0095e8.
extern "C" __value_in_regs Words gts_add_01b138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097f8, text +0x009678.
extern "C" __value_in_regs Words gts_add_01b1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00984c, text +0x0096cc.
extern "C" __value_in_regs Words gts_add_00984c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009850, text +0x0096d0.
extern "C" __value_in_regs Words gts_add_009850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009864, text +0x0096e4.
extern "C" __value_in_regs Words gts_add_00f134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00998c, text +0x00980c.
extern "C" __value_in_regs Words gts_mov_018298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009990, text +0x009810.
extern "C" __value_in_regs Words gts_add_009990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009994, text +0x009814.
extern "C" __value_in_regs Words gts_add_00ac40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009998, text +0x009818.
extern "C" __value_in_regs Words gts_ldr_009998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 976u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a20, text +0x0098a0.
extern "C" __value_in_regs Words box_moveq_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b48, text +0x0099c8.
extern "C" __value_in_regs Words gts_strb_009b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 440u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b74, text +0x0099f4.
extern "C" __value_in_regs Words gts_str_009b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 372u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b7c, text +0x0099fc.
extern "C" __value_in_regs Words gts_add_01b348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b84, text +0x009a04.
extern "C" __value_in_regs Words gts_add_009b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b8c, text +0x009a0c.
extern "C" __value_in_regs Words gts_sub_009b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b90, text +0x009a10.
extern "C" __value_in_regs Words gts_strb_009b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b98, text +0x009a18.
extern "C" __value_in_regs Words gts_sub_009b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bd4, text +0x009a54.
extern "C" __value_in_regs Words gts_ldrb_009bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bdc, text +0x009a5c.
extern "C" __value_in_regs Words gts_ldrne_01b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bec, text +0x009a6c.
extern "C" __value_in_regs Words gts_sub_01b1ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c14, text +0x009a94.
extern "C" __value_in_regs Words gts_add_009c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c20, text +0x009aa0.
extern "C" __value_in_regs Words gts_ldrb_009c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d3c, text +0x009bbc.
extern "C" __value_in_regs Words gts_streq_009d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e80, text +0x009d00.
extern "C" __value_in_regs Words gts_strb_009e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f58, text +0x009dd8.
extern "C" __value_in_regs Words gts_strb_009f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009fa4, text +0x009e24.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0c4, text +0x009f44.
extern "C" __value_in_regs Words gts_sub_01b24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0e0, text +0x009f60.
extern "C" __value_in_regs Words gts_add_01b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1d0, text +0x00a050.
extern "C" __value_in_regs Words gts_add_00c1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a29c, text +0x00a11c.
extern "C" __value_in_regs Words gts_ldrne_00c268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2c0, text +0x00a140.
extern "C" __value_in_regs Words gts_ldrne_00a2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2cc, text +0x00a14c.
extern "C" __value_in_regs Words gts_ldrb_00c274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2d4, text +0x00a154.
extern "C" __value_in_regs Words gts_movne_00a2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2ec, text +0x00a16c.
extern "C" __value_in_regs Words gts_sub_00c294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 60416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2f8, text +0x00a178.
extern "C" __value_in_regs Words gts_subne_00c2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 - 61184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a308, text +0x00a188.
extern "C" __value_in_regs Words gts_streq_00c2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a410, text +0x00a290.
extern "C" __value_in_regs Words gts_add_00bc88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a420, text +0x00a2a0.
extern "C" __value_in_regs Words gts_sub_00b4d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a424, text +0x00a2a4.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a430, text +0x00a2b0.
extern "C" __value_in_regs Words gts_add_00b4e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4b4, text +0x00a334.
extern "C" __value_in_regs Words gts_sub_01afcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4c0, text +0x00a340.
extern "C" __value_in_regs Words gts_add_00b570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4dc, text +0x00a35c.
extern "C" __value_in_regs Words gts_sub_00a4dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4e8, text +0x00a368.
extern "C" __value_in_regs Words gts_add_00a4e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a548, text +0x00a3c8.
extern "C" __value_in_regs Words gts_strb_00a548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 16u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a554, text +0x00a3d4.
extern "C" __value_in_regs Words gts_strh_00a554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 18u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a558, text +0x00a3d8.
extern "C" __value_in_regs Words gts_sub_00a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5a8, text +0x00a428.
extern "C" __value_in_regs Words gts_mov_00b658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a63c, text +0x00a4bc.
extern "C" __value_in_regs Words gts_add_00b990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a640, text +0x00a4c0.
extern "C" __value_in_regs Words gts_mov_00b994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a65c, text +0x00a4dc.
extern "C" __value_in_regs Words gts_ldr_00ab3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6bc, text +0x00a53c.
extern "C" __value_in_regs Words gts_sub_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6c8, text +0x00a548.
extern "C" __value_in_regs Words gts_add_00a6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6e8, text +0x00a568.
extern "C" __value_in_regs Words gts_ldr_016a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a700, text +0x00a580.
extern "C" __value_in_regs Words gts_sub_00b7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a708, text +0x00a588.
extern "C" __value_in_regs Words gts_add_00b960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a73c, text +0x00a5bc.
extern "C" __value_in_regs Words gts_add_00b958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a748, text +0x00a5c8.
extern "C" __value_in_regs Words gts_sub_00b7f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a764, text +0x00a5e4.
extern "C" __value_in_regs Words gts_strh_00b814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a76c, text +0x00a5ec.
extern "C" __value_in_regs Words gts_add_00b81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a784, text +0x00a604.
extern "C" __value_in_regs Words gts_add_00a798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a790, text +0x00a610.
extern "C" __value_in_regs Words gts_add_00b840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7a4, text +0x00a624.
extern "C" __value_in_regs Words gts_add_00a7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 640u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7ac, text +0x00a62c.
extern "C" __value_in_regs Words box_add_024c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7c4, text +0x00a644.
extern "C" __value_in_regs Words gts_add_00b874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7cc, text +0x00a64c.
extern "C" __value_in_regs Words gts_ldr_00a80c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7d8, text +0x00a658.
extern "C" __value_in_regs Words gts_ldr_00a818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 640u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a804, text +0x00a684.
extern "C" __value_in_regs Words gts_add_00b8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a828, text +0x00a6a8.
extern "C" __value_in_regs Words gts_strh_00b8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a82c, text +0x00a6ac.
extern "C" __value_in_regs Words gts_add_00a844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 620u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a830, text +0x00a6b0.
extern "C" __value_in_regs Words gts_add_00b8e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a870, text +0x00a6f0.
extern "C" __value_in_regs Words gts_ldr_00a870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a878, text +0x00a6f8.
extern "C" __value_in_regs Words gts_add_00b928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a890, text +0x00a710.
extern "C" __value_in_regs Words gts_strh_00b940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 132u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a894, text +0x00a714.
extern "C" __value_in_regs Words gts_strb_00b944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 134u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a898, text +0x00a718.
extern "C" __value_in_regs Words box_add_024e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a89c, text +0x00a71c.
extern "C" __value_in_regs Words gts_str_00b94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 128u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8cc, text +0x00a74c.
extern "C" __value_in_regs Words gts_add_00b97c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a928, text +0x00a7a8.
extern "C" __value_in_regs Words gts_add_00b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a950, text +0x00a7d0.
extern "C" __value_in_regs Words gts_sub_00ba00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a95c, text +0x00a7dc.
extern "C" __value_in_regs Words gts_asr_00bb58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg0) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a964, text +0x00a7e4.
extern "C" __value_in_regs Words gts_sub_00ba14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a96c, text +0x00a7ec.
extern "C" __value_in_regs Words gts_asr_00bc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg0) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a980, text +0x00a800.
extern "C" __value_in_regs Words gts_add_00ba30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a98c, text +0x00a80c.
extern "C" __value_in_regs Words gts_subne_00ba3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved6 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a994, text +0x00a814.
extern "C" __value_in_regs Words gts_sub_00a994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9a0, text +0x00a820.
extern "C" __value_in_regs Words gts_sub_00a9a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9a4, text +0x00a824.
extern "C" __value_in_regs Words gts_sub_00a9a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9dc, text +0x00a85c.
extern "C" __value_in_regs Words gts_add_00ba8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + (arg0 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9ec, text +0x00a86c.
extern "C" __value_in_regs Words gts_add_00ba9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved10 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa28, text +0x00a8a8.
extern "C" __value_in_regs Words gts_add_00bb40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa44, text +0x00a8c4.
extern "C" __value_in_regs Words gts_add_00bc38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa58, text +0x00a8d8.
extern "C" __value_in_regs Words gts_ldr_00bb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa78, text +0x00a8f8.
extern "C" __value_in_regs Words gts_add_00bb9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa7c, text +0x00a8fc.
extern "C" __value_in_regs Words gts_add_00bb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaf4, text +0x00a974.
extern "C" __value_in_regs Words gts_add_00bb94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaf8, text +0x00a978.
extern "C" __value_in_regs Words gts_add_00bb98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved10 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab30, text +0x00a9b0.
extern "C" __value_in_regs Words box_add_0183a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab58, text +0x00a9d8.
extern "C" __value_in_regs Words gts_movne_00ab58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab5c, text +0x00a9dc.
extern "C" __value_in_regs Words gts_movne_00bbfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab80, text +0x00aa00.
extern "C" __value_in_regs Words gts_sub_00bc20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac3c, text +0x00aabc.
extern "C" __value_in_regs Words gts_mov_00ac3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac84, text +0x00ab04.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acb0, text +0x00ab30.
extern "C" __value_in_regs Words gts_ldr_00bd48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acc4, text +0x00ab44.
extern "C" __value_in_regs Words gts_mov_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad00, text +0x00ab80.
extern "C" __value_in_regs Words gts_str_00ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 28u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae08, text +0x00ac88.
extern "C" __value_in_regs Words gts_add_01a9f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af20, text +0x00ada0.
extern "C" __value_in_regs Words gts_add_00c090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af24, text +0x00ada4.
extern "C" __value_in_regs Words gts_add_00c094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b00c, text +0x00ae8c.
extern "C" __value_in_regs Words gts_add_00b00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0c8, text +0x00af48.
extern "C" __value_in_regs Words gts_add_008558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0d8, text +0x00af58.
extern "C" __value_in_regs Words gts_add_00b0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + saved7;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b108, text +0x00af88.
extern "C" __value_in_regs Words gts_strbne_00b108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg3) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b118, text +0x00af98.
extern "C" __value_in_regs Words gts_sub_00b118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1b8, text +0x00b038.
extern "C" __value_in_regs Words gts_mul_00b1b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1bc, text +0x00b03c.
extern "C" __value_in_regs Words gts_add_00b1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b20c, text +0x00b08c.
extern "C" __value_in_regs Words gts_strbne_00b20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(temp) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b23c, text +0x00b0bc.
extern "C" __value_in_regs Words gts_sub_00b23c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b244, text +0x00b0c4.
extern "C" __value_in_regs Words gts_add_00b244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg1 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b250, text +0x00b0d0.
extern "C" __value_in_regs Words gts_movls_00b250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b258, text +0x00b0d8.
extern "C" __value_in_regs Words gts_movcs_00b258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2f0, text +0x00b170.
extern "C" __value_in_regs Words gts_sub_00b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2fc, text +0x00b17c.
extern "C" __value_in_regs Words gts_add_00b2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b304, text +0x00b184.
extern "C" __value_in_regs Words gts_add_00b304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b318, text +0x00b198.
extern "C" __value_in_regs Words gts_cmp_00b318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 232u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b334, text +0x00b1b4.
extern "C" __value_in_regs Words gts_sub_00b334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b344, text +0x00b1c4.
extern "C" __value_in_regs Words gts_ldr_00b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved10 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b364, text +0x00b1e4.
extern "C" __value_in_regs Words gts_ldr_00b364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b37c, text +0x00b1fc.
extern "C" __value_in_regs Words gts_str_00b37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b578, text +0x00b3f8.
extern "C" __value_in_regs Words gts_add_00b6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b58c, text +0x00b40c.
extern "C" __value_in_regs Words gts_sub_00b58c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b598, text +0x00b418.
extern "C" __value_in_regs Words gts_add_00b598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b604, text +0x00b484.
extern "C" __value_in_regs Words gts_strh_00b604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 18u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b608, text +0x00b488.
extern "C" __value_in_regs Words gts_sub_00b608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 - 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b60c, text +0x00b48c.
extern "C" __value_in_regs Words gts_strb_00b60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 20u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b70c, text +0x00b58c.
extern "C" __value_in_regs Words gts_ldr_00bbe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b76c, text +0x00b5ec.
extern "C" __value_in_regs Words gts_sub_00b76c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b778, text +0x00b5f8.
extern "C" __value_in_regs Words gts_add_00b778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 468u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b798, text +0x00b618.
extern "C" __value_in_regs Words gts_ldr_00b798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7a8, text +0x00b628.
extern "C" __value_in_regs Words gts_add_00b9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b834, text +0x00b6b4.
extern "C" __value_in_regs Words gts_add_00b848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b854, text +0x00b6d4.
extern "C" __value_in_regs Words gts_add_00b894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b85c, text +0x00b6dc.
extern "C" __value_in_regs Words gts_add_00b89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 468u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b87c, text +0x00b6fc.
extern "C" __value_in_regs Words gts_ldr_016a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b888, text +0x00b708.
extern "C" __value_in_regs Words gts_ldr_00b8c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8dc, text +0x00b75c.
extern "C" __value_in_regs Words gts_add_00b8f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b920, text +0x00b7a0.
extern "C" __value_in_regs Words box_ldr_025558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba44, text +0x00b8c4.
extern "C" __value_in_regs Words gts_sub_00ba44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba50, text +0x00b8d0.
extern "C" __value_in_regs Words gts_sub_00ba50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba54, text +0x00b8d4.
extern "C" __value_in_regs Words gts_sub_00ba54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 - 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bac8, text +0x00b948.
extern "C" __value_in_regs Words gts_add_00bc6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bce0, text +0x00bb60.
extern "C" __value_in_regs Words gts_add_00bce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd1c, text +0x00bb9c.
extern "C" __value_in_regs Words gts_strbeq_00bd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 9u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd9c, text +0x00bc1c.
extern "C" __value_in_regs Words gts_uxth_00bd9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = static_cast<unsigned short>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdf8, text +0x00bc78.
extern "C" __value_in_regs Words gts_add_00bdf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be68, text +0x00bce8.
extern "C" __value_in_regs Words gts_strbne_00be68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 9u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be70, text +0x00bcf0.
extern "C" __value_in_regs Words gts_strb_00be70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 9u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0b4, text +0x00bf34.
extern "C" __value_in_regs Words gts_add_0146d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c10c, text +0x00bf8c.
extern "C" __value_in_regs Words gts_add_01b2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c110, text +0x00bf90.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c114, text +0x00bf94.
extern "C" __value_in_regs Words gts_add_01b2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c27c, text +0x00c0fc.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c404, text +0x00c284.
extern "C" __value_in_regs Words gts_ldr_00c61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5cc, text +0x00c44c.
extern "C" __value_in_regs Words gts_add_00c5cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5d0, text +0x00c450.
extern "C" __value_in_regs Words gts_add_00c5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5d4, text +0x00c454.
extern "C" __value_in_regs Words gts_add_00c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5d8, text +0x00c458.
extern "C" __value_in_regs Words gts_ldr_023d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5e4, text +0x00c464.
extern "C" __value_in_regs Words gts_add_00c5e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8c8, text +0x00c748.
extern "C" __value_in_regs Words box_ldrb_012eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8e8, text +0x00c768.
extern "C" __value_in_regs Words gts_add_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8fc, text +0x00c77c.
extern "C" __value_in_regs Words gts_add_00c8fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c900, text +0x00c780.
extern "C" __value_in_regs Words gts_str_00c900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967248u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c90c, text +0x00c78c.
extern "C" __value_in_regs Words gts_add_00c90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c930, text +0x00c7b0.
extern "C" __value_in_regs Words gts_ldr_00c930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c934, text +0x00c7b4.
extern "C" __value_in_regs Words gts_ldr_00c934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c944, text +0x00c7c4.
extern "C" __value_in_regs Words gts_ldr_00c944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c964, text +0x00c7e4.
extern "C" __value_in_regs Words gts_ldr_00c964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c99c, text +0x00c81c.
extern "C" __value_in_regs Words gts_ldr_00c99c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9a0, text +0x00c820.
extern "C" __value_in_regs Words gts_add_00c9a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9cc, text +0x00c84c.
extern "C" __value_in_regs Words gts_add_00c9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb00, text +0x00c980.
extern "C" __value_in_regs Words gts_asr_00cb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg3) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb8c, text +0x00ca0c.
extern "C" __value_in_regs Words box_str_010118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb90, text +0x00ca10.
extern "C" __value_in_regs Words gts_str_00cc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc00, text +0x00ca80.
extern "C" __value_in_regs Words gts_str_00cc00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4294967288u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd78, text +0x00cbf8.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cedc, text +0x00cd5c.
extern "C" __value_in_regs Words gts_add_00cedc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf14, text +0x00cd94.
extern "C" __value_in_regs Words gts_ldr_00cf14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d04c, text +0x00cecc.
extern "C" __value_in_regs Words gts_add_00d04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d050, text +0x00ced0.
extern "C" __value_in_regs Words gts_add_00d050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1b4, text +0x00d034.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1cc, text +0x00d04c.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1d4, text +0x00d054.
extern "C" __value_in_regs Words box_mov_00b3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1e4, text +0x00d064.
extern "C" __value_in_regs Words gts_strb_00d1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1e8, text +0x00d068.
extern "C" __value_in_regs Words gts_strb_00d1e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1f4, text +0x00d074.
extern "C" __value_in_regs Words gts_strb_00d1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2c0, text +0x00d140.
extern "C" __value_in_regs Words gts_mov_00d2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 3536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2fc, text +0x00d17c.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3f8, text +0x00d278.
extern "C" __value_in_regs Words gts_mov_00d3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d414, text +0x00d294.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d660, text +0x00d4e0.
extern "C" __value_in_regs Words gts_ldr_00d660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d66c, text +0x00d4ec.
extern "C" __value_in_regs Words gts_add_00d66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d670, text +0x00d4f0.
extern "C" __value_in_regs Words gts_add_00d670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 916u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d680, text +0x00d500.
extern "C" __value_in_regs Words box_mov_023a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b4, text +0x00d534.
extern "C" __value_in_regs Words gts_str_00d6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b8, text +0x00d538.
extern "C" __value_in_regs Words gts_str_00d6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 132u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6bc, text +0x00d53c.
extern "C" __value_in_regs Words gts_str_00d6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6c0, text +0x00d540.
extern "C" __value_in_regs Words gts_str_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6c4, text +0x00d544.
extern "C" __value_in_regs Words gts_str_00d6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 148u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6c8, text +0x00d548.
extern "C" __value_in_regs Words gts_str_00d6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6cc, text +0x00d54c.
extern "C" __value_in_regs Words gts_str_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6d0, text +0x00d550.
extern "C" __value_in_regs Words gts_str_00d6d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 152u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6dc, text +0x00d55c.
extern "C" __value_in_regs Words gts_add_00d6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6e4, text +0x00d564.
extern "C" __value_in_regs Words box_str_023afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967236u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6e8, text +0x00d568.
extern "C" __value_in_regs Words box_str_023b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967240u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6ec, text +0x00d56c.
extern "C" __value_in_regs Words box_str_023b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967244u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6f0, text +0x00d570.
extern "C" __value_in_regs Words box_str_023b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967248u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6f4, text +0x00d574.
extern "C" __value_in_regs Words box_str_023b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6f8, text +0x00d578.
extern "C" __value_in_regs Words box_str_023b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967256u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6fc, text +0x00d57c.
extern "C" __value_in_regs Words box_str_023b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967260u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d700, text +0x00d580.
extern "C" __value_in_regs Words box_str_023b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967264u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d704, text +0x00d584.
extern "C" __value_in_regs Words box_str_023b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967268u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d708, text +0x00d588.
extern "C" __value_in_regs Words box_str_023b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967272u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d70c, text +0x00d58c.
extern "C" __value_in_regs Words box_str_023b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d710, text +0x00d590.
extern "C" __value_in_regs Words box_str_023b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d714, text +0x00d594.
extern "C" __value_in_regs Words box_str_023b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d720, text +0x00d5a0.
extern "C" __value_in_regs Words box_str_023b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d728, text +0x00d5a8.
extern "C" __value_in_regs Words box_sub_023b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d72c, text +0x00d5ac.
extern "C" __value_in_regs Words gts_add_00d72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d744, text +0x00d5c4.
extern "C" __value_in_regs Words gts_add_00d744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d74c, text +0x00d5cc.
extern "C" __value_in_regs Words box_str_023b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967128u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d750, text +0x00d5d0.
extern "C" __value_in_regs Words box_str_023b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967124u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d754, text +0x00d5d4.
extern "C" __value_in_regs Words box_str_023b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967144u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d75c, text +0x00d5dc.
extern "C" __value_in_regs Words box_strb_023b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 4294967292u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d760, text +0x00d5e0.
extern "C" __value_in_regs Words gts_sub_00d760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d768, text +0x00d5e8.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d794, text +0x00d614.
extern "C" __value_in_regs Words box_add_023ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d798, text +0x00d618.
extern "C" __value_in_regs Words box_strb_023ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d79c, text +0x00d61c.
extern "C" __value_in_regs Words box_strb_023bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7a8, text +0x00d628.
extern "C" __value_in_regs Words box_str_023bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7ac, text +0x00d62c.
extern "C" __value_in_regs Words box_str_023bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7d8, text +0x00d658.
extern "C" __value_in_regs Words gts_str_00d7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7e0, text +0x00d660.
extern "C" __value_in_regs Words gts_sub_00d7e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d89c, text +0x00d71c.
extern "C" __value_in_regs Words gts_str_00d89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8a0, text +0x00d720.
extern "C" __value_in_regs Words gts_str_00d8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8a4, text +0x00d724.
extern "C" __value_in_regs Words box_str_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8a8, text +0x00d728.
extern "C" __value_in_regs Words gts_str_00d8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 768u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8ac, text +0x00d72c.
extern "C" __value_in_regs Words gts_str_00d8ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 772u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8b0, text +0x00d730.
extern "C" __value_in_regs Words gts_str_00d8b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 776u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8b4, text +0x00d734.
extern "C" __value_in_regs Words gts_str_00d8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 780u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8b8, text +0x00d738.
extern "C" __value_in_regs Words gts_str_00d8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 784u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8bc, text +0x00d73c.
extern "C" __value_in_regs Words gts_str_00d8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 788u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8c0, text +0x00d740.
extern "C" __value_in_regs Words gts_str_00d8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 792u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8c4, text +0x00d744.
extern "C" __value_in_regs Words gts_str_00d8c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 796u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8c8, text +0x00d748.
extern "C" __value_in_regs Words gts_str_00d8c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 800u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8cc, text +0x00d74c.
extern "C" __value_in_regs Words gts_str_00d8cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 804u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8d0, text +0x00d750.
extern "C" __value_in_regs Words gts_str_00d8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 816u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8d4, text +0x00d754.
extern "C" __value_in_regs Words gts_str_00d8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 808u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8d8, text +0x00d758.
extern "C" __value_in_regs Words gts_str_00d8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 812u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8dc, text +0x00d75c.
extern "C" __value_in_regs Words gts_str_00d8dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 172u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8e0, text +0x00d760.
extern "C" __value_in_regs Words gts_strb_00d8e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 820u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8e4, text +0x00d764.
extern "C" __value_in_regs Words gts_strb_00d8e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 821u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8e8, text +0x00d768.
extern "C" __value_in_regs Words gts_strb_00d8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 822u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8ec, text +0x00d76c.
extern "C" __value_in_regs Words gts_str_00d8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 824u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8f0, text +0x00d770.
extern "C" __value_in_regs Words gts_str_00d8f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 828u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8f4, text +0x00d774.
extern "C" __value_in_regs Words gts_str_00d8f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 832u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8f8, text +0x00d778.
extern "C" __value_in_regs Words gts_strb_00d8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 836u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8fc, text +0x00d77c.
extern "C" __value_in_regs Words box_strb_022144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 837u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfec, text +0x00de6c.
extern "C" __value_in_regs Words gts_ldr_00dfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dff4, text +0x00de74.
extern "C" __value_in_regs Words gts_ldr_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dffc, text +0x00de7c.
extern "C" __value_in_regs Words gts_ldr_00dffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e024, text +0x00dea4.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1a8, text +0x00e028.
extern "C" __value_in_regs Words gts_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1ec, text +0x00e06c.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e210, text +0x00e090.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e224, text +0x00e0a4.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e2b8, text +0x00e138.
extern "C" __value_in_regs Words gts_add_00e2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e400, text +0x00e280.
extern "C" __value_in_regs Words box_ldr_026f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e41c, text +0x00e29c.
extern "C" __value_in_regs Words gts_str_00e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1068u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e428, text +0x00e2a8.
extern "C" __value_in_regs Words gts_str_00e428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1072u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e444, text +0x00e2c4.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e478, text +0x00e2f8.
extern "C" __value_in_regs Words box_mov_01a85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e594, text +0x00e414.
extern "C" __value_in_regs Words gts_mov_00e5b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e608, text +0x00e488.
extern "C" __value_in_regs Words gts_str_00e608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e630, text +0x00e4b0.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e688, text +0x00e508.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6dc, text +0x00e55c.
extern "C" __value_in_regs Words gts_str_00e6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9f4, text +0x00e874.
extern "C" __value_in_regs Words box_add_020440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea08, text +0x00e888.
extern "C" __value_in_regs Words gts_add_00ea08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea24, text +0x00e8a4.
extern "C" __value_in_regs Words box_add_017984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea44, text +0x00e8c4.
extern "C" __value_in_regs Words gts_add_00ea44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 225u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea68, text +0x00e8e8.
extern "C" __value_in_regs Words gts_add_00ea68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 225u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea70, text +0x00e8f0.
extern "C" __value_in_regs Words gts_add_00ea70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ece0, text +0x00eb60.
extern "C" __value_in_regs Words gts_str_00ece0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1068u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ece8, text +0x00eb68.
extern "C" __value_in_regs Words gts_str_00ece8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1072u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed00, text +0x00eb80.
extern "C" __value_in_regs Words gts_add_015214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed0c, text +0x00eb8c.
extern "C" __value_in_regs Words gts_str_018b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 324u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed58, text +0x00ebd8.
extern "C" __value_in_regs Words gts_ldrb_00ed58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee68, text +0x00ece8.
extern "C" __value_in_regs Words gts_strb_00ee68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f17c, text +0x00effc.
extern "C" __value_in_regs Words gts_add_00f17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f184, text +0x00f004.
extern "C" __value_in_regs Words gts_add_00f184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1b0, text +0x00f030.
extern "C" __value_in_regs Words gts_strb_0195f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1d4, text +0x00f054.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1d8, text +0x00f058.
extern "C" __value_in_regs Words gts_strb_00f1d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1fc, text +0x00f07c.
extern "C" __value_in_regs Words gts_add_00f1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f238, text +0x00f0b8.
extern "C" __value_in_regs Words gts_add_01a6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f254, text +0x00f0d4.
extern "C" __value_in_regs Words gts_add_00f254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f300, text +0x00f180.
extern "C" __value_in_regs Words gts_add_00f300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f314, text +0x00f194.
extern "C" __value_in_regs Words gts_sub_00f314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f31c, text +0x00f19c.
extern "C" __value_in_regs Words gts_sub_00f31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f320, text +0x00f1a0.
extern "C" __value_in_regs Words gts_add_00f320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f32c, text +0x00f1ac.
extern "C" __value_in_regs Words gts_add_00f32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f338, text +0x00f1b8.
extern "C" __value_in_regs Words gts_add_00f338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f340, text +0x00f1c0.
extern "C" __value_in_regs Words gts_sub_00f340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f354, text +0x00f1d4.
extern "C" __value_in_regs Words gts_ldrbne_00f354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f374, text +0x00f1f4.
extern "C" __value_in_regs Words gts_sub_00f374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f398, text +0x00f218.
extern "C" __value_in_regs Words gts_ldrb_00f398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 4294967295u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3b8, text +0x00f238.
extern "C" __value_in_regs Words gts_tst_00f3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved6 & 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3f4, text +0x00f274.
extern "C" __value_in_regs Words gts_sub_011234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3fc, text +0x00f27c.
extern "C" __value_in_regs Words gts_cmp_013a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == saved9)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f42c, text +0x00f2ac.
extern "C" __value_in_regs Words gts_cmp_012c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (saved4 == temp)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f434, text +0x00f2b4.
extern "C" __value_in_regs Words gts_add_00f434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f440, text +0x00f2c0.
extern "C" __value_in_regs Words gts_ldrbne_00f440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f448, text +0x00f2c8.
extern "C" __value_in_regs Words gts_strbne_00f448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg2) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f458, text +0x00f2d8.
extern "C" __value_in_regs Words gts_sub_00f458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4a8, text +0x00f328.
extern "C" __value_in_regs Words gts_add_00f4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg0 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f52c, text +0x00f3ac.
extern "C" __value_in_regs Words box_add_0187e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f538, text +0x00f3b8.
extern "C" __value_in_regs Words box_add_024a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f55c, text +0x00f3dc.
extern "C" __value_in_regs Words gts_sub_00f55c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f568, text +0x00f3e8.
extern "C" __value_in_regs Words gts_add_010444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f57c, text +0x00f3fc.
extern "C" __value_in_regs Words gts_str_00f57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f580, text +0x00f400.
extern "C" __value_in_regs Words gts_str_00f580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f584, text +0x00f404.
extern "C" __value_in_regs Words gts_str_00f584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f588, text +0x00f408.
extern "C" __value_in_regs Words gts_str_00f588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 12u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f58c, text +0x00f40c.
extern "C" __value_in_regs Words gts_str_00f58c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f590, text +0x00f410.
extern "C" __value_in_regs Words gts_str_00f590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 20u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f594, text +0x00f414.
extern "C" __value_in_regs Words gts_str_00f594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 24u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f598, text +0x00f418.
extern "C" __value_in_regs Words gts_str_00f598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 28u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f59c, text +0x00f41c.
extern "C" __value_in_regs Words gts_str_00f59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 32u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5a0, text +0x00f420.
extern "C" __value_in_regs Words gts_str_00f5a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 36u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5a4, text +0x00f424.
extern "C" __value_in_regs Words gts_str_00f5a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 40u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5a8, text +0x00f428.
extern "C" __value_in_regs Words gts_str_00f5a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 44u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5ac, text +0x00f42c.
extern "C" __value_in_regs Words gts_str_00f5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 48u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5b0, text +0x00f430.
extern "C" __value_in_regs Words gts_str_00f5b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 52u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5b8, text +0x00f438.
extern "C" __value_in_regs Words gts_str_00f5b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 56u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5c0, text +0x00f440.
extern "C" __value_in_regs Words gts_str_00f5c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 60u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5dc, text +0x00f45c.
extern "C" __value_in_regs Words gts_sub_00f5dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5f0, text +0x00f470.
extern "C" __value_in_regs Words gts_str_00f5f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f69c, text +0x00f51c.
extern "C" __value_in_regs Words gts_cmp_0104ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 101u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f720, text +0x00f5a0.
extern "C" __value_in_regs Words gts_mov_016124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f77c, text +0x00f5fc.
extern "C" __value_in_regs Words gts_mov_016098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e4, text +0x00f664.
extern "C" __value_in_regs Words gts_mov_014a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7fc, text +0x00f67c.
extern "C" __value_in_regs Words gts_orr_00f7fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f80c, text +0x00f68c.
extern "C" __value_in_regs Words box_orr_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f81c, text +0x00f69c.
extern "C" __value_in_regs Words gts_ldr_00f81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f824, text +0x00f6a4.
extern "C" __value_in_regs Words gts_ldrne_00f824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f884, text +0x00f704.
extern "C" __value_in_regs Words gts_add_00f884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f888, text +0x00f708.
extern "C" __value_in_regs Words gts_ldr_00f888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f88c, text +0x00f70c.
extern "C" __value_in_regs Words gts_add_00f88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8a8, text +0x00f728.
extern "C" __value_in_regs Words gts_strb_014c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8f4, text +0x00f774.
extern "C" __value_in_regs Words gts_subeq_00f8f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f98c, text +0x00f80c.
extern "C" __value_in_regs Words gts_ldrb_00f98c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa10, text +0x00f890.
extern "C" __value_in_regs Words gts_add_00fa10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa4c, text +0x00f8cc.
extern "C" __value_in_regs Words gts_ldrh_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa68, text +0x00f8e8.
extern "C" __value_in_regs Words gts_ldrh_00fa68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb10, text +0x00f990.
extern "C" __value_in_regs Words gts_str_00fb10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbac, text +0x00fa2c.
extern "C" __value_in_regs Words gts_add_00fbac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbb0, text +0x00fa30.
extern "C" __value_in_regs Words gts_add_00fbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbb4, text +0x00fa34.
extern "C" __value_in_regs Words gts_add_00fbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbb8, text +0x00fa38.
extern "C" __value_in_regs Words gts_ldr_00fbb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbdc, text +0x00fa5c.
extern "C" __value_in_regs Words gts_add_00fbdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc6c, text +0x00faec.
extern "C" __value_in_regs Words gts_add_00fc6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc74, text +0x00faf4.
extern "C" __value_in_regs Words gts_add_00fc74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fcc0, text +0x00fb40.
extern "C" __value_in_regs Words gts_add_00fcc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fcd0, text +0x00fb50.
extern "C" __value_in_regs Words gts_mov_0100a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd40, text +0x00fbc0.
extern "C" __value_in_regs Words gts_strb_00fd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 348u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd5c, text +0x00fbdc.
extern "C" __value_in_regs Words gts_ldr_00fd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fdec, text +0x00fc6c.
extern "C" __value_in_regs Words gts_ldrb_00fdec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe44, text +0x00fcc4.
extern "C" __value_in_regs Words gts_add_00fe44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 225u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe48, text +0x00fcc8.
extern "C" __value_in_regs Words gts_add_00fe48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe88, text +0x00fd08.
extern "C" __value_in_regs Words gts_mov_00fe88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fea0, text +0x00fd20.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fec8, text +0x00fd48.
extern "C" __value_in_regs Words gts_ldrb_00fec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 139u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fed4, text +0x00fd54.
extern "C" __value_in_regs Words gts_movne_00fed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fedc, text +0x00fd5c.
extern "C" __value_in_regs Words gts_mov_00fedc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff08, text +0x00fd88.
extern "C" __value_in_regs Words gts_ldrb_00ff08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff34, text +0x00fdb4.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff48, text +0x00fdc8.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff74, text +0x00fdf4.
extern "C" __value_in_regs Words gts_ldrb_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff98, text +0x00fe18.
extern "C" __value_in_regs Words gts_ldrb_00ff98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffa8, text +0x00fe28.
extern "C" __value_in_regs Words gts_ldr_00ffa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffd4, text +0x00fe54.
extern "C" __value_in_regs Words gts_add_00ffd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ffe8, text +0x00fe68.
extern "C" __value_in_regs Words box_ldrh_024ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fff4, text +0x00fe74.
extern "C" __value_in_regs Words box_mov_02773c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010010, text +0x00fe90.
extern "C" __value_in_regs Words gts_add_010010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010070, text +0x00fef0.
extern "C" __value_in_regs Words box_ldrh_025098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010088, text +0x00ff08.
extern "C" __value_in_regs Words gts_mov_010088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 372u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100b4, text +0x00ff34.
extern "C" __value_in_regs Words gts_ldrh_0100b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100c8, text +0x00ff48.
extern "C" __value_in_regs Words gts_mov_0100c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100e8, text +0x00ff68.
extern "C" __value_in_regs Words gts_ldrb_0100e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010110, text +0x00ff90.
extern "C" __value_in_regs Words gts_ldrb_010110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01013c, text +0x00ffbc.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010148, text +0x00ffc8.
extern "C" __value_in_regs Words gts_add_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01017c, text +0x00fffc.
extern "C" __value_in_regs Words gts_ldrh_01017c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101d0, text +0x010050.
extern "C" __value_in_regs Words gts_sub_01020c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101e0, text +0x010060.
extern "C" __value_in_regs Words gts_ldr_0101e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010210, text +0x010090.
extern "C" __value_in_regs Words gts_sub_010210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010214, text +0x010094.
extern "C" __value_in_regs Words gts_add_010214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010220, text +0x0100a0.
extern "C" __value_in_regs Words gts_add_010220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010224, text +0x0100a4.
extern "C" __value_in_regs Words gts_add_010224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010264, text +0x0100e4.
extern "C" __value_in_regs Words gts_sub_010264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010324, text +0x0101a4.
extern "C" __value_in_regs Words gts_ldrbne_010324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01032c, text +0x0101ac.
extern "C" __value_in_regs Words gts_strbne_01032c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(temp) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010388, text +0x010208.
extern "C" __value_in_regs Words gts_add_010388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 + (arg0 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010394, text +0x010214.
extern "C" __value_in_regs Words gts_movhi_010394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved10 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01039c, text +0x01021c.
extern "C" __value_in_regs Words gts_movcs_01039c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved10 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103ec, text +0x01026c.
extern "C" __value_in_regs Words gts_ldrbne_0103ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned char *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01040c, text +0x01028c.
extern "C" __value_in_regs Words gts_add_01044c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010420, text +0x0102a0.
extern "C" __value_in_regs Words gts_ldrbne_010420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned char *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01043c, text +0x0102bc.
extern "C" __value_in_regs Words gts_sub_01043c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010448, text +0x0102c8.
extern "C" __value_in_regs Words gts_add_010448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010468, text +0x0102e8.
extern "C" __value_in_regs Words gts_add_010468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010488, text +0x010308.
extern "C" __value_in_regs Words gts_movne_010488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010498, text +0x010318.
extern "C" __value_in_regs Words gts_mov_010498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104b0, text +0x010330.
extern "C" __value_in_regs Words gts_add_0104b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01060c, text +0x01048c.
extern "C" __value_in_regs Words gts_add_01060c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010644, text +0x0104c4.
extern "C" __value_in_regs Words gts_add_010644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106a8, text +0x010528.
extern "C" __value_in_regs Words box_mov_021dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106b0, text +0x010530.
extern "C" __value_in_regs Words gts_add_0106b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106c4, text +0x010544.
extern "C" __value_in_regs Words gts_add_0106c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0106ec, text +0x01056c.
extern "C" __value_in_regs Words gts_ldrb_0106ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01070c, text +0x01058c.
extern "C" __value_in_regs Words gts_add_01070c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010724, text +0x0105a4.
extern "C" __value_in_regs Words gts_add_010724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010730, text +0x0105b0.
extern "C" __value_in_regs Words gts_ldrh_010730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010738, text +0x0105b8.
extern "C" __value_in_regs Words gts_strh_010738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01073c, text +0x0105bc.
extern "C" __value_in_regs Words box_add_017d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010758, text +0x0105d8.
extern "C" __value_in_regs Words gts_add_010758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010760, text +0x0105e0.
extern "C" __value_in_regs Words gts_ldr_010760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010780, text +0x010600.
extern "C" __value_in_regs Words gts_add_010780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107c0, text +0x010640.
extern "C" __value_in_regs Words gts_ldr_0107c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107c8, text +0x010648.
extern "C" __value_in_regs Words gts_add_0107c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107e0, text +0x010660.
extern "C" __value_in_regs Words gts_add_0107e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107ec, text +0x01066c.
extern "C" __value_in_regs Words gts_add_0107ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107f8, text +0x010678.
extern "C" __value_in_regs Words gts_ldr_0107f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107fc, text +0x01067c.
extern "C" __value_in_regs Words gts_str_0107fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010800, text +0x010680.
extern "C" __value_in_regs Words gts_ldrh_010800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010804, text +0x010684.
extern "C" __value_in_regs Words gts_strh_010804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved8 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010808, text +0x010688.
extern "C" __value_in_regs Words gts_ldrb_010808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 134u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01080c, text +0x01068c.
extern "C" __value_in_regs Words gts_strb_01080c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 30u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010814, text +0x010694.
extern "C" __value_in_regs Words gts_ldrb_010814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010818, text +0x010698.
extern "C" __value_in_regs Words gts_add_010818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01081c, text +0x01069c.
extern "C" __value_in_regs Words gts_strb_01081c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010828, text +0x0106a8.
extern "C" __value_in_regs Words gts_add_010828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010830, text +0x0106b0.
extern "C" __value_in_regs Words gts_add_010830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01083c, text +0x0106bc.
extern "C" __value_in_regs Words gts_add_01083c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010848, text +0x0106c8.
extern "C" __value_in_regs Words gts_ldrh_010848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved7 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010850, text +0x0106d0.
extern "C" __value_in_regs Words gts_strh_010850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01086c, text +0x0106ec.
extern "C" __value_in_regs Words gts_add_01086c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010870, text +0x0106f0.
extern "C" __value_in_regs Words gts_ldr_010870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010874, text +0x0106f4.
extern "C" __value_in_regs Words gts_ldr_010874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010888, text +0x010708.
extern "C" __value_in_regs Words gts_movcs_010888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved10 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01088c, text +0x01070c.
extern "C" __value_in_regs Words gts_lsl_01088c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010894, text +0x010714.
extern "C" __value_in_regs Words gts_add_010894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108d4, text +0x010754.
extern "C" __value_in_regs Words gts_ldr_0108d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108ec, text +0x01076c.
extern "C" __value_in_regs Words gts_add_0108ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved10 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108f0, text +0x010770.
extern "C" __value_in_regs Words gts_str_0108f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108f4, text +0x010774.
extern "C" __value_in_regs Words gts_str_0108f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108f8, text +0x010778.
extern "C" __value_in_regs Words gts_ldr_0108f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0108fc, text +0x01077c.
extern "C" __value_in_regs Words gts_mov_0108fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010900, text +0x010780.
extern "C" __value_in_regs Words gts_sub_010900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 - 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010904, text +0x010784.
extern "C" __value_in_regs Words gts_str_010904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010908, text +0x010788.
extern "C" __value_in_regs Words gts_ldrh_010908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved7 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01090c, text +0x01078c.
extern "C" __value_in_regs Words gts_strh_01090c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved9 + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010910, text +0x010790.
extern "C" __value_in_regs Words gts_ldrb_010910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 114u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010914, text +0x010794.
extern "C" __value_in_regs Words gts_strb_010914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved9 + 18u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01091c, text +0x01079c.
extern "C" __value_in_regs Words gts_str_01091c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 4294967200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010920, text +0x0107a0.
extern "C" __value_in_regs Words gts_str_010920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 20u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010924, text +0x0107a4.
extern "C" __value_in_regs Words gts_ldrb_010924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved6 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01092c, text +0x0107ac.
extern "C" __value_in_regs Words gts_strb_01092c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved9 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010930, text +0x0107b0.
extern "C" __value_in_regs Words gts_ldr_010930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010934, text +0x0107b4.
extern "C" __value_in_regs Words gts_str_010934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 28u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010938, text +0x0107b8.
extern "C" __value_in_regs Words gts_ldrh_010938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01093c, text +0x0107bc.
extern "C" __value_in_regs Words gts_strh_01093c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved9 + 32u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010944, text +0x0107c4.
extern "C" __value_in_regs Words gts_str_010944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 4294967064u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010948, text +0x0107c8.
extern "C" __value_in_regs Words gts_str_010948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 20u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109cc, text +0x01084c.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109e8, text +0x010868.
extern "C" __value_in_regs Words gts_sub_0109e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a38, text +0x0108b8.
extern "C" __value_in_regs Words gts_str_010a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ab4, text +0x010934.
extern "C" __value_in_regs Words gts_add_010ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ad4, text +0x010954.
extern "C" __value_in_regs Words gts_strh_010ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010adc, text +0x01095c.
extern "C" __value_in_regs Words gts_add_010adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b30, text +0x0109b0.
extern "C" __value_in_regs Words gts_strh_010b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 112u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b34, text +0x0109b4.
extern "C" __value_in_regs Words gts_strb_010b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 114u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b38, text +0x0109b8.
extern "C" __value_in_regs Words gts_str_010b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 108u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b70, text +0x0109f0.
extern "C" __value_in_regs Words gts_ldr_010bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b9c, text +0x010a1c.
extern "C" __value_in_regs Words gts_strh_010b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c20, text +0x010aa0.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c2c, text +0x010aac.
extern "C" __value_in_regs Words gts_strh_010c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 100u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c90, text +0x010b10.
extern "C" __value_in_regs Words gts_ldr_010c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cac, text +0x010b2c.
extern "C" __value_in_regs Words gts_add_010cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cc4, text +0x010b44.
extern "C" __value_in_regs Words gts_mov_010cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cf8, text +0x010b78.
extern "C" __value_in_regs Words gts_mov_010cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d20, text +0x010ba0.
extern "C" __value_in_regs Words gts_add_010d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d4c, text +0x010bcc.
extern "C" __value_in_regs Words gts_str_010d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d54, text +0x010bd4.
extern "C" __value_in_regs Words gts_str_010d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d90, text +0x010c10.
extern "C" __value_in_regs Words gts_sub_010d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d9c, text +0x010c1c.
extern "C" __value_in_regs Words gts_asr_010d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg0) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e10, text +0x010c90.
extern "C" __value_in_regs Words gts_ldrb_010e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e28, text +0x010ca8.
extern "C" __value_in_regs Words gts_add_010e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e3c, text +0x010cbc.
extern "C" __value_in_regs Words gts_add_010e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e44, text +0x010cc4.
extern "C" __value_in_regs Words gts_str_010e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010eac, text +0x010d2c.
extern "C" __value_in_regs Words gts_strh_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 26u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ef4, text +0x010d74.
extern "C" __value_in_regs Words gts_sub_010ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ef8, text +0x010d78.
extern "C" __value_in_regs Words gts_sub_010ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f00, text +0x010d80.
extern "C" __value_in_regs Words gts_asr_010f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg2) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f0c, text +0x010d8c.
extern "C" __value_in_regs Words gts_asr_010f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg1) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f2c, text +0x010dac.
extern "C" __value_in_regs Words gts_ldrb_010f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 4294967260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f30, text +0x010db0.
extern "C" __value_in_regs Words gts_add_010f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f34, text +0x010db4.
extern "C" __value_in_regs Words gts_strb_010f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f38, text +0x010db8.
extern "C" __value_in_regs Words gts_ldrb_010f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 4294967261u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f3c, text +0x010dbc.
extern "C" __value_in_regs Words gts_strb_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 5u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f40, text +0x010dc0.
extern "C" __value_in_regs Words gts_ldrb_010f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4294967268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f48, text +0x010dc8.
extern "C" __value_in_regs Words gts_strb_010f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f4c, text +0x010dcc.
extern "C" __value_in_regs Words gts_ldrb_010f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4294967269u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f50, text +0x010dd0.
extern "C" __value_in_regs Words gts_strb_010f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 13u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f54, text +0x010dd4.
extern "C" __value_in_regs Words gts_ldrb_010f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4294967270u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f58, text +0x010dd8.
extern "C" __value_in_regs Words gts_strb_010f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 14u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f5c, text +0x010ddc.
extern "C" __value_in_regs Words gts_ldrb_010f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4294967271u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f60, text +0x010de0.
extern "C" __value_in_regs Words gts_strb_010f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 15u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f64, text +0x010de4.
extern "C" __value_in_regs Words gts_sub_010f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f70, text +0x010df0.
extern "C" __value_in_regs Words gts_ldr_010f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 4294967280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f78, text +0x010df8.
extern "C" __value_in_regs Words gts_ldr_010f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f80, text +0x010e00.
extern "C" __value_in_regs Words gts_ldrb_010f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f84, text +0x010e04.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f88, text +0x010e08.
extern "C" __value_in_regs Words gts_ldrh_010f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 4294967290u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f8c, text +0x010e0c.
extern "C" __value_in_regs Words gts_strh_010f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 26u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f9c, text +0x010e1c.
extern "C" __value_in_regs Words gts_sub_010f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fa0, text +0x010e20.
extern "C" __value_in_regs Words gts_cmp_010fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == saved4)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fa8, text +0x010e28.
extern "C" __value_in_regs Words gts_sub_010fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fac, text +0x010e2c.
extern "C" __value_in_regs Words gts_sub_010fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01100c, text +0x010e8c.
extern "C" __value_in_regs Words box_add_00ad5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011030, text +0x010eb0.
extern "C" __value_in_regs Words gts_strb_011030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 4u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011034, text +0x010eb4.
extern "C" __value_in_regs Words gts_ldrb_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011038, text +0x010eb8.
extern "C" __value_in_regs Words gts_strb_011038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 5u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011040, text +0x010ec0.
extern "C" __value_in_regs Words gts_ldrb_0111c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01104c, text +0x010ecc.
extern "C" __value_in_regs Words gts_ldrb_0111cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011050, text +0x010ed0.
extern "C" __value_in_regs Words gts_strb_0111d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011054, text +0x010ed4.
extern "C" __value_in_regs Words gts_ldrb_0111d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011058, text +0x010ed8.
extern "C" __value_in_regs Words gts_strb_0111d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 14u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01105c, text +0x010edc.
extern "C" __value_in_regs Words gts_ldrb_0111dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011060, text +0x010ee0.
extern "C" __value_in_regs Words gts_strb_0111e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 15u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011064, text +0x010ee4.
extern "C" __value_in_regs Words gts_add_0111e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01107c, text +0x010efc.
extern "C" __value_in_regs Words gts_ldr_0111fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011080, text +0x010f00.
extern "C" __value_in_regs Words gts_str_011080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011084, text +0x010f04.
extern "C" __value_in_regs Words gts_ldrb_011204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg3 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011088, text +0x010f08.
extern "C" __value_in_regs Words gts_strb_011088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 24u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01108c, text +0x010f0c.
extern "C" __value_in_regs Words gts_ldrh_01120c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(arg3 + 34u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011090, text +0x010f10.
extern "C" __value_in_regs Words gts_strh_011090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 26u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01109c, text +0x010f1c.
extern "C" __value_in_regs Words gts_add_01121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110bc, text +0x010f3c.
extern "C" __value_in_regs Words gts_asr_011244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110c4, text +0x010f44.
extern "C" __value_in_regs Words gts_ldr_011188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110d4, text +0x010f54.
extern "C" __value_in_regs Words gts_str_0111a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110e0, text +0x010f60.
extern "C" __value_in_regs Words gts_add_0110e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110e8, text +0x010f68.
extern "C" __value_in_regs Words gts_strb_011104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110f4, text +0x010f74.
extern "C" __value_in_regs Words gts_strb_011110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 5u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011100, text +0x010f80.
extern "C" __value_in_regs Words gts_ldrb_011100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01110c, text +0x010f8c.
extern "C" __value_in_regs Words gts_ldrb_01110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011118, text +0x010f98.
extern "C" __value_in_regs Words gts_ldrb_011118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01111c, text +0x010f9c.
extern "C" __value_in_regs Words gts_strb_01111c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 6u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011124, text +0x010fa4.
extern "C" __value_in_regs Words gts_ldrb_011124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 15u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011128, text +0x010fa8.
extern "C" __value_in_regs Words gts_strb_011128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 7u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011130, text +0x010fb0.
extern "C" __value_in_regs Words gts_add_011130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01114c, text +0x010fcc.
extern "C" __value_in_regs Words gts_ldrb_01114c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011150, text +0x010fd0.
extern "C" __value_in_regs Words gts_strb_011150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011158, text +0x010fd8.
extern "C" __value_in_regs Words gts_ldrh_011158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 34u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01115c, text +0x010fdc.
extern "C" __value_in_regs Words gts_strh_01115c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011164, text +0x010fe4.
extern "C" __value_in_regs Words gts_str_011164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011170, text +0x010ff0.
extern "C" __value_in_regs Words gts_ldr_011170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved11 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011174, text +0x010ff4.
extern "C" __value_in_regs Words gts_sub_011174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111b0, text +0x011030.
extern "C" __value_in_regs Words gts_strb_0111b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111b8, text +0x011038.
extern "C" __value_in_regs Words gts_strb_0111b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 5u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111f4, text +0x011074.
extern "C" __value_in_regs Words gts_ldr_0111f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011200, text +0x011080.
extern "C" __value_in_regs Words gts_str_011200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 20u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011208, text +0x011088.
extern "C" __value_in_regs Words gts_strb_011208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 24u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011210, text +0x011090.
extern "C" __value_in_regs Words gts_strh_011210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 26u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011218, text +0x011098.
extern "C" __value_in_regs Words gts_str_011218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113b4, text +0x011234.
extern "C" __value_in_regs Words gts_sub_0113b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011430, text +0x0112b0.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011454, text +0x0112d4.
extern "C" __value_in_regs Words box_add_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01153c, text +0x0113bc.
extern "C" __value_in_regs Words gts_ldr_01153c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 284u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01158c, text +0x01140c.
extern "C" __value_in_regs Words gts_str_0176a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 16u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115e4, text +0x011464.
extern "C" __value_in_regs Words gts_strb_0175cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 21u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011654, text +0x0114d4.
extern "C" __value_in_regs Words gts_str_016d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116d4, text +0x011554.
extern "C" __value_in_regs Words gts_strb_0116d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 32u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011700, text +0x011580.
extern "C" __value_in_regs Words gts_add_011700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011704, text +0x011584.
extern "C" __value_in_regs Words gts_ldr_016e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved7 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011788, text +0x011608.
extern "C" __value_in_regs Words gts_ldr_011788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011830, text +0x0116b0.
extern "C" __value_in_regs Words gts_strb_017028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 21u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01187c, text +0x0116fc.
extern "C" __value_in_regs Words gts_ldr_01187c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011880, text +0x011700.
extern "C" __value_in_regs Words gts_ldr_011880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011884, text +0x011704.
extern "C" __value_in_regs Words gts_add_011884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01188c, text +0x01170c.
extern "C" __value_in_regs Words gts_add_01188c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0119e0, text +0x011860.
extern "C" __value_in_regs Words gts_add_0119e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a6c, text +0x0118ec.
extern "C" __value_in_regs Words gts_strb_011a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a70, text +0x0118f0.
extern "C" __value_in_regs Words gts_strb_011a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 70u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a74, text +0x0118f4.
extern "C" __value_in_regs Words gts_strb_011a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 71u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c04, text +0x011a84.
extern "C" __value_in_regs Words gts_mov_011c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011db4, text +0x011c34.
extern "C" __value_in_regs Words box_lsl_005690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011df0, text +0x011c70.
extern "C" __value_in_regs Words gts_add_01256c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ea8, text +0x011d28.
extern "C" __value_in_regs Words gts_ldrcc_012498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011eac, text +0x011d2c.
extern "C" __value_in_regs Words gts_movcs_011eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012014, text +0x011e94.
extern "C" __value_in_regs Words gts_cmp_012014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120e8, text +0x011f68.
extern "C" __value_in_regs Words gts_addgt_0120e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = saved6 + 162u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120f0, text +0x011f70.
extern "C" __value_in_regs Words gts_add_0120f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120f8, text +0x011f78.
extern "C" __value_in_regs Words gts_ldrh_0120f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120fc, text +0x011f7c.
extern "C" __value_in_regs Words gts_add_0120fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01210c, text +0x011f8c.
extern "C" __value_in_regs Words gts_add_01210c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012110, text +0x011f90.
extern "C" __value_in_regs Words gts_add_012110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012118, text +0x011f98.
extern "C" __value_in_regs Words gts_strh_014098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012138, text +0x011fb8.
extern "C" __value_in_regs Words gts_add_012138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01213c, text +0x011fbc.
extern "C" __value_in_regs Words gts_strh_0140bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012158, text +0x011fd8.
extern "C" __value_in_regs Words box_ldr_025284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012164, text +0x011fe4.
extern "C" __value_in_regs Words gts_ldr_012164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012170, text +0x011ff0.
extern "C" __value_in_regs Words gts_ldr_012170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 1068u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01249c, text +0x01231c.
extern "C" __value_in_regs Words gts_movcs_01249c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012624, text +0x0124a4.
extern "C" __value_in_regs Words gts_mov_012624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01270c, text +0x01258c.
extern "C" __value_in_regs Words gts_add_01270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012740, text +0x0125c0.
extern "C" __value_in_regs Words gts_add_01a560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01276c, text +0x0125ec.
extern "C" __value_in_regs Words gts_add_0182b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012934, text +0x0127b4.
extern "C" __value_in_regs Words box_orr_01a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bac, text +0x012a2c.
extern "C" __value_in_regs Words box_add_01b750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bb0, text +0x012a30.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bd0, text +0x012a50.
extern "C" __value_in_regs Words gts_mov_012bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c48, text +0x012ac8.
extern "C" __value_in_regs Words gts_ldrhi_012c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 3492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c50, text +0x012ad0.
extern "C" __value_in_regs Words gts_ldrhi_012c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c58, text +0x012ad8.
extern "C" __value_in_regs Words gts_ldr_012c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cc0, text +0x012b40.
extern "C" __value_in_regs Words gts_addhi_012cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = arg0 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cc4, text +0x012b44.
extern "C" __value_in_regs Words gts_addhi_012cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = saved7 + 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ce4, text +0x012b64.
extern "C" __value_in_regs Words gts_ldreq_012ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cf4, text +0x012b74.
extern "C" __value_in_regs Words gts_ldr_012cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d14, text +0x012b94.
extern "C" __value_in_regs Words gts_bic_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 & ~255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d20, text +0x012ba0.
extern "C" __value_in_regs Words gts_orr_012d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved9 = temp | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d3c, text +0x012bbc.
extern "C" __value_in_regs Words gts_ldrb_012d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d50, text +0x012bd0.
extern "C" __value_in_regs Words gts_movls_012d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012db0, text +0x012c30.
extern "C" __value_in_regs Words box_cmp_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e50, text +0x012cd0.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed0, text +0x012d50.
extern "C" __value_in_regs Words gts_add_019f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed4, text +0x012d54.
extern "C" __value_in_regs Words gts_add_019f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f20, text +0x012da0.
extern "C" __value_in_regs Words gts_ldr_01a090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f6c, text +0x012dec.
extern "C" __value_in_regs Words gts_uxth_019fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fdc, text +0x012e5c.
extern "C" __value_in_regs Words gts_ldr_01a03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fe0, text +0x012e60.
extern "C" __value_in_regs Words gts_ldr_01a040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fec, text +0x012e6c.
extern "C" __value_in_regs Words gts_ldr_01a04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ff8, text +0x012e78.
extern "C" __value_in_regs Words gts_orr_01a058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013020, text +0x012ea0.
extern "C" __value_in_regs Words gts_ldr_01a080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130bc, text +0x012f3c.
extern "C" __value_in_regs Words gts_add_013110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130c0, text +0x012f40.
extern "C" __value_in_regs Words gts_mov_0130c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130cc, text +0x012f4c.
extern "C" __value_in_regs Words gts_str_013120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01313c, text +0x012fbc.
extern "C" __value_in_regs Words gts_ldrb_01313c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013170, text +0x012ff0.
extern "C" __value_in_regs Words gts_ldr_01332c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 3492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01319c, text +0x01301c.
extern "C" __value_in_regs Words gts_cmp_01319c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131d0, text +0x013050.
extern "C" __value_in_regs Words gts_cmp_0131d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131dc, text +0x01305c.
extern "C" __value_in_regs Words gts_cmp_0131dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131e4, text +0x013064.
extern "C" __value_in_regs Words box_cmp_018dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131ec, text +0x01306c.
extern "C" __value_in_regs Words gts_cmp_0131ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 39u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013348, text +0x0131c8.
extern "C" __value_in_regs Words gts_ldrsb_013348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<signed char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133a8, text +0x013228.
extern "C" __value_in_regs Words gts_strb_0133a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133e4, text +0x013264.
extern "C" __value_in_regs Words box_moveq_015b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133f4, text +0x013274.
extern "C" __value_in_regs Words gts_moveq_0137a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013408, text +0x013288.
extern "C" __value_in_regs Words box_movne_00f684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01340c, text +0x01328c.
extern "C" __value_in_regs Words gts_moveq_0137bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013428, text +0x0132a8.
extern "C" __value_in_regs Words box_add_00a1ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0134e0, text +0x013360.
extern "C" __value_in_regs Words gts_str_0134e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013544, text +0x0133c4.
extern "C" __value_in_regs Words gts_ldr_013544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 3440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01354c, text +0x0133cc.
extern "C" __value_in_regs Words gts_ldrne_01354c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013558, text +0x0133d8.
extern "C" __value_in_regs Words gts_str_013558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3432u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013584, text +0x013404.
extern "C" __value_in_regs Words gts_ldr_013584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 3432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0135b8, text +0x013438.
extern "C" __value_in_regs Words box_ldr_01ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01365c, text +0x0134dc.
extern "C" __value_in_regs Words gts_str_01365c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 3440u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013998, text +0x013818.
extern "C" __value_in_regs Words gts_sub_013998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139cc, text +0x01384c.
extern "C" __value_in_regs Words gts_sub_013f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a10, text +0x013890.
extern "C" __value_in_regs Words gts_sub_013a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a14, text +0x013894.
extern "C" __value_in_regs Words gts_str_013a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 56u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a68, text +0x0138e8.
extern "C" __value_in_regs Words gts_sub_013a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a6c, text +0x0138ec.
extern "C" __value_in_regs Words gts_sub_013a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a70, text +0x0138f0.
extern "C" __value_in_regs Words gts_asr_013a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg1) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a80, text +0x013900.
extern "C" __value_in_regs Words gts_sub_013a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a84, text +0x013904.
extern "C" __value_in_regs Words gts_asr_013a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg1) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a8c, text +0x01390c.
extern "C" __value_in_regs Words gts_add_013a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg2 + (arg1 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a98, text +0x013918.
extern "C" __value_in_regs Words gts_movhi_013a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b14, text +0x013994.
extern "C" __value_in_regs Words gts_str_013b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b20, text +0x0139a0.
extern "C" __value_in_regs Words gts_add_013b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b74, text +0x0139f4.
extern "C" __value_in_regs Words gts_ldr_013b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bc4, text +0x013a44.
extern "C" __value_in_regs Words gts_asr_013bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = static_cast<int>(arg0) >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bc8, text +0x013a48.
extern "C" __value_in_regs Words gts_add_013bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c10, text +0x013a90.
extern "C" __value_in_regs Words gts_ldr_013c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c14, text +0x013a94.
extern "C" __value_in_regs Words gts_add_013c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c18, text +0x013a98.
extern "C" __value_in_regs Words gts_add_013c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c7c, text +0x013afc.
extern "C" __value_in_regs Words gts_add_013c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c84, text +0x013b04.
extern "C" __value_in_regs Words gts_str_013c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 16u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ca4, text +0x013b24.
extern "C" __value_in_regs Words gts_strb_013ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 5u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ca8, text +0x013b28.
extern "C" __value_in_regs Words gts_add_013ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cc4, text +0x013b44.
extern "C" __value_in_regs Words gts_asr_013cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg2) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ce0, text +0x013b60.
extern "C" __value_in_regs Words gts_add_013ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + (arg1 >> 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cec, text +0x013b6c.
extern "C" __value_in_regs Words gts_movhi_013cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d40, text +0x013bc0.
extern "C" __value_in_regs Words gts_add_013d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d68, text +0x013be8.
extern "C" __value_in_regs Words gts_sub_013d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d70, text +0x013bf0.
extern "C" __value_in_regs Words gts_sub_013d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dc4, text +0x013c44.
extern "C" __value_in_regs Words gts_bic_013dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 & ~3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013de4, text +0x013c64.
extern "C" __value_in_regs Words gts_ldrne_013de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned *>(arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013e1c, text +0x013c9c.
extern "C" __value_in_regs Words gts_sub_013e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013e60, text +0x013ce0.
extern "C" __value_in_regs Words gts_sub_013e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013eac, text +0x013d2c.
extern "C" __value_in_regs Words gts_ldrb_013eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013eb4, text +0x013d34.
extern "C" __value_in_regs Words gts_ldrb_013eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f48, text +0x013dc8.
extern "C" __value_in_regs Words gts_sub_013f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f4c, text +0x013dcc.
extern "C" __value_in_regs Words gts_str_013f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 4294967288u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fe0, text +0x013e60.
extern "C" __value_in_regs Words gts_sub_013fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fe4, text +0x013e64.
extern "C" __value_in_regs Words gts_str_013fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01403c, text +0x013ebc.
extern "C" __value_in_regs Words gts_ldr_01403c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014068, text +0x013ee8.
extern "C" __value_in_regs Words gts_addgt_014068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved10 = saved8 + 162u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014070, text +0x013ef0.
extern "C" __value_in_regs Words gts_add_014070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014078, text +0x013ef8.
extern "C" __value_in_regs Words gts_ldrh_014078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01407c, text +0x013efc.
extern "C" __value_in_regs Words gts_add_01407c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01408c, text +0x013f0c.
extern "C" __value_in_regs Words gts_add_01408c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014090, text +0x013f10.
extern "C" __value_in_regs Words gts_add_014090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140b8, text +0x013f38.
extern "C" __value_in_regs Words gts_add_0140b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140fc, text +0x013f7c.
extern "C" __value_in_regs Words gts_add_0140fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01410c, text +0x013f8c.
extern "C" __value_in_regs Words gts_ldrheq_01410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014124, text +0x013fa4.
extern "C" __value_in_regs Words gts_uxth_014124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<unsigned short>(arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014128, text +0x013fa8.
extern "C" __value_in_regs Words gts_add_014128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014144, text +0x013fc4.
extern "C" __value_in_regs Words gts_cmp_014144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 45u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141b4, text +0x014034.
extern "C" __value_in_regs Words gts_str_0141b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 328u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141e8, text +0x014068.
extern "C" __value_in_regs Words gts_ldr_0141e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014204, text +0x014084.
extern "C" __value_in_regs Words gts_mvnne_014204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01421c, text +0x01409c.
extern "C" __value_in_regs Words gts_strb_01421c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 349u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01423c, text +0x0140bc.
extern "C" __value_in_regs Words gts_strb_01423c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 105u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014268, text +0x0140e8.
extern "C" __value_in_regs Words gts_strb_014268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 349u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142d8, text +0x014158.
extern "C" __value_in_regs Words gts_strb_0144d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 248u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014338, text +0x0141b8.
extern "C" __value_in_regs Words gts_strb_014338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014364, text +0x0141e4.
extern "C" __value_in_regs Words gts_ldr_0143c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014368, text +0x0141e8.
extern "C" __value_in_regs Words gts_cmp_014368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014370, text +0x0141f0.
extern "C" __value_in_regs Words gts_sub_014370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014384, text +0x014204.
extern "C" __value_in_regs Words gts_strb_0143dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014388, text +0x014208.
extern "C" __value_in_regs Words gts_strb_014388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143a8, text +0x014228.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143e0, text +0x014260.
extern "C" __value_in_regs Words gts_strb_0143e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014440, text +0x0142c0.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014460, text +0x0142e0.
extern "C" __value_in_regs Words gts_ldrsb_01aee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014488, text +0x014308.
extern "C" __value_in_regs Words gts_strb_014488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 104u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01456c, text +0x0143ec.
extern "C" __value_in_regs Words gts_ldr_01456c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145d8, text +0x014458.
extern "C" __value_in_regs Words gts_str_01af18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0145f0, text +0x014470.
extern "C" __value_in_regs Words gts_strb_01af30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014704, text +0x014584.
extern "C" __value_in_regs Words gts_strb_014704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 84u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01470c, text +0x01458c.
extern "C" __value_in_regs Words gts_str_015e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 88u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014718, text +0x014598.
extern "C" __value_in_regs Words box_strb_008e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 104u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01471c, text +0x01459c.
extern "C" __value_in_regs Words gts_strb_01471c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 105u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014778, text +0x0145f8.
extern "C" __value_in_regs Words gts_strb_014b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 348u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0147c8, text +0x014648.
extern "C" __value_in_regs Words gts_ldrb_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014804, text +0x014684.
extern "C" __value_in_regs Words gts_subne_014804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01481c, text +0x01469c.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014848, text +0x0146c8.
extern "C" __value_in_regs Words gts_cmp_014848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01484c, text +0x0146cc.
extern "C" __value_in_regs Words gts_movcs_01484c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014940, text +0x0147c0.
extern "C" __value_in_regs Words gts_strb_014c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg1 + 248u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01498c, text +0x01480c.
extern "C" __value_in_regs Words gts_add_014c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a10, text +0x014890.
extern "C" __value_in_regs Words gts_mov_014a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a4c, text +0x0148cc.
extern "C" __value_in_regs Words box_mov_01b168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a74, text +0x0148f4.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014b88, text +0x014a08.
extern "C" __value_in_regs Words gts_ldr_014cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d80, text +0x014c00.
extern "C" __value_in_regs Words gts_ldr_014d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d84, text +0x014c04.
extern "C" __value_in_regs Words gts_rsb_014d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d90, text +0x014c10.
extern "C" __value_in_regs Words gts_ldr_014d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d94, text +0x014c14.
extern "C" __value_in_regs Words gts_ldr_014e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014de0, text +0x014c60.
extern "C" __value_in_regs Words gts_add_014de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dec, text +0x014c6c.
extern "C" __value_in_regs Words gts_add_014dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014df0, text +0x014c70.
extern "C" __value_in_regs Words gts_strh_014df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dfc, text +0x014c7c.
extern "C" __value_in_regs Words gts_strh_014dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e0c, text +0x014c8c.
extern "C" __value_in_regs Words box_strb_026688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e10, text +0x014c90.
extern "C" __value_in_regs Words box_strb_02668c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e4c, text +0x014ccc.
extern "C" __value_in_regs Words box_str_0266c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e50, text +0x014cd0.
extern "C" __value_in_regs Words box_str_0266cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e54, text +0x014cd4.
extern "C" __value_in_regs Words box_str_0266d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e58, text +0x014cd8.
extern "C" __value_in_regs Words box_str_0266d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e60, text +0x014ce0.
extern "C" __value_in_regs Words gts_add_014e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014edc, text +0x014d5c.
extern "C" __value_in_regs Words gts_ldr_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f70, text +0x014df0.
extern "C" __value_in_regs Words gts_add_0151d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fbc, text +0x014e3c.
extern "C" __value_in_regs Words gts_mov_014fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fd8, text +0x014e58.
extern "C" __value_in_regs Words gts_add_014fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fdc, text +0x014e5c.
extern "C" __value_in_regs Words gts_add_014fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fec, text +0x014e6c.
extern "C" __value_in_regs Words gts_mov_014fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015004, text +0x014e84.
extern "C" __value_in_regs Words gts_strb_015004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 328u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015014, text +0x014e94.
extern "C" __value_in_regs Words gts_add_015014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015020, text +0x014ea0.
extern "C" __value_in_regs Words gts_sub_015020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015024, text +0x014ea4.
extern "C" __value_in_regs Words gts_strb_015024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 17u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01504c, text +0x014ecc.
extern "C" __value_in_regs Words gts_sub_01504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150f4, text +0x014f74.
extern "C" __value_in_regs Words gts_add_0150f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150f8, text +0x014f78.
extern "C" __value_in_regs Words gts_add_0150f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01515c, text +0x014fdc.
extern "C" __value_in_regs Words gts_sub_0151f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 332u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015188, text +0x015008.
extern "C" __value_in_regs Words gts_add_015188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01518c, text +0x01500c.
extern "C" __value_in_regs Words gts_add_01518c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01520c, text +0x01508c.
extern "C" __value_in_regs Words gts_add_01520c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01521c, text +0x01509c.
extern "C" __value_in_regs Words gts_add_01521c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0152e0, text +0x015160.
extern "C" __value_in_regs Words gts_add_0152e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01531c, text +0x01519c.
extern "C" __value_in_regs Words gts_str_01531c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015320, text +0x0151a0.
extern "C" __value_in_regs Words gts_strb_015320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 248u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015324, text +0x0151a4.
extern "C" __value_in_regs Words gts_str_015324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015328, text +0x0151a8.
extern "C" __value_in_regs Words gts_str_015328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015334, text +0x0151b4.
extern "C" __value_in_regs Words gts_str_015334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 16u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015368, text +0x0151e8.
extern "C" __value_in_regs Words gts_add_015368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01536c, text +0x0151ec.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01543c, text +0x0152bc.
extern "C" __value_in_regs Words gts_ldrh_015450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015460, text +0x0152e0.
extern "C" __value_in_regs Words gts_tst_015460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved8 & saved7) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01546c, text +0x0152ec.
extern "C" __value_in_regs Words gts_ldr_01546c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015480, text +0x015300.
extern "C" __value_in_regs Words gts_ldrhi_015480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015488, text +0x015308.
extern "C" __value_in_regs Words gts_movhi_015488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015490, text +0x015310.
extern "C" __value_in_regs Words gts_add_015490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg0 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015494, text +0x015314.
extern "C" __value_in_regs Words gts_ldrb_015494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved9 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015688, text +0x015508.
extern "C" __value_in_regs Words gts_strb_015688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015734, text +0x0155b4.
extern "C" __value_in_regs Words gts_strb_015734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 61u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157ac, text +0x01562c.
extern "C" __value_in_regs Words gts_ldreq_0157ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157d8, text +0x015658.
extern "C" __value_in_regs Words gts_ldrb_0157d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157dc, text +0x01565c.
extern "C" __value_in_regs Words box_ldrh_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157e0, text +0x015660.
extern "C" __value_in_regs Words gts_ldrb_0157e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015824, text +0x0156a4.
extern "C" __value_in_regs Words gts_ldr_015b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01588c, text +0x01570c.
extern "C" __value_in_regs Words gts_ldr_01588c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015898, text +0x015718.
extern "C" __value_in_regs Words gts_add_015898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01589c, text +0x01571c.
extern "C" __value_in_regs Words gts_add_0159ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 780u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01599c, text +0x01581c.
extern "C" __value_in_regs Words gts_ldr_015a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159a8, text +0x015828.
extern "C" __value_in_regs Words gts_add_0159a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a98, text +0x015918.
extern "C" __value_in_regs Words gts_add_015a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015af8, text +0x015978.
extern "C" __value_in_regs Words box_cmp_024c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015be0, text +0x015a60.
extern "C" __value_in_regs Words gts_ldr_015be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bec, text +0x015a6c.
extern "C" __value_in_regs Words gts_add_015bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bf0, text +0x015a70.
extern "C" __value_in_regs Words gts_add_015bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 780u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c8c, text +0x015b0c.
extern "C" __value_in_regs Words gts_cmp_015c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 32u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d10, text +0x015b90.
extern "C" __value_in_regs Words gts_mov_015d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d14, text +0x015b94.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d30, text +0x015bb0.
extern "C" __value_in_regs Words gts_mov_015d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d98, text +0x015c18.
extern "C" __value_in_regs Words gts_strb_015d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 248u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015da8, text +0x015c28.
extern "C" __value_in_regs Words gts_sub_015da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 - 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015db0, text +0x015c30.
extern "C" __value_in_regs Words gts_str_015db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 16u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015de4, text +0x015c64.
extern "C" __value_in_regs Words gts_strb_015de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 60u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015dec, text +0x015c6c.
extern "C" __value_in_regs Words gts_strb_015dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 61u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015df4, text +0x015c74.
extern "C" __value_in_regs Words gts_str_015df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 64u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0160d8, text +0x015f58.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016138, text +0x015fb8.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165a8, text +0x016428.
extern "C" __value_in_regs Words gts_str_0172a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967264u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165b4, text +0x016434.
extern "C" __value_in_regs Words gts_mov_0165b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165c8, text +0x016448.
extern "C" __value_in_regs Words gts_add_0165c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 2304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016680, text +0x016500.
extern "C" __value_in_regs Words gts_strbne_016680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016694, text +0x016514.
extern "C" __value_in_regs Words gts_str_016694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 28u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166b4, text +0x016534.
extern "C" __value_in_regs Words gts_add_0166b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166c8, text +0x016548.
extern "C" __value_in_regs Words gts_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016798, text +0x016618.
extern "C" __value_in_regs Words gts_sub_016798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167a4, text +0x016624.
extern "C" __value_in_regs Words gts_ldr_0167a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167b0, text +0x016630.
extern "C" __value_in_regs Words gts_ldr_0167b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167bc, text +0x01663c.
extern "C" __value_in_regs Words gts_ldr_0167bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167ec, text +0x01666c.
extern "C" __value_in_regs Words gts_strb_0167ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167f0, text +0x016670.
extern "C" __value_in_regs Words gts_ldr_0167f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016808, text +0x016688.
extern "C" __value_in_regs Words gts_add_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    unsigned temp;
    temp = base + 304u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016830, text +0x0166b0.
extern "C" __value_in_regs Words gts_ldr_016830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016864, text +0x0166e4.
extern "C" __value_in_regs Words gts_ldr_016864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016884, text +0x016704.
extern "C" __value_in_regs Words gts_ldr_016884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168dc, text +0x01675c.
extern "C" __value_in_regs Words gts_add_0168dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168e0, text +0x016760.
extern "C" __value_in_regs Words gts_ldr_0168e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01690c, text +0x01678c.
extern "C" __value_in_regs Words gts_ldr_01690c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 316u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01695c, text +0x0167dc.
extern "C" __value_in_regs Words gts_ldr_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016988, text +0x016808.
extern "C" __value_in_regs Words gts_add_016988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01698c, text +0x01680c.
extern "C" __value_in_regs Words gts_ldr_01698c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0169c8, text +0x016848.
extern "C" __value_in_regs Words gts_add_0169c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a08, text +0x016888.
extern "C" __value_in_regs Words gts_ldr_016a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a14, text +0x016894.
extern "C" __value_in_regs Words gts_mov_016a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a34, text +0x0168b4.
extern "C" __value_in_regs Words gts_add_016a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a3c, text +0x0168bc.
extern "C" __value_in_regs Words gts_ldr_016a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a44, text +0x0168c4.
extern "C" __value_in_regs Words gts_mov_016a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a64, text +0x0168e4.
extern "C" __value_in_regs Words gts_add_016a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a6c, text +0x0168ec.
extern "C" __value_in_regs Words gts_add_016a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a94, text +0x016914.
extern "C" __value_in_regs Words gts_add_016a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016aac, text +0x01692c.
extern "C" __value_in_regs Words gts_ldr_016aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ab4, text +0x016934.
extern "C" __value_in_regs Words gts_ldr_016ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 276u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b24, text +0x0169a4.
extern "C" __value_in_regs Words gts_ldr_016b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b8c, text +0x016a0c.
extern "C" __value_in_regs Words gts_strb_017e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 21u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c48, text +0x016ac8.
extern "C" __value_in_regs Words gts_ldr_016c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 268u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016cec, text +0x016b6c.
extern "C" __value_in_regs Words gts_strb_016cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 21u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d18, text +0x016b98.
extern "C" __value_in_regs Words gts_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = *reinterpret_cast<unsigned *>(base + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ddc, text +0x016c5c.
extern "C" __value_in_regs Words gts_sub_016ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016de0, text +0x016c60.
extern "C" __value_in_regs Words gts_str_016de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016df8, text +0x016c78.
extern "C" __value_in_regs Words gts_strh_016df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e00, text +0x016c80.
extern "C" __value_in_regs Words box_add_01d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016eac, text +0x016d2c.
extern "C" __value_in_regs Words gts_ldr_016eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016eb0, text +0x016d30.
extern "C" __value_in_regs Words gts_mov_016eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ebc, text +0x016d3c.
extern "C" __value_in_regs Words gts_ldr_016ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ed8, text +0x016d58.
extern "C" __value_in_regs Words gts_add_016ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ee0, text +0x016d60.
extern "C" __value_in_regs Words gts_ldr_016ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 304u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ee8, text +0x016d68.
extern "C" __value_in_regs Words gts_mov_016ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f08, text +0x016d88.
extern "C" __value_in_regs Words gts_add_016f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f1c, text +0x016d9c.
extern "C" __value_in_regs Words gts_ldr_016f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f44, text +0x016dc4.
extern "C" __value_in_regs Words gts_add_016f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f58, text +0x016dd8.
extern "C" __value_in_regs Words gts_ldr_016f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01707c, text +0x016efc.
extern "C" __value_in_regs Words gts_ldrb_01707c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017084, text +0x016f04.
extern "C" __value_in_regs Words gts_ldrne_017084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017128, text +0x016fa8.
extern "C" __value_in_regs Words gts_ldr_017128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017180, text +0x017000.
extern "C" __value_in_regs Words gts_ldr_017180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171bc, text +0x01703c.
extern "C" __value_in_regs Words gts_ldr_0171bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved7 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01720c, text +0x01708c.
extern "C" __value_in_regs Words gts_ldr_01720c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 272u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017250, text +0x0170d0.
extern "C" __value_in_regs Words gts_add_017250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017290, text +0x017110.
extern "C" __value_in_regs Words gts_add_017290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172a4, text +0x017124.
extern "C" __value_in_regs Words gts_sub_0172a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172bc, text +0x01713c.
extern "C" __value_in_regs Words gts_add_0172bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172ec, text +0x01716c.
extern "C" __value_in_regs Words gts_ldr_0172ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 272u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017394, text +0x017214.
extern "C" __value_in_regs Words gts_strb_017394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 21u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01743c, text +0x0172bc.
extern "C" __value_in_regs Words gts_ldr_01743c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017524, text +0x0173a4.
extern "C" __value_in_regs Words gts_ldr_017524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 280u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017654, text +0x0174d4.
extern "C" __value_in_regs Words gts_ldr_017654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d94, text +0x017c14.
extern "C" __value_in_regs Words box_ldr_01e718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f44, text +0x017dc4.
extern "C" __value_in_regs Words gts_ldrne_017f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f60, text +0x017de0.
extern "C" __value_in_regs Words gts_streq_017f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f6c, text +0x017dec.
extern "C" __value_in_regs Words gts_streq_017f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f78, text +0x017df8.
extern "C" __value_in_regs Words gts_streq_017f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017fa8, text +0x017e28.
extern "C" __value_in_regs Words box_strb_017b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 21u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0180cc, text +0x017f4c.
extern "C" __value_in_regs Words gts_ldr_019dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0180dc, text +0x017f5c.
extern "C" __value_in_regs Words gts_ldr_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018124, text +0x017fa4.
extern "C" __value_in_regs Words gts_ldr_01a698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181d0, text +0x018050.
extern "C" __value_in_regs Words gts_add_0181d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181d4, text +0x018054.
extern "C" __value_in_regs Words gts_add_0181d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181e4, text +0x018064.
extern "C" __value_in_regs Words gts_str_0181e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 332u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018210, text +0x018090.
extern "C" __value_in_regs Words gts_sub_018210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018214, text +0x018094.
extern "C" __value_in_regs Words gts_lsr_018214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01825c, text +0x0180dc.
extern "C" __value_in_regs Words box_mov_00fbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01827c, text +0x0180fc.
extern "C" __value_in_regs Words gts_add_01827c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018280, text +0x018100.
extern "C" __value_in_regs Words gts_mov_018280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018290, text +0x018110.
extern "C" __value_in_regs Words gts_mov_018290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018294, text +0x018114.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182ac, text +0x01812c.
extern "C" __value_in_regs Words gts_mov_0182ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183b8, text +0x018238.
extern "C" __value_in_regs Words gts_add_01a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183c8, text +0x018248.
extern "C" __value_in_regs Words gts_str_0183c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183cc, text +0x01824c.
extern "C" __value_in_regs Words gts_add_01a734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183dc, text +0x01825c.
extern "C" __value_in_regs Words gts_sub_01a748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01840c, text +0x01828c.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018494, text +0x018314.
extern "C" __value_in_regs Words gts_mov_018850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0184b4, text +0x018334.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01859c, text +0x01841c.
extern "C" __value_in_regs Words gts_mov_01859c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0185b4, text +0x018434.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0185e0, text +0x018460.
extern "C" __value_in_regs Words gts_sub_0185e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0185ec, text +0x01846c.
extern "C" __value_in_regs Words gts_lsl_0185ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0185f0, text +0x018470.
extern "C" __value_in_regs Words box_and_0175c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01860c, text +0x01848c.
extern "C" __value_in_regs Words gts_orr_01860c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 | arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018680, text +0x018500.
extern "C" __value_in_regs Words gts_mov_018680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01868c, text +0x01850c.
extern "C" __value_in_regs Words gts_mov_01868c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186d0, text +0x018550.
extern "C" __value_in_regs Words gts_mov_0186d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018718, text +0x018598.
extern "C" __value_in_regs Words gts_mov_018718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018778, text +0x0185f8.
extern "C" __value_in_regs Words gts_add_0187d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188f4, text +0x018774.
extern "C" __value_in_regs Words gts_mov_0188f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a24, text +0x0188a4.
extern "C" __value_in_regs Words box_ldr_026fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a38, text +0x0188b8.
extern "C" __value_in_regs Words gts_add_018a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a58, text +0x0188d8.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b58, text +0x0189d8.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b5c, text +0x0189dc.
extern "C" __value_in_regs Words gts_add_018b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e4c, text +0x018ccc.
extern "C" __value_in_regs Words gts_mov_019168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f68, text +0x018de8.
extern "C" __value_in_regs Words gts_ldr_019eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 324u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01908c, text +0x018f0c.
extern "C" __value_in_regs Words gts_add_01908c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192d0, text +0x019150.
extern "C" __value_in_regs Words gts_ldrb_0192d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192d8, text +0x019158.
extern "C" __value_in_regs Words gts_ldrbeq_0192d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg0 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192f0, text +0x019170.
extern "C" __value_in_regs Words gts_strb_0192f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 1065u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192f8, text +0x019178.
extern "C" __value_in_regs Words gts_ldrb_0192f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 1064u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019370, text +0x0191f0.
extern "C" __value_in_regs Words gts_addeq_019370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019374, text +0x0191f4.
extern "C" __value_in_regs Words gts_addeq_019374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019378, text +0x0191f8.
extern "C" __value_in_regs Words gts_addne_019378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01937c, text +0x0191fc.
extern "C" __value_in_regs Words gts_addne_01937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193a0, text +0x019220.
extern "C" __value_in_regs Words gts_add_0193a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193b4, text +0x019234.
extern "C" __value_in_regs Words gts_strb_0193b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193b8, text +0x019238.
extern "C" __value_in_regs Words gts_strb_0193b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 93u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193bc, text +0x01923c.
extern "C" __value_in_regs Words gts_strb_0193bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 94u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194d4, text +0x019354.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195f0, text +0x019470.
extern "C" __value_in_regs Words gts_add_0195f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019618, text +0x019498.
extern "C" __value_in_regs Words gts_strb_019618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 38u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019754, text +0x0195d4.
extern "C" __value_in_regs Words gts_ldr_019754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 3512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197b8, text +0x019638.
extern "C" __value_in_regs Words gts_add_0197b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197f4, text +0x019674.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019824, text +0x0196a4.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019880, text +0x019700.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019940, text +0x0197c0.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019efc, text +0x019d7c.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a0f8, text +0x019f78.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a40c, text +0x01a28c.
extern "C" __value_in_regs Words gts_ldr_01a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a510, text +0x01a390.
extern "C" __value_in_regs Words gts_str_01a510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a518, text +0x01a398.
extern "C" __value_in_regs Words gts_str_01a518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a550, text +0x01a3d0.
extern "C" __value_in_regs Words gts_str_01a550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 156u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a610, text +0x01a490.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a614, text +0x01a494.
extern "C" __value_in_regs Words gts_ldr_01a614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a68c, text +0x01a50c.
extern "C" __value_in_regs Words gts_sub_01a68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6e8, text +0x01a568.
extern "C" __value_in_regs Words gts_str_01a6e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294966976u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6f0, text +0x01a570.
extern "C" __value_in_regs Words gts_str_01a6f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6f8, text +0x01a578.
extern "C" __value_in_regs Words gts_str_01a6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967140u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a72c, text +0x01a5ac.
extern "C" __value_in_regs Words gts_str_01a72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294966976u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a760, text +0x01a5e0.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a7ec, text +0x01a66c.
extern "C" __value_in_regs Words gts_sub_01a98c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab3c, text +0x01a9bc.
extern "C" __value_in_regs Words gts_sub_01ae98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b0a4, text +0x01af24.
extern "C" __value_in_regs Words gts_add_01b0dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b144, text +0x01afc4.
extern "C" __value_in_regs Words gts_ldrb_01b190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023bdc, text +0x023a5c.
extern "C" __value_in_regs Words gts_ldreq_023bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023c28, text +0x023aa8.
extern "C" __value_in_regs Words gts_str_023c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 8u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023c38, text +0x023ab8.
extern "C" __value_in_regs Words gts_str_023c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023c6c, text +0x023aec.
extern "C" __value_in_regs Words gts_movne_023d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        arg1 = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023c70, text +0x023af0.
extern "C" __value_in_regs Words gts_strne_023cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023c80, text +0x023b00.
extern "C" __value_in_regs Words gts_strne_023c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cd4, text +0x023b54.
extern "C" __value_in_regs Words gts_moveq_023cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg1 = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d00, text +0x023b80.
extern "C" __value_in_regs Words gts_ldr_023f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023de8, text +0x023c68.
extern "C" __value_in_regs Words gts_ldr_023de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023df4, text +0x023c74.
extern "C" __value_in_regs Words gts_str_023df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 8u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023e0c, text +0x023c8c.
extern "C" __value_in_regs Words gts_str_023e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 12u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023e28, text +0x023ca8.
extern "C" __value_in_regs Words gts_strne_023e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(temp + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023e5c, text +0x023cdc.
extern "C" __value_in_regs Words gts_moveq_023e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023e64, text +0x023ce4.
extern "C" __value_in_regs Words gts_ldrb_023e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ed0, text +0x023d50.
extern "C" __value_in_regs Words gts_ldr_023ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = *reinterpret_cast<unsigned *>(temp + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ee4, text +0x023d64.
extern "C" __value_in_regs Words gts_ldr_023ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved10 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023f54, text +0x023dd4.
extern "C" __value_in_regs Words gts_ldr_024284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023f84, text +0x023e04.
extern "C" __value_in_regs Words gts_ldrbne_023f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023f98, text +0x023e18.
extern "C" __value_in_regs Words gts_ldrbne_02409c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = *reinterpret_cast<unsigned char *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fa8, text +0x023e28.
extern "C" __value_in_regs Words gts_ldrb_0241b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fb4, text +0x023e34.
extern "C" __value_in_regs Words gts_strb_0241bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fec, text +0x023e6c.
extern "C" __value_in_regs Words gts_ldr_024258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved9 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ff4, text +0x023e74.
extern "C" __value_in_regs Words gts_streq_024260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved9 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024000, text +0x023e80.
extern "C" __value_in_regs Words gts_ldr_024060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024008, text +0x023e88.
extern "C" __value_in_regs Words gts_streq_024068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved9 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02400c, text +0x023e8c.
extern "C" __value_in_regs Words gts_strne_02406c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved9 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024088, text +0x023f08.
extern "C" __value_in_regs Words gts_strb_024088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0240cc, text +0x023f4c.
extern "C" __value_in_regs Words gts_strb_0240cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024144, text +0x023fc4.
extern "C" __value_in_regs Words gts_ldr_02426c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved9 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02414c, text +0x023fcc.
extern "C" __value_in_regs Words gts_streq_024274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved9 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024150, text +0x023fd0.
extern "C" __value_in_regs Words gts_strne_024278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved9 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02418c, text +0x02400c.
extern "C" __value_in_regs Words gts_ldrbne_02418c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned char *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0241a0, text +0x024020.
extern "C" __value_in_regs Words gts_ldrbne_0242a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242b4, text +0x024134.
extern "C" __value_in_regs Words gts_strbne_0242b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved9) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242c0, text +0x024140.
extern "C" __value_in_regs Words gts_ldr_0242c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242e0, text +0x024160.
extern "C" __value_in_regs Words gts_ldr_0242e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242e8, text +0x024168.
extern "C" __value_in_regs Words gts_streq_0242e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242f4, text +0x024174.
extern "C" __value_in_regs Words gts_ldr_0242f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0242fc, text +0x02417c.
extern "C" __value_in_regs Words gts_streq_0242fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 8u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024300, text +0x024180.
extern "C" __value_in_regs Words gts_strne_024300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 12u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
