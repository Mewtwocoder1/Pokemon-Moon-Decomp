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

// File 0x00082c, text +0x0006ac.
extern "C" __value_in_regs Words finder_ldrsb_006d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b0, text +0x000730.
extern "C" __value_in_regs Words teamselect_mov_00147c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 983040u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008d4, text +0x000754.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000900, text +0x000780.
extern "C" __value_in_regs Words findermenu_mov_00642c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 8388608u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000910, text +0x000790.
extern "C" __value_in_regs Words teamselect_mov_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 614400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a74, text +0x0008f4.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a94, text +0x000914.
extern "C" __value_in_regs Words gts_add_0027d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c68, text +0x000ae8.
extern "C" __value_in_regs Words fieldmenu_add_00eda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 14336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c6c, text +0x000aec.
extern "C" __value_in_regs Words gts_add_0071cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc4, text +0x000b44.
extern "C" __value_in_regs Words battlespot_strb_009c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d48, text +0x000bc8.
extern "C" __value_in_regs Words findermenu_strb_001590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e28, text +0x000ca8.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ebc, text +0x000d3c.
extern "C" __value_in_regs Words box_ldrb_0218ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words config_ldr_000ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ecc, text +0x000d4c.
extern "C" __value_in_regs Words config_add_000ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000edc, text +0x000d5c.
extern "C" __value_in_regs Words config_ldrb_000edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words config_ldrb_000ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee8, text +0x000d68.
extern "C" __value_in_regs Words box_cmpeq_017150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f24, text +0x000da4.
extern "C" __value_in_regs Words teamselect_ldr_0035e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words config_ldrb_004294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned char *>(base + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f9c, text +0x000e1c.
extern "C" __value_in_regs Words mysterygift_add_00f070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001000, text +0x000e80.
extern "C" __value_in_regs Words config_ldr_001000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words joinfestaglobalattraction_add_0029b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001084, text +0x000f04.
extern "C" __value_in_regs Words config_ldr_001084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d4, text +0x000f54.
extern "C" __value_in_regs Words config_ldr_0010d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 308u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e8, text +0x000f68.
extern "C" __value_in_regs Words config_strb_0010e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011bc, text +0x00103c.
extern "C" __value_in_regs Words config_ldrb_0011dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words config_ldr_0011cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved9 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d8, text +0x001058.
extern "C" __value_in_regs Words config_str_0011d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words config_ldr_00139c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a0, text +0x001220.
extern "C" __value_in_regs Words config_ldr_002c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f0, text +0x001270.
extern "C" __value_in_regs Words config_sublt_0013f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs Words config_add_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001470, text +0x0012f0.
extern "C" __value_in_regs Words config_ldr_004250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00150c, text +0x00138c.
extern "C" __value_in_regs Words config_movhi_00150c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001550, text +0x0013d0.
extern "C" __value_in_regs Words kawaigari_cmp_020e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words config_add_001570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00158c, text +0x00140c.
extern "C" __value_in_regs Words config_ldr_003268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018fc, text +0x00177c.
extern "C" __value_in_regs Words mysterygift_add_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words resort_add_01d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019fc, text +0x00187c.
extern "C" __value_in_regs Words config_ldr_0019fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved7 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words config_ldrne_001a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved7 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a0c, text +0x00188c.
extern "C" __value_in_regs Words sequenceplayer_ldr_00f854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a20, text +0x0018a0.
extern "C" __value_in_regs Words config_mov_001a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words resort_ldr_02192c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a80, text +0x001900.
extern "C" __value_in_regs Words config_str_001a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001abc, text +0x00193c.
extern "C" __value_in_regs Words config_add_001abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad4, text +0x001954.
extern "C" __value_in_regs Words config_str_00205c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b4c, text +0x0019cc.
extern "C" __value_in_regs Words config_ldr_001b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved7 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b84, text +0x001a04.
extern "C" __value_in_regs Words box_str_0266cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b88, text +0x001a08.
extern "C" __value_in_regs Words box_str_0266d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs Words box_str_0266d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b94, text +0x001a14.
extern "C" __value_in_regs Words box_str_0266c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words box_ldr_01db58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf0, text +0x001a70.
extern "C" __value_in_regs Words qrreader_add_005bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c00, text +0x001a80.
extern "C" __value_in_regs Words box_add_024b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c04, text +0x001a84.
extern "C" __value_in_regs Words config_ldrb_001db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb8, text +0x001b38.
extern "C" __value_in_regs Words kawaigari_strb_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d00, text +0x001b80.
extern "C" __value_in_regs Words config_str_001d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d94, text +0x001c14.
extern "C" __value_in_regs Words resort_mov_014f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef0, text +0x001d70.
extern "C" __value_in_regs Words battlespot_cmp_00ad3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f20, text +0x001da0.
extern "C" __value_in_regs Words sequenceplayer_movne_0165f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words config_ldr_001f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00224c, text +0x0020cc.
extern "C" __value_in_regs Words findermenu_add_002d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002260, text +0x0020e0.
extern "C" __value_in_regs Words config_add_002260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00229c, text +0x00211c.
extern "C" __value_in_regs Words box_ldr_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022b4, text +0x002134.
extern "C" __value_in_regs Words config_ldr_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002300, text +0x002180.
extern "C" __value_in_regs Words config_add_002300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved4 << 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002304, text +0x002184.
extern "C" __value_in_regs Words config_add_003754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002308, text +0x002188.
extern "C" __value_in_regs Words gts_add_01a01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002328, text +0x0021a8.
extern "C" __value_in_regs Words config_mov_002328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002338, text +0x0021b8.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002370, text +0x0021f0.
extern "C" __value_in_regs Words config_add_002370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words config_add_00238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002398, text +0x002218.
extern "C" __value_in_regs Words battlespot_add_011738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs Words config_ldr_0023a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs Words config_add_0023c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002420, text +0x0022a0.
extern "C" __value_in_regs Words config_add_002c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002478, text +0x0022f8.
extern "C" __value_in_regs Words resort_add_013fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00254c, text +0x0023cc.
extern "C" __value_in_regs Words config_add_00254c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00267c, text +0x0024fc.
extern "C" __value_in_regs Words config_ldr_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002694, text +0x002514.
extern "C" __value_in_regs Words config_add_002694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs Words fieldmenu_add_00b830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs Words config_add_0026a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c0, text +0x002540.
extern "C" __value_in_regs Words config_ldr_0026c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words bag_add_0127cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ec, text +0x00256c.
extern "C" __value_in_regs Words kisekae_str_0021a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f0, text +0x002570.
extern "C" __value_in_regs Words config_ldr_002814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words config_add_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 572u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs Words config_ldr_002738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002780, text +0x002600.
extern "C" __value_in_regs Words config_ldr_0034c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs Words box_str_019680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 140u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f0, text +0x002670.
extern "C" __value_in_regs Words config_add_0036fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg1 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00283c, text +0x0026bc.
extern "C" __value_in_regs Words config_str_002d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1604u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words config_ldr_002d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words config_ldr_00284c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a3c, text +0x0028bc.
extern "C" __value_in_regs Words battlespot_ldr_00adec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b10, text +0x002990.
extern "C" __value_in_regs Words gts_ldrb_009bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b38, text +0x0029b8.
extern "C" __value_in_regs Words config_strb_002b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 440u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b50, text +0x0029d0.
extern "C" __value_in_regs Words config_add_002b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 572u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b94, text +0x002a14.
extern "C" __value_in_regs Words config_add_002b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b98, text +0x002a18.
extern "C" __value_in_regs Words config_ldr_002b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ba4, text +0x002a24.
extern "C" __value_in_regs Words config_ldr_002ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc4, text +0x002a44.
extern "C" __value_in_regs Words kisekae_ldr_0072e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words config_ldr_002be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c28, text +0x002aa8.
extern "C" __value_in_regs Words config_ldrne_002c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words config_ldrne_002c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c7c, text +0x002afc.
extern "C" __value_in_regs Words config_add_002c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg2 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c80, text +0x002b00.
extern "C" __value_in_regs Words config_ldr_002c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c84, text +0x002b04.
extern "C" __value_in_regs Words kisekae_ldr_009d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cc8, text +0x002b48.
extern "C" __value_in_regs Words config_ldr_002dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd0, text +0x002b50.
extern "C" __value_in_regs Words config_ldrne_002cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d20, text +0x002ba0.
extern "C" __value_in_regs Words config_add_002d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (arg0 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d48, text +0x002bc8.
extern "C" __value_in_regs Words config_ldr_002d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d70, text +0x002bf0.
extern "C" __value_in_regs Words config_ldr_0035f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d7c, text +0x002bfc.
extern "C" __value_in_regs Words config_mvnls_002d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d9c, text +0x002c1c.
extern "C" __value_in_regs Words config_add_002d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg1 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da0, text +0x002c20.
extern "C" __value_in_regs Words config_ldr_002da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words config_ldr_003248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e74, text +0x002cf4.
extern "C" __value_in_regs Words config_ldr_002e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 1604u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e78, text +0x002cf8.
extern "C" __value_in_regs Words gts_add_00d744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e84, text +0x002d04.
extern "C" __value_in_regs Words movielib_add_0046f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (temp << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea0, text +0x002d20.
extern "C" __value_in_regs Words config_ldr_002ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg3 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ea8, text +0x002d28.
extern "C" __value_in_regs Words config_ldr_002ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f1c, text +0x002d9c.
extern "C" __value_in_regs Words gts_ldr_015b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words gts_ldr_011880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f24, text +0x002da4.
extern "C" __value_in_regs Words config_ldr_002f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00302c, text +0x002eac.
extern "C" __value_in_regs Words config_ldrne_00302c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved9 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003034, text +0x002eb4.
extern "C" __value_in_regs Words config_strbne_003034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 32u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00321c, text +0x00309c.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003244, text +0x0030c4.
extern "C" __value_in_regs Words config_ldr_003244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00328c, text +0x00310c.
extern "C" __value_in_regs Words config_str_00328c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 52u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a8, text +0x003228.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00344c, text +0x0032cc.
extern "C" __value_in_regs Words battlevideoplayer_str_0091a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003620, text +0x0034a0.
extern "C" __value_in_regs Words config_add_003620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00363c, text +0x0034bc.
extern "C" __value_in_regs Words battlevideoplayer_add_008560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words kawaigari_mov_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00369c, text +0x00351c.
extern "C" __value_in_regs Words config_ldr_00369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036d0, text +0x003550.
extern "C" __value_in_regs Words config_ldrb_0036d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c0, text +0x003640.
extern "C" __value_in_regs Words box_mov_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037cc, text +0x00364c.
extern "C" __value_in_regs Words config_sub_0037cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d0, text +0x003650.
extern "C" __value_in_regs Words config_str_0037d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1596u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d4, text +0x003654.
extern "C" __value_in_regs Words config_str_0037d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1604u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d8, text +0x003658.
extern "C" __value_in_regs Words config_strb_0037d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 441u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037dc, text +0x00365c.
extern "C" __value_in_regs Words config_strb_0037dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 440u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e0, text +0x003660.
extern "C" __value_in_regs Words config_str_0037e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1600u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037fc, text +0x00367c.
extern "C" __value_in_regs Words config_ldr_0037fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003824, text +0x0036a4.
extern "C" __value_in_regs Words config_str_00389c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1596u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words config_ldr_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1596u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003908, text +0x003788.
extern "C" __value_in_regs Words config_str_003908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words teamselect_lsr_0024a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words mysterygift_mov_00e418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 37u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a5c, text +0x0038dc.
extern "C" __value_in_regs Words box_ldr_0100ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs Words kawaigari_ldrb_003f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b48, text +0x0039c8.
extern "C" __value_in_regs Words config_strbeq_003b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b58, text +0x0039d8.
extern "C" __value_in_regs Words config_strbeq_003b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs Words movielib_strb_004900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003db8, text +0x003c38.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e3c, text +0x003cbc.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eec, text +0x003d6c.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f6c, text +0x003dec.
extern "C" __value_in_regs Words config_ldrge_003f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f80, text +0x003e00.
extern "C" __value_in_regs Words battlevideoplayer_str_00368c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs Words bag_add_012758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004048, text +0x003ec8.
extern "C" __value_in_regs Words config_add_004048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004054, text +0x003ed4.
extern "C" __value_in_regs Words bag_add_003104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004068, text +0x003ee8.
extern "C" __value_in_regs Words nbr_str_006db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041c4, text +0x004044.
extern "C" __value_in_regs Words config_sub_0041c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b98, text +0x004a18.
extern "C" __value_in_regs Words config_add_004ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 772u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ba8, text +0x004a28.
extern "C" __value_in_regs Words config_str_004ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 492u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs Words config_str_004bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 496u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb8, text +0x004a38.
extern "C" __value_in_regs Words config_str_004bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 500u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc0, text +0x004a40.
extern "C" __value_in_regs Words config_str_004bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 504u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc8, text +0x004a48.
extern "C" __value_in_regs Words config_str_004bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 508u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words config_str_004bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 512u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd8, text +0x004a58.
extern "C" __value_in_regs Words config_str_004bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 532u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be0, text +0x004a60.
extern "C" __value_in_regs Words config_str_004be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 536u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs Words config_str_004be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 540u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf0, text +0x004a70.
extern "C" __value_in_regs Words config_str_004bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 544u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf8, text +0x004a78.
extern "C" __value_in_regs Words config_str_004bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 548u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c00, text +0x004a80.
extern "C" __value_in_regs Words config_str_004c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 552u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs Words config_str_004c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 572u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c10, text +0x004a90.
extern "C" __value_in_regs Words config_str_004c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 576u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c18, text +0x004a98.
extern "C" __value_in_regs Words config_str_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 580u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words config_str_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 584u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c28, text +0x004aa8.
extern "C" __value_in_regs Words config_str_004c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 588u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c30, text +0x004ab0.
extern "C" __value_in_regs Words config_str_004c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 592u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c38, text +0x004ab8.
extern "C" __value_in_regs Words config_str_004c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 612u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c40, text +0x004ac0.
extern "C" __value_in_regs Words config_str_004c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 616u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c48, text +0x004ac8.
extern "C" __value_in_regs Words config_str_004c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 620u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c50, text +0x004ad0.
extern "C" __value_in_regs Words config_str_004c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 624u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c58, text +0x004ad8.
extern "C" __value_in_regs Words config_str_004c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 628u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs Words config_str_004c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 632u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c68, text +0x004ae8.
extern "C" __value_in_regs Words config_str_004c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 652u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c70, text +0x004af0.
extern "C" __value_in_regs Words config_str_004c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 656u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c78, text +0x004af8.
extern "C" __value_in_regs Words config_str_004c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 660u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c80, text +0x004b00.
extern "C" __value_in_regs Words config_str_004c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 664u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c88, text +0x004b08.
extern "C" __value_in_regs Words config_str_004c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 668u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c90, text +0x004b10.
extern "C" __value_in_regs Words config_str_004c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 672u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c98, text +0x004b18.
extern "C" __value_in_regs Words config_str_004c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 692u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca0, text +0x004b20.
extern "C" __value_in_regs Words config_str_004ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 696u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca8, text +0x004b28.
extern "C" __value_in_regs Words config_str_004ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 700u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb0, text +0x004b30.
extern "C" __value_in_regs Words config_str_004cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 704u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb8, text +0x004b38.
extern "C" __value_in_regs Words config_str_004cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 708u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc0, text +0x004b40.
extern "C" __value_in_regs Words sequenceplayer_add_0066bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc4, text +0x004b44.
extern "C" __value_in_regs Words config_str_004cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 712u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc8, text +0x004b48.
extern "C" __value_in_regs Words regulationselect_add_002530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cd8, text +0x004b58.
extern "C" __value_in_regs Words config_ldr_004cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf0, text +0x004b70.
extern "C" __value_in_regs Words config_ldr_004cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 804u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words config_add_004cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 812u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs Words gts_add_006100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d08, text +0x004b88.
extern "C" __value_in_regs Words config_ldr_004d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 844u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d10, text +0x004b90.
extern "C" __value_in_regs Words config_add_004d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 268u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d18, text +0x004b98.
extern "C" __value_in_regs Words config_add_004d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d20, text +0x004ba0.
extern "C" __value_in_regs Words config_ldr_004d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d24, text +0x004ba4.
extern "C" __value_in_regs Words qrreader_str_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d28, text +0x004ba8.
extern "C" __value_in_regs Words config_add_004d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d30, text +0x004bb0.
extern "C" __value_in_regs Words config_add_004d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs Words config_ldr_004d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 884u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d3c, text +0x004bbc.
extern "C" __value_in_regs Words config_str_004d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d40, text +0x004bc0.
extern "C" __value_in_regs Words config_add_004d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d48, text +0x004bc8.
extern "C" __value_in_regs Words config_add_004d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d50, text +0x004bd0.
extern "C" __value_in_regs Words config_ldr_004d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 924u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d54, text +0x004bd4.
extern "C" __value_in_regs Words config_str_004d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 256u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d58, text +0x004bd8.
extern "C" __value_in_regs Words config_add_004d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words config_add_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d68, text +0x004be8.
extern "C" __value_in_regs Words kawaigari_ldr_01a3b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d70, text +0x004bf0.
extern "C" __value_in_regs Words config_add_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 932u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d78, text +0x004bf8.
extern "C" __value_in_regs Words config_add_004d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d80, text +0x004c00.
extern "C" __value_in_regs Words config_ldr_004d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 964u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs Words config_str_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 348u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d88, text +0x004c08.
extern "C" __value_in_regs Words config_add_004d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 972u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words config_add_004d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d98, text +0x004c18.
extern "C" __value_in_regs Words config_ldr_004d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 1004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs Words config_str_004d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 384u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs Words config_add_004da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs Words config_add_004da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db0, text +0x004c30.
extern "C" __value_in_regs Words kawaigari_ldr_01a400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db4, text +0x004c34.
extern "C" __value_in_regs Words config_str_004db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 440u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db8, text +0x004c38.
extern "C" __value_in_regs Words config_add_004db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 1012u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc0, text +0x004c40.
extern "C" __value_in_regs Words config_str_004dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 444u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words config_add_004dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words config_ldr_004dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 1044u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd0, text +0x004c50.
extern "C" __value_in_regs Words config_str_004dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 476u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ddc, text +0x004c5c.
extern "C" __value_in_regs Words config_str_004ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 480u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004de0, text +0x004c60.
extern "C" __value_in_regs Words config_add_004de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 484u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dec, text +0x004c6c.
extern "C" __value_in_regs Words config_str_004dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 512u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df0, text +0x004c70.
extern "C" __value_in_regs Words gts_add_00d72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004df8, text +0x004c78.
extern "C" __value_in_regs Words sequenceplayer_str_0055c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 536u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dfc, text +0x004c7c.
extern "C" __value_in_regs Words config_add_004dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e04, text +0x004c84.
extern "C" __value_in_regs Words kawaigari_ldr_01a450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e08, text +0x004c88.
extern "C" __value_in_regs Words config_str_004e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 568u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words config_str_004e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 572u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e18, text +0x004c98.
extern "C" __value_in_regs Words config_add_004e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e24, text +0x004ca4.
extern "C" __value_in_regs Words config_str_004e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 604u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e28, text +0x004ca8.
extern "C" __value_in_regs Words fieldmenu_add_005268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e30, text +0x004cb0.
extern "C" __value_in_regs Words config_str_004e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 608u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e34, text +0x004cb4.
extern "C" __value_in_regs Words config_add_004e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e40, text +0x004cc0.
extern "C" __value_in_regs Words config_str_004e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 640u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e44, text +0x004cc4.
extern "C" __value_in_regs Words config_add_004e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 428u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e4c, text +0x004ccc.
extern "C" __value_in_regs Words config_str_004e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 664u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e50, text +0x004cd0.
extern "C" __value_in_regs Words config_add_004e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 668u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e58, text +0x004cd8.
extern "C" __value_in_regs Words config_ldr_004e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e5c, text +0x004cdc.
extern "C" __value_in_regs Words config_str_004e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 696u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e60, text +0x004ce0.
extern "C" __value_in_regs Words sequenceplayer_add_008de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e68, text +0x004ce8.
extern "C" __value_in_regs Words config_str_004e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 700u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs Words config_add_004e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 704u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs Words config_str_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 732u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e7c, text +0x004cfc.
extern "C" __value_in_regs Words box_add_017990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e84, text +0x004d04.
extern "C" __value_in_regs Words config_str_004e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 736u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e88, text +0x004d08.
extern "C" __value_in_regs Words config_add_004e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 740u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e98, text +0x004d18.
extern "C" __value_in_regs Words config_str_004e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
