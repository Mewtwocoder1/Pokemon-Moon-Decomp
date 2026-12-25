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

// File 0x0007c0, text +0x000640.
extern "C" __value_in_regs Words joinfestaselectword_strb_000854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2352u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000890, text +0x000710.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c8, text +0x000748.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e4, text +0x000764.
extern "C" __value_in_regs Words resort_str_01f0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00090c, text +0x00078c.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000918, text +0x000798.
extern "C" __value_in_regs Words joinfestaselectword_ldr_0009a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000940, text +0x0007c0.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000960, text +0x0007e0.
extern "C" __value_in_regs Words gts_add_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000964, text +0x0007e4.
extern "C" __value_in_regs Words gts_add_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000978, text +0x0007f8.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00097c, text +0x0007fc.
extern "C" __value_in_regs Words object_ldr_007444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 212u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words gts_add_006c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000990, text +0x000810.
extern "C" __value_in_regs Words box_str_00a8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + saved6) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00099c, text +0x00081c.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a4, text +0x000824.
extern "C" __value_in_regs Words box_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words mysterygift_ldr_0080d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words joinfestaselectword_ldr_0009f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009fc, text +0x00087c.
extern "C" __value_in_regs Words miracletrade_mov_003e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 9u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words joinfestaselectword_ldr_000a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 2348u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a38, text +0x0008b8.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a60, text +0x0008e0.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_001874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a6c, text +0x0008ec.
extern "C" __value_in_regs Words joinfestaselectword_add_000a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a7c, text +0x0008fc.
extern "C" __value_in_regs Words joinfestaselectword_ldr_000a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000adc, text +0x00095c.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae4, text +0x000964.
extern "C" __value_in_regs Words box_ldr_01aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af4, text +0x000974.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b08, text +0x000988.
extern "C" __value_in_regs Words gts_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words joinfestaselectword_strb_000b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 2352u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b74, text +0x0009f4.
extern "C" __value_in_regs Words joinfestaselectword_strb_000b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb4, text +0x000a34.
extern "C" __value_in_regs Words kawaigari_ldr_006120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c04, text +0x000a84.
extern "C" __value_in_regs Words joinfestaselectword_ldrb_0031a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c10, text +0x000a90.
extern "C" __value_in_regs Words regulationselect_add_007b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c14, text +0x000a94.
extern "C" __value_in_regs Words live_add_007654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c28, text +0x000aa8.
extern "C" __value_in_regs Words joinfestaselectword_ldr_002a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c68, text +0x000ae8.
extern "C" __value_in_regs Words joinfestaselectword_strb_000c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2352u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cac, text +0x000b2c.
extern "C" __value_in_regs Words joinfestaselectword_ldr_000cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd4, text +0x000b54.
extern "C" __value_in_regs Words joinfestaselectword_moveq_00311c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce0, text +0x000b60.
extern "C" __value_in_regs Words joinfestaselectword_movne_003128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cf0, text +0x000b70.
extern "C" __value_in_regs Words mysterygift_add_005a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words joinfestaselectword_ldrb_003184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d78, text +0x000bf8.
extern "C" __value_in_regs Words joinfestaselectword_ldr_0031c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words joinfestaselectword_mov_000e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 86u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e4c, text +0x000ccc.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e68, text +0x000ce8.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e70, text +0x000cf0.
extern "C" __value_in_regs Words gts_add_014fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e74, text +0x000cf4.
extern "C" __value_in_regs Words gts_add_014fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words joinfestaselectword_add_000e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words box_str_01b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e94, text +0x000d14.
extern "C" __value_in_regs Words regulationselect_str_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e98, text +0x000d18.
extern "C" __value_in_regs Words gts_str_01af18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e9c, text +0x000d1c.
extern "C" __value_in_regs Words qrreader_strb_003f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea0, text +0x000d20.
extern "C" __value_in_regs Words regulationselect_str_002a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea4, text +0x000d24.
extern "C" __value_in_regs Words kisekae_str_00828c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words joinfestaselectword_str_000ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2348u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec8, text +0x000d48.
extern "C" __value_in_regs Words joinfestaselectword_strb_000ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2352u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed8, text +0x000d58.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000edc, text +0x000d5c.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001094, text +0x000f14.
extern "C" __value_in_regs Words kawaigari_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words gts_add_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f8, text +0x000f78.
extern "C" __value_in_regs Words gts_add_007280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words findermenu_ldr_0034fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words joinfestaselectword_ldrb_001298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words box_cmp_015c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f4, text +0x001074.
extern "C" __value_in_regs Words battlespot_ldr_00c11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001254, text +0x0010d4.
extern "C" __value_in_regs Words mysterygift_movne_008afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001258, text +0x0010d8.
extern "C" __value_in_regs Words bag_add_00ed8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013e4, text +0x001264.
extern "C" __value_in_regs Words joinfestaselectword_mov_001474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001408, text +0x001288.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words joinfestaselectword_mov_00258c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words gamesync_ldr_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words regulationselect_strb_005898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f0, text +0x001470.
extern "C" __value_in_regs Words kisekae_ldr_007514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001600, text +0x001480.
extern "C" __value_in_regs Words object_add_007e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001640, text +0x0014c0.
extern "C" __value_in_regs Words joinfestaselectword_add_001640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001658, text +0x0014d8.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c0, text +0x001540.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016c4, text +0x001544.
extern "C" __value_in_regs Words nbr_add_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016cc, text +0x00154c.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e0, text +0x001560.
extern "C" __value_in_regs Words resort_sub_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016fc, text +0x00157c.
extern "C" __value_in_regs Words joinfestaselectword_sub_0016fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001738, text +0x0015b8.
extern "C" __value_in_regs Words kisekae_add_00410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001740, text +0x0015c0.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs Words fieldmenu_add_0081a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e4, text +0x001664.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e8, text +0x001668.
extern "C" __value_in_regs Words gts_add_0140fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001854, text +0x0016d4.
extern "C" __value_in_regs Words evolution_strb_001b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 80u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001898, text +0x001718.
extern "C" __value_in_regs Words joinfestaselectword_moveq_001898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words joinfestaselectword_str_0018e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 236u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words joinfestaselectword_strb_001908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 240u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words joinfestaselectword_ldr_001968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ac, text +0x00182c.
extern "C" __value_in_regs Words connection_ldrb_0022a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words joinfesta_add_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b8, text +0x001838.
extern "C" __value_in_regs Words joinfesta_add_00dff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words resort_uxth_0222c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a08, text +0x001888.
extern "C" __value_in_regs Words box_uxth_01da94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a54, text +0x0018d4.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a7c, text +0x0018fc.
extern "C" __value_in_regs Words gts_strb_01ad0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a98, text +0x001918.
extern "C" __value_in_regs Words battlespot_ldreq_016a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a9c, text +0x00191c.
extern "C" __value_in_regs Words joinfestaselectword_cmpeq_001a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words joinfesta_ldr_00d788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b64, text +0x0019e4.
extern "C" __value_in_regs Words gts_str_015df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 64u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b6c, text +0x0019ec.
extern "C" __value_in_regs Words evolution_strb_001cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c68, text +0x001ae8.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d2c, text +0x001bac.
extern "C" __value_in_regs Words gamesync_add_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words gts_add_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db4, text +0x001c34.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e38, text +0x001cb8.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e3c, text +0x001cbc.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
extern "C" __value_in_regs Words joinfestaselectword_strb_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 60u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e68, text +0x001ce8.
extern "C" __value_in_regs Words joinfestaselectword_str_001e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 232u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e6c, text +0x001cec.
extern "C" __value_in_regs Words joinfestaselectword_str_001e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 236u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eec, text +0x001d6c.
extern "C" __value_in_regs Words joinfesta_add_009a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words joinfesta_add_009a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002058, text +0x001ed8.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words resort_mov_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002560, text +0x0023e0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 230u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025fc, text +0x00247c.
extern "C" __value_in_regs Words sequenceplayer_mov_00a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002930, text +0x0027b0.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00298c, text +0x00280c.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b6c, text +0x0029ec.
extern "C" __value_in_regs Words joinfesta_add_004a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b74, text +0x0029f4.
extern "C" __value_in_regs Words joinfesta_add_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c68, text +0x002ae8.
extern "C" __value_in_regs Words kawaigari_ldr_010d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d44, text +0x002bc4.
extern "C" __value_in_regs Words kisekae_add_003a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d5c, text +0x002bdc.
extern "C" __value_in_regs Words joinfestaselectword_add_002d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d60, text +0x002be0.
extern "C" __value_in_regs Words joinfestaselectword_add_002d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d68, text +0x002be8.
extern "C" __value_in_regs Words joinfestaselectword_ldr_002d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d8c, text +0x002c0c.
extern "C" __value_in_regs Words box_ldrb_021a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs Words joinfestaselectword_addeq_002da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = saved9 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da8, text +0x002c28.
extern "C" __value_in_regs Words joinfestaselectword_addeq_002da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = saved9 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002db4, text +0x002c34.
extern "C" __value_in_regs Words joinfestaselectword_str_002db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 248u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc4, text +0x002c44.
extern "C" __value_in_regs Words joinfestaselectword_str_002dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2348u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dcc, text +0x002c4c.
extern "C" __value_in_regs Words joinfestaselectword_add_002dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd4, text +0x002c54.
extern "C" __value_in_regs Words joinfestaselectword_add_002dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de0, text +0x002c60.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df0, text +0x002c70.
extern "C" __value_in_regs Words kisekae_str_002be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e38, text +0x002cb8.
extern "C" __value_in_regs Words kawaigari_ldr_007eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e58, text +0x002cd8.
extern "C" __value_in_regs Words joinfestaselectword_ldr_002e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 2348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words box_ldrb_0219c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002edc, text +0x002d5c.
extern "C" __value_in_regs Words regulationselect_str_0057bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef4, text +0x002d74.
extern "C" __value_in_regs Words resort_ldr_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f74, text +0x002df4.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003050, text +0x002ed0.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003058, text +0x002ed8.
extern "C" __value_in_regs Words gamesync_str_003d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a4, text +0x002f24.
extern "C" __value_in_regs Words live_str_008538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e8, text +0x002f68.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f4, text +0x002f74.
extern "C" __value_in_regs Words joinfestaselectword_ldr_0030f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003160, text +0x002fe0.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00316c, text +0x002fec.
extern "C" __value_in_regs Words gts_ldr_01a614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003240, text +0x0030c0.
extern "C" __value_in_regs Words kawaigari_ldr_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
