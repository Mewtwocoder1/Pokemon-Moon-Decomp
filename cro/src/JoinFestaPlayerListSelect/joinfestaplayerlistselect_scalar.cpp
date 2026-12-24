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

// File 0x000478, text +0x0002f8.
extern "C" __value_in_regs Words sequenceplayer_ldrne_018680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000488, text +0x000308.
extern "C" __value_in_regs Words joinfestaplayerlistshow_add_000d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00048c, text +0x00030c.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_00048c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000498, text +0x000318.
extern "C" __value_in_regs Words joinfestaplayerlistselect_strbeq_000498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0004b0, text +0x000330.
extern "C" __value_in_regs Words battlevideoplayer_strb_00833c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000774, text +0x0005f4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00077c, text +0x0005fc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000780, text +0x000600.
extern "C" __value_in_regs Words joinfestaplayerlistselect_addne_000780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000784, text +0x000604.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addeq_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000788, text +0x000608.
extern "C" __value_in_regs Words joinfestaplayerlistselect_addeq_000788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e0, text +0x000660.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000800, text +0x000680.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000804, text +0x000684.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_000804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000808, text +0x000688.
extern "C" __value_in_regs Words kawaigari_eor_01fdac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00083c, text +0x0006bc.
extern "C" __value_in_regs Words joinfestaplayerlistshow_ldr_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008a8, text +0x000728.
extern "C" __value_in_regs Words joinfestaplayerlistselect_strb_0008a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 706u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00095c, text +0x0007dc.
extern "C" __value_in_regs Words joinfestaplayerlistselect_cmp_00095c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 159u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000964, text +0x0007e4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_00139c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00096c, text +0x0007ec.
extern "C" __value_in_regs Words joinfestaplayerlistselect_cmp_00096c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 161u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000974, text +0x0007f4.
extern "C" __value_in_regs Words joinfestaattractionlistselect_cmp_0013e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 190u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ac, text +0x00082c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a14, text +0x000894.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be4, text +0x000a64.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c34, text +0x000ab4.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cac, text +0x000b2c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_00135c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb0, text +0x000b30.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_000cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cbc, text +0x000b3c.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_001c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ccc, text +0x000b4c.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd0, text +0x000b50.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d00, text +0x000b80.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_000d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d04, text +0x000b84.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_000d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d08, text +0x000b88.
extern "C" __value_in_regs Words battlevideoplayer_str_003f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d10, text +0x000b90.
extern "C" __value_in_regs Words joinfestaplayerlistshow_str_001760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words joinfestaplayerlistshow_str_001768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d18, text +0x000b98.
extern "C" __value_in_regs Words resort_strb_00fe80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e78, text +0x000cf8.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fbc, text +0x000e3c.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001470, text +0x0012f0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bac, text +0x001a2c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_00207c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 26112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb4, text +0x001a34.
extern "C" __value_in_regs Words finder_ldrb_008ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be0, text +0x001a60.
extern "C" __value_in_regs Words joinfestaplayerlistselect_add_001c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c08, text +0x001a88.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_002164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
