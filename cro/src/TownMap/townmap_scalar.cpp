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

// File 0x00054c, text +0x0003cc.
extern "C" __value_in_regs Words townmap_strcc_00054c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000554, text +0x0003d4.
extern "C" __value_in_regs Words townmap_ldrh_000554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000568, text +0x0003e8.
extern "C" __value_in_regs Words townmap_ldrhne_000568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned short *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d4, text +0x000454.
extern "C" __value_in_regs Words townmap_ldrh_0008c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005e0, text +0x000460.
extern "C" __value_in_regs Words fieldmenu_ldrb_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005f4, text +0x000474.
extern "C" __value_in_regs Words townmap_strb_0005f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000660, text +0x0004e0.
extern "C" __value_in_regs Words townmap_ldrhi_00091c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00066c, text +0x0004ec.
extern "C" __value_in_regs Words resort_ldr_016704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006b4, text +0x000534.
extern "C" __value_in_regs Words wazaoshie_strb_003a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000700, text +0x000580.
extern "C" __value_in_regs Words townmap_strh_000700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 172u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000858, text +0x0006d8.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000910, text +0x000790.
extern "C" __value_in_regs Words box_ldr_02226c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words townmap_ldrhhi_000920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned short *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00092c, text +0x0007ac.
extern "C" __value_in_regs Words townmapparts_ldr_000fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(arg1 + (temp << 2));
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c4, text +0x000844.
extern "C" __value_in_regs Words bag_mov_008bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a00, text +0x000880.
extern "C" __value_in_regs Words bag_mov_008b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a34, text +0x0008b4.
extern "C" __value_in_regs Words bag_mov_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 113u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b20, text +0x0009a0.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b34, text +0x0009b4.
extern "C" __value_in_regs Words box_mov_0177a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 151u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b8c, text +0x000a0c.
extern "C" __value_in_regs Words townmap_ldrh_000b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b9c, text +0x000a1c.
extern "C" __value_in_regs Words resort_add_00423c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf8, text +0x000a78.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c20, text +0x000aa0.
extern "C" __value_in_regs Words bag_cmp_014304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c5c, text +0x000adc.
extern "C" __value_in_regs Words townmap_movls_000c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved5 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c6c, text +0x000aec.
extern "C" __value_in_regs Words townmapparts_mov_002110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c80, text +0x000b00.
extern "C" __value_in_regs Words townmap_add_000c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ca8, text +0x000b28.
extern "C" __value_in_regs Words townmap_add_000ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce0, text +0x000b60.
extern "C" __value_in_regs Words gts_ldr_01a080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + (saved8 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cfc, text +0x000b7c.
extern "C" __value_in_regs Words bag_ldr_011f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d7c, text +0x000bfc.
extern "C" __value_in_regs Words townmap_ldr_000d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d9c, text +0x000c1c.
extern "C" __value_in_regs Words townmap_ldrb_000d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000da8, text +0x000c28.
extern "C" __value_in_regs Words townmap_orrne_000da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 | 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dac, text +0x000c2c.
extern "C" __value_in_regs Words townmap_strb_000dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved9 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dfc, text +0x000c7c.
extern "C" __value_in_regs Words townmap_strb_000dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e70, text +0x000cf0.
extern "C" __value_in_regs Words fieldmenu_ldrb_006008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words townmap_mov_000e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e98, text +0x000d18.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f08, text +0x000d88.
extern "C" __value_in_regs Words townmap_add_001740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00100c, text +0x000e8c.
extern "C" __value_in_regs Words battlespot_add_015fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 92u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00104c, text +0x000ecc.
extern "C" __value_in_regs Words townmap_strh_00104c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(saved4 + 172u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001054, text +0x000ed4.
extern "C" __value_in_regs Words battlespot_strb_003eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001058, text +0x000ed8.
extern "C" __value_in_regs Words townmap_strh_001058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 182u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words townmap_strh_00105c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 184u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001060, text +0x000ee0.
extern "C" __value_in_regs Words titlemenu_strb_002f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 186u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001064, text +0x000ee4.
extern "C" __value_in_regs Words bag_str_0053c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001068, text +0x000ee8.
extern "C" __value_in_regs Words townmap_strb_001068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001144, text +0x000fc4.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011c4, text +0x001044.
extern "C" __value_in_regs Words wazaomoidasi_add_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001318, text +0x001198.
extern "C" __value_in_regs Words findermenu_mov_00642c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 8388608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001324, text +0x0011a4.
extern "C" __value_in_regs Words wazaomoidasi_mov_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013c4, text +0x001244.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words townmap_add_001bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words townmap_add_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 << 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00162c, text +0x0014ac.
extern "C" __value_in_regs Words mysterygift_strh_0079c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016cc, text +0x00154c.
extern "C" __value_in_regs Words townmap_strh_0024e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words townmap_ldrh_001ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 90u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f4, text +0x001774.
extern "C" __value_in_regs Words mysterygift_strh_0079cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 90u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001920, text +0x0017a0.
extern "C" __value_in_regs Words battlespot_ldreq_016880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words townmapparts_mov_0013a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 241u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a54, text +0x0018d4.
extern "C" __value_in_regs Words wazaoshie_add_000be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ac8, text +0x001948.
extern "C" __value_in_regs Words townmap_strh_001ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 90u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae0, text +0x001960.
extern "C" __value_in_regs Words resort_lsr_01353c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b20, text +0x0019a0.
extern "C" __value_in_regs Words townmap_ldrh_001b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs Words box_mov_0175a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cf4, text +0x001b74.
extern "C" __value_in_regs Words townmap_add_001cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved7 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d30, text +0x001bb0.
extern "C" __value_in_regs Words townmapparts_mov_0012e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec4, text +0x001d44.
extern "C" __value_in_regs Words townmap_strhne_001ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 90u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words townmap_strcs_001f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs Words townmap_strh_002258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 90u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00230c, text +0x00218c.
extern "C" __value_in_regs Words battlespot_add_015fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002344, text +0x0021c4.
extern "C" __value_in_regs Words staffroll_add_0006b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 80u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words townmap_mvn_00234c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002358, text +0x0021d8.
extern "C" __value_in_regs Words townmap_strh_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 88u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00235c, text +0x0021dc.
extern "C" __value_in_regs Words townmap_strh_00235c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 90u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002474, text +0x0022f4.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
