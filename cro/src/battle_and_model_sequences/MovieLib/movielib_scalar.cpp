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

// File 0x0007ac, text +0x00062c.
extern "C" __value_in_regs Words movielib_eor_0024e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b0, text +0x000630.
extern "C" __value_in_regs Words kawaigari_eor_019a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000860, text +0x0006e0.
extern "C" __value_in_regs Words movielib_eor_000860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 ^ arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000864, text +0x0006e4.
extern "C" __value_in_regs Words movielib_eor_000864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000884, text +0x000704.
extern "C" __value_in_regs Words movielib_movhi_000884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b4, text +0x000734.
extern "C" __value_in_regs Words movielib_mov_005560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c0, text +0x000740.
extern "C" __value_in_regs Words resort_add_0223e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c4, text +0x000744.
extern "C" __value_in_regs Words movielib_cmp_0008c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 262144u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c8, text +0x000748.
extern "C" __value_in_regs Words movielib_ldrls_0008c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008d0, text +0x000750.
extern "C" __value_in_regs Words movielib_addls_0008d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000924, text +0x0007a4.
extern "C" __value_in_regs Words resort_strne_0060a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000930, text +0x0007b0.
extern "C" __value_in_regs Words movielib_rsb_000930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 262144u - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000938, text +0x0007b8.
extern "C" __value_in_regs Words box_add_0187e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00094c, text +0x0007cc.
extern "C" __value_in_regs Words movielib_sub_00094c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000950, text +0x0007d0.
extern "C" __value_in_regs Words gts_add_01044c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009f4, text +0x000874.
extern "C" __value_in_regs Words movielib_ldr_0009f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009fc, text +0x00087c.
extern "C" __value_in_regs Words movielib_ldrhi_0009fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved8 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a04, text +0x000884.
extern "C" __value_in_regs Words joinfesta_rsb_00cbd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a08, text +0x000888.
extern "C" __value_in_regs Words movielib_ldr_000a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a28, text +0x0008a8.
extern "C" __value_in_regs Words movielib_rsb_000a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a30, text +0x0008b0.
extern "C" __value_in_regs Words movielib_add_000a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a34, text +0x0008b4.
extern "C" __value_in_regs Words movielib_lsl_000a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a84, text +0x000904.
extern "C" __value_in_regs Words movielib_str_000a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (saved5 << 4)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a94, text +0x000914.
extern "C" __value_in_regs Words movielib_add_000a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab8, text +0x000938.
extern "C" __value_in_regs Words movielib_str_000ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 68u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000abc, text +0x00093c.
extern "C" __value_in_regs Words movielib_str_000abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac0, text +0x000940.
extern "C" __value_in_regs Words movielib_str_000ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 76u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac4, text +0x000944.
extern "C" __value_in_regs Words movielib_str_000ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words movielib_strb_000b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 2u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be0, text +0x000a60.
extern "C" __value_in_regs Words movielib_str_000be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 24u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c18, text +0x000a98.
extern "C" __value_in_regs Words movielib_ldr_000c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 28u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c28, text +0x000aa8.
extern "C" __value_in_regs Words movielib_add_000c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb8, text +0x000b38.
extern "C" __value_in_regs Words strinput_ldr_004890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc8, text +0x000b48.
extern "C" __value_in_regs Words movielib_strb_004614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d54, text +0x000bd4.
extern "C" __value_in_regs Words movielib_strb_000d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dec, text +0x000c6c.
extern "C" __value_in_regs Words movielib_ldr_000dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 12u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dfc, text +0x000c7c.
extern "C" __value_in_regs Words movielib_ldrhi_000dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved4 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e04, text +0x000c84.
extern "C" __value_in_regs Words movielib_movhi_000e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e0c, text +0x000c8c.
extern "C" __value_in_regs Words kisekaedata_rsb_000684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e1c, text +0x000c9c.
extern "C" __value_in_regs Words movielib_ldrne_000e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e34, text +0x000cb4.
extern "C" __value_in_regs Words movielib_add_000e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e4c, text +0x000ccc.
extern "C" __value_in_regs Words movielib_add_000e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e50, text +0x000cd0.
extern "C" __value_in_regs Words movielib_ldr_000e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg3 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e88, text +0x000d08.
extern "C" __value_in_regs Words movielib_streq_000e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea8, text +0x000d28.
extern "C" __value_in_regs Words movielib_movcc_000ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ebc, text +0x000d3c.
extern "C" __value_in_regs Words movielib_ldr_000ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef4, text +0x000d74.
extern "C" __value_in_regs Words resort_add_012a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f54, text +0x000dd4.
extern "C" __value_in_regs Words movielib_add_000f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f68, text +0x000de8.
extern "C" __value_in_regs Words fieldmenu_add_00b710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words box_strb_0109a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words bag_add_0083bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa8, text +0x000e28.
extern "C" __value_in_regs Words movielib_streq_000fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001070, text +0x000ef0.
extern "C" __value_in_regs Words movielib_add_0047a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001100, text +0x000f80.
extern "C" __value_in_regs Words movielib_and_001100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00110c, text +0x000f8c.
extern "C" __value_in_regs Words sequenceplayer_ldrb_0113e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a0, text +0x001020.
extern "C" __value_in_regs Words movielib_and_0011a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d0, text +0x001050.
extern "C" __value_in_regs Words gts_add_0197b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00120c, text +0x00108c.
extern "C" __value_in_regs Words kisekae_add_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a4, text +0x001124.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs Words movielib_mov_001334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001354, text +0x0011d4.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001368, text +0x0011e8.
extern "C" __value_in_regs Words movielib_mov_001368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b4, text +0x001234.
extern "C" __value_in_regs Words gts_strb_0048cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 124u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00148c, text +0x00130c.
extern "C" __value_in_regs Words gts_add_010444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001494, text +0x001314.
extern "C" __value_in_regs Words resort_add_020040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a4, text +0x001324.
extern "C" __value_in_regs Words movielib_rsb_0014a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 16u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014cc, text +0x00134c.
extern "C" __value_in_regs Words movielib_add_0014cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words movielib_add_0014f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001520, text +0x0013a0.
extern "C" __value_in_regs Words movielib_streq_001520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 104u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001560, text +0x0013e0.
extern "C" __value_in_regs Words gts_ldrb_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs Words movielib_ldr_001584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words movielib_lsl_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e4, text +0x001464.
extern "C" __value_in_regs Words movielib_ldrh_0015e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg1 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words movielib_lsl_001604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 << 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words movielib_streq_001638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00165c, text +0x0014dc.
extern "C" __value_in_regs Words movielib_ldr_00165c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 116u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs Words battlespot_ldrh_0142f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg1 + 2u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words movielib_ldrh_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg2 + 2u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e8, text +0x001568.
extern "C" __value_in_regs Words movielib_strb_0016e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 144u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words movielib_add_001704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00171c, text +0x00159c.
extern "C" __value_in_regs Words movielib_strb_00171c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 124u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00175c, text +0x0015dc.
extern "C" __value_in_regs Words movielib_sub_00175c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001764, text +0x0015e4.
extern "C" __value_in_regs Words movielib_sub_001764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00176c, text +0x0015ec.
extern "C" __value_in_regs Words movielib_subcc_00176c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017cc, text +0x00164c.
extern "C" __value_in_regs Words movielib_sub_0017cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved7 - temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words movielib_add_0017d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a4, text +0x001724.
extern "C" __value_in_regs Words movielib_eor_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a8, text +0x001728.
extern "C" __value_in_regs Words movielib_eor_0018a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f8, text +0x001778.
extern "C" __value_in_regs Words status_strb_00a934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001944, text +0x0017c4.
extern "C" __value_in_regs Words movielib_sub_001944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001950, text +0x0017d0.
extern "C" __value_in_regs Words resort_add_019330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words teamselect_ldr_00744c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001994, text +0x001814.
extern "C" __value_in_regs Words gts_sub_010ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00199c, text +0x00181c.
extern "C" __value_in_regs Words box_movcc_00729c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a0, text +0x001820.
extern "C" __value_in_regs Words movielib_subcc_0019a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019a8, text +0x001828.
extern "C" __value_in_regs Words movielib_ldrcs_0019a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b0, text +0x001830.
extern "C" __value_in_regs Words movielib_addcs_0019b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words box_streq_0143a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs Words movielib_ldrbeq_001b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c1c, text +0x001a9c.
extern "C" __value_in_regs Words sequenceplayer_asr_00fd9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c74, text +0x001af4.
extern "C" __value_in_regs Words bag_add_013900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d68, text +0x001be8.
extern "C" __value_in_regs Words object_asr_005068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001da8, text +0x001c28.
extern "C" __value_in_regs Words object_asr_0050b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dec, text +0x001c6c.
extern "C" __value_in_regs Words object_asr_0050f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<int>(arg0) >> 31u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e04, text +0x001c84.
extern "C" __value_in_regs Words movielib_lsr_001e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e08, text +0x001c88.
extern "C" __value_in_regs Words movielib_lsr_001e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e0c, text +0x001c8c.
extern "C" __value_in_regs Words movielib_orr_001e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | (arg2 << 25);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e10, text +0x001c90.
extern "C" __value_in_regs Words movielib_ldr_001e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 344u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e14, text +0x001c94.
extern "C" __value_in_regs Words movielib_asr_001e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(arg2) >> 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words movielib_ldr_001e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e28, text +0x001ca8.
extern "C" __value_in_regs Words movielib_ldr_001e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e30, text +0x001cb0.
extern "C" __value_in_regs Words mysterygift_add_002a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e44, text +0x001cc4.
extern "C" __value_in_regs Words battlespot_str_00c3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e4c, text +0x001ccc.
extern "C" __value_in_regs Words object_add_005088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e98, text +0x001d18.
extern "C" __value_in_regs Words movielib_ldr_0041b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed8, text +0x001d58.
extern "C" __value_in_regs Words movielib_cmp_001ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == (arg0 << 1))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words movielib_add_001ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef8, text +0x001d78.
extern "C" __value_in_regs Words movielib_ldr_001f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001efc, text +0x001d7c.
extern "C" __value_in_regs Words box_add_015048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words movielib_add_001f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f7c, text +0x001dfc.
extern "C" __value_in_regs Words teamselect_ldr_00392c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f8c, text +0x001e0c.
extern "C" __value_in_regs Words movielib_ldr_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f98, text +0x001e18.
extern "C" __value_in_regs Words kawaigari_add_015aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa8, text +0x001e28.
extern "C" __value_in_regs Words movielib_ldr_001fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fac, text +0x001e2c.
extern "C" __value_in_regs Words movielib_add_001fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + (arg0 << 7);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb0, text +0x001e30.
extern "C" __value_in_regs Words movielib_asr_001fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<int>(arg1) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb4, text +0x001e34.
extern "C" __value_in_regs Words movielib_add_001fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + (saved4 >> 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb8, text +0x001e38.
extern "C" __value_in_regs Words movielib_bic_001fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 & ~15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs Words movielib_sub_001fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc0, text +0x001e40.
extern "C" __value_in_regs Words movielib_add_001fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fc8, text +0x001e48.
extern "C" __value_in_regs Words movielib_add_0042c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ffc, text +0x001e7c.
extern "C" __value_in_regs Words movielib_add_001ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 1024u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002000, text +0x001e80.
extern "C" __value_in_regs Words movielib_ldr_003814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002004, text +0x001e84.
extern "C" __value_in_regs Words movielib_add_0042fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 140u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002008, text +0x001e88.
extern "C" __value_in_regs Words resort_add_01c310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00200c, text +0x001e8c.
extern "C" __value_in_regs Words kawaigari_str_018d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002018, text +0x001e98.
extern "C" __value_in_regs Words movielib_addeq_004310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00201c, text +0x001e9c.
extern "C" __value_in_regs Words movielib_streq_00201c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002054, text +0x001ed4.
extern "C" __value_in_regs Words movielib_streq_002278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002070, text +0x001ef0.
extern "C" __value_in_regs Words movielib_ldr_002070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00207c, text +0x001efc.
extern "C" __value_in_regs Words movielib_ldr_002bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002098, text +0x001f18.
extern "C" __value_in_regs Words movielib_ldr_003098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b8, text +0x001f38.
extern "C" __value_in_regs Words mysterygift_add_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c0, text +0x001f40.
extern "C" __value_in_regs Words movielib_add_002b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d8, text +0x001f58.
extern "C" __value_in_regs Words movielib_ldr_0021a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words movielib_ldr_0037f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002100, text +0x001f80.
extern "C" __value_in_regs Words movielib_add_002100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00210c, text +0x001f8c.
extern "C" __value_in_regs Words movielib_add_00210c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words movielib_ldr_002110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002120, text +0x001fa0.
extern "C" __value_in_regs Words sequenceplayer_ldr_00ccfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00212c, text +0x001fac.
extern "C" __value_in_regs Words movielib_ldrb_00212c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00214c, text +0x001fcc.
extern "C" __value_in_regs Words movielib_strb_00214c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1372u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words battlespot_ldr_002798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002190, text +0x002010.
extern "C" __value_in_regs Words movielib_strb_002190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1372u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002194, text +0x002014.
extern "C" __value_in_regs Words movielib_ldr_002194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002280, text +0x002100.
extern "C" __value_in_regs Words movielib_add_002280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002284, text +0x002104.
extern "C" __value_in_regs Words movielib_add_002284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs Words movielib_add_002288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00228c, text +0x00210c.
extern "C" __value_in_regs Words movielib_add_00228c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002298, text +0x002118.
extern "C" __value_in_regs Words movielib_add_002298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a0, text +0x002120.
extern "C" __value_in_regs Words movielib_add_0022a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b4, text +0x002134.
extern "C" __value_in_regs Words movielib_ldr_0030e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f0, text +0x002170.
extern "C" __value_in_regs Words resort_add_01bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f4, text +0x002174.
extern "C" __value_in_regs Words movielib_add_0022f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f8, text +0x002178.
extern "C" __value_in_regs Words movielib_add_0022f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (arg0 << 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022fc, text +0x00217c.
extern "C" __value_in_regs Words resort_add_01bf40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002300, text +0x002180.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00231c, text +0x00219c.
extern "C" __value_in_regs Words movielib_ldr_002acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words movielib_ldr_002348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words movielib_ldr_003e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023bc, text +0x00223c.
extern "C" __value_in_regs Words movielib_ldr_002454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs Words movielib_add_0023c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 >> 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023cc, text +0x00224c.
extern "C" __value_in_regs Words movielib_bic_0023cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d4, text +0x002254.
extern "C" __value_in_regs Words fieldmenu_add_00debc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002404, text +0x002284.
extern "C" __value_in_regs Words movielib_ldr_002404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs Words movielib_ldr_002414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1384u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs Words movielib_ldr_002458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00249c, text +0x00231c.
extern "C" __value_in_regs Words movielib_add_00249c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (arg0 << 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a0, text +0x002320.
extern "C" __value_in_regs Words movielib_ldr_004394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024b4, text +0x002334.
extern "C" __value_in_regs Words movielib_add_0038c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg1 + (temp >> 28);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024b8, text +0x002338.
extern "C" __value_in_regs Words movielib_asr_006410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg0) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024bc, text +0x00233c.
extern "C" __value_in_regs Words movielib_bic_0038c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~15u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c0, text +0x002340.
extern "C" __value_in_regs Words movielib_add_0043bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg3 >> 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024c4, text +0x002344.
extern "C" __value_in_regs Words movielib_bic_0043c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024cc, text +0x00234c.
extern "C" __value_in_regs Words movielib_sub_0024cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words movielib_add_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d4, text +0x002354.
extern "C" __value_in_regs Words movielib_add_0024d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words movielib_movgt_0025f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words movielib_strne_002638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002650, text +0x0024d0.
extern "C" __value_in_regs Words movielib_strne_002650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 16u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00265c, text +0x0024dc.
extern "C" __value_in_regs Words movielib_ldr_004368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00268c, text +0x00250c.
extern "C" __value_in_regs Words movielib_ldr_00268c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 1156u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002694, text +0x002514.
extern "C" __value_in_regs Words movielib_sub_002694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs Words movielib_strgt_00269c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 16u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b8, text +0x002538.
extern "C" __value_in_regs Words movielib_ldrge_0026b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 1172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c0, text +0x002540.
extern "C" __value_in_regs Words movielib_addgt_0026c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c4, text +0x002544.
extern "C" __value_in_regs Words movielib_addgt_0026c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026cc, text +0x00254c.
extern "C" __value_in_regs Words movielib_addgt_0026cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f8, text +0x002578.
extern "C" __value_in_regs Words movielib_add_0026f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002700, text +0x002580.
extern "C" __value_in_regs Words movielib_add_002700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00270c, text +0x00258c.
extern "C" __value_in_regs Words movielib_movhi_00270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00274c, text +0x0025cc.
extern "C" __value_in_regs Words movielib_ldr_002b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002750, text +0x0025d0.
extern "C" __value_in_regs Words movielib_orr_002750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002768, text +0x0025e8.
extern "C" __value_in_regs Words resort_ldr_010ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words movielib_str_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 764u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a8, text +0x002628.
extern "C" __value_in_regs Words movielib_add_0027a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs Words movielib_add_0027ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 828u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027c4, text +0x002644.
extern "C" __value_in_regs Words movielib_str_0027c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1116u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d0, text +0x002650.
extern "C" __value_in_regs Words resort_str_00e984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 760u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ec, text +0x00266c.
extern "C" __value_in_regs Words movielib_ldr_004084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002804, text +0x002684.
extern "C" __value_in_regs Words movielib_str_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1176u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002808, text +0x002688.
extern "C" __value_in_regs Words strinput_ldr_00154c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved7);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002810, text +0x002690.
extern "C" __value_in_regs Words movielib_add_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = saved4 + (temp << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002814, text +0x002694.
extern "C" __value_in_regs Words movielib_add_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved10 + 1024u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words movielib_add_002818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 188u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words movielib_str_00281c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 1208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00282c, text +0x0026ac.
extern "C" __value_in_regs Words movielib_str_00282c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1336u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words movielib_orr_002848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002854, text +0x0026d4.
extern "C" __value_in_regs Words battlespot_ldr_0027a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002870, text +0x0026f0.
extern "C" __value_in_regs Words object_str_007788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 664u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002874, text +0x0026f4.
extern "C" __value_in_regs Words movielib_str_002874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 668u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002880, text +0x002700.
extern "C" __value_in_regs Words movielib_str_002880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 728u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs Words battlespot_str_001f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 468u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00289c, text +0x00271c.
extern "C" __value_in_regs Words movielib_orr_00289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00290c, text +0x00278c.
extern "C" __value_in_regs Words gts_add_0151d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002998, text +0x002818.
extern "C" __value_in_regs Words movielib_add_002998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a4, text +0x002824.
extern "C" __value_in_regs Words movielib_ldr_0029a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 488u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029bc, text +0x00283c.
extern "C" __value_in_regs Words movielib_ldr_002aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words movielib_orr_002a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs Words movielib_str_002a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 472u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words movielib_str_002a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 476u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a54, text +0x0028d4.
extern "C" __value_in_regs Words movielib_str_002a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 480u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a60, text +0x0028e0.
extern "C" __value_in_regs Words movielib_str_002a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 484u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a6c, text +0x0028ec.
extern "C" __value_in_regs Words movielib_sub_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a8c, text +0x00290c.
extern "C" __value_in_regs Words movielib_str_002a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 488u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab0, text +0x002930.
extern "C" __value_in_regs Words movielib_ldr_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002abc, text +0x00293c.
extern "C" __value_in_regs Words movielib_addgt_002abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = saved4 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac0, text +0x002940.
extern "C" __value_in_regs Words movielib_ldrgt_002ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(arg1 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b0c, text +0x00298c.
extern "C" __value_in_regs Words movielib_ldr_002b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 476u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b20, text +0x0029a0.
extern "C" __value_in_regs Words movielib_orr_002b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b4c, text +0x0029cc.
extern "C" __value_in_regs Words sequenceplayer_str_00bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 16u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b64, text +0x0029e4.
extern "C" __value_in_regs Words movielib_ldrge_002b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b80, text +0x002a00.
extern "C" __value_in_regs Words movielib_add_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b98, text +0x002a18.
extern "C" __value_in_regs Words movielib_ldrb_002b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bac, text +0x002a2c.
extern "C" __value_in_regs Words movielib_ldr_003780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb4, text +0x002a34.
extern "C" __value_in_regs Words movielib_orr_002bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb8, text +0x002a38.
extern "C" __value_in_regs Words movielib_str_00378c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1376u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bcc, text +0x002a4c.
extern "C" __value_in_regs Words bag_ldrb_00e7b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf0, text +0x002a70.
extern "C" __value_in_regs Words battlespot_ldr_00c9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf4, text +0x002a74.
extern "C" __value_in_regs Words movielib_ldr_002bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 1176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c18, text +0x002a98.
extern "C" __value_in_regs Words movielib_str_002c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c34, text +0x002ab4.
extern "C" __value_in_regs Words movielib_add_002c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c38, text +0x002ab8.
extern "C" __value_in_regs Words movielib_add_002c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c44, text +0x002ac4.
extern "C" __value_in_regs Words box_add_00ad5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c48, text +0x002ac8.
extern "C" __value_in_regs Words fieldmenu_add_0020fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c4c, text +0x002acc.
extern "C" __value_in_regs Words gts_ldr_023d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c54, text +0x002ad4.
extern "C" __value_in_regs Words movielib_str_002c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1368u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cfc, text +0x002b7c.
extern "C" __value_in_regs Words movielib_add_002cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d00, text +0x002b80.
extern "C" __value_in_regs Words movielib_ldr_002d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d04, text +0x002b84.
extern "C" __value_in_regs Words movielib_add_002d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d30, text +0x002bb0.
extern "C" __value_in_regs Words movielib_moveq_002d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved9 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d38, text +0x002bb8.
extern "C" __value_in_regs Words battlespot_ldr_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d3c, text +0x002bbc.
extern "C" __value_in_regs Words movielib_add_002d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da4, text +0x002c24.
extern "C" __value_in_regs Words movielib_ldr_002da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dac, text +0x002c2c.
extern "C" __value_in_regs Words movielib_add_002dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb0, text +0x002d30.
extern "C" __value_in_regs Words movielib_add_002eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec4, text +0x002d44.
extern "C" __value_in_regs Words battlespot_ldrne_00e61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f14, text +0x002d94.
extern "C" __value_in_regs Words movielib_streq_002f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words movielib_strb_002f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f4c, text +0x002dcc.
extern "C" __value_in_regs Words movielib_add_002f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs Words movielib_str_002f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 344u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f54, text +0x002dd4.
extern "C" __value_in_regs Words sequenceplayer_str_00b00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 348u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f5c, text +0x002ddc.
extern "C" __value_in_regs Words movielib_add_002f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f98, text +0x002e18.
extern "C" __value_in_regs Words movielib_add_002f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fac, text +0x002e2c.
extern "C" __value_in_regs Words movielib_ldr_002fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fbc, text +0x002e3c.
extern "C" __value_in_regs Words movielib_add_002fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fc0, text +0x002e40.
extern "C" __value_in_regs Words movielib_ldr_004344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fcc, text +0x002e4c.
extern "C" __value_in_regs Words movielib_ldr_002fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd0, text +0x002e50.
extern "C" __value_in_regs Words movielib_ldr_002fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd4, text +0x002e54.
extern "C" __value_in_regs Words kawaigari_add_00a640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd8, text +0x002e58.
extern "C" __value_in_regs Words movielib_add_002fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe4, text +0x002e64.
extern "C" __value_in_regs Words movielib_addgt_002fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved5 + (saved9 << 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words movielib_ldr_003038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003020, text +0x002ea0.
extern "C" __value_in_regs Words movielib_ldr_003020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003078, text +0x002ef8.
extern "C" __value_in_regs Words movielib_ldr_0030a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003088, text +0x002f08.
extern "C" __value_in_regs Words movielib_ldr_003088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030d0, text +0x002f50.
extern "C" __value_in_regs Words movielib_ldrne_0030d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003100, text +0x002f80.
extern "C" __value_in_regs Words kawaigari_ldr_0112c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003114, text +0x002f94.
extern "C" __value_in_regs Words movielib_ldr_003114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031a4, text +0x003024.
extern "C" __value_in_regs Words movielib_str_0031a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1384u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031a8, text +0x003028.
extern "C" __value_in_regs Words movielib_str_0031a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1380u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031ac, text +0x00302c.
extern "C" __value_in_regs Words movielib_str_0031ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1376u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b0, text +0x003030.
extern "C" __value_in_regs Words movielib_str_0031b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1368u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b4, text +0x003034.
extern "C" __value_in_regs Words movielib_str_0031b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1172u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b8, text +0x003038.
extern "C" __value_in_regs Words movielib_str_0031b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1148u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031bc, text +0x00303c.
extern "C" __value_in_regs Words movielib_add_0031bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c4, text +0x003044.
extern "C" __value_in_regs Words movielib_str_0031c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 760u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words mysterygift_add_00e4d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words movielib_str_0031d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d8, text +0x003058.
extern "C" __value_in_regs Words movielib_str_0031d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1164u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031dc, text +0x00305c.
extern "C" __value_in_regs Words movielib_str_0031dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e0, text +0x003060.
extern "C" __value_in_regs Words movielib_str_0031e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031e4, text +0x003064.
extern "C" __value_in_regs Words movielib_str_0031e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1168u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003204, text +0x003084.
extern "C" __value_in_regs Words movielib_strb_003204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1372u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003208, text +0x003088.
extern "C" __value_in_regs Words movielib_str_003208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 312u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words kawaigari_str_01a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 32u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003214, text +0x003094.
extern "C" __value_in_regs Words movielib_str_003214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 316u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003250, text +0x0030d0.
extern "C" __value_in_regs Words gts_strb_016cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 21u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003294, text +0x003114.
extern "C" __value_in_regs Words fieldmenu_str_00ed08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032bc, text +0x00313c.
extern "C" __value_in_regs Words movielib_add_0032bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032d0, text +0x003150.
extern "C" __value_in_regs Words movielib_mvn_005404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = ~1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003354, text +0x0031d4.
extern "C" __value_in_regs Words movielib_ldrb_0065b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00340c, text +0x00328c.
extern "C" __value_in_regs Words resort_sub_007974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003424, text +0x0032a4.
extern "C" __value_in_regs Words movielib_str_003424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2120u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003428, text +0x0032a8.
extern "C" __value_in_regs Words movielib_strb_00677c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2125u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00345c, text +0x0032dc.
extern "C" __value_in_regs Words movielib_add_00345c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003490, text +0x003310.
extern "C" __value_in_regs Words movielib_sub_003490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034b0, text +0x003330.
extern "C" __value_in_regs Words movielib_sub_0034b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 - 2064u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034bc, text +0x00333c.
extern "C" __value_in_regs Words movielib_add_0034bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034c8, text +0x003348.
extern "C" __value_in_regs Words movielib_sub_0034c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034d4, text +0x003354.
extern "C" __value_in_regs Words movielib_add_0034d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034f4, text +0x003374.
extern "C" __value_in_regs Words movielib_sub_0034f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 - 596u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034f8, text +0x003378.
extern "C" __value_in_regs Words movielib_sub_0034f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - 548u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00359c, text +0x00341c.
extern "C" __value_in_regs Words movielib_add_00359c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035d8, text +0x003458.
extern "C" __value_in_regs Words movielib_add_0035d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035dc, text +0x00345c.
extern "C" __value_in_regs Words teamselect_add_000fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f0, text +0x003470.
extern "C" __value_in_regs Words movielib_strne_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003638, text +0x0034b8.
extern "C" __value_in_regs Words movielib_mov_003638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words movielib_mov_00366c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 256u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003648, text +0x0034c8.
extern "C" __value_in_regs Words movielib_add_003ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003668, text +0x0034e8.
extern "C" __value_in_regs Words qrreader_mov_0073cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words movielib_add_003678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a4, text +0x003524.
extern "C" __value_in_regs Words movielib_ldrge_0036a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036ac, text +0x00352c.
extern "C" __value_in_regs Words movielib_addgt_0036ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = arg1 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b4, text +0x003534.
extern "C" __value_in_regs Words movielib_addgt_0036b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036b8, text +0x003538.
extern "C" __value_in_regs Words movielib_addgt_0036b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d8, text +0x003558.
extern "C" __value_in_regs Words movielib_ldrge_0036d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036ec, text +0x00356c.
extern "C" __value_in_regs Words resort_add_01c1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003710, text +0x003590.
extern "C" __value_in_regs Words movielib_ldr_003710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003734, text +0x0035b4.
extern "C" __value_in_regs Words movielib_str_003734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 764u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003744, text +0x0035c4.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003748, text +0x0035c8.
extern "C" __value_in_regs Words movielib_add_004508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003758, text +0x0035d8.
extern "C" __value_in_regs Words movielib_add_003758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 764u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00375c, text +0x0035dc.
extern "C" __value_in_regs Words movielib_add_00375c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003770, text +0x0035f0.
extern "C" __value_in_regs Words movielib_strne_003770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved7 + 1148u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003788, text +0x003608.
extern "C" __value_in_regs Words movielib_orr_003788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b0, text +0x003630.
extern "C" __value_in_regs Words mysterygift_ldr_00d9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words movielib_ldr_004354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037dc, text +0x00365c.
extern "C" __value_in_regs Words movielib_movge_0037dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved5 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003804, text +0x003684.
extern "C" __value_in_regs Words movielib_moveq_003804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003810, text +0x003690.
extern "C" __value_in_regs Words movielib_add_0038b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (saved5 << 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003818, text +0x003698.
extern "C" __value_in_regs Words movielib_asr_003818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<int>(arg2) >> 31u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00381c, text +0x00369c.
extern "C" __value_in_regs Words movielib_add_00381c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg2 + (temp >> 28);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003824, text +0x0036a4.
extern "C" __value_in_regs Words movielib_sub_003824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = arg2 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003828, text +0x0036a8.
extern "C" __value_in_regs Words movielib_add_003828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00386c, text +0x0036ec.
extern "C" __value_in_regs Words movielib_ldr_00386c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = *reinterpret_cast<unsigned *>(base);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b0, text +0x003730.
extern "C" __value_in_regs Words movielib_str_0038b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 328u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d0, text +0x003750.
extern "C" __value_in_regs Words battlespot_add_00c3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = temp + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e4, text +0x003764.
extern "C" __value_in_regs Words movielib_str_0038e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003944, text +0x0037c4.
extern "C" __value_in_regs Words movielib_add_003944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c8, text +0x003848.
extern "C" __value_in_regs Words qrreader_strb_006fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ae4, text +0x003964.
extern "C" __value_in_regs Words kawaigari_str_01ddcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c64, text +0x003ae4.
extern "C" __value_in_regs Words movielib_addeq_003c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved7 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cc0, text +0x003b40.
extern "C" __value_in_regs Words movielib_streq_003cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d00, text +0x003b80.
extern "C" __value_in_regs Words mysterygift_add_001178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d2c, text +0x003bac.
extern "C" __value_in_regs Words movielib_add_00414c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d78, text +0x003bf8.
extern "C" __value_in_regs Words movielib_addeq_003d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved6 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d80, text +0x003c00.
extern "C" __value_in_regs Words movielib_add_003d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d90, text +0x003c10.
extern "C" __value_in_regs Words gts_str_0176a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 16u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df0, text +0x003c70.
extern "C" __value_in_regs Words movielib_add_003df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e00, text +0x003c80.
extern "C" __value_in_regs Words movielib_ldr_003e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e10, text +0x003c90.
extern "C" __value_in_regs Words movielib_add_003e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e54, text +0x003cd4.
extern "C" __value_in_regs Words movielib_mul_003e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e60, text +0x003ce0.
extern "C" __value_in_regs Words resort_addgt_01c3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e64, text +0x003ce4.
extern "C" __value_in_regs Words movielib_addgt_003e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved7 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f0c, text +0x003d8c.
extern "C" __value_in_regs Words movielib_add_006918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fe4, text +0x003e64.
extern "C" __value_in_regs Words movielib_strb_003fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 48u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004030, text +0x003eb0.
extern "C" __value_in_regs Words movielib_ldr_004030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004040, text +0x003ec0.
extern "C" __value_in_regs Words movielib_str_004040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 764u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004070, text +0x003ef0.
extern "C" __value_in_regs Words movielib_ldr_004070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 1176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004080, text +0x003f00.
extern "C" __value_in_regs Words movielib_str_004080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040ac, text +0x003f2c.
extern "C" __value_in_regs Words movielib_ldr_0040ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 488u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c8, text +0x003f48.
extern "C" __value_in_regs Words movielib_str_0040c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 488u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f0, text +0x003f70.
extern "C" __value_in_regs Words movielib_str_0040f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 456u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f4, text +0x003f74.
extern "C" __value_in_regs Words movielib_str_0040f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 460u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040fc, text +0x003f7c.
extern "C" __value_in_regs Words movielib_str_0040fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 464u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words movielib_add_004174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d4, text +0x004054.
extern "C" __value_in_regs Words movielib_str_0041d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d8, text +0x004058.
extern "C" __value_in_regs Words movielib_str_0041d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041f0, text +0x004070.
extern "C" __value_in_regs Words bag_ldr_00a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041f8, text +0x004078.
extern "C" __value_in_regs Words movielib_sub_0041f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004208, text +0x004088.
extern "C" __value_in_regs Words movielib_ldr_004208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 92u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00420c, text +0x00408c.
extern "C" __value_in_regs Words resort_add_01856c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004210, text +0x004090.
extern "C" __value_in_regs Words movielib_and_004210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 3u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004214, text +0x004094.
extern "C" __value_in_regs Words resort_add_0223d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004218, text +0x004098.
extern "C" __value_in_regs Words box_add_023678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg0 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00421c, text +0x00409c.
extern "C" __value_in_regs Words movielib_ldrb_00421c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 24u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004228, text +0x0040a8.
extern "C" __value_in_regs Words bag_addeq_013fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004270, text +0x0040f0.
extern "C" __value_in_regs Words movielib_add_004270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004294, text +0x004114.
extern "C" __value_in_regs Words movielib_ldr_004294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 336u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a0, text +0x004120.
extern "C" __value_in_regs Words movielib_ldr_0042a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a4, text +0x004124.
extern "C" __value_in_regs Words movielib_add_0043ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg0 << 7);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a8, text +0x004128.
extern "C" __value_in_regs Words movielib_asr_0042a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(arg2) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ac, text +0x00412c.
extern "C" __value_in_regs Words movielib_add_0042ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + (saved5 >> 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b0, text +0x004130.
extern "C" __value_in_regs Words movielib_bic_0042b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 & ~15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b4, text +0x004134.
extern "C" __value_in_regs Words movielib_sub_0042b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b8, text +0x004138.
extern "C" __value_in_regs Words movielib_add_0042b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042f4, text +0x004174.
extern "C" __value_in_regs Words movielib_add_0042f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 1024u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004314, text +0x004194.
extern "C" __value_in_regs Words movielib_streq_004314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 32u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004390, text +0x004210.
extern "C" __value_in_regs Words movielib_ldr_004390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 1156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004398, text +0x004218.
extern "C" __value_in_regs Words gts_sub_011174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b4, text +0x004234.
extern "C" __value_in_regs Words movielib_ldr_0043b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 1164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043c8, text +0x004248.
extern "C" __value_in_regs Words strinput_add_007678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d8, text +0x004358.
extern "C" __value_in_regs Words movielib_sub_0044d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 - arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044e8, text +0x004368.
extern "C" __value_in_regs Words finder_sub_004ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004500, text +0x004380.
extern "C" __value_in_regs Words movielib_and_004500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004504, text +0x004384.
extern "C" __value_in_regs Words movielib_add_004504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00450c, text +0x00438c.
extern "C" __value_in_regs Words movielib_ldrb_00450c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00468c, text +0x00450c.
extern "C" __value_in_regs Words gts_cmn_0090b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 + 2147483649u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046bc, text +0x00453c.
extern "C" __value_in_regs Words movielib_streq_0046bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046dc, text +0x00455c.
extern "C" __value_in_regs Words movielib_sub_00470c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp - arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046ec, text +0x00456c.
extern "C" __value_in_regs Words movielib_and_0046ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 & 63u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046f0, text +0x004570.
extern "C" __value_in_regs Words movielib_add_0046f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (temp << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046f4, text +0x004574.
extern "C" __value_in_regs Words movielib_ldr_0046f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = *reinterpret_cast<unsigned *>(arg2 + (temp << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046fc, text +0x00457c.
extern "C" __value_in_regs Words movielib_streq_0046fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2 + (temp << 2)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004734, text +0x0045b4.
extern "C" __value_in_regs Words movielib_add_004734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00474c, text +0x0045cc.
extern "C" __value_in_regs Words movielib_strb_00474c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved5 + 1u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c0, text +0x004640.
extern "C" __value_in_regs Words mysterygift_ldr_00f010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047cc, text +0x00464c.
extern "C" __value_in_regs Words gts_cmp_00f5bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 64u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047fc, text +0x00467c.
extern "C" __value_in_regs Words movielib_str_0047fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2)) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004830, text +0x0046b0.
extern "C" __value_in_regs Words kawaigari_str_0197c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048cc, text +0x00474c.
extern "C" __value_in_regs Words status_ldrb_0097a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e0, text +0x004760.
extern "C" __value_in_regs Words movielib_strb_0048e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 124u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004900, text +0x004780.
extern "C" __value_in_regs Words movielib_strb_004900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00490c, text +0x00478c.
extern "C" __value_in_regs Words movielib_add_00490c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004924, text +0x0047a4.
extern "C" __value_in_regs Words battlevideoplayer_str_00368c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004928, text +0x0047a8.
extern "C" __value_in_regs Words movielib_strb_004928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 124u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004934, text +0x0047b4.
extern "C" __value_in_regs Words kawaigari_ldr_00cf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004954, text +0x0047d4.
extern "C" __value_in_regs Words joinfesta_ldr_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004998, text +0x004818.
extern "C" __value_in_regs Words kawaigari_str_01dddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a38, text +0x0048b8.
extern "C" __value_in_regs Words kisekae_ldr_009f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a5c, text +0x0048dc.
extern "C" __value_in_regs Words movielib_mul_004a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 * saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b64, text +0x0049e4.
extern "C" __value_in_regs Words box_uxth_01ac14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b80, text +0x004a00.
extern "C" __value_in_regs Words movielib_uxth_004b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b84, text +0x004a04.
extern "C" __value_in_regs Words box_and_023768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b9c, text +0x004a1c.
extern "C" __value_in_regs Words movielib_add_004b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ba0, text +0x004a20.
extern "C" __value_in_regs Words object_add_006b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bac, text +0x004a2c.
extern "C" __value_in_regs Words object_add_006b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cdc, text +0x004b5c.
extern "C" __value_in_regs Words regulationselect_strb_00378c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ce4, text +0x004b64.
extern "C" __value_in_regs Words regulationselect_strb_003738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 89u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d14, text +0x004b94.
extern "C" __value_in_regs Words movielib_ldr_004d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d24, text +0x004ba4.
extern "C" __value_in_regs Words movielib_movne_004d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d30, text +0x004bb0.
extern "C" __value_in_regs Words movielib_cmp_004d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 512u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d34, text +0x004bb4.
extern "C" __value_in_regs Words movielib_movgt_004d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs Words movielib_strgt_004d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved9) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d44, text +0x004bc4.
extern "C" __value_in_regs Words movielib_movgt_004d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d48, text +0x004bc8.
extern "C" __value_in_regs Words movielib_movle_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        arg0 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d54, text +0x004bd4.
extern "C" __value_in_regs Words movielib_streq_004d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved9 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d58, text +0x004bd8.
extern "C" __value_in_regs Words movielib_cmp_004d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == 512u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d68, text +0x004be8.
extern "C" __value_in_regs Words movielib_cmp_004d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved11 == 256u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs Words movielib_asr_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(saved11) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs Words movielib_asr_004d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = static_cast<int>(arg0) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words bag_lsl_0100d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e88, text +0x004d08.
extern "C" __value_in_regs Words movielib_ldr_004e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ea8, text +0x004d28.
extern "C" __value_in_regs Words movielib_mul_004ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 * saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec8, text +0x004d48.
extern "C" __value_in_regs Words gts_ldrb_010e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned char *>(base + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed8, text +0x004d58.
extern "C" __value_in_regs Words movielib_mul_004ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp * saved4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f60, text +0x004de0.
extern "C" __value_in_regs Words box_cmp_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f6c, text +0x004dec.
extern "C" __value_in_regs Words resort_ldr_011da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f70, text +0x004df0.
extern "C" __value_in_regs Words movielib_mov_004f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f80, text +0x004e00.
extern "C" __value_in_regs Words movielib_streq_004f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg2 + 40u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f8c, text +0x004e0c.
extern "C" __value_in_regs Words movielib_streq_004f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg1 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f90, text +0x004e10.
extern "C" __value_in_regs Words movielib_strne_004f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f98, text +0x004e18.
extern "C" __value_in_regs Words movielib_strne_004f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 44u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00500c, text +0x004e8c.
extern "C" __value_in_regs Words movielib_and_00500c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 & 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005010, text +0x004e90.
extern "C" __value_in_regs Words box_add_021700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005024, text +0x004ea4.
extern "C" __value_in_regs Words movielib_add_005024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs Words movielib_ldrb_00502c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005044, text +0x004ec4.
extern "C" __value_in_regs Words movielib_ldrb_005044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00508c, text +0x004f0c.
extern "C" __value_in_regs Words movielib_ldrb_00508c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a0, text +0x004f20.
extern "C" __value_in_regs Words gts_ldrb_013eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ac, text +0x004f2c.
extern "C" __value_in_regs Words movielib_ldr_0050ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b4, text +0x004f34.
extern "C" __value_in_regs Words movielib_sub_0050b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = arg2 - (temp >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b8, text +0x004f38.
extern "C" __value_in_regs Words movielib_sub_0050b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = saved4 - (temp >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c4, text +0x004f44.
extern "C" __value_in_regs Words movielib_sub_0050dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = arg3 - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f8, text +0x004f78.
extern "C" __value_in_regs Words movielib_ldrb_0050f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005104, text +0x004f84.
extern "C" __value_in_regs Words movielib_strb_005104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 7u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005124, text +0x004fa4.
extern "C" __value_in_regs Words movielib_strb_005124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 24u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005138, text +0x004fb8.
extern "C" __value_in_regs Words movielib_strb_005138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 7u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005190, text +0x005010.
extern "C" __value_in_regs Words movielib_asr_005190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<int>(arg0) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a0, text +0x005020.
extern "C" __value_in_regs Words movielib_movge_0051a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg3 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005208, text +0x005088.
extern "C" __value_in_regs Words movielib_strb_005208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 356u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00520c, text +0x00508c.
extern "C" __value_in_regs Words movielib_strb_00520c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 357u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005210, text +0x005090.
extern "C" __value_in_regs Words movielib_strb_005210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 358u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005220, text +0x0050a0.
extern "C" __value_in_regs Words object_str_002b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 760u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005228, text +0x0050a8.
extern "C" __value_in_regs Words movielib_str_005228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005234, text +0x0050b4.
extern "C" __value_in_regs Words bag_add_007d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005238, text +0x0050b8.
extern "C" __value_in_regs Words movielib_str_005238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 764u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00523c, text +0x0050bc.
extern "C" __value_in_regs Words movielib_str_00523c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 488u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005244, text +0x0050c4.
extern "C" __value_in_regs Words movielib_str_005244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 768u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00524c, text +0x0050cc.
extern "C" __value_in_regs Words movielib_str_00524c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 512u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005254, text +0x0050d4.
extern "C" __value_in_regs Words movielib_str_005254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005258, text +0x0050d8.
extern "C" __value_in_regs Words movielib_str_005258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00525c, text +0x0050dc.
extern "C" __value_in_regs Words movielib_str_00525c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005260, text +0x0050e0.
extern "C" __value_in_regs Words movielib_str_005260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005264, text +0x0050e4.
extern "C" __value_in_regs Words sequenceplayer_str_002c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005268, text +0x0050e8.
extern "C" __value_in_regs Words movielib_str_005268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1196u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00526c, text +0x0050ec.
extern "C" __value_in_regs Words movielib_str_00526c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005270, text +0x0050f0.
extern "C" __value_in_regs Words movielib_str_005270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005284, text +0x005104.
extern "C" __value_in_regs Words movielib_add_005284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052a0, text +0x005120.
extern "C" __value_in_regs Words movielib_add_0052a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005308, text +0x005188.
extern "C" __value_in_regs Words movielib_mov_005308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 262144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f4, text +0x005274.
extern "C" __value_in_regs Words box_add_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words movielib_rsb_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 262144u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00550c, text +0x00538c.
extern "C" __value_in_regs Words movielib_cmp_00550c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 65536u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005538, text +0x0053b8.
extern "C" __value_in_regs Words movielib_cmp_005538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 65536u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00553c, text +0x0053bc.
extern "C" __value_in_regs Words movielib_movhi_00553c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005554, text +0x0053d4.
extern "C" __value_in_regs Words kawaigari_ldr_003810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005558, text +0x0053d8.
extern "C" __value_in_regs Words resort_movhi_015ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005698, text +0x005518.
extern "C" __value_in_regs Words movielib_ldr_005698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words movielib_sxth_00570c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005718, text +0x005598.
extern "C" __value_in_regs Words movielib_sxth_005718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005730, text +0x0055b0.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00573c, text +0x0055bc.
extern "C" __value_in_regs Words movielib_mul_00573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 * saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005740, text +0x0055c0.
extern "C" __value_in_regs Words movielib_sxth_005740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<short>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005744, text +0x0055c4.
extern "C" __value_in_regs Words movielib_sxth_005744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<short>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005754, text +0x0055d4.
extern "C" __value_in_regs Words movielib_add_005754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved4 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005758, text +0x0055d8.
extern "C" __value_in_regs Words movielib_add_005758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved5 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00575c, text +0x0055dc.
extern "C" __value_in_regs Words movielib_asr_00575c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(arg0) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005760, text +0x0055e0.
extern "C" __value_in_regs Words movielib_asr_005760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg1) >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005764, text +0x0055e4.
extern "C" __value_in_regs Words movielib_sxth_00577c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005768, text +0x0055e8.
extern "C" __value_in_regs Words movielib_mul_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00576c, text +0x0055ec.
extern "C" __value_in_regs Words movielib_sxth_00576c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<short>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005780, text +0x005600.
extern "C" __value_in_regs Words movielib_sxth_005780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<short>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057b8, text +0x005638.
extern "C" __value_in_regs Words movielib_mul_0057b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057bc, text +0x00563c.
extern "C" __value_in_regs Words movielib_mul_0057bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057c0, text +0x005640.
extern "C" __value_in_regs Words movielib_mul_0057c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057c4, text +0x005644.
extern "C" __value_in_regs Words movielib_lsl_0057c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057c8, text +0x005648.
extern "C" __value_in_regs Words movielib_lsl_0057c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057cc, text +0x00564c.
extern "C" __value_in_regs Words bag_sxth_00b584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057d0, text +0x005650.
extern "C" __value_in_regs Words movielib_sxth_0057d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<short>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cc0, text +0x005b40.
extern "C" __value_in_regs Words movielib_strb_005cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + 2124u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cc8, text +0x005b48.
extern "C" __value_in_regs Words movielib_str_005cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cd4, text +0x005b54.
extern "C" __value_in_regs Words movielib_str_005cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2132u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d40, text +0x005bc0.
extern "C" __value_in_regs Words movielib_ldrb_0068b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d70, text +0x005bf0.
extern "C" __value_in_regs Words movielib_str_0068d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 492u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc4, text +0x005c44.
extern "C" __value_in_regs Words movielib_add_006440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 2128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc8, text +0x005c48.
extern "C" __value_in_regs Words movielib_ldr_006554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e98, text +0x005d18.
extern "C" __value_in_regs Words kawaigari_ldr_006fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea0, text +0x005d20.
extern "C" __value_in_regs Words movielib_str_006534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2008u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005eb4, text +0x005d34.
extern "C" __value_in_regs Words movielib_add_00654c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f10, text +0x005d90.
extern "C" __value_in_regs Words resort_add_01a310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f18, text +0x005d98.
extern "C" __value_in_regs Words movielib_ldr_00689c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fb0, text +0x005e30.
extern "C" __value_in_regs Words movielib_str_006898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fec, text +0x005e6c.
extern "C" __value_in_regs Words movielib_str_0068d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 488u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00609c, text +0x005f1c.
extern "C" __value_in_regs Words kawaigari_add_010464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a4, text +0x005f24.
extern "C" __value_in_regs Words movielib_ldrb_0060a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 2124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d8, text +0x005f58.
extern "C" __value_in_regs Words movielib_strbeq_0060d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2125u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060f4, text +0x005f74.
extern "C" __value_in_regs Words movielib_strb_0060f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2125u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060f8, text +0x005f78.
extern "C" __value_in_regs Words movielib_str_0060f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2120u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006100, text +0x005f80.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00614c, text +0x005fcc.
extern "C" __value_in_regs Words movielib_add_00614c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 984u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006150, text +0x005fd0.
extern "C" __value_in_regs Words movielib_add_006150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00615c, text +0x005fdc.
extern "C" __value_in_regs Words movielib_add_00615c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00616c, text +0x005fec.
extern "C" __value_in_regs Words movielib_add_00616c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061c0, text +0x006040.
extern "C" __value_in_regs Words movielib_add_0061c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006200, text +0x006080.
extern "C" __value_in_regs Words movielib_ldr_006218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006208, text +0x006088.
extern "C" __value_in_regs Words movielib_ldrbne_006208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved7 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a8, text +0x006128.
extern "C" __value_in_regs Words movielib_add_00633c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 2048u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062ac, text +0x00612c.
extern "C" __value_in_regs Words movielib_add_006340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 88u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062dc, text +0x00615c.
extern "C" __value_in_regs Words mysterygift_str_00a870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved5) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063f4, text +0x006274.
extern "C" __value_in_regs Words resort_add_01a2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063f8, text +0x006278.
extern "C" __value_in_regs Words movielib_add_0063f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006444, text +0x0062c4.
extern "C" __value_in_regs Words movielib_ldr_006444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006618, text +0x006498.
extern "C" __value_in_regs Words battlespot_add_013f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006658, text +0x0064d8.
extern "C" __value_in_regs Words movielib_addne_006658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved4 + 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006660, text +0x0064e0.
extern "C" __value_in_regs Words movielib_ldrb_006660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 2125u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00668c, text +0x00650c.
extern "C" __value_in_regs Words movielib_ldr_006714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006698, text +0x006518.
extern "C" __value_in_regs Words joinfesta_ldrb_007424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f8, text +0x006578.
extern "C" __value_in_regs Words movielib_ldrbne_006728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e8, text +0x006668.
extern "C" __value_in_regs Words movielib_ldr_0067e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006970, text +0x0067f0.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00699c, text +0x00681c.
extern "C" __value_in_regs Words movielib_strb_00699c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 44u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069bc, text +0x00683c.
extern "C" __value_in_regs Words movielib_ldr_0069bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 4294967248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c8, text +0x006848.
extern "C" __value_in_regs Words joinfesta_str_00cd08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069d4, text +0x006854.
extern "C" __value_in_regs Words sequenceplayer_sub_0099c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069ec, text +0x00686c.
extern "C" __value_in_regs Words object_strb_00903c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f0, text +0x006870.
extern "C" __value_in_regs Words movielib_strb_0069f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f4, text +0x006874.
extern "C" __value_in_regs Words movielib_add_0069f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069fc, text +0x00687c.
extern "C" __value_in_regs Words battlevideoplayer_add_007af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a08, text +0x006888.
extern "C" __value_in_regs Words movielib_sub_006a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a10, text +0x006890.
extern "C" __value_in_regs Words movielib_str_006a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2000u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a14, text +0x006894.
extern "C" __value_in_regs Words movielib_add_006a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 2016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a18, text +0x006898.
extern "C" __value_in_regs Words movielib_strb_006a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2004u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a20, text +0x0068a0.
extern "C" __value_in_regs Words movielib_str_006a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2008u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a2c, text +0x0068ac.
extern "C" __value_in_regs Words movielib_mov_006a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a38, text +0x0068b8.
extern "C" __value_in_regs Words movielib_str_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2032u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a3c, text +0x0068bc.
extern "C" __value_in_regs Words movielib_str_006a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2048u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words movielib_str_006a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2036u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a48, text +0x0068c8.
extern "C" __value_in_regs Words gts_add_00cd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a4c, text +0x0068cc.
extern "C" __value_in_regs Words movielib_str_006a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2052u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a54, text +0x0068d4.
extern "C" __value_in_regs Words movielib_add_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 2080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a58, text +0x0068d8.
extern "C" __value_in_regs Words movielib_str_006a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2064u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a5c, text +0x0068dc.
extern "C" __value_in_regs Words movielib_strb_006a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2068u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a60, text +0x0068e0.
extern "C" __value_in_regs Words movielib_str_006a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2072u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a64, text +0x0068e4.
extern "C" __value_in_regs Words movielib_str_006a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2076u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a68, text +0x0068e8.
extern "C" __value_in_regs Words kawaigari_str_019fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2080u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a70, text +0x0068f0.
extern "C" __value_in_regs Words movielib_str_006a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 76u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a74, text +0x0068f4.
extern "C" __value_in_regs Words movielib_str_006a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 80u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab4, text +0x006934.
extern "C" __value_in_regs Words movielib_ldr_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aec, text +0x00696c.
extern "C" __value_in_regs Words movielib_ldr_006aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b08, text +0x006988.
extern "C" __value_in_regs Words movielib_str_006b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b0c, text +0x00698c.
extern "C" __value_in_regs Words movielib_ldr_006b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bbc, text +0x006a3c.
extern "C" __value_in_regs Words movielib_strb_006bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2226u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc0, text +0x006a40.
extern "C" __value_in_regs Words movielib_strb_006bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2227u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc8, text +0x006a48.
extern "C" __value_in_regs Words movielib_str_006bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2228u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d78, text +0x006bf8.
extern "C" __value_in_regs Words movielib_str_006d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2228u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d88, text +0x006c08.
extern "C" __value_in_regs Words movielib_strb_006d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2226u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d90, text +0x006c10.
extern "C" __value_in_regs Words movielib_strb_006d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2227u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ed8, text +0x006d58.
extern "C" __value_in_regs Words movielib_ldr_006ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006edc, text +0x006d5c.
extern "C" __value_in_regs Words movielib_ldrb_006edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ee0, text +0x006d60.
extern "C" __value_in_regs Words movielib_bic_006ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 & ~arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006eec, text +0x006d6c.
extern "C" __value_in_regs Words movielib_tsteq_006eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && (arg0 & 4096u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef4, text +0x006d74.
extern "C" __value_in_regs Words movielib_ldr_006ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f24, text +0x006da4.
extern "C" __value_in_regs Words sequenceplayer_ldrb_012400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 179u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f9c, text +0x006e1c.
extern "C" __value_in_regs Words movielib_str_006f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fa4, text +0x006e24.
extern "C" __value_in_regs Words movielib_str_006fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2236u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fe4, text +0x006e64.
extern "C" __value_in_regs Words movielib_ldr_006fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fec, text +0x006e6c.
extern "C" __value_in_regs Words movielib_str_006fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2232u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007024, text +0x006ea4.
extern "C" __value_in_regs Words kawaigari_sub_003bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007028, text +0x006ea8.
extern "C" __value_in_regs Words bag_sub_014024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00702c, text +0x006eac.
extern "C" __value_in_regs Words movielib_strb_00702c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2225u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007030, text +0x006eb0.
extern "C" __value_in_regs Words movielib_strb_007030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2226u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007034, text +0x006eb4.
extern "C" __value_in_regs Words movielib_strb_007034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2227u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007038, text +0x006eb8.
extern "C" __value_in_regs Words movielib_str_007038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2228u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00703c, text +0x006ebc.
extern "C" __value_in_regs Words movielib_str_00703c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2232u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007040, text +0x006ec0.
extern "C" __value_in_regs Words movielib_str_007040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2236u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00715c, text +0x006fdc.
extern "C" __value_in_regs Words gts_strbne_0091f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071a8, text +0x007028.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073c8, text +0x007248.
extern "C" __value_in_regs Words resort_ldr_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007410, text +0x007290.
extern "C" __value_in_regs Words box_ldr_0142a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007420, text +0x0072a0.
extern "C" __value_in_regs Words gts_ldr_011188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007498, text +0x007318.
extern "C" __value_in_regs Words gts_str_0162d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00749c, text +0x00731c.
extern "C" __value_in_regs Words movielib_addeq_00749c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a8, text +0x007328.
extern "C" __value_in_regs Words movielib_addeq_0074a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg0 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b8, text +0x007338.
extern "C" __value_in_regs Words movielib_str_0074b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 116u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074cc, text +0x00734c.
extern "C" __value_in_regs Words movielib_strh_0074cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 124u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d0, text +0x007350.
extern "C" __value_in_regs Words movielib_strh_0074d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 126u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075e8, text +0x007468.
extern "C" __value_in_regs Words gts_mov_00d388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007618, text +0x007498.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00761c, text +0x00749c.
extern "C" __value_in_regs Words movielib_str_00761c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007620, text +0x0074a0.
extern "C" __value_in_regs Words movielib_str_007620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 324u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007670, text +0x0074f0.
extern "C" __value_in_regs Words joinfesta_ldr_009d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076c8, text +0x007548.
extern "C" __value_in_regs Words box_add_0228a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076e0, text +0x007560.
extern "C" __value_in_regs Words mysterygift_and_00ee6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 & arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007724, text +0x0075a4.
extern "C" __value_in_regs Words strinput_str_002b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 80u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d4, text +0x007654.
extern "C" __value_in_regs Words movielib_add_0077d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007824, text +0x0076a4.
extern "C" __value_in_regs Words movielib_ldr_007824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 4294967256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007870, text +0x0076f0.
extern "C" __value_in_regs Words movielib_add_007870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078ac, text +0x00772c.
extern "C" __value_in_regs Words gts_ldr_00c61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007930, text +0x0077b0.
extern "C" __value_in_regs Words kawaigari_sub_01e1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a38, text +0x0078b8.
extern "C" __value_in_regs Words gts_add_01b2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a7c, text +0x0078fc.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words movielib_add_007aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 24u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af4, text +0x007974.
extern "C" __value_in_regs Words gts_add_01070c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b78, text +0x0079f8.
extern "C" __value_in_regs Words movielib_strb_007b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b80, text +0x007a00.
extern "C" __value_in_regs Words kisekae_ldrb_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e9c, text +0x007d1c.
extern "C" __value_in_regs Words movielib_str_007e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 60u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f98, text +0x007e18.
extern "C" __value_in_regs Words movielib_str_008500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fbc, text +0x007e3c.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080f0, text +0x007f70.
extern "C" __value_in_regs Words bag_ldr_013030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008124, text +0x007fa4.
extern "C" __value_in_regs Words kawaigari_ldrh_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(saved5 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081b4, text +0x008034.
extern "C" __value_in_regs Words movielib_add_0081b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008208, text +0x008088.
extern "C" __value_in_regs Words movielib_add_008234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008238, text +0x0080b8.
extern "C" __value_in_regs Words movielib_str_008238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 56u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008244, text +0x0080c4.
extern "C" __value_in_regs Words movielib_str_008244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + 56u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008538, text +0x0083b8.
extern "C" __value_in_regs Words resort_ldr_00ec24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008544, text +0x0083c4.
extern "C" __value_in_regs Words gts_str_00fb10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085ec, text +0x00846c.
extern "C" __value_in_regs Words movielib_str_0085ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085f4, text +0x008474.
extern "C" __value_in_regs Words movielib_mov_0085f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
