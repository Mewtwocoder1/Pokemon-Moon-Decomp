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

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words fieldmenu_ldrb_001eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 235u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d10, text +0x000b90.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d48, text +0x000bc8.
extern "C" __value_in_regs Words fieldmenu_ldrb_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 235u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d50, text +0x000bd0.
extern "C" __value_in_regs Words fieldmenu_strb_001f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 235u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d60, text +0x000be0.
extern "C" __value_in_regs Words fieldmenu_ldrb_001788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 234u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da8, text +0x000c28.
extern "C" __value_in_regs Words fieldmenu_strb_001790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 234u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words kawaigari_add_017170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e40, text +0x000cc0.
extern "C" __value_in_regs Words fieldmenu_strb_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 234u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words fieldmenu_mov_000f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 151u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f24, text +0x000da4.
extern "C" __value_in_regs Words resort_add_01d008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc0, text +0x000e40.
extern "C" __value_in_regs Words fieldmenu_strb_000fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 224u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc4, text +0x000e44.
extern "C" __value_in_regs Words fieldmenu_strb_001ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 235u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff4, text +0x000e74.
extern "C" __value_in_regs Words fieldmenu_ldrb_000ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 233u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001008, text +0x000e88.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00101c, text +0x000e9c.
extern "C" __value_in_regs Words fieldmenu_ldrb_00f7ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001024, text +0x000ea4.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001028, text +0x000ea8.
extern "C" __value_in_regs Words fieldmenu_strbeq_00f7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 233u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words resort_ldr_007170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words gts_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b0, text +0x000f30.
extern "C" __value_in_regs Words resort_str_01f0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words resort_str_01f0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001120, text +0x000fa0.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words resort_ldr_01cc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e4, text +0x001064.
extern "C" __value_in_regs Words gts_mov_015d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00125c, text +0x0010dc.
extern "C" __value_in_regs Words fieldmenu_add_00125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00126c, text +0x0010ec.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00127c, text +0x0010fc.
extern "C" __value_in_regs Words gts_ldr_00ffa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001294, text +0x001114.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00f7d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 233u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001334, text +0x0011b4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00f7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00133c, text +0x0011bc.
extern "C" __value_in_regs Words box_moveq_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words fieldmenu_strbeq_00f7f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 233u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001458, text +0x0012d8.
extern "C" __value_in_regs Words box_ldr_01b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00145c, text +0x0012dc.
extern "C" __value_in_regs Words fieldmenu_add_00145c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00147c, text +0x0012fc.
extern "C" __value_in_regs Words gts_tst_00f3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved6 & 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001598, text +0x001418.
extern "C" __value_in_regs Words box_add_025b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words mysterygift_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001608, text +0x001488.
extern "C" __value_in_regs Words gts_mov_015d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words mysterygift_mov_00e5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001628, text +0x0014a8.
extern "C" __value_in_regs Words resort_add_0115e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001648, text +0x0014c8.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e7cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 234u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001714, text +0x001594.
extern "C" __value_in_regs Words sequenceplayer_movcs_00cf98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001718, text +0x001598.
extern "C" __value_in_regs Words fieldmenu_strbcs_001718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 234u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001728, text +0x0015a8.
extern "C" __value_in_regs Words sequenceplayer_ldr_0189dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001768, text +0x0015e8.
extern "C" __value_in_regs Words fieldmenu_strb_0020c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 234u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a4, text +0x001624.
extern "C" __value_in_regs Words fieldmenu_strbne_0017a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 234u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001830, text +0x0016b0.
extern "C" __value_in_regs Words box_mov_01cffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b8, text +0x001738.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018cc, text +0x00174c.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words kawaigari_orr_005708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001928, text +0x0017a8.
extern "C" __value_in_regs Words fieldmenu_mov_001928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019ac, text +0x00182c.
extern "C" __value_in_regs Words fieldmenu_mov_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019bc, text +0x00183c.
extern "C" __value_in_regs Words fieldmenu_mov_0019bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 97u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a10, text +0x001890.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words fieldmenu_ldrb_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 241u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a9c, text +0x00191c.
extern "C" __value_in_regs Words fieldmenu_ldrsb_001a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 225u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab8, text +0x001938.
extern "C" __value_in_regs Words fieldmenu_strb_001ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 224u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac8, text +0x001948.
extern "C" __value_in_regs Words fieldmenu_ldrb_001ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 233u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words fieldmenu_ldrb_001b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c20, text +0x001aa0.
extern "C" __value_in_regs Words fieldmenu_strb_001c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 224u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c24, text +0x001aa4.
extern "C" __value_in_regs Words fieldmenu_strb_001c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 225u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c30, text +0x001ab0.
extern "C" __value_in_regs Words resort_ldr_00b1ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c3c, text +0x001abc.
extern "C" __value_in_regs Words kawaigari_ldr_0186d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c44, text +0x001ac4.
extern "C" __value_in_regs Words fieldmenu_ldr_001c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 220u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c4c, text +0x001acc.
extern "C" __value_in_regs Words box_ldr_02226c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs Words fieldmenu_strb_001d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 225u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dfc, text +0x001c7c.
extern "C" __value_in_regs Words fieldmenu_streq_001dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 236u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002034, text +0x001eb4.
extern "C" __value_in_regs Words fieldmenu_add_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words fieldmenu_add_002040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 140u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words fieldmenu_add_00204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002060, text +0x001ee0.
extern "C" __value_in_regs Words fieldmenu_strb_002060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 148u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words bag_str_0053c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00208c, text +0x001f0c.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words bag_str_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002098, text +0x001f18.
extern "C" __value_in_regs Words resort_str_007588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a8, text +0x001f28.
extern "C" __value_in_regs Words resort_str_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ac, text +0x001f2c.
extern "C" __value_in_regs Words fieldmenu_strb_0020ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 224u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words fieldmenu_strb_0020b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 225u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b8, text +0x001f38.
extern "C" __value_in_regs Words fieldmenu_strb_0020b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 232u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c4, text +0x001f44.
extern "C" __value_in_regs Words fieldmenu_strb_0020c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 235u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d0, text +0x001f50.
extern "C" __value_in_regs Words fieldmenu_strb_0020d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d4, text +0x001f54.
extern "C" __value_in_regs Words fieldmenu_strb_0020d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 241u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020ec, text +0x001f6c.
extern "C" __value_in_regs Words fieldmenu_add_0020ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f8, text +0x001f78.
extern "C" __value_in_regs Words fieldmenu_add_0020f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020fc, text +0x001f7c.
extern "C" __value_in_regs Words fieldmenu_add_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002108, text +0x001f88.
extern "C" __value_in_regs Words gts_add_005e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 8192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e4, text +0x002064.
extern "C" __value_in_regs Words fieldmenu_ldreq_0099c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002208, text +0x002088.
extern "C" __value_in_regs Words resort_ldrb_002708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002234, text +0x0020b4.
extern "C" __value_in_regs Words fieldmenu_strb_009a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 109u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00224c, text +0x0020cc.
extern "C" __value_in_regs Words mysterygift_ldreq_00d2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002250, text +0x0020d0.
extern "C" __value_in_regs Words fieldmenu_strbne_0099ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs Words fieldmenu_strbne_0099cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 107u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002290, text +0x002110.
extern "C" __value_in_regs Words fieldmenu_strb_00fea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words fieldmenu_moveq_00fd90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ac, text +0x00212c.
extern "C" __value_in_regs Words fieldmenu_strbeq_00fd98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 73u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b4, text +0x002134.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 117u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022d4, text +0x002154.
extern "C" __value_in_regs Words fieldmenu_ldrne_00fdc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002460, text +0x0022e0.
extern "C" __value_in_regs Words fieldmenu_strbeq_002460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002464, text +0x0022e4.
extern "C" __value_in_regs Words fieldmenu_ldrbne_002464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 75u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002530, text +0x0023b0.
extern "C" __value_in_regs Words fieldmenu_strb_003310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 129u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words fieldmenu_strb_002594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 129u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words fieldmenu_ldrb_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002614, text +0x002494.
extern "C" __value_in_regs Words fieldmenu_ldrh_003d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words fieldmenu_ldrsb_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002824, text +0x0026a4.
extern "C" __value_in_regs Words fieldmenu_strbeq_002824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 106u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002830, text +0x0026b0.
extern "C" __value_in_regs Words fieldmenu_movne_002830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002834, text +0x0026b4.
extern "C" __value_in_regs Words fieldmenu_strbne_00fe80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 73u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029dc, text +0x00285c.
extern "C" __value_in_regs Words fieldmenu_ldrh_0029dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029e0, text +0x002860.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029ec, text +0x00286c.
extern "C" __value_in_regs Words resort_cmp_019dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a00, text +0x002880.
extern "C" __value_in_regs Words kawaigari_cmp_0116a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a10, text +0x002890.
extern "C" __value_in_regs Words fieldmenu_subcs_002a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = saved8 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a1c, text +0x00289c.
extern "C" __value_in_regs Words fieldmenu_addne_002a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved8 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a24, text +0x0028a4.
extern "C" __value_in_regs Words fieldmenu_strh_007860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a30, text +0x0028b0.
extern "C" __value_in_regs Words fieldmenu_addcc_002a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = saved8 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a3c, text +0x0028bc.
extern "C" __value_in_regs Words fieldmenu_subne_002a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved8 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a48, text +0x0028c8.
extern "C" __value_in_regs Words fieldmenu_tst_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved8 & 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words fieldmenu_subne_002a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved8 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a6c, text +0x0028ec.
extern "C" __value_in_regs Words fieldmenu_ldrh_002ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aa0, text +0x002920.
extern "C" __value_in_regs Words fieldmenu_ldrhne_002b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned short *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab4, text +0x002934.
extern "C" __value_in_regs Words fieldmenu_addeq_002ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved8 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs Words resort_ldrb_002720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cb8, text +0x002b38.
extern "C" __value_in_regs Words fieldmenu_ldrb_002cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d8c, text +0x002c0c.
extern "C" __value_in_regs Words fieldmenu_ldrbne_008f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs Words fieldmenu_ldrbne_008f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dbc, text +0x002c3c.
extern "C" __value_in_regs Words fieldmenu_ldrbne_008fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs Words resort_ldrb_016990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words fieldmenu_strb_002e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 130u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words fieldmenu_add_002e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e98, text +0x002d18.
extern "C" __value_in_regs Words resort_ldrb_0182bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb0, text +0x002d30.
extern "C" __value_in_regs Words fieldmenu_ldrb_002eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030ac, text +0x002f2c.
extern "C" __value_in_regs Words fieldmenu_ldrne_009c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = *reinterpret_cast<unsigned *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c8, text +0x002f48.
extern "C" __value_in_regs Words fieldmenu_ldrne_009c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00346c, text +0x0032ec.
extern "C" __value_in_regs Words fieldmenu_strb_008df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003480, text +0x003300.
extern "C" __value_in_regs Words box_ldrb_009d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 106u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003488, text +0x003308.
extern "C" __value_in_regs Words fieldmenu_movne_00fe7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003584, text +0x003404.
extern "C" __value_in_regs Words fieldmenu_ldrb_003584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 74u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words fieldmenu_strb_004270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 74u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003644, text +0x0034c4.
extern "C" __value_in_regs Words fieldmenu_strb_003644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 130u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00367c, text +0x0034fc.
extern "C" __value_in_regs Words fieldmenu_strb_00367c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 131u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00369c, text +0x00351c.
extern "C" __value_in_regs Words fieldmenu_strbne_00369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" __value_in_regs Words fieldmenu_strb_00377c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 131u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d4, text +0x003554.
extern "C" __value_in_regs Words fieldmenu_strb_00778c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003744, text +0x0035c4.
extern "C" __value_in_regs Words fieldmenu_strb_009268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00382c, text +0x0036ac.
extern "C" __value_in_regs Words fieldmenu_ldrsb_00382c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003844, text +0x0036c4.
extern "C" __value_in_regs Words fieldmenu_ldrh_003844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003850, text +0x0036d0.
extern "C" __value_in_regs Words fieldmenu_strhne_003850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words fieldmenu_ldrsh_003a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003948, text +0x0037c8.
extern "C" __value_in_regs Words fieldmenu_ldrh_003948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003970, text +0x0037f0.
extern "C" __value_in_regs Words fieldmenu_mvneq_008e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a38, text +0x0038b8.
extern "C" __value_in_regs Words fieldmenu_strh_0077b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 104u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a3c, text +0x0038bc.
extern "C" __value_in_regs Words fieldmenu_strb_003a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a94, text +0x003914.
extern "C" __value_in_regs Words fieldmenu_ldrb_003b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words fieldmenu_strb_008d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 264u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c34, text +0x003ab4.
extern "C" __value_in_regs Words fieldmenu_strb_003c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 75u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca4, text +0x003b24.
extern "C" __value_in_regs Words fieldmenu_ldrsb_003d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 106u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003edc, text +0x003d5c.
extern "C" __value_in_regs Words fieldmenu_ldrh_003edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee0, text +0x003d60.
extern "C" __value_in_regs Words fieldmenu_bic_003ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ee4, text +0x003d64.
extern "C" __value_in_regs Words gts_strh_00ccc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00401c, text +0x003e9c.
extern "C" __value_in_regs Words fieldmenu_strb_0094a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004064, text +0x003ee4.
extern "C" __value_in_regs Words gts_strb_0193b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004138, text +0x003fb8.
extern "C" __value_in_regs Words fieldmenu_ldrh_004138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b8, text +0x004038.
extern "C" __value_in_regs Words mysterygift_mov_00f018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d4, text +0x004054.
extern "C" __value_in_regs Words kawaigari_add_00e9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041fc, text +0x00407c.
extern "C" __value_in_regs Words fieldmenu_strbne_0041fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 74u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004274, text +0x0040f4.
extern "C" __value_in_regs Words fieldmenu_strb_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004278, text +0x0040f8.
extern "C" __value_in_regs Words fieldmenu_ldrb_004278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004280, text +0x004100.
extern "C" __value_in_regs Words fieldmenu_strbeq_004280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 129u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004504, text +0x004384.
extern "C" __value_in_regs Words fieldmenu_ldrh_004504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 162u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004584, text +0x004404.
extern "C" __value_in_regs Words fieldmenu_strb_004584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 161u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045bc, text +0x00443c.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004618, text +0x004498.
extern "C" __value_in_regs Words fieldmenu_strb_004704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 161u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004660, text +0x0044e0.
extern "C" __value_in_regs Words fieldmenu_mov_0046f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004698, text +0x004518.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004734, text +0x0045b4.
extern "C" __value_in_regs Words fieldmenu_eor_004734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f8, text +0x004678.
extern "C" __value_in_regs Words fieldmenu_strb_0047f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047fc, text +0x00467c.
extern "C" __value_in_regs Words fieldmenu_strh_0047fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 162u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004820, text +0x0046a0.
extern "C" __value_in_regs Words fieldmenu_ldrb_004b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00482c, text +0x0046ac.
extern "C" __value_in_regs Words battlespot_ldrbeq_00725c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004898, text +0x004718.
extern "C" __value_in_regs Words mysterygift_strb_00760c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs Words fieldmenu_strb_009720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bbc, text +0x004a3c.
extern "C" __value_in_regs Words fieldmenu_strb_004bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words fieldmenu_strb_004d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bdc, text +0x004a5c.
extern "C" __value_in_regs Words fieldmenu_strb_00b818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs Words fieldmenu_strb_004be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf4, text +0x004a74.
extern "C" __value_in_regs Words fieldmenu_strcc_004bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c24, text +0x004aa4.
extern "C" __value_in_regs Words kawaigari_str_005d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c30, text +0x004ab0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c4c, text +0x004acc.
extern "C" __value_in_regs Words kawaigari_ldrb_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c8c, text +0x004b0c.
extern "C" __value_in_regs Words fieldmenu_strb_004c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c98, text +0x004b18.
extern "C" __value_in_regs Words fieldmenu_streq_004c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d58, text +0x004bd8.
extern "C" __value_in_regs Words fieldmenu_ldrb_00b5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words fieldmenu_strbne_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 173u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d64, text +0x004be4.
extern "C" __value_in_regs Words fieldmenu_strne_004d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d94, text +0x004c14.
extern "C" __value_in_regs Words fieldmenu_strbeq_004d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 181u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs Words fieldmenu_strb_0051ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 181u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd0, text +0x004c50.
extern "C" __value_in_regs Words fieldmenu_ldrb_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd8, text +0x004c58.
extern "C" __value_in_regs Words fieldmenu_streq_004dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 176u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dfc, text +0x004c7c.
extern "C" __value_in_regs Words fieldmenu_ldrh_004dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e00, text +0x004c80.
extern "C" __value_in_regs Words fieldmenu_tst_004e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & 448u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e60, text +0x004ce0.
extern "C" __value_in_regs Words battlespot_strb_00de0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e64, text +0x004ce4.
extern "C" __value_in_regs Words battlespot_strb_007274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs Words fieldmenu_ldrb_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 181u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e80, text +0x004d00.
extern "C" __value_in_regs Words fieldmenu_streq_004e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ee0, text +0x004d60.
extern "C" __value_in_regs Words resort_str_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ee8, text +0x004d68.
extern "C" __value_in_regs Words fieldmenu_ldrb_00f98c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ef0, text +0x004d70.
extern "C" __value_in_regs Words fieldmenu_ldrbeq_00f994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ef4, text +0x004d74.
extern "C" __value_in_regs Words fieldmenu_cmpeq_00f998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg2 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f08, text +0x004d88.
extern "C" __value_in_regs Words fieldmenu_strbeq_00f9ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f20, text +0x004da0.
extern "C" __value_in_regs Words kawaigari_ldrb_00a5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f6c, text +0x004dec.
extern "C" __value_in_regs Words fieldmenu_ldrb_004f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fc4, text +0x004e44.
extern "C" __value_in_regs Words fieldmenu_ldrb_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe8, text +0x004e68.
extern "C" __value_in_regs Words fieldmenu_strcs_004fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00507c, text +0x004efc.
extern "C" __value_in_regs Words fieldmenu_strb_00507c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c4, text +0x004f44.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050e0, text +0x004f60.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005178, text +0x004ff8.
extern "C" __value_in_regs Words fieldmenu_strh_005178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 162u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a4, text +0x005024.
extern "C" __value_in_regs Words box_add_01b750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051b8, text +0x005038.
extern "C" __value_in_regs Words fieldmenu_str_0051b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051bc, text +0x00503c.
extern "C" __value_in_regs Words fieldmenu_str_0051bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 148u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051c0, text +0x005040.
extern "C" __value_in_regs Words fieldmenu_str_0051c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 152u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051c4, text +0x005044.
extern "C" __value_in_regs Words gts_str_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051c8, text +0x005048.
extern "C" __value_in_regs Words mysterygift_strb_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051cc, text +0x00504c.
extern "C" __value_in_regs Words fieldmenu_strb_0051cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 161u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d0, text +0x005050.
extern "C" __value_in_regs Words fieldmenu_strh_0051d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 162u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d4, text +0x005054.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d8, text +0x005058.
extern "C" __value_in_regs Words gts_str_005edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051dc, text +0x00505c.
extern "C" __value_in_regs Words box_strb_01b5e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e0, text +0x005060.
extern "C" __value_in_regs Words fieldmenu_strb_0051e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e8, text +0x005068.
extern "C" __value_in_regs Words fieldmenu_strb_0051e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051f0, text +0x005070.
extern "C" __value_in_regs Words fieldmenu_strb_0051f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005268, text +0x0050e8.
extern "C" __value_in_regs Words fieldmenu_add_005268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005328, text +0x0051a8.
extern "C" __value_in_regs Words resort_strbne_0224f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 72u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005374, text +0x0051f4.
extern "C" __value_in_regs Words box_streq_009914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ec, text +0x00526c.
extern "C" __value_in_regs Words fieldmenu_ldr_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053fc, text +0x00527c.
extern "C" __value_in_regs Words fieldmenu_ldrne_005874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words fieldmenu_and_0058c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005454, text +0x0052d4.
extern "C" __value_in_regs Words fieldmenu_strb_005454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00546c, text +0x0052ec.
extern "C" __value_in_regs Words fieldmenu_ldrb_00546c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005478, text +0x0052f8.
extern "C" __value_in_regs Words fieldmenu_strbeq_005478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005544, text +0x0053c4.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055c4, text +0x005444.
extern "C" __value_in_regs Words fieldmenu_add_0055c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005900, text +0x005780.
extern "C" __value_in_regs Words fieldmenu_moveq_005900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00591c, text +0x00579c.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005958, text +0x0057d8.
extern "C" __value_in_regs Words fieldmenu_strb_005958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a34, text +0x0058b4.
extern "C" __value_in_regs Words fieldmenu_mov_00d510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a74, text +0x0058f4.
extern "C" __value_in_regs Words box_add_00faa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bb4, text +0x005a34.
extern "C" __value_in_regs Words battlespot_str_007a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bdc, text +0x005a5c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e14, text +0x005c94.
extern "C" __value_in_regs Words fieldmenu_sub_005e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e34, text +0x005cb4.
extern "C" __value_in_regs Words sequenceplayer_ldr_010148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e40, text +0x005cc0.
extern "C" __value_in_regs Words fieldmenu_ldr_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e48, text +0x005cc8.
extern "C" __value_in_regs Words fieldmenu_add_005e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e98, text +0x005d18.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ef8, text +0x005d78.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f68, text +0x005de8.
extern "C" __value_in_regs Words bag_mov_012580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff8, text +0x005e78.
extern "C" __value_in_regs Words fieldmenu_strne_005ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006008, text +0x005e88.
extern "C" __value_in_regs Words fieldmenu_ldrb_006008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006074, text +0x005ef4.
extern "C" __value_in_regs Words fieldmenu_ldreq_006074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d8, text +0x005f58.
extern "C" __value_in_regs Words resort_ldr_01f4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060fc, text +0x005f7c.
extern "C" __value_in_regs Words resort_add_00fa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061d8, text +0x006058.
extern "C" __value_in_regs Words fieldmenu_ldrne_0061d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062f8, text +0x006178.
extern "C" __value_in_regs Words fieldmenu_ldrb_0062f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063d8, text +0x006258.
extern "C" __value_in_regs Words kawaigari_strb_00563c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064a0, text +0x006320.
extern "C" __value_in_regs Words fieldmenu_strne_0064a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006574, text +0x0063f4.
extern "C" __value_in_regs Words fieldmenu_add_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006598, text +0x006418.
extern "C" __value_in_regs Words fieldmenu_add_006598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065b8, text +0x006438.
extern "C" __value_in_regs Words joinfesta_add_00b4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f8, text +0x006478.
extern "C" __value_in_regs Words fieldmenu_strne_0065f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 272u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00661c, text +0x00649c.
extern "C" __value_in_regs Words fieldmenu_ldrb_00c174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006630, text +0x0064b0.
extern "C" __value_in_regs Words fieldmenu_ldrb_006630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00669c, text +0x00651c.
extern "C" __value_in_regs Words box_ldrb_01aaa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00674c, text +0x0065cc.
extern "C" __value_in_regs Words fieldmenu_strb_00cbe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 220u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006794, text +0x006614.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00682c, text +0x0066ac.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00683c, text +0x0066bc.
extern "C" __value_in_regs Words fieldmenu_ldrb_00683c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006864, text +0x0066e4.
extern "C" __value_in_regs Words fieldmenu_ldrh_006864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006870, text +0x0066f0.
extern "C" __value_in_regs Words fieldmenu_ldrsh_006870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved5 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006878, text +0x0066f8.
extern "C" __value_in_regs Words fieldmenu_andeq_006878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068b8, text +0x006738.
extern "C" __value_in_regs Words fieldmenu_add_0068b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068e8, text +0x006768.
extern "C" __value_in_regs Words box_ldr_0212ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069e0, text +0x006860.
extern "C" __value_in_regs Words mysterygift_mov_00e6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a04, text +0x006884.
extern "C" __value_in_regs Words gts_mov_018718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b1c, text +0x00699c.
extern "C" __value_in_regs Words fieldmenu_ldr_006b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 1124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b9c, text +0x006a1c.
extern "C" __value_in_regs Words fieldmenu_andne_006b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved6 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bbc, text +0x006a3c.
extern "C" __value_in_regs Words fieldmenu_ldr_006bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc0, text +0x006a40.
extern "C" __value_in_regs Words battlespot_add_015fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc8, text +0x006a48.
extern "C" __value_in_regs Words mysterygift_ldr_00fbfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd0, text +0x006a50.
extern "C" __value_in_regs Words fieldmenu_ldr_006bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c04, text +0x006a84.
extern "C" __value_in_regs Words kawaigari_ldr_019b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c0c, text +0x006a8c.
extern "C" __value_in_regs Words fieldmenu_ldr_006c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c14, text +0x006a94.
extern "C" __value_in_regs Words fieldmenu_ldr_006c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c1c, text +0x006a9c.
extern "C" __value_in_regs Words kawaigari_ldr_01120c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c24, text +0x006aa4.
extern "C" __value_in_regs Words fieldmenu_ldr_006c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c2c, text +0x006aac.
extern "C" __value_in_regs Words fieldmenu_ldr_006c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c34, text +0x006ab4.
extern "C" __value_in_regs Words fieldmenu_ldr_006c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c3c, text +0x006abc.
extern "C" __value_in_regs Words kawaigari_ldr_021d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c44, text +0x006ac4.
extern "C" __value_in_regs Words bag_ldr_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c64, text +0x006ae4.
extern "C" __value_in_regs Words fieldmenu_ldr_006c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c74, text +0x006af4.
extern "C" __value_in_regs Words fieldmenu_ldr_006c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words fieldmenu_str_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cac, text +0x006b2c.
extern "C" __value_in_regs Words fieldmenu_ldrne_006cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cb0, text +0x006b30.
extern "C" __value_in_regs Words fieldmenu_subne_006cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cb8, text +0x006b38.
extern "C" __value_in_regs Words fieldmenu_str_006cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d38, text +0x006bb8.
extern "C" __value_in_regs Words kawaigari_ldr_006120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d64, text +0x006be4.
extern "C" __value_in_regs Words fieldmenu_add_006d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d68, text +0x006be8.
extern "C" __value_in_regs Words fieldmenu_add_006d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d70, text +0x006bf0.
extern "C" __value_in_regs Words fieldmenu_ldrb_006d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d74, text +0x006bf4.
extern "C" __value_in_regs Words resort_ldrb_00f81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d80, text +0x006c00.
extern "C" __value_in_regs Words fieldmenu_ldrb_006d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db0, text +0x006c30.
extern "C" __value_in_regs Words fieldmenu_subeq_006db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006db8, text +0x006c38.
extern "C" __value_in_regs Words fieldmenu_str_006db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 204u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dc0, text +0x006c40.
extern "C" __value_in_regs Words fieldmenu_ldrb_006dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dd0, text +0x006c50.
extern "C" __value_in_regs Words fieldmenu_ldrne_006dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e64, text +0x006ce4.
extern "C" __value_in_regs Words fieldmenu_add_006e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fdc, text +0x006e5c.
extern "C" __value_in_regs Words fieldmenu_add_006fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved11 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe4, text +0x006e64.
extern "C" __value_in_regs Words fieldmenu_ldr_00b094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00703c, text +0x006ebc.
extern "C" __value_in_regs Words fieldmenu_ldr_00bfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007070, text +0x006ef0.
extern "C" __value_in_regs Words fieldmenu_orr_007070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007090, text +0x006f10.
extern "C" __value_in_regs Words fieldmenu_add_00b128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d0, text +0x006f50.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007118, text +0x006f98.
extern "C" __value_in_regs Words fieldmenu_add_00a88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071a8, text +0x007028.
extern "C" __value_in_regs Words kawaigari_ldr_00d660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071f8, text +0x007078.
extern "C" __value_in_regs Words resort_add_017328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071fc, text +0x00707c.
extern "C" __value_in_regs Words kawaigari_add_00d6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007208, text +0x007088.
extern "C" __value_in_regs Words kawaigari_ldr_00d6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00724c, text +0x0070cc.
extern "C" __value_in_regs Words bag_sub_002428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007274, text +0x0070f4.
extern "C" __value_in_regs Words gts_str_010904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 12u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00727c, text +0x0070fc.
extern "C" __value_in_regs Words fieldmenu_str_00727c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 20u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007284, text +0x007104.
extern "C" __value_in_regs Words fieldmenu_str_007284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00728c, text +0x00710c.
extern "C" __value_in_regs Words fieldmenu_str_00728c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007294, text +0x007114.
extern "C" __value_in_regs Words fieldmenu_str_007294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00729c, text +0x00711c.
extern "C" __value_in_regs Words fieldmenu_str_00729c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 48u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072a4, text +0x007124.
extern "C" __value_in_regs Words fieldmenu_str_0072a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 56u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ac, text +0x00712c.
extern "C" __value_in_regs Words fieldmenu_str_0072ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 60u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072b4, text +0x007134.
extern "C" __value_in_regs Words fieldmenu_str_0072b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072bc, text +0x00713c.
extern "C" __value_in_regs Words fieldmenu_str_0072bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072c4, text +0x007144.
extern "C" __value_in_regs Words fieldmenu_str_0072c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072cc, text +0x00714c.
extern "C" __value_in_regs Words fieldmenu_str_0072cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d4, text +0x007154.
extern "C" __value_in_regs Words fieldmenu_str_0072d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072dc, text +0x00715c.
extern "C" __value_in_regs Words fieldmenu_str_0072dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 100u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072e4, text +0x007164.
extern "C" __value_in_regs Words fieldmenu_str_0072e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 104u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ec, text +0x00716c.
extern "C" __value_in_regs Words fieldmenu_str_0072ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 120u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f4, text +0x007174.
extern "C" __value_in_regs Words fieldmenu_str_0072f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 124u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072fc, text +0x00717c.
extern "C" __value_in_regs Words fieldmenu_str_0072fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007304, text +0x007184.
extern "C" __value_in_regs Words fieldmenu_str_007304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00730c, text +0x00718c.
extern "C" __value_in_regs Words fieldmenu_str_00730c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007314, text +0x007194.
extern "C" __value_in_regs Words fieldmenu_str_007314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 140u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00731c, text +0x00719c.
extern "C" __value_in_regs Words fieldmenu_str_00731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs Words fieldmenu_str_007324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00732c, text +0x0071ac.
extern "C" __value_in_regs Words fieldmenu_str_00732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007334, text +0x0071b4.
extern "C" __value_in_regs Words fieldmenu_str_007334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00733c, text +0x0071bc.
extern "C" __value_in_regs Words bag_str_00241c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007344, text +0x0071c4.
extern "C" __value_in_regs Words fieldmenu_str_007344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00734c, text +0x0071cc.
extern "C" __value_in_regs Words fieldmenu_str_00734c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007354, text +0x0071d4.
extern "C" __value_in_regs Words fieldmenu_str_007354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00735c, text +0x0071dc.
extern "C" __value_in_regs Words fieldmenu_str_00735c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007364, text +0x0071e4.
extern "C" __value_in_regs Words fieldmenu_str_007364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00736c, text +0x0071ec.
extern "C" __value_in_regs Words fieldmenu_str_00736c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 208u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007374, text +0x0071f4.
extern "C" __value_in_regs Words fieldmenu_str_007374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00737c, text +0x0071fc.
extern "C" __value_in_regs Words fieldmenu_str_00737c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 228u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007384, text +0x007204.
extern "C" __value_in_regs Words fieldmenu_str_007384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 232u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00738c, text +0x00720c.
extern "C" __value_in_regs Words fieldmenu_str_00738c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 236u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007394, text +0x007214.
extern "C" __value_in_regs Words fieldmenu_str_007394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 240u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00739c, text +0x00721c.
extern "C" __value_in_regs Words fieldmenu_str_00739c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 244u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073a4, text +0x007224.
extern "C" __value_in_regs Words fieldmenu_str_0073a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 248u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ac, text +0x00722c.
extern "C" __value_in_regs Words fieldmenu_str_0073ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 264u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073b4, text +0x007234.
extern "C" __value_in_regs Words fieldmenu_str_0073b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 268u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073bc, text +0x00723c.
extern "C" __value_in_regs Words fieldmenu_str_0073bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 272u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073c4, text +0x007244.
extern "C" __value_in_regs Words fieldmenu_str_0073c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073cc, text +0x00724c.
extern "C" __value_in_regs Words fieldmenu_str_0073cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 280u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d4, text +0x007254.
extern "C" __value_in_regs Words fieldmenu_str_0073d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073dc, text +0x00725c.
extern "C" __value_in_regs Words fieldmenu_str_0073dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 300u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073e4, text +0x007264.
extern "C" __value_in_regs Words fieldmenu_str_0073e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 304u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ec, text +0x00726c.
extern "C" __value_in_regs Words fieldmenu_str_0073ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 308u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073f4, text +0x007274.
extern "C" __value_in_regs Words fieldmenu_str_0073f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 312u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073fc, text +0x00727c.
extern "C" __value_in_regs Words fieldmenu_str_0073fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 316u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007404, text +0x007284.
extern "C" __value_in_regs Words fieldmenu_str_007404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 320u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007448, text +0x0072c8.
extern "C" __value_in_regs Words fieldmenu_mov_007448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007460, text +0x0072e0.
extern "C" __value_in_regs Words fieldmenu_add_007460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a0, text +0x007320.
extern "C" __value_in_regs Words bag_ldr_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007554, text +0x0073d4.
extern "C" __value_in_regs Words fieldmenu_add_007554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007570, text +0x0073f0.
extern "C" __value_in_regs Words fieldmenu_add_007570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007574, text +0x0073f4.
extern "C" __value_in_regs Words fieldmenu_ldr_007574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 168u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076a8, text +0x007528.
extern "C" __value_in_regs Words fieldmenu_strb_0076a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076cc, text +0x00754c.
extern "C" __value_in_regs Words fieldmenu_mov_0076cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 458752u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076d4, text +0x007554.
extern "C" __value_in_regs Words fieldmenu_mov_0076d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007740, text +0x0075c0.
extern "C" __value_in_regs Words fieldmenu_add_007740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007750, text +0x0075d0.
extern "C" __value_in_regs Words fieldmenu_add_007750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007760, text +0x0075e0.
extern "C" __value_in_regs Words kawaigari_str_00c784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007764, text +0x0075e4.
extern "C" __value_in_regs Words fieldmenu_strb_007764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 44u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007768, text +0x0075e8.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007774, text +0x0075f4.
extern "C" __value_in_regs Words kawaigari_str_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00777c, text +0x0075fc.
extern "C" __value_in_regs Words battlespot_str_00790c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007780, text +0x007600.
extern "C" __value_in_regs Words fieldmenu_strb_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007784, text +0x007604.
extern "C" __value_in_regs Words fieldmenu_strb_007784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 73u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007788, text +0x007608.
extern "C" __value_in_regs Words fieldmenu_strb_007788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 74u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007794, text +0x007614.
extern "C" __value_in_regs Words resort_strb_014b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words fieldmenu_strb_009d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b0, text +0x007630.
extern "C" __value_in_regs Words fieldmenu_strh_0077b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 102u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b8, text +0x007638.
extern "C" __value_in_regs Words fieldmenu_strb_0077b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 106u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077bc, text +0x00763c.
extern "C" __value_in_regs Words fieldmenu_strb_0077bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 107u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c0, text +0x007640.
extern "C" __value_in_regs Words fieldmenu_strb_0077c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c4, text +0x007644.
extern "C" __value_in_regs Words fieldmenu_strb_0077c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 109u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c8, text +0x007648.
extern "C" __value_in_regs Words fieldmenu_strb_0077c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 110u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077cc, text +0x00764c.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d4, text +0x007654.
extern "C" __value_in_regs Words fieldmenu_strb_007ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d8, text +0x007658.
extern "C" __value_in_regs Words fieldmenu_strb_0077d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 117u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077e4, text +0x007664.
extern "C" __value_in_regs Words fieldmenu_strb_0077e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077e8, text +0x007668.
extern "C" __value_in_regs Words fieldmenu_strb_0077e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 129u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ec, text +0x00766c.
extern "C" __value_in_regs Words fieldmenu_strb_0077ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 130u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077f0, text +0x007670.
extern "C" __value_in_regs Words fieldmenu_strb_0077f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 131u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077f4, text +0x007674.
extern "C" __value_in_regs Words fieldmenu_strb_0077f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 132u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007800, text +0x007680.
extern "C" __value_in_regs Words fieldmenu_strb_007800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00780c, text +0x00768c.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007828, text +0x0076a8.
extern "C" __value_in_regs Words fieldmenu_ldreq_007828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00782c, text +0x0076ac.
extern "C" __value_in_regs Words gts_addeq_019370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007830, text +0x0076b0.
extern "C" __value_in_regs Words gts_addeq_019374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + 1680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007834, text +0x0076b4.
extern "C" __value_in_regs Words fieldmenu_addne_007834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved5 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007838, text +0x0076b8.
extern "C" __value_in_regs Words gts_addne_01937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00784c, text +0x0076cc.
extern "C" __value_in_regs Words kawaigari_add_0039fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007850, text +0x0076d0.
extern "C" __value_in_regs Words fieldmenu_add_007850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007870, text +0x0076f0.
extern "C" __value_in_regs Words fieldmenu_addne_007870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 + 5120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007874, text +0x0076f4.
extern "C" __value_in_regs Words fieldmenu_addeq_007874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved5 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007878, text +0x0076f8.
extern "C" __value_in_regs Words fieldmenu_addne_007878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078f4, text +0x007774.
extern "C" __value_in_regs Words kawaigari_strne_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007910, text +0x007790.
extern "C" __value_in_regs Words fieldmenu_strb_008f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 110u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007944, text +0x0077c4.
extern "C" __value_in_regs Words fieldmenu_ldrb_007944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 73u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00794c, text +0x0077cc.
extern "C" __value_in_regs Words fieldmenu_strb_00794c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 144u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00799c, text +0x00781c.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a7c, text +0x0078fc.
extern "C" __value_in_regs Words box_rsb_026740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab4, text +0x007934.
extern "C" __value_in_regs Words fieldmenu_mov_007ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c74, text +0x007af4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 106u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c90, text +0x007b10.
extern "C" __value_in_regs Words battlespot_cmp_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d74, text +0x007bf4.
extern "C" __value_in_regs Words fieldmenu_movne_007d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e28, text +0x007ca8.
extern "C" __value_in_regs Words fieldmenu_moveq_007e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e30, text +0x007cb0.
extern "C" __value_in_regs Words fieldmenu_sub_00806c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e44, text +0x007cc4.
extern "C" __value_in_regs Words fieldmenu_add_008080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e48, text +0x007cc8.
extern "C" __value_in_regs Words fieldmenu_strh_008084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 102u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e70, text +0x007cf0.
extern "C" __value_in_regs Words fieldmenu_sub_008108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ed0, text +0x007d50.
extern "C" __value_in_regs Words fieldmenu_sub_00f3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f08, text +0x007d88.
extern "C" __value_in_regs Words fieldmenu_ldrb_007f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 130u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f14, text +0x007d94.
extern "C" __value_in_regs Words fieldmenu_ldrb_007f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 131u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f5c, text +0x007ddc.
extern "C" __value_in_regs Words fieldmenu_sub_007f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f60, text +0x007de0.
extern "C" __value_in_regs Words box_cmp_016ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080e8, text +0x007f68.
extern "C" __value_in_regs Words fieldmenu_ldrsb_0080e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081a0, text +0x008020.
extern "C" __value_in_regs Words fieldmenu_add_0081a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081a8, text +0x008028.
extern "C" __value_in_regs Words fieldmenu_add_0081a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b0, text +0x008030.
extern "C" __value_in_regs Words sequenceplayer_str_00242c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b4, text +0x008034.
extern "C" __value_in_regs Words sequenceplayer_str_006938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b8, text +0x008038.
extern "C" __value_in_regs Words box_str_01aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081bc, text +0x00803c.
extern "C" __value_in_regs Words fieldmenu_str_0081bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c0, text +0x008040.
extern "C" __value_in_regs Words fieldmenu_str_0081c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c4, text +0x008044.
extern "C" __value_in_regs Words sequenceplayer_str_0065c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081d4, text +0x008054.
extern "C" __value_in_regs Words sequenceplayer_str_00656c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081d8, text +0x008058.
extern "C" __value_in_regs Words sequenceplayer_str_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081dc, text +0x00805c.
extern "C" __value_in_regs Words mysterygift_strb_00c87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081e8, text +0x008068.
extern "C" __value_in_regs Words sequenceplayer_str_006ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081ec, text +0x00806c.
extern "C" __value_in_regs Words sequenceplayer_str_006aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f0, text +0x008070.
extern "C" __value_in_regs Words fieldmenu_strb_0081f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00822c, text +0x0080ac.
extern "C" __value_in_regs Words fieldmenu_ldr_00d374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008234, text +0x0080b4.
extern "C" __value_in_regs Words joinfesta_ldreq_00598c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008240, text +0x0080c0.
extern "C" __value_in_regs Words fieldmenu_addne_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg1 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008258, text +0x0080d8.
extern "C" __value_in_regs Words kawaigari_ldr_0061ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008274, text +0x0080f4.
extern "C" __value_in_regs Words fieldmenu_strb_008274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008340, text +0x0081c0.
extern "C" __value_in_regs Words fieldmenu_add_008340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083dc, text +0x00825c.
extern "C" __value_in_regs Words box_ldr_01b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008400, text +0x008280.
extern "C" __value_in_regs Words fieldmenu_movls_00a874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084cc, text +0x00834c.
extern "C" __value_in_regs Words fieldmenu_ldrh_0084cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d0, text +0x008350.
extern "C" __value_in_regs Words fieldmenu_ldrh_0084d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d4, text +0x008354.
extern "C" __value_in_regs Words kawaigari_rsb_00ff64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 120u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d8, text +0x008358.
extern "C" __value_in_regs Words kawaigari_sub_00ff68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008898, text +0x008718.
extern "C" __value_in_regs Words fieldmenu_ldr_008898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 196u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00893c, text +0x0087bc.
extern "C" __value_in_regs Words fieldmenu_eor_00893c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008998, text +0x008818.
extern "C" __value_in_regs Words box_movne_02078c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089b4, text +0x008834.
extern "C" __value_in_regs Words mysterygift_moveq_007708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089d8, text +0x008858.
extern "C" __value_in_regs Words box_ldr_00a218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 80u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aa4, text +0x008924.
extern "C" __value_in_regs Words fieldmenu_ldrb_008aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 266u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b24, text +0x0089a4.
extern "C" __value_in_regs Words gts_ldr_014d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b2c, text +0x0089ac.
extern "C" __value_in_regs Words fieldmenu_ldr_008b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c24, text +0x008aa4.
extern "C" __value_in_regs Words gts_cmp_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d84, text +0x008c04.
extern "C" __value_in_regs Words fieldmenu_strh_008d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 104u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ecc, text +0x008d4c.
extern "C" __value_in_regs Words fieldmenu_ldrsb_008ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ef4, text +0x008d74.
extern "C" __value_in_regs Words fieldmenu_ldrsb_008ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 107u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f18, text +0x008d98.
extern "C" __value_in_regs Words fieldmenu_ldrsbne_008f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<signed char *>(saved4 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f30, text +0x008db0.
extern "C" __value_in_regs Words fieldmenu_ldrsbne_008f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<signed char *>(saved4 + 109u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090ac, text +0x008f2c.
extern "C" __value_in_regs Words resort_ldrb_00d050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090e8, text +0x008f68.
extern "C" __value_in_regs Words resort_ldrb_014a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009254, text +0x0090d4.
extern "C" __value_in_regs Words fieldmenu_strb_009254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095a0, text +0x009420.
extern "C" __value_in_regs Words fieldmenu_ldrb_009694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095e4, text +0x009464.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009700, text +0x009580.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009760, text +0x0095e0.
extern "C" __value_in_regs Words fieldmenu_strbne_009760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 117u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00977c, text +0x0095fc.
extern "C" __value_in_regs Words fieldmenu_streq_00977c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 112u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097d4, text +0x009654.
extern "C" __value_in_regs Words fieldmenu_ldrb_0097d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 74u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097dc, text +0x00965c.
extern "C" __value_in_regs Words fieldmenu_strb_0097dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 74u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009804, text +0x009684.
extern "C" __value_in_regs Words kawaigari_ldr_00cf68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00980c, text +0x00968c.
extern "C" __value_in_regs Words fieldmenu_strb_00980c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 74u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009834, text +0x0096b4.
extern "C" __value_in_regs Words fieldmenu_ldrbeq_009834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009840, text +0x0096c0.
extern "C" __value_in_regs Words fieldmenu_add_009840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009850, text +0x0096d0.
extern "C" __value_in_regs Words fieldmenu_ldrb_009850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + (arg0 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009864, text +0x0096e4.
extern "C" __value_in_regs Words fieldmenu_add_009864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098a8, text +0x009728.
extern "C" __value_in_regs Words resort_ldreq_012960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098b4, text +0x009734.
extern "C" __value_in_regs Words fieldmenu_add_009924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098b8, text +0x009738.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098c4, text +0x009744.
extern "C" __value_in_regs Words fieldmenu_add_00994c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009918, text +0x009798.
extern "C" __value_in_regs Words fieldmenu_ldreq_009918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009968, text +0x0097e8.
extern "C" __value_in_regs Words box_add_013018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009974, text +0x0097f4.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009988, text +0x009808.
extern "C" __value_in_regs Words fieldmenu_strb_009988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 117u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b18, text +0x009998.
extern "C" __value_in_regs Words mysterygift_mov_009ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bac, text +0x009a2c.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bd0, text +0x009a50.
extern "C" __value_in_regs Words fieldmenu_add_009bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009be4, text +0x009a64.
extern "C" __value_in_regs Words fieldmenu_add_009e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d24, text +0x009ba4.
extern "C" __value_in_regs Words resort_ldr_004ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f14, text +0x009d94.
extern "C" __value_in_regs Words mysterygift_strb_002244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1f4, text +0x00a074.
extern "C" __value_in_regs Words sequenceplayer_mov_00b964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a238, text +0x00a0b8.
extern "C" __value_in_regs Words bag_ldr_0034cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a248, text +0x00a0c8.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a554, text +0x00a3d4.
extern "C" __value_in_regs Words fieldmenu_mov_00a554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a568, text +0x00a3e8.
extern "C" __value_in_regs Words box_mov_01c864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a570, text +0x00a3f0.
extern "C" __value_in_regs Words fieldmenu_sub_00a570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a598, text +0x00a418.
extern "C" __value_in_regs Words fieldmenu_sub_00a598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5a4, text +0x00a424.
extern "C" __value_in_regs Words mysterygift_add_00e540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a640, text +0x00a4c0.
extern "C" __value_in_regs Words fieldmenu_add_00a640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a644, text +0x00a4c4.
extern "C" __value_in_regs Words fieldmenu_sub_00a644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6a4, text +0x00a524.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6e0, text +0x00a560.
extern "C" __value_in_regs Words fieldmenu_sub_00a6e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a71c, text +0x00a59c.
extern "C" __value_in_regs Words box_cmp_01af00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a748, text +0x00a5c8.
extern "C" __value_in_regs Words fieldmenu_ldrsb_00a8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a77c, text +0x00a5fc.
extern "C" __value_in_regs Words fieldmenu_add_00a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a914, text +0x00a794.
extern "C" __value_in_regs Words kawaigari_ldr_01a3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9d8, text +0x00a858.
extern "C" __value_in_regs Words fieldmenu_mov_00c0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab70, text +0x00a9f0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00ab70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab8c, text +0x00aa0c.
extern "C" __value_in_regs Words fieldmenu_strbeq_00ab8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac00, text +0x00aa80.
extern "C" __value_in_regs Words fieldmenu_ldrb_00ac00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac38, text +0x00aab8.
extern "C" __value_in_regs Words box_ldr_01aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad4c, text +0x00abcc.
extern "C" __value_in_regs Words fieldmenu_add_00b2dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae48, text +0x00acc8.
extern "C" __value_in_regs Words gts_add_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae50, text +0x00acd0.
extern "C" __value_in_regs Words fieldmenu_ldr_00ae50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae54, text +0x00acd4.
extern "C" __value_in_regs Words fieldmenu_ldr_00e240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aed4, text +0x00ad54.
extern "C" __value_in_regs Words fieldmenu_ldrbne_00aed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af34, text +0x00adb4.
extern "C" __value_in_regs Words fieldmenu_movne_00af34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af44, text +0x00adc4.
extern "C" __value_in_regs Words fieldmenu_sxtb_00af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<signed char>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b03c, text +0x00aebc.
extern "C" __value_in_regs Words fieldmenu_str_00b03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 268u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b064, text +0x00aee4.
extern "C" __value_in_regs Words fieldmenu_add_00b064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b170, text +0x00aff0.
extern "C" __value_in_regs Words fieldmenu_ldrh_00b220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b198, text +0x00b018.
extern "C" __value_in_regs Words fieldmenu_ldr_00b1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1d4, text +0x00b054.
extern "C" __value_in_regs Words fieldmenu_ldrh_00b608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1e0, text +0x00b060.
extern "C" __value_in_regs Words fieldmenu_ldrsh_00b6d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<short *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1f0, text +0x00b070.
extern "C" __value_in_regs Words fieldmenu_add_00b1f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b228, text +0x00b0a8.
extern "C" __value_in_regs Words fieldmenu_strh_00b228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b238, text +0x00b0b8.
extern "C" __value_in_regs Words sequenceplayer_mov_00ba84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b24c, text +0x00b0cc.
extern "C" __value_in_regs Words box_mov_01c730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b288, text +0x00b108.
extern "C" __value_in_regs Words fieldmenu_movge_00b288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b28c, text +0x00b10c.
extern "C" __value_in_regs Words fieldmenu_rsblt_00b28c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b29c, text +0x00b11c.
extern "C" __value_in_regs Words kawaigari_cmp_007284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3b4, text +0x00b234.
extern "C" __value_in_regs Words fieldmenu_str_00b45c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 272u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b434, text +0x00b2b4.
extern "C" __value_in_regs Words fieldmenu_ldr_00b434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5b4, text +0x00b434.
extern "C" __value_in_regs Words bag_ldr_003dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5d0, text +0x00b450.
extern "C" __value_in_regs Words fieldmenu_ldrb_00b5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5dc, text +0x00b45c.
extern "C" __value_in_regs Words fieldmenu_ldrh_00b5dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5e0, text +0x00b460.
extern "C" __value_in_regs Words fieldmenu_add_00b5e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5e8, text +0x00b468.
extern "C" __value_in_regs Words fieldmenu_add_00b710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b648, text +0x00b4c8.
extern "C" __value_in_regs Words fieldmenu_strh_00b648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 176u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6f4, text +0x00b574.
extern "C" __value_in_regs Words fieldmenu_ldrh_00b6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b734, text +0x00b5b4.
extern "C" __value_in_regs Words gts_add_00b874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b814, text +0x00b694.
extern "C" __value_in_regs Words fieldmenu_strh_00c814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 174u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b830, text +0x00b6b0.
extern "C" __value_in_regs Words fieldmenu_add_00b830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b834, text +0x00b6b4.
extern "C" __value_in_regs Words fieldmenu_strh_00c81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b844, text +0x00b6c4.
extern "C" __value_in_regs Words fieldmenu_rsb_00b844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 120u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b848, text +0x00b6c8.
extern "C" __value_in_regs Words fieldmenu_strh_00c820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b84c, text +0x00b6cc.
extern "C" __value_in_regs Words fieldmenu_strh_00b84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 182u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b858, text +0x00b6d8.
extern "C" __value_in_regs Words fieldmenu_ldr_00b858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b874, text +0x00b6f4.
extern "C" __value_in_regs Words fieldmenu_strb_00b874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8c0, text +0x00b740.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8d4, text +0x00b754.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8d8, text +0x00b758.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8e8, text +0x00b768.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b938, text +0x00b7b8.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b948, text +0x00b7c8.
extern "C" __value_in_regs Words box_sub_009608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b94c, text +0x00b7cc.
extern "C" __value_in_regs Words fieldmenu_cmp_00fac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b988, text +0x00b808.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba68, text +0x00b8e8.
extern "C" __value_in_regs Words fieldmenu_and_00ba68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00baac, text +0x00b92c.
extern "C" __value_in_regs Words fieldmenu_cmp_00baac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 7u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb04, text +0x00b984.
extern "C" __value_in_regs Words fieldmenu_movcs_00bb04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved8 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb34, text +0x00b9b4.
extern "C" __value_in_regs Words fieldmenu_sxtb_00bb34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<signed char>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb8c, text +0x00ba0c.
extern "C" __value_in_regs Words fieldmenu_sxtb_00bb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<signed char>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb94, text +0x00ba14.
extern "C" __value_in_regs Words gts_ldr_00bb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb98, text +0x00ba18.
extern "C" __value_in_regs Words fieldmenu_add_00bb98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc70, text +0x00baf0.
extern "C" __value_in_regs Words fieldmenu_streq_00bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 268u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd00, text +0x00bb80.
extern "C" __value_in_regs Words fieldmenu_add_00bd00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd2c, text +0x00bbac.
extern "C" __value_in_regs Words fieldmenu_strne_00bd2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 272u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bda8, text +0x00bc28.
extern "C" __value_in_regs Words fieldmenu_ldr_00bda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 240u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdf8, text +0x00bc78.
extern "C" __value_in_regs Words fieldmenu_strh_00bdf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdfc, text +0x00bc7c.
extern "C" __value_in_regs Words fieldmenu_strh_00bdfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be80, text +0x00bd00.
extern "C" __value_in_regs Words fieldmenu_strh_00bf00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 182u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be88, text +0x00bd08.
extern "C" __value_in_regs Words fieldmenu_strh_00bf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 184u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00beac, text +0x00bd2c.
extern "C" __value_in_regs Words fieldmenu_ldrb_00beac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf28, text +0x00bda8.
extern "C" __value_in_regs Words fieldmenu_strh_00bf28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 182u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfd0, text +0x00be50.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c034, text +0x00beb4.
extern "C" __value_in_regs Words fieldmenu_and_00c034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c040, text +0x00bec0.
extern "C" __value_in_regs Words resort_ldr_009b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c094, text +0x00bf14.
extern "C" __value_in_regs Words sequenceplayer_mov_00a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c118, text +0x00bf98.
extern "C" __value_in_regs Words fieldmenu_add_00c118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 805306368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c184, text +0x00c004.
extern "C" __value_in_regs Words fieldmenu_sub_00fbc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c1c0, text +0x00c040.
extern "C" __value_in_regs Words fieldmenu_add_00fc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c26c, text +0x00c0ec.
extern "C" __value_in_regs Words fieldmenu_strb_00c26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 265u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c320, text +0x00c1a0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00c320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 265u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3e0, text +0x00c260.
extern "C" __value_in_regs Words sequenceplayer_str_004f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 260u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c420, text +0x00c2a0.
extern "C" __value_in_regs Words fieldmenu_add_00c420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c428, text +0x00c2a8.
extern "C" __value_in_regs Words fieldmenu_sub_00c428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 - 712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4fc, text +0x00c37c.
extern "C" __value_in_regs Words fieldmenu_strb_00c4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 267u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c598, text +0x00c418.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7d8, text +0x00c658.
extern "C" __value_in_regs Words fieldmenu_add_00c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7dc, text +0x00c65c.
extern "C" __value_in_regs Words fieldmenu_add_00c7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c80c, text +0x00c68c.
extern "C" __value_in_regs Words mysterygift_strb_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c810, text +0x00c690.
extern "C" __value_in_regs Words fieldmenu_strb_00c810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 173u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c818, text +0x00c698.
extern "C" __value_in_regs Words fieldmenu_strh_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c828, text +0x00c6a8.
extern "C" __value_in_regs Words fieldmenu_strh_00c828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 182u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c82c, text +0x00c6ac.
extern "C" __value_in_regs Words fieldmenu_strh_00c82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c840, text +0x00c6c0.
extern "C" __value_in_regs Words fieldmenu_strb_00c840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c850, text +0x00c6d0.
extern "C" __value_in_regs Words bag_strb_005420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c874, text +0x00c6f4.
extern "C" __value_in_regs Words bag_str_00545c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c878, text +0x00c6f8.
extern "C" __value_in_regs Words bag_str_005460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 260u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c87c, text +0x00c6fc.
extern "C" __value_in_regs Words fieldmenu_strb_00c87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 264u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c880, text +0x00c700.
extern "C" __value_in_regs Words fieldmenu_strb_00c880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 265u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c884, text +0x00c704.
extern "C" __value_in_regs Words fieldmenu_strb_00c884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 266u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c888, text +0x00c708.
extern "C" __value_in_regs Words fieldmenu_strb_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 267u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8c8, text +0x00c748.
extern "C" __value_in_regs Words joinfesta_add_0022b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 238592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8cc, text +0x00c74c.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c94c, text +0x00c7cc.
extern "C" __value_in_regs Words box_ldr_015f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c958, text +0x00c7d8.
extern "C" __value_in_regs Words fieldmenu_add_00ed04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9d8, text +0x00c858.
extern "C" __value_in_regs Words fieldmenu_ldrh_00c9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9ec, text +0x00c86c.
extern "C" __value_in_regs Words fieldmenu_strheq_00c9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca0c, text +0x00c88c.
extern "C" __value_in_regs Words fieldmenu_ldrh_00ca60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 202u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca44, text +0x00c8c4.
extern "C" __value_in_regs Words gts_add_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca68, text +0x00c8e8.
extern "C" __value_in_regs Words fieldmenu_strh_00ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 202u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca80, text +0x00c900.
extern "C" __value_in_regs Words fieldmenu_strh_00ca80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 202u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca84, text +0x00c904.
extern "C" __value_in_regs Words fieldmenu_ldrh_00cad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb00, text +0x00c980.
extern "C" __value_in_regs Words fieldmenu_strh_00cb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb48, text +0x00c9c8.
extern "C" __value_in_regs Words fieldmenu_ldrbne_00cb48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc00, text +0x00ca80.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc08, text +0x00ca88.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc0c, text +0x00ca8c.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc44, text +0x00cac4.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc80, text +0x00cb00.
extern "C" __value_in_regs Words gts_add_01121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cca8, text +0x00cb28.
extern "C" __value_in_regs Words bag_ldr_001fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd10, text +0x00cb90.
extern "C" __value_in_regs Words fieldmenu_mov_00cd10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d008, text +0x00ce88.
extern "C" __value_in_regs Words fieldmenu_sxtb_00d008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d070, text +0x00cef0.
extern "C" __value_in_regs Words fieldmenu_ldrh_00d070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d268, text +0x00d0e8.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d29c, text +0x00d11c.
extern "C" __value_in_regs Words kawaigari_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2fc, text +0x00d17c.
extern "C" __value_in_regs Words sequenceplayer_str_006758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d308, text +0x00d188.
extern "C" __value_in_regs Words fieldmenu_str_00d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d30c, text +0x00d18c.
extern "C" __value_in_regs Words fieldmenu_str_00d30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 180u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d310, text +0x00d190.
extern "C" __value_in_regs Words fieldmenu_str_00d310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d314, text +0x00d194.
extern "C" __value_in_regs Words fieldmenu_str_00d314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d318, text +0x00d198.
extern "C" __value_in_regs Words fieldmenu_str_00d318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d31c, text +0x00d19c.
extern "C" __value_in_regs Words fieldmenu_str_00d31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d320, text +0x00d1a0.
extern "C" __value_in_regs Words fieldmenu_strh_00d320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 200u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d324, text +0x00d1a4.
extern "C" __value_in_regs Words fieldmenu_strh_00d324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 202u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d328, text +0x00d1a8.
extern "C" __value_in_regs Words fieldmenu_str_00d328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d330, text +0x00d1b0.
extern "C" __value_in_regs Words fieldmenu_str_00d330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3a8, text +0x00d228.
extern "C" __value_in_regs Words fieldmenu_str_00d3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3ac, text +0x00d22c.
extern "C" __value_in_regs Words fieldmenu_str_00d3ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3b0, text +0x00d230.
extern "C" __value_in_regs Words box_str_010b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3b4, text +0x00d234.
extern "C" __value_in_regs Words box_str_010b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d400, text +0x00d280.
extern "C" __value_in_regs Words fieldmenu_strne_00d400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d484, text +0x00d304.
extern "C" __value_in_regs Words fieldmenu_ldrh_00eb60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4c0, text +0x00d340.
extern "C" __value_in_regs Words fieldmenu_ldrh_00d5b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4c8, text +0x00d348.
extern "C" __value_in_regs Words fieldmenu_strh_00d5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 232u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4cc, text +0x00d34c.
extern "C" __value_in_regs Words fieldmenu_ldrb_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d508, text +0x00d388.
extern "C" __value_in_regs Words resort_add_01c950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d520, text +0x00d3a0.
extern "C" __value_in_regs Words fieldmenu_strb_00d60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 230u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d524, text +0x00d3a4.
extern "C" __value_in_regs Words fieldmenu_add_00d524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d538, text +0x00d3b8.
extern "C" __value_in_regs Words fieldmenu_strb_00d6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 230u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d588, text +0x00d408.
extern "C" __value_in_regs Words fieldmenu_ldrb_00d588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d58c, text +0x00d40c.
extern "C" __value_in_regs Words bag_str_0032bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d598, text +0x00d418.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5a8, text +0x00d428.
extern "C" __value_in_regs Words fieldmenu_strbne_00d5a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 230u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5f4, text +0x00d474.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d690, text +0x00d510.
extern "C" __value_in_regs Words fieldmenu_ldr_00d690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6d8, text +0x00d558.
extern "C" __value_in_regs Words fieldmenu_strh_00d6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 232u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d710, text +0x00d590.
extern "C" __value_in_regs Words resort_ldrb_007754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d760, text +0x00d5e0.
extern "C" __value_in_regs Words resort_strb_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 230u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d788, text +0x00d608.
extern "C" __value_in_regs Words resort_add_01e6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7cc, text +0x00d64c.
extern "C" __value_in_regs Words fieldmenu_add_00d7cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7ec, text +0x00d66c.
extern "C" __value_in_regs Words gts_add_0187d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d82c, text +0x00d6ac.
extern "C" __value_in_regs Words resort_strbne_0077d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 230u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d854, text +0x00d6d4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00d854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d864, text +0x00d6e4.
extern "C" __value_in_regs Words resort_ldrb_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d990, text +0x00d810.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da04, text +0x00d884.
extern "C" __value_in_regs Words fieldmenu_add_00da04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da0c, text +0x00d88c.
extern "C" __value_in_regs Words resort_ldrb_00f5f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da10, text +0x00d890.
extern "C" __value_in_regs Words bag_strb_005438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db48, text +0x00d9c8.
extern "C" __value_in_regs Words fieldmenu_ldr_00db48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db54, text +0x00d9d4.
extern "C" __value_in_regs Words fieldmenu_mov_00db54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db70, text +0x00d9f0.
extern "C" __value_in_regs Words fieldmenu_add_00db70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dba4, text +0x00da24.
extern "C" __value_in_regs Words fieldmenu_sub_00dba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 - 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dba8, text +0x00da28.
extern "C" __value_in_regs Words fieldmenu_add_00dba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbbc, text +0x00da3c.
extern "C" __value_in_regs Words fieldmenu_add_00e4f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbc4, text +0x00da44.
extern "C" __value_in_regs Words fieldmenu_add_00dbc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbc8, text +0x00da48.
extern "C" __value_in_regs Words fieldmenu_add_00e4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc14, text +0x00da94.
extern "C" __value_in_regs Words fieldmenu_ldr_00dc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc4c, text +0x00dacc.
extern "C" __value_in_regs Words fieldmenu_sub_00dc4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc64, text +0x00dae4.
extern "C" __value_in_regs Words gts_cmp_01319c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcb4, text +0x00db34.
extern "C" __value_in_regs Words kawaigari_add_00fb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcc8, text +0x00db48.
extern "C" __value_in_regs Words mysterygift_ldr_00bc80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcd0, text +0x00db50.
extern "C" __value_in_regs Words box_add_017828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd20, text +0x00dba0.
extern "C" __value_in_regs Words box_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd50, text +0x00dbd0.
extern "C" __value_in_regs Words gts_str_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd88, text +0x00dc08.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de70, text +0x00dcf0.
extern "C" __value_in_regs Words fieldmenu_sub_00de70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 - 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de74, text +0x00dcf4.
extern "C" __value_in_regs Words fieldmenu_add_00de74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dea0, text +0x00dd20.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00deb0, text +0x00dd30.
extern "C" __value_in_regs Words fieldmenu_ldrbeq_00deb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00deb4, text +0x00dd34.
extern "C" __value_in_regs Words box_andeq_01cfbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 & 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00debc, text +0x00dd3c.
extern "C" __value_in_regs Words fieldmenu_add_00debc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dee0, text +0x00dd60.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00def4, text +0x00dd74.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df70, text +0x00ddf0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b5e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfd4, text +0x00de54.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 227u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e020, text +0x00dea0.
extern "C" __value_in_regs Words box_ldr_00a2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e024, text +0x00dea4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e12c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 227u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e040, text +0x00dec0.
extern "C" __value_in_regs Words fieldmenu_add_00e068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e044, text +0x00dec4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 217u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e0c4, text +0x00df44.
extern "C" __value_in_regs Words bag_add_0015c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e13c, text +0x00dfbc.
extern "C" __value_in_regs Words resort_ldr_00fad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e15c, text +0x00dfdc.
extern "C" __value_in_regs Words fieldmenu_add_00e15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e160, text +0x00dfe0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e184, text +0x00e004.
extern "C" __value_in_regs Words fieldmenu_add_00e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e188, text +0x00e008.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e194, text +0x00e014.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e2b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 218u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1a8, text +0x00e028.
extern "C" __value_in_regs Words fieldmenu_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1d8, text +0x00e058.
extern "C" __value_in_regs Words fieldmenu_add_00e1d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1e8, text +0x00e068.
extern "C" __value_in_regs Words fieldmenu_ldr_00eac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e230, text +0x00e0b0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 227u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e234, text +0x00e0b4.
extern "C" __value_in_regs Words fieldmenu_add_00e234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e238, text +0x00e0b8.
extern "C" __value_in_regs Words fieldmenu_add_00e238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e254, text +0x00e0d4.
extern "C" __value_in_regs Words fieldmenu_cmp_00e254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e26c, text +0x00e0ec.
extern "C" __value_in_regs Words fieldmenu_and_00e26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e27c, text +0x00e0fc.
extern "C" __value_in_regs Words gts_add_00f434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e280, text +0x00e100.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e2a4, text +0x00e124.
extern "C" __value_in_regs Words fieldmenu_add_00e2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e2a8, text +0x00e128.
extern "C" __value_in_regs Words battlespot_ldrb_0116c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e2c8, text +0x00e148.
extern "C" __value_in_regs Words fieldmenu_add_00e2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e308, text +0x00e188.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e320, text +0x00e1a0.
extern "C" __value_in_regs Words resort_ldr_016aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e354, text +0x00e1d4.
extern "C" __value_in_regs Words fieldmenu_add_00e354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved7 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e454, text +0x00e2d4.
extern "C" __value_in_regs Words fieldmenu_orr_00e464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4a4, text +0x00e324.
extern "C" __value_in_regs Words fieldmenu_sub_00e4a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 - 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4a8, text +0x00e328.
extern "C" __value_in_regs Words fieldmenu_add_00e4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 924u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4b4, text +0x00e334.
extern "C" __value_in_regs Words fieldmenu_sub_00e4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4f8, text +0x00e378.
extern "C" __value_in_regs Words fieldmenu_add_00e4f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e538, text +0x00e3b8.
extern "C" __value_in_regs Words gts_cmp_0131d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e550, text +0x00e3d0.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e564, text +0x00e3e4.
extern "C" __value_in_regs Words bag_cmp_0132a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5e0, text +0x00e460.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg1 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e600, text +0x00e480.
extern "C" __value_in_regs Words fieldmenu_ldrb_00fcc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 207u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e604, text +0x00e484.
extern "C" __value_in_regs Words fieldmenu_strb_00fccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 227u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e614, text +0x00e494.
extern "C" __value_in_regs Words resort_mov_02137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6a8, text +0x00e528.
extern "C" __value_in_regs Words joinfesta_mov_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6c0, text +0x00e540.
extern "C" __value_in_regs Words box_cmp_01af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6c8, text +0x00e548.
extern "C" __value_in_regs Words mysterygift_eor_00c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6d0, text +0x00e550.
extern "C" __value_in_regs Words fieldmenu_strb_00e6d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 228u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e720, text +0x00e5a0.
extern "C" __value_in_regs Words fieldmenu_add_00eaf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7a4, text +0x00e624.
extern "C" __value_in_regs Words fieldmenu_cmp_00fd44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7b0, text +0x00e630.
extern "C" __value_in_regs Words fieldmenu_sub_00fd50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e850, text +0x00e6d0.
extern "C" __value_in_regs Words bag_ldrb_00a644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8b0, text +0x00e730.
extern "C" __value_in_regs Words bag_strb_00a690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8cc, text +0x00e74c.
extern "C" __value_in_regs Words resort_strb_0099a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e960, text +0x00e7e0.
extern "C" __value_in_regs Words fieldmenu_add_00e960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e990, text +0x00e810.
extern "C" __value_in_regs Words gts_add_018b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9b4, text +0x00e834.
extern "C" __value_in_regs Words fieldmenu_ldrb_00ea18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9b8, text +0x00e838.
extern "C" __value_in_regs Words fieldmenu_ldrb_00e9b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9e0, text +0x00e860.
extern "C" __value_in_regs Words fieldmenu_add_00e9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9e4, text +0x00e864.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea1c, text +0x00e89c.
extern "C" __value_in_regs Words fieldmenu_add_00ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea28, text +0x00e8a8.
extern "C" __value_in_regs Words fieldmenu_add_00ea28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea58, text +0x00e8d8.
extern "C" __value_in_regs Words fieldmenu_ldrb_00ea94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 217u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea64, text +0x00e8e4.
extern "C" __value_in_regs Words fieldmenu_ldrb_00ea64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb18, text +0x00e998.
extern "C" __value_in_regs Words resort_str_01f0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb7c, text +0x00e9fc.
extern "C" __value_in_regs Words fieldmenu_strb_00eb7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 234u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec08, text +0x00ea88.
extern "C" __value_in_regs Words gts_str_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec24, text +0x00eaa4.
extern "C" __value_in_regs Words gts_str_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec50, text +0x00ead0.
extern "C" __value_in_regs Words fieldmenu_ldrh_00ec50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec98, text +0x00eb18.
extern "C" __value_in_regs Words fieldmenu_str_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecc0, text +0x00eb40.
extern "C" __value_in_regs Words bag_strh_00711c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 232u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed00, text +0x00eb80.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed08, text +0x00eb88.
extern "C" __value_in_regs Words fieldmenu_str_00ed08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed0c, text +0x00eb8c.
extern "C" __value_in_regs Words fieldmenu_add_00ed0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed2c, text +0x00ebac.
extern "C" __value_in_regs Words fieldmenu_str_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed30, text +0x00ebb0.
extern "C" __value_in_regs Words fieldmenu_str_00ed30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed34, text +0x00ebb4.
extern "C" __value_in_regs Words fieldmenu_str_00ed34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed38, text +0x00ebb8.
extern "C" __value_in_regs Words fieldmenu_str_00ed38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed3c, text +0x00ebbc.
extern "C" __value_in_regs Words fieldmenu_str_00ed3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed40, text +0x00ebc0.
extern "C" __value_in_regs Words fieldmenu_str_00ed40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed44, text +0x00ebc4.
extern "C" __value_in_regs Words fieldmenu_str_00ed44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 176u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed48, text +0x00ebc8.
extern "C" __value_in_regs Words fieldmenu_str_00ed48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed4c, text +0x00ebcc.
extern "C" __value_in_regs Words fieldmenu_str_00ed4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed50, text +0x00ebd0.
extern "C" __value_in_regs Words box_str_006f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed54, text +0x00ebd4.
extern "C" __value_in_regs Words fieldmenu_str_00ed54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed58, text +0x00ebd8.
extern "C" __value_in_regs Words fieldmenu_str_00ed58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 196u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed5c, text +0x00ebdc.
extern "C" __value_in_regs Words fieldmenu_str_00ed5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 200u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed60, text +0x00ebe0.
extern "C" __value_in_regs Words fieldmenu_str_00ed60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed64, text +0x00ebe4.
extern "C" __value_in_regs Words fieldmenu_str_00ed64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed6c, text +0x00ebec.
extern "C" __value_in_regs Words mysterygift_strb_00bdcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed70, text +0x00ebf0.
extern "C" __value_in_regs Words fieldmenu_strb_00ed70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 227u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed74, text +0x00ebf4.
extern "C" __value_in_regs Words fieldmenu_strb_00ed74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 228u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed78, text +0x00ebf8.
extern "C" __value_in_regs Words fieldmenu_strb_00ed78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 229u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed7c, text +0x00ebfc.
extern "C" __value_in_regs Words fieldmenu_strb_00ed7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 230u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed84, text +0x00ec04.
extern "C" __value_in_regs Words fieldmenu_strh_00ed84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 232u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed88, text +0x00ec08.
extern "C" __value_in_regs Words fieldmenu_strb_00ed88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 234u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed98, text +0x00ec18.
extern "C" __value_in_regs Words fieldmenu_add_00ed98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eda0, text +0x00ec20.
extern "C" __value_in_regs Words fieldmenu_add_00eda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eda4, text +0x00ec24.
extern "C" __value_in_regs Words fieldmenu_add_00eda4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eda8, text +0x00ec28.
extern "C" __value_in_regs Words fieldmenu_str_00eda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edb0, text +0x00ec30.
extern "C" __value_in_regs Words fieldmenu_str_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edc4, text +0x00ec44.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ede8, text +0x00ec68.
extern "C" __value_in_regs Words fieldmenu_strb_00ede8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + saved6) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edf4, text +0x00ec74.
extern "C" __value_in_regs Words fieldmenu_str_00edf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 212u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee44, text +0x00ecc4.
extern "C" __value_in_regs Words fieldmenu_sub_00ee44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efa0, text +0x00ee20.
extern "C" __value_in_regs Words fieldmenu_ldr_00efa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = *reinterpret_cast<unsigned *>(base + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f02c, text +0x00eeac.
extern "C" __value_in_regs Words box_ldr_016f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f098, text +0x00ef18.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f130, text +0x00efb0.
extern "C" __value_in_regs Words fieldmenu_ldr_00f130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved9 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f134, text +0x00efb4.
extern "C" __value_in_regs Words fieldmenu_add_00f134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 452u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f174, text +0x00eff4.
extern "C" __value_in_regs Words fieldmenu_ldr_00f29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f194, text +0x00f014.
extern "C" __value_in_regs Words fieldmenu_ldr_00f194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1cc, text +0x00f04c.
extern "C" __value_in_regs Words fieldmenu_ldr_00f1cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved11);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1dc, text +0x00f05c.
extern "C" __value_in_regs Words gts_add_00cf0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1e8, text +0x00f068.
extern "C" __value_in_regs Words gts_add_008734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f204, text +0x00f084.
extern "C" __value_in_regs Words fieldmenu_ldr_00f204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved9 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f238, text +0x00f0b8.
extern "C" __value_in_regs Words resort_mov_00c1e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f254, text +0x00f0d4.
extern "C" __value_in_regs Words fieldmenu_ldr_00f254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f54c, text +0x00f3cc.
extern "C" __value_in_regs Words fieldmenu_strbne_00f54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f61c, text +0x00f49c.
extern "C" __value_in_regs Words fieldmenu_ldr_00f61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f620, text +0x00f4a0.
extern "C" __value_in_regs Words resort_ldr_020944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f784, text +0x00f604.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f80c, text +0x00f68c.
extern "C" __value_in_regs Words box_ldrb_019a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f898, text +0x00f718.
extern "C" __value_in_regs Words fieldmenu_strb_00f898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8b8, text +0x00f738.
extern "C" __value_in_regs Words fieldmenu_ldr_00f8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f8d0, text +0x00f750.
extern "C" __value_in_regs Words gts_movne_010488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f970, text +0x00f7f0.
extern "C" __value_in_regs Words fieldmenu_strb_00f970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9dc, text +0x00f85c.
extern "C" __value_in_regs Words kawaigari_sub_020f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd8c, text +0x00fc0c.
extern "C" __value_in_regs Words gts_sub_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fee4, text +0x00fd64.
extern "C" __value_in_regs Words box_mov_00fbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
