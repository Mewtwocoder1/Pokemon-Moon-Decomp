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

// File 0x000454, text +0x0002d4.
extern "C" __value_in_regs Words resort_add_01e02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004e0, text +0x000360.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00050c, text +0x00038c.
extern "C" __value_in_regs Words resort_str_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000520, text +0x0003a0.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005bc, text +0x00043c.
extern "C" __value_in_regs Words gts_ldr_015b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005e4, text +0x000464.
extern "C" __value_in_regs Words gts_add_016988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words fieldgimmickpokecen_streq_00060c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved10 + (saved6 << 2)) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000610, text +0x000490.
extern "C" __value_in_regs Words fieldgimmickpokecen_addeq_000610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c8, text +0x000548.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_0006c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006cc, text +0x00054c.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_0006cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 32u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words staffroll_ldr_001ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006e4, text +0x000564.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldr_0006e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006ec, text +0x00056c.
extern "C" __value_in_regs Words kawaigari_ldr_01e4e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00070c, text +0x00058c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00092c, text +0x0007ac.
extern "C" __value_in_regs Words finder_ldr_000be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000930, text +0x0007b0.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ac, text +0x00082c.
extern "C" __value_in_regs Words fieldgimmickpokecen_streq_0009ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved10) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009d0, text +0x000850.
extern "C" __value_in_regs Words box_str_01e7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f8, text +0x000878.
extern "C" __value_in_regs Words battlevideorecording_ldr_001834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a3c, text +0x0008bc.
extern "C" __value_in_regs Words teamselect_add_00728c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae8, text +0x000968.
extern "C" __value_in_regs Words box_ldr_023254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aec, text +0x00096c.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000af4, text +0x000974.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b0c, text +0x00098c.
extern "C" __value_in_regs Words strinput_ldr_003ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b1c, text +0x00099c.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldr_000b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b70, text +0x0009f0.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_000b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_000bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 84u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c04, text +0x000a84.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldr_000c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c0c, text +0x000a8c.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldr_000c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved8 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c10, text +0x000a90.
extern "C" __value_in_regs Words qrreader_mul_0085d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d7c, text +0x000bfc.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved11 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d8c, text +0x000c0c.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_000d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 176u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db8, text +0x000c38.
extern "C" __value_in_regs Words resort_mov_014f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dbc, text +0x000c3c.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc4, text +0x000c44.
extern "C" __value_in_regs Words gts_add_015474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de4, text +0x000c64.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_000de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000de8, text +0x000c68.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldrsb_000de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved7 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e34, text +0x000cb4.
extern "C" __value_in_regs Words kisekae_ldr_0069f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed0, text +0x000d50.
extern "C" __value_in_regs Words qrreader_ldr_002e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef4, text +0x000d74.
extern "C" __value_in_regs Words resort_ldr_01dfe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f04, text +0x000d84.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_000f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 201u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_0010f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 201u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f50, text +0x000dd0.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldrb_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_000f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 201u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0010d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 212u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f0, text +0x000f70.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0010f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 224u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001130, text +0x000fb0.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words fieldgimmickpokecen_sub_00116c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d0, text +0x001050.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d8, text +0x001058.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_0011d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00127c, text +0x0010fc.
extern "C" __value_in_regs Words kawaigari_ldr_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001340, text +0x0011c0.
extern "C" __value_in_regs Words joinfesta_add_00b4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00136c, text +0x0011ec.
extern "C" __value_in_regs Words joinfesta_ldr_00be34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001380, text +0x001200.
extern "C" __value_in_regs Words mysterygift_add_002f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_00138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014cc, text +0x00134c.
extern "C" __value_in_regs Words movielib_add_007870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldrb_00154c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_002034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 212u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001640, text +0x0014c0.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_001640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00164c, text +0x0014cc.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_00164c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldr_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words fieldgimmickpokecen_add_0016a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f8, text +0x001878.
extern "C" __value_in_regs Words resort_add_0115e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a7c, text +0x0018fc.
extern "C" __value_in_regs Words resort_sub_011640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words fieldgimmickpokecen_ldrb_001adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b00, text +0x001980.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_001b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 201u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words fieldgimmickpokecen_mov_001b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs Words parurepokelist_mov_001374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_001ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 108u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cec, text +0x001b6c.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_001cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d04, text +0x001b84.
extern "C" __value_in_regs Words fieldgimmickpokecen_mov_001d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e64, text +0x001ce4.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_001e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 224u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words fieldgimmickpokecen_mov_001efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f40, text +0x001dc0.
extern "C" __value_in_regs Words box_mov_01bd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa4, text +0x001e24.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_001fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa8, text +0x001e28.
extern "C" __value_in_regs Words kisekae_ldr_008f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc0, text +0x001e40.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_001fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 84u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002078, text +0x001ef8.
extern "C" __value_in_regs Words gts_str_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020dc, text +0x001f5c.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00215c, text +0x001fdc.
extern "C" __value_in_regs Words resort_strb_0075b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002198, text +0x002018.
extern "C" __value_in_regs Words battlespot_add_00d518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021a0, text +0x002020.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021bc, text +0x00203c.
extern "C" __value_in_regs Words fieldgimmickpokecen_sub_0021bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e8, text +0x002068.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 28u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ec, text +0x00206c.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0021ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 52u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f0, text +0x002070.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0021f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 84u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021f4, text +0x002074.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0021f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021fc, text +0x00207c.
extern "C" __value_in_regs Words fieldgimmickpokecen_str_0021fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 176u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002204, text +0x002084.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_002204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00220c, text +0x00208c.
extern "C" __value_in_regs Words qrreader_strb_002650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002218, text +0x002098.
extern "C" __value_in_regs Words qrreader_strb_002768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 202u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs Words fieldgimmickpokecen_strb_002224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 203u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00227c, text +0x0020fc.
extern "C" __value_in_regs Words fieldmenu_add_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002290, text +0x002110.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00229c, text +0x00211c.
extern "C" __value_in_regs Words resort_sub_021d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
