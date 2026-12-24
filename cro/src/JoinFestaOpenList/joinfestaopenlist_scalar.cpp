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

// File 0x000504, text +0x000384.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000510, text +0x000390.
extern "C" __value_in_regs Words gts_strbne_0091f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000514, text +0x000394.
extern "C" __value_in_regs Words joinfestaattractionlistselect_strbeq_00054c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006fc, text +0x00057c.
extern "C" __value_in_regs Words joinfestaglobalattraction_str_001be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 236u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f4, text +0x000674.
extern "C" __value_in_regs Words battlespot_strb_00d6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000814, text +0x000694.
extern "C" __value_in_regs Words joinfestaattractionlistselect_ldrsb_00110c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000838, text +0x0006b8.
extern "C" __value_in_regs Words joinfestaattractionlistselect_ldrsb_001130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved6 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00089c, text +0x00071c.
extern "C" __value_in_regs Words battlespot_mov_00215c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b4, text +0x000734.
extern "C" __value_in_regs Words gts_strb_009e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000950, text +0x0007d0.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 187u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000960, text +0x0007e0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000968, text +0x0007e8.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 171u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000970, text +0x0007f0.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 177u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000980, text +0x000800.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 141u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000988, text +0x000808.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 142u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000990, text +0x000810.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_000990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 143u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00099c, text +0x00081c.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_00099c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 188u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a4, text +0x000824.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 190u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009ac, text +0x00082c.
extern "C" __value_in_regs Words joinfestaopenlist_cmp_0009ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 191u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009e8, text +0x000868.
extern "C" __value_in_regs Words miracletrade_add_001824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a34, text +0x0008b4.
extern "C" __value_in_regs Words joinfestaopenlist_addne_000e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a38, text +0x0008b8.
extern "C" __value_in_regs Words joinfestaopenlist_ldr_000e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a4c, text +0x0008cc.
extern "C" __value_in_regs Words joinfestaopenlist_str_000a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 184u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ab0, text +0x000930.
extern "C" __value_in_regs Words box_mov_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad8, text +0x000958.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc4, text +0x000b44.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words gts_mov_01859c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d1c, text +0x000b9c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e54, text +0x000cd4.
extern "C" __value_in_regs Words joinfestaopenlist_str_000e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 184u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e80, text +0x000d00.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed0, text +0x000d50.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef4, text +0x000d74.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f94, text +0x000e14.
extern "C" __value_in_regs Words kawaigari_ldr_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001030, text +0x000eb0.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010e4, text +0x000f64.
extern "C" __value_in_regs Words gamesync_add_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00110c, text +0x000f8c.
extern "C" __value_in_regs Words gts_add_00879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words joinfestaattractionlistselect_mov_001aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 20971520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011dc, text +0x00105c.
extern "C" __value_in_regs Words resort_sub_01c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001348, text +0x0011c8.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001350, text +0x0011d0.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00145c, text +0x0012dc.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00169c, text +0x00151c.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a80, text +0x001900.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ffc, text +0x001e7c.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002010, text +0x001e90.
extern "C" __value_in_regs Words kisekae_ldr_006460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
