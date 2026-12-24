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

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words regulationselect_streq_000a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a20, text +0x0008a0.
extern "C" __value_in_regs Words regulationselect_strne_000a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a2c, text +0x0008ac.
extern "C" __value_in_regs Words regulationselect_add_000a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000acc, text +0x00094c.
extern "C" __value_in_regs Words resort_mov_00938c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b78, text +0x0009f8.
extern "C" __value_in_regs Words regulationselect_strne_000b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words battlespot_and_0162a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & 2147483648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb0, text +0x000a30.
extern "C" __value_in_regs Words regulationselect_strlt_000bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved4 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words regulationselect_strne_000c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 44u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d68, text +0x000be8.
extern "C" __value_in_regs Words gts_ldrne_00c818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d84, text +0x000c04.
extern "C" __value_in_regs Words gts_ldrne_00c84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e08, text +0x000c88.
extern "C" __value_in_regs Words sequenceplayer_strb_000f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 24u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words regulationselect_add_000e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb8, text +0x000d38.
extern "C" __value_in_regs Words regulationselect_add_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = temp + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f48, text +0x000dc8.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f4c, text +0x000dcc.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f64, text +0x000de4.
extern "C" __value_in_regs Words resort_str_00682c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f68, text +0x000de8.
extern "C" __value_in_regs Words regulationselect_str_000f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f6c, text +0x000dec.
extern "C" __value_in_regs Words regulationselect_strb_000f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f70, text +0x000df0.
extern "C" __value_in_regs Words regulationselect_strb_000f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f74, text +0x000df4.
extern "C" __value_in_regs Words regulationselect_strb_000f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 70u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f78, text +0x000df8.
extern "C" __value_in_regs Words regulationselect_str_000f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words battlespot_str_015e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f88, text +0x000e08.
extern "C" __value_in_regs Words regulationselect_str_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f8c, text +0x000e0c.
extern "C" __value_in_regs Words regulationselect_str_000f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f90, text +0x000e10.
extern "C" __value_in_regs Words regulationselect_str_000f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 96u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f94, text +0x000e14.
extern "C" __value_in_regs Words regulationselect_str_000f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 100u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words regulationselect_str_000f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f9c, text +0x000e1c.
extern "C" __value_in_regs Words regulationselect_str_000f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa4, text +0x000e24.
extern "C" __value_in_regs Words nbr_sub_00a848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fc8, text +0x000e48.
extern "C" __value_in_regs Words regulationselect_strb_000fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fcc, text +0x000e4c.
extern "C" __value_in_regs Words mysterygift_strb_001a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" __value_in_regs Words joinfesta_strb_00d9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd4, text +0x000e54.
extern "C" __value_in_regs Words joinfesta_strb_00d9e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd8, text +0x000e58.
extern "C" __value_in_regs Words regulationselect_strb_000fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs Words regulationselect_strb_000fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 41u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe0, text +0x000e60.
extern "C" __value_in_regs Words regulationselect_strb_000fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 42u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe4, text +0x000e64.
extern "C" __value_in_regs Words regulationselect_strb_000fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 43u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fe8, text +0x000e68.
extern "C" __value_in_regs Words regulationselect_ldr_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 4294967192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words regulationselect_ldr_000fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e0, text +0x001060.
extern "C" __value_in_regs Words box_add_020ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f8, text +0x001078.
extern "C" __value_in_regs Words regulationselect_add_0011f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a0, text +0x001120.
extern "C" __value_in_regs Words regulationselect_sub_0012a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00144c, text +0x0012cc.
extern "C" __value_in_regs Words regulationselect_mov_00144c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words kawaigari_mov_01bc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 122u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017ec, text +0x00166c.
extern "C" __value_in_regs Words nbr_mov_008afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001840, text +0x0016c0.
extern "C" __value_in_regs Words box_ldrb_00b7e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001860, text +0x0016e0.
extern "C" __value_in_regs Words regulationselect_ldrb_001860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 153u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words regulationselect_ldrb_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 154u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a4, text +0x001724.
extern "C" __value_in_regs Words regulationselect_ldrb_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words regulationselect_ldrb_001a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 149u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a24, text +0x0018a4.
extern "C" __value_in_regs Words regulationselect_ldrb_001a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 150u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words regulationselect_ldrb_001a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 151u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aa4, text +0x001924.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d0c, text +0x001b8c.
extern "C" __value_in_regs Words regulationselect_ldr_001d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d28, text +0x001ba8.
extern "C" __value_in_regs Words battlevideoplayer_strb_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d3c, text +0x001bbc.
extern "C" __value_in_regs Words regulationselect_ldrb_001d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd4, text +0x001c54.
extern "C" __value_in_regs Words bag_mov_012cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e04, text +0x001c84.
extern "C" __value_in_regs Words nbr_strb_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e14, text +0x001c94.
extern "C" __value_in_regs Words regulationselect_strb_001e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 149u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e20, text +0x001ca0.
extern "C" __value_in_regs Words battlespot_ldrb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e24, text +0x001ca4.
extern "C" __value_in_regs Words regulationselect_strb_001e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 150u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e34, text +0x001cb4.
extern "C" __value_in_regs Words regulationselect_strb_001e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 151u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e44, text +0x001cc4.
extern "C" __value_in_regs Words status_strb_008b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e50, text +0x001cd0.
extern "C" __value_in_regs Words regulationselect_ldrb_001e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e54, text +0x001cd4.
extern "C" __value_in_regs Words regulationselect_strb_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 153u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e64, text +0x001ce4.
extern "C" __value_in_regs Words regulationselect_strb_001e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 154u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e74, text +0x001cf4.
extern "C" __value_in_regs Words regulationselect_strb_001e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 155u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words gts_strb_011a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 70u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002010, text +0x001e90.
extern "C" __value_in_regs Words mysterygift_mov_00e60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00201c, text +0x001e9c.
extern "C" __value_in_regs Words gts_mov_01868c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words gts_mov_015d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002038, text +0x001eb8.
extern "C" __value_in_regs Words qrreader_add_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words gts_add_006100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002064, text +0x001ee4.
extern "C" __value_in_regs Words gts_mov_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020e0, text +0x001f60.
extern "C" __value_in_regs Words mysterygift_mov_00e6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 79u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words qrreader_mov_004990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words regulationselect_strb_0021fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 268u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words regulationselect_mov_002320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words regulationselect_str_00234c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00235c, text +0x0021dc.
extern "C" __value_in_regs Words gts_add_001ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00237c, text +0x0021fc.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002398, text +0x002218.
extern "C" __value_in_regs Words regulationselect_ldr_002398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs Words resort_add_011aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (saved4 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023ac, text +0x00222c.
extern "C" __value_in_regs Words gts_add_001ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023b4, text +0x002234.
extern "C" __value_in_regs Words regulationselect_ldr_0023e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 224u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c0, text +0x002240.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs Words box_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d4, text +0x002254.
extern "C" __value_in_regs Words gts_add_001f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e8, text +0x002268.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023ec, text +0x00226c.
extern "C" __value_in_regs Words bag_add_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023f0, text +0x002270.
extern "C" __value_in_regs Words regulationselect_str_0023f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs Words resort_ldr_015284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002418, text +0x002298.
extern "C" __value_in_regs Words regulationselect_add_002418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002420, text +0x0022a0.
extern "C" __value_in_regs Words bag_mov_00503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002438, text +0x0022b8.
extern "C" __value_in_regs Words regulationselect_add_002438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs Words regulationselect_add_002458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024e8, text +0x002368.
extern "C" __value_in_regs Words live_mov_004e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 210u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002524, text +0x0023a4.
extern "C" __value_in_regs Words regulationselect_add_002524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002530, text +0x0023b0.
extern "C" __value_in_regs Words regulationselect_add_002530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002534, text +0x0023b4.
extern "C" __value_in_regs Words gts_add_002050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025ac, text +0x00242c.
extern "C" __value_in_regs Words gts_add_006df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c0, text +0x002440.
extern "C" __value_in_regs Words joinfesta_ldr_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d0, text +0x002450.
extern "C" __value_in_regs Words regulationselect_strb_0025d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 268u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00264c, text +0x0024cc.
extern "C" __value_in_regs Words regulationselect_ldr_007698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ec, text +0x00256c.
extern "C" __value_in_regs Words battlespot_ldr_00c11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words regulationselect_ldrb_0077f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words regulationselect_add_007808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002764, text +0x0025e4.
extern "C" __value_in_regs Words regulationselect_ldr_007938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words regulationselect_add_00794c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words regulationselect_ldrb_007950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ac, text +0x00272c.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002908, text +0x002788.
extern "C" __value_in_regs Words regulationselect_ldrb_007b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002914, text +0x002794.
extern "C" __value_in_regs Words regulationselect_add_007b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002918, text +0x002798.
extern "C" __value_in_regs Words live_add_007654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a04, text +0x002884.
extern "C" __value_in_regs Words regulationselect_add_002a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a0c, text +0x00288c.
extern "C" __value_in_regs Words gts_add_0150f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a14, text +0x002894.
extern "C" __value_in_regs Words battlespot_add_0078d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a20, text +0x0028a0.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a34, text +0x0028b4.
extern "C" __value_in_regs Words box_str_01b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs Words regulationselect_str_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a3c, text +0x0028bc.
extern "C" __value_in_regs Words gts_str_01af18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 196u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a40, text +0x0028c0.
extern "C" __value_in_regs Words sequenceplayer_str_00fb84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a44, text +0x0028c4.
extern "C" __value_in_regs Words regulationselect_str_002a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a48, text +0x0028c8.
extern "C" __value_in_regs Words kisekae_str_00828c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 208u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs Words mysterygift_strb_007aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 212u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a50, text +0x0028d0.
extern "C" __value_in_regs Words regulationselect_str_002a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 216u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a54, text +0x0028d4.
extern "C" __value_in_regs Words battlespot_str_0012e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a58, text +0x0028d8.
extern "C" __value_in_regs Words regulationselect_str_002a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 224u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a6c, text +0x0028ec.
extern "C" __value_in_regs Words regulationselect_strb_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a70, text +0x0028f0.
extern "C" __value_in_regs Words regulationselect_str_002a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967240u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words regulationselect_str_002a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967244u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words regulationselect_str_002a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967248u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a7c, text +0x0028fc.
extern "C" __value_in_regs Words regulationselect_str_002a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a80, text +0x002900.
extern "C" __value_in_regs Words regulationselect_str_002a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967256u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a84, text +0x002904.
extern "C" __value_in_regs Words regulationselect_str_002a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967260u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words regulationselect_str_002a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967264u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a8c, text +0x00290c.
extern "C" __value_in_regs Words regulationselect_str_002a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967268u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a90, text +0x002910.
extern "C" __value_in_regs Words regulationselect_sub_002a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a94, text +0x002914.
extern "C" __value_in_regs Words regulationselect_str_002a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967272u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002aac, text +0x00292c.
extern "C" __value_in_regs Words gts_add_0070e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002af0, text +0x002970.
extern "C" __value_in_regs Words battlespot_mov_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b54, text +0x0029d4.
extern "C" __value_in_regs Words regulationselect_add_002b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c50, text +0x002ad0.
extern "C" __value_in_regs Words regulationselect_sub_002d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words gts_add_007270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c88, text +0x002b08.
extern "C" __value_in_regs Words gts_add_007280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d40, text +0x002bc0.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d54, text +0x002bd4.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d8c, text +0x002c0c.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words regulationselect_ldr_002f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f68, text +0x002de8.
extern "C" __value_in_regs Words sequenceplayer_ldr_008750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f70, text +0x002df0.
extern "C" __value_in_regs Words box_movge_009868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd0, text +0x002e50.
extern "C" __value_in_regs Words regulationselect_add_002fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff0, text +0x002e70.
extern "C" __value_in_regs Words joinfesta_add_00b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003050, text +0x002ed0.
extern "C" __value_in_regs Words fieldmenu_add_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00306c, text +0x002eec.
extern "C" __value_in_regs Words joinfesta_add_00b4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a4, text +0x002f24.
extern "C" __value_in_regs Words regulationselect_add_0030a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003150, text +0x002fd0.
extern "C" __value_in_regs Words regulationselect_add_003150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00315c, text +0x002fdc.
extern "C" __value_in_regs Words regulationselect_str_00315c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00316c, text +0x002fec.
extern "C" __value_in_regs Words regulationselect_add_00316c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved8 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003180, text +0x003000.
extern "C" __value_in_regs Words regulationselect_add_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + 152u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003188, text +0x003008.
extern "C" __value_in_regs Words qrreader_strb_003f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f0, text +0x003070.
extern "C" __value_in_regs Words regulationselect_sub_0031f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 268u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032a4, text +0x003124.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003334, text +0x0031b4.
extern "C" __value_in_regs Words regulationselect_add_007a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 268u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00335c, text +0x0031dc.
extern "C" __value_in_regs Words status_sub_0040e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00337c, text +0x0031fc.
extern "C" __value_in_regs Words bag_add_0030a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033f4, text +0x003274.
extern "C" __value_in_regs Words sequenceplayer_add_008de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003418, text +0x003298.
extern "C" __value_in_regs Words regulationselect_ldreq_005308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words regulationselect_str_005420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 148u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003538, text +0x0033b8.
extern "C" __value_in_regs Words joinfesta_str_007e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00353c, text +0x0033bc.
extern "C" __value_in_regs Words box_str_01cc44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003540, text +0x0033c0.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003580, text +0x003400.
extern "C" __value_in_regs Words gts_add_0140fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f0, text +0x003470.
extern "C" __value_in_regs Words resort_ldrb_003e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003664, text +0x0034e4.
extern "C" __value_in_regs Words regulationselect_ldrb_003664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 90u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words status_cmpeq_00655c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a0, text +0x003520.
extern "C" __value_in_regs Words regulationselect_cmpeq_0036a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs Words regulationselect_strb_003738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 89u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003754, text +0x0035d4.
extern "C" __value_in_regs Words regulationselect_strb_003754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 91u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003770, text +0x0035f0.
extern "C" __value_in_regs Words regulationselect_strb_003770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 90u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00378c, text +0x00360c.
extern "C" __value_in_regs Words regulationselect_strb_00378c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00380c, text +0x00368c.
extern "C" __value_in_regs Words battlevideoplayer_strb_00a8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00383c, text +0x0036bc.
extern "C" __value_in_regs Words battlespot_add_016060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00386c, text +0x0036ec.
extern "C" __value_in_regs Words regulationselect_strb_00386c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 88u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words regulationselect_strb_003870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 89u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003874, text +0x0036f4.
extern "C" __value_in_regs Words regulationselect_strb_003874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 90u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words regulationselect_strb_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 91u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003890, text +0x003710.
extern "C" __value_in_regs Words kisekae_add_004944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ec, text +0x00376c.
extern "C" __value_in_regs Words battlespot_ldrb_00d29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00394c, text +0x0037cc.
extern "C" __value_in_regs Words box_ldr_00a06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003954, text +0x0037d4.
extern "C" __value_in_regs Words regulationselect_movne_003954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003958, text +0x0037d8.
extern "C" __value_in_regs Words regulationselect_moveq_003958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003980, text +0x003800.
extern "C" __value_in_regs Words box_ldr_00a2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003988, text +0x003808.
extern "C" __value_in_regs Words regulationselect_movne_003988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 74u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00398c, text +0x00380c.
extern "C" __value_in_regs Words regulationselect_moveq_00398c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 77u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039bc, text +0x00383c.
extern "C" __value_in_regs Words regulationselect_movne_0039bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c0, text +0x003840.
extern "C" __value_in_regs Words box_moveq_01adb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039c4, text +0x003844.
extern "C" __value_in_regs Words box_add_00faa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a08, text +0x003888.
extern "C" __value_in_regs Words bag_ldr_01443c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 124u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a2c, text +0x0038ac.
extern "C" __value_in_regs Words regulationselect_moveq_003a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a78, text +0x0038f8.
extern "C" __value_in_regs Words regulationselect_add_003a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003acc, text +0x00394c.
extern "C" __value_in_regs Words regulationselect_ldr_003acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ae8, text +0x003968.
extern "C" __value_in_regs Words regulationselect_ldrb_003ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg1 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003af4, text +0x003974.
extern "C" __value_in_regs Words regulationselect_add_003af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs Words bag_ldr_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b20, text +0x0039a0.
extern "C" __value_in_regs Words regulationselect_ldreq_003b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b34, text +0x0039b4.
extern "C" __value_in_regs Words regulationselect_strb_003b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 10u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b48, text +0x0039c8.
extern "C" __value_in_regs Words regulationselect_str_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 16u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words regulationselect_add_003b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 148u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b84, text +0x003a04.
extern "C" __value_in_regs Words regulationselect_strb_003b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 10u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba4, text +0x003a24.
extern "C" __value_in_regs Words regulationselect_add_003ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bdc, text +0x003a5c.
extern "C" __value_in_regs Words regulationselect_strb_003bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 10u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be4, text +0x003a64.
extern "C" __value_in_regs Words regulationselect_str_003be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 4u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bf8, text +0x003a78.
extern "C" __value_in_regs Words kawaigari_ldr_009b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bfc, text +0x003a7c.
extern "C" __value_in_regs Words regulationselect_add_003bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 188u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c18, text +0x003a98.
extern "C" __value_in_regs Words regulationselect_ldreq_003c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c38, text +0x003ab8.
extern "C" __value_in_regs Words regulationselect_strb_003c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 9u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c4c, text +0x003acc.
extern "C" __value_in_regs Words regulationselect_str_003c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 16u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ca8, text +0x003b28.
extern "C" __value_in_regs Words regulationselect_ldrb_003ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 155u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d2c, text +0x003bac.
extern "C" __value_in_regs Words regulationselect_ldr_003d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d3c, text +0x003bbc.
extern "C" __value_in_regs Words regulationselect_ldr_003d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d48, text +0x003bc8.
extern "C" __value_in_regs Words regulationselect_movhi_003d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = 10u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d50, text +0x003bd0.
extern "C" __value_in_regs Words regulationselect_add_004220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d54, text +0x003bd4.
extern "C" __value_in_regs Words kisekaedata_add_000618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d94, text +0x003c14.
extern "C" __value_in_regs Words regulationselect_strb_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 10u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d98, text +0x003c18.
extern "C" __value_in_regs Words regulationselect_strh_003d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 8u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc4, text +0x003c44.
extern "C" __value_in_regs Words regulationselect_uxth_003dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words box_cmp_01e1e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dd4, text +0x003c54.
extern "C" __value_in_regs Words regulationselect_mov_003dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df4, text +0x003c74.
extern "C" __value_in_regs Words regulationselect_ldr_003df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df8, text +0x003c78.
extern "C" __value_in_regs Words regulationselect_add_003df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e04, text +0x003c84.
extern "C" __value_in_regs Words regulationselect_ldr_003e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e18, text +0x003c98.
extern "C" __value_in_regs Words regulationselect_add_003ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved9 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e5c, text +0x003cdc.
extern "C" __value_in_regs Words regulationselect_strh_003f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 8u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e8c, text +0x003d0c.
extern "C" __value_in_regs Words joinfesta_cmp_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 920u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb4, text +0x003d34.
extern "C" __value_in_regs Words regulationselect_ldr_003eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb8, text +0x003d38.
extern "C" __value_in_regs Words regulationselect_add_003eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f1c, text +0x003d9c.
extern "C" __value_in_regs Words regulationselect_strb_003f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 10u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f50, text +0x003dd0.
extern "C" __value_in_regs Words regulationselect_cmp_003f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 720u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f5c, text +0x003ddc.
extern "C" __value_in_regs Words bag_str_00ce28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f68, text +0x003de8.
extern "C" __value_in_regs Words regulationselect_tst_0041b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & 15u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f6c, text +0x003dec.
extern "C" __value_in_regs Words regulationselect_lsr_0041b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f70, text +0x003df0.
extern "C" __value_in_regs Words regulationselect_addne_0041b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = saved10 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff8, text +0x003e78.
extern "C" __value_in_regs Words regulationselect_ldr_0041f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ffc, text +0x003e7c.
extern "C" __value_in_regs Words regulationselect_add_0041fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004000, text +0x003e80.
extern "C" __value_in_regs Words sequenceplayer_ldr_019304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004008, text +0x003e88.
extern "C" __value_in_regs Words regulationselect_ldr_004208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004018, text +0x003e98.
extern "C" __value_in_regs Words regulationselect_movhi_004018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved4 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004064, text +0x003ee4.
extern "C" __value_in_regs Words regulationselect_strb_004264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 9u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040a0, text +0x003f20.
extern "C" __value_in_regs Words regulationselect_str_0040a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 212u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b0, text +0x003f30.
extern "C" __value_in_regs Words regulationselect_lsr_0040b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b4, text +0x003f34.
extern "C" __value_in_regs Words box_addne_0255a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = saved11 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040bc, text +0x003f3c.
extern "C" __value_in_regs Words qrreader_moveq_003348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004114, text +0x003f94.
extern "C" __value_in_regs Words regulationselect_movhi_004218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = 9u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words regulationselect_cmp_004174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a8, text +0x004028.
extern "C" __value_in_regs Words regulationselect_str_0041a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a0, text +0x004120.
extern "C" __value_in_regs Words gts_add_013b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042dc, text +0x00415c.
extern "C" __value_in_regs Words regulationselect_ldrb_007ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a8, text +0x004228.
extern "C" __value_in_regs Words kawaigari_ldr_01d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b8, text +0x004238.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d8, text +0x004258.
extern "C" __value_in_regs Words battlevideoplayer_ldr_00a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004434, text +0x0042b4.
extern "C" __value_in_regs Words kawaigari_ldr_01cdd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004490, text +0x004310.
extern "C" __value_in_regs Words regulationselect_add_004490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00461c, text +0x00449c.
extern "C" __value_in_regs Words mysterygift_mov_00f018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004658, text +0x0044d8.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00467c, text +0x0044fc.
extern "C" __value_in_regs Words gts_sub_013920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004680, text +0x004500.
extern "C" __value_in_regs Words regulationselect_str_004680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004688, text +0x004508.
extern "C" __value_in_regs Words regulationselect_mov_004688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 804u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00468c, text +0x00450c.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c0, text +0x004540.
extern "C" __value_in_regs Words regulationselect_strh_0047d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 8u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c4, text +0x004544.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 10u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046fc, text +0x00457c.
extern "C" __value_in_regs Words regulationselect_mov_0046fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004788, text +0x004608.
extern "C" __value_in_regs Words regulationselect_mov_004788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e4, text +0x004664.
extern "C" __value_in_regs Words regulationselect_mov_0047e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 8640u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004814, text +0x004694.
extern "C" __value_in_regs Words regulationselect_mov_004814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004868, text +0x0046e8.
extern "C" __value_in_regs Words sequenceplayer_strb_0066b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 9u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b0, text +0x004730.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words regulationselect_sub_0048b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f0, text +0x004770.
extern "C" __value_in_regs Words regulationselect_add_0048f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f4, text +0x004774.
extern "C" __value_in_regs Words resort_add_01f95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049c4, text +0x004844.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a88, text +0x004908.
extern "C" __value_in_regs Words qrreader_cmpeq_0093dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab8, text +0x004938.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac0, text +0x004940.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac8, text +0x004948.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b50, text +0x0049d0.
extern "C" __value_in_regs Words box_ldr_007800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be0, text +0x004a60.
extern "C" __value_in_regs Words fieldmenu_str_0051b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d14, text +0x004b94.
extern "C" __value_in_regs Words box_str_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d5c, text +0x004bdc.
extern "C" __value_in_regs Words regulationselect_add_004d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e50, text +0x004cd0.
extern "C" __value_in_regs Words regulationselect_ldr_004e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed8, text +0x004d58.
extern "C" __value_in_regs Words kisekae_ldreq_0094e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f2c, text +0x004dac.
extern "C" __value_in_regs Words battlespot_add_0096a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f80, text +0x004e00.
extern "C" __value_in_regs Words box_ldr_026fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f84, text +0x004e04.
extern "C" __value_in_regs Words nbr_ldr_005980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f8, text +0x004f78.
extern "C" __value_in_regs Words regulationselect_add_0050f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005230, text +0x0050b0.
extern "C" __value_in_regs Words box_str_00ba04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00546c, text +0x0052ec.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005524, text +0x0053a4.
extern "C" __value_in_regs Words regulationselect_movhi_005524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00552c, text +0x0053ac.
extern "C" __value_in_regs Words regulationselect_add_00552c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055f8, text +0x005478.
extern "C" __value_in_regs Words regulationselect_strb_0055f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 212u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005600, text +0x005480.
extern "C" __value_in_regs Words regulationselect_add_005600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005608, text +0x005488.
extern "C" __value_in_regs Words resort_ldr_00f260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005624, text +0x0054a4.
extern "C" __value_in_regs Words regulationselect_ldr_005624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005678, text +0x0054f8.
extern "C" __value_in_regs Words regulationselect_strb_005678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 30u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00567c, text +0x0054fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved8 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00568c, text +0x00550c.
extern "C" __value_in_regs Words regulationselect_ldrb_0056d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00569c, text +0x00551c.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a8, text +0x005528.
extern "C" __value_in_regs Words regulationselect_ldr_0056a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056dc, text +0x00555c.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056e4, text +0x005564.
extern "C" __value_in_regs Words regulationselect_ldr_0056e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005710, text +0x005590.
extern "C" __value_in_regs Words regulationselect_ldr_005710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005720, text +0x0055a0.
extern "C" __value_in_regs Words regulationselect_ldr_0057ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00576c, text +0x0055ec.
extern "C" __value_in_regs Words regulationselect_add_00576c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005788, text +0x005608.
extern "C" __value_in_regs Words regulationselect_ldr_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005794, text +0x005614.
extern "C" __value_in_regs Words regulationselect_ldr_005794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057a8, text +0x005628.
extern "C" __value_in_regs Words regulationselect_ldrb_0057a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved9 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057bc, text +0x00563c.
extern "C" __value_in_regs Words regulationselect_str_0057bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005898, text +0x005718.
extern "C" __value_in_regs Words regulationselect_strb_005898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a0, text +0x005720.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058f8, text +0x005778.
extern "C" __value_in_regs Words object_add_007e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005978, text +0x0057f8.
extern "C" __value_in_regs Words box_add_00cbb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059e0, text +0x005860.
extern "C" __value_in_regs Words battlespot_str_00efd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a08, text +0x005888.
extern "C" __value_in_regs Words regulationselect_add_005a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ae4, text +0x005964.
extern "C" __value_in_regs Words regulationselect_sub_005ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs Words regulationselect_add_005b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b50, text +0x0059d0.
extern "C" __value_in_regs Words regulationselect_sub_005b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b58, text +0x0059d8.
extern "C" __value_in_regs Words regulationselect_lsl_005b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 << 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b94, text +0x005a14.
extern "C" __value_in_regs Words mysterygift_ldrh_00c090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c2c, text +0x005aac.
extern "C" __value_in_regs Words gts_add_01270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c6c, text +0x005aec.
extern "C" __value_in_regs Words regulationselect_strb_005f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c98, text +0x005b18.
extern "C" __value_in_regs Words regulationselect_ldr_005fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 180u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d68, text +0x005be8.
extern "C" __value_in_regs Words regulationselect_ldr_007050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d9c, text +0x005c1c.
extern "C" __value_in_regs Words kawaigari_sub_01e974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc8, text +0x005c48.
extern "C" __value_in_regs Words nbr_mov_000bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e68, text +0x005ce8.
extern "C" __value_in_regs Words regulationselect_strb_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e7c, text +0x005cfc.
extern "C" __value_in_regs Words resort_sub_021d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ecc, text +0x005d4c.
extern "C" __value_in_regs Words regulationselect_strb_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00605c, text +0x005edc.
extern "C" __value_in_regs Words kisekae_ldr_006460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006088, text +0x005f08.
extern "C" __value_in_regs Words regulationselect_sub_006088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 - 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b4, text +0x005f34.
extern "C" __value_in_regs Words regulationselect_moveq_0060b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c0, text +0x005f40.
extern "C" __value_in_regs Words nbr_moveq_007530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060d4, text +0x005f54.
extern "C" __value_in_regs Words regulationselect_moveq_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e0, text +0x005f60.
extern "C" __value_in_regs Words regulationselect_moveq_0060e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060ec, text +0x005f6c.
extern "C" __value_in_regs Words regulationselect_moveq_0060ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 62u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006100, text +0x005f80.
extern "C" __value_in_regs Words regulationselect_moveq_006100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006108, text +0x005f88.
extern "C" __value_in_regs Words regulationselect_mov_006108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006110, text +0x005f90.
extern "C" __value_in_regs Words sequenceplayer_mov_00ada0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006118, text +0x005f98.
extern "C" __value_in_regs Words joinfesta_mov_005bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006120, text +0x005fa0.
extern "C" __value_in_regs Words regulationselect_mov_006120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006128, text +0x005fa8.
extern "C" __value_in_regs Words regulationselect_mov_006128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006140, text +0x005fc0.
extern "C" __value_in_regs Words joinfesta_add_00bff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006158, text +0x005fd8.
extern "C" __value_in_regs Words regulationselect_add_0061a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00618c, text +0x00600c.
extern "C" __value_in_regs Words regulationselect_add_00618c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061b8, text +0x006038.
extern "C" __value_in_regs Words regulationselect_add_0061b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061e0, text +0x006060.
extern "C" __value_in_regs Words gts_ldrne_00f824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006270, text +0x0060f0.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006494, text +0x006314.
extern "C" __value_in_regs Words regulationselect_strb_006494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 12u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065a0, text +0x006420.
extern "C" __value_in_regs Words regulationselect_cmpeq_0065a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 16u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065b4, text +0x006434.
extern "C" __value_in_regs Words kawaigari_str_00ff50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 132u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f0, text +0x006470.
extern "C" __value_in_regs Words sequenceplayer_cmp_01a38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 29u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00662c, text +0x0064ac.
extern "C" __value_in_regs Words kawaigari_ldr_01e7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006694, text +0x006514.
extern "C" __value_in_regs Words regulationselect_str_006694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f8, text +0x006578.
extern "C" __value_in_regs Words regulationselect_strb_0066f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 70u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006748, text +0x0065c8.
extern "C" __value_in_regs Words regulationselect_addne_006748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = arg0 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067dc, text +0x00665c.
extern "C" __value_in_regs Words regulationselect_add_0067dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e0, text +0x006660.
extern "C" __value_in_regs Words regulationselect_add_0067e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e4, text +0x006664.
extern "C" __value_in_regs Words regulationselect_ldr_0067e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e8, text +0x006668.
extern "C" __value_in_regs Words regulationselect_add_0067e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006854, text +0x0066d4.
extern "C" __value_in_regs Words regulationselect_add_006854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006858, text +0x0066d8.
extern "C" __value_in_regs Words nbr_ldr_004664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006860, text +0x0066e0.
extern "C" __value_in_regs Words regulationselect_ldr_006860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006864, text +0x0066e4.
extern "C" __value_in_regs Words object_ldrhi_009070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = *reinterpret_cast<unsigned *>(saved5 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00686c, text +0x0066ec.
extern "C" __value_in_regs Words regulationselect_add_00686c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006870, text +0x0066f0.
extern "C" __value_in_regs Words joinfesta_movhi_007aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00687c, text +0x0066fc.
extern "C" __value_in_regs Words regulationselect_ldrb_00687c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned char *>(temp + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006900, text +0x006780.
extern "C" __value_in_regs Words regulationselect_ldrb_006900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg0 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006930, text +0x0067b0.
extern "C" __value_in_regs Words regulationselect_add_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00693c, text +0x0067bc.
extern "C" __value_in_regs Words regulationselect_ldr_00693c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006948, text +0x0067c8.
extern "C" __value_in_regs Words regulationselect_add_006948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069d8, text +0x006858.
extern "C" __value_in_regs Words regulationselect_add_0069d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a40, text +0x0068c0.
extern "C" __value_in_regs Words box_str_016638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a7c, text +0x0068fc.
extern "C" __value_in_regs Words regulationselect_add_006a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a90, text +0x006910.
extern "C" __value_in_regs Words regulationselect_mov_006a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a9c, text +0x00691c.
extern "C" __value_in_regs Words regulationselect_str_006a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 80u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa0, text +0x006920.
extern "C" __value_in_regs Words bag_str_0121e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006aa4, text +0x006924.
extern "C" __value_in_regs Words regulationselect_str_006aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ab0, text +0x006930.
extern "C" __value_in_regs Words regulationselect_add_006ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006abc, text +0x00693c.
extern "C" __value_in_regs Words regulationselect_str_006abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 92u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac0, text +0x006940.
extern "C" __value_in_regs Words regulationselect_str_006ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 96u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac4, text +0x006944.
extern "C" __value_in_regs Words regulationselect_str_006ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 100u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac8, text +0x006948.
extern "C" __value_in_regs Words regulationselect_str_006ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad4, text +0x006954.
extern "C" __value_in_regs Words gts_str_010b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 108u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b5c, text +0x0069dc.
extern "C" __value_in_regs Words box_add_016da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bf8, text +0x006a78.
extern "C" __value_in_regs Words regulationselect_sub_006bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c74, text +0x006af4.
extern "C" __value_in_regs Words regulationselect_str_006c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cb8, text +0x006b38.
extern "C" __value_in_regs Words regulationselect_strb_006cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cfc, text +0x006b7c.
extern "C" __value_in_regs Words battlespot_strb_009c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d0c, text +0x006b8c.
extern "C" __value_in_regs Words live_cmp_00432c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d38, text +0x006bb8.
extern "C" __value_in_regs Words regulationselect_ldrb_006d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d50, text +0x006bd0.
extern "C" __value_in_regs Words regulationselect_ldrsb_006d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d90, text +0x006c10.
extern "C" __value_in_regs Words gts_add_007bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e08, text +0x006c88.
extern "C" __value_in_regs Words box_ldr_023a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e10, text +0x006c90.
extern "C" __value_in_regs Words kawaigari_ldr_003810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e18, text +0x006c98.
extern "C" __value_in_regs Words regulationselect_ldrhi_006e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e24, text +0x006ca4.
extern "C" __value_in_regs Words sequenceplayer_add_001cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved11 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e64, text +0x006ce4.
extern "C" __value_in_regs Words joinfesta_strb_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 12u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ea4, text +0x006d24.
extern "C" __value_in_regs Words regulationselect_strble_006ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(saved4 + 112u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ed4, text +0x006d54.
extern "C" __value_in_regs Words regulationselect_strb_006ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f38, text +0x006db8.
extern "C" __value_in_regs Words regulationselect_ldrb_006f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f58, text +0x006dd8.
extern "C" __value_in_regs Words box_strb_01d850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f8c, text +0x006e0c.
extern "C" __value_in_regs Words regulationselect_ldrb_006f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070b8, text +0x006f38.
extern "C" __value_in_regs Words kisekae_ldrb_006f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007124, text +0x006fa4.
extern "C" __value_in_regs Words resort_strb_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007184, text +0x007004.
extern "C" __value_in_regs Words regulationselect_strbeq_007184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007194, text +0x007014.
extern "C" __value_in_regs Words regulationselect_strbeq_007194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071b8, text +0x007038.
extern "C" __value_in_regs Words fieldmenu_cmp_00fd44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071c0, text +0x007040.
extern "C" __value_in_regs Words regulationselect_strbgt_0071c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned char *>(saved4 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071dc, text +0x00705c.
extern "C" __value_in_regs Words regulationselect_strbne_0071dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007218, text +0x007098.
extern "C" __value_in_regs Words regulationselect_strb_007438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007238, text +0x0070b8.
extern "C" __value_in_regs Words gts_ldrb_00cc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007250, text +0x0070d0.
extern "C" __value_in_regs Words battlespot_ldrb_00ec8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007270, text +0x0070f0.
extern "C" __value_in_regs Words mysterygift_strb_00f904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072f4, text +0x007174.
extern "C" __value_in_regs Words battlespot_strb_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074f8, text +0x007378.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075f0, text +0x007470.
extern "C" __value_in_regs Words kawaigari_add_00d2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00762c, text +0x0074ac.
extern "C" __value_in_regs Words gts_sub_019da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007684, text +0x007504.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076e0, text +0x007560.
extern "C" __value_in_regs Words gts_add_003ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076e4, text +0x007564.
extern "C" __value_in_regs Words live_str_008538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076ec, text +0x00756c.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076f0, text +0x007570.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007768, text +0x0075e8.
extern "C" __value_in_regs Words regulationselect_str_007768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 4294967136u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a00, text +0x007880.
extern "C" __value_in_regs Words gts_str_01a510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967132u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a0c, text +0x00788c.
extern "C" __value_in_regs Words gts_str_01a518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a80, text +0x007900.
extern "C" __value_in_regs Words regulationselect_str_007a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 4294967132u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ad8, text +0x007958.
extern "C" __value_in_regs Words gts_sub_01a610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae0, text +0x007960.
extern "C" __value_in_regs Words gts_ldr_01a614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b88, text +0x007a08.
extern "C" __value_in_regs Words regulationselect_sub_007b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bf4, text +0x007a74.
extern "C" __value_in_regs Words regulationselect_sub_007bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c08, text +0x007a88.
extern "C" __value_in_regs Words gts_ldr_019c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c54, text +0x007ad4.
extern "C" __value_in_regs Words regulationselect_strb_007c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 33u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c70, text +0x007af0.
extern "C" __value_in_regs Words regulationselect_strb_007c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 35u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c8c, text +0x007b0c.
extern "C" __value_in_regs Words regulationselect_strb_007c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 34u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
