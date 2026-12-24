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

// File 0x000514, text +0x000394.
extern "C" __value_in_regs Words teamselect_ldrb_00211c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000538, text +0x0003b8.
extern "C" __value_in_regs Words statusupper_ldrb_000538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 161u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000600, text +0x000480.
extern "C" __value_in_regs Words statusupper_ldrb_000600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 162u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000684, text +0x000504.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006c0, text +0x000540.
extern "C" __value_in_regs Words statusupper_strb_0006f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 162u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000700, text +0x000580.
extern "C" __value_in_regs Words teamselect_strb_0051a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000720, text +0x0005a0.
extern "C" __value_in_regs Words box_add_021cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000738, text +0x0005b8.
extern "C" __value_in_regs Words dendoudemo_add_003ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000770, text +0x0005f0.
extern "C" __value_in_regs Words box_add_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e4, text +0x000664.
extern "C" __value_in_regs Words battlespot_mov_00ca2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000800, text +0x000680.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00081c, text +0x00069c.
extern "C" __value_in_regs Words statusupper_ldrsb_00081c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 163u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b8, text +0x000738.
extern "C" __value_in_regs Words statusupper_ldrb_0008b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008bc, text +0x00073c.
extern "C" __value_in_regs Words statusupper_strb_0008bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 163u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c4, text +0x000744.
extern "C" __value_in_regs Words fieldmenu_strb_004584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 161u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c8, text +0x000748.
extern "C" __value_in_regs Words statusupper_strb_0008c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 162u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000970, text +0x0007f0.
extern "C" __value_in_regs Words battlespot_mov_0034e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c4, text +0x000844.
extern "C" __value_in_regs Words battlespot_mov_003350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a20, text +0x0008a0.
extern "C" __value_in_regs Words box_str_020dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a28, text +0x0008a8.
extern "C" __value_in_regs Words gts_mov_0160d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a50, text +0x0008d0.
extern "C" __value_in_regs Words resort_add_0115e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a5c, text +0x0008dc.
extern "C" __value_in_regs Words statusupper_add_000a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a60, text +0x0008e0.
extern "C" __value_in_regs Words statusupper_add_000a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a7c, text +0x0008fc.
extern "C" __value_in_regs Words statusupper_add_000a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a90, text +0x000910.
extern "C" __value_in_regs Words sequenceplayer_ldr_015754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cc4, text +0x000b44.
extern "C" __value_in_regs Words statusupper_ldr_000cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d30, text +0x000bb0.
extern "C" __value_in_regs Words statusupper_sub_000d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d50, text +0x000bd0.
extern "C" __value_in_regs Words gts_sub_010264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d58, text +0x000bd8.
extern "C" __value_in_regs Words statusupper_sub_000d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e10, text +0x000c90.
extern "C" __value_in_regs Words statusupper_add_000e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e14, text +0x000c94.
extern "C" __value_in_regs Words sequenceplayer_ldrb_018208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned char *>(base + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e18, text +0x000c98.
extern "C" __value_in_regs Words statusupper_str_000e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 64u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e20, text +0x000ca0.
extern "C" __value_in_regs Words statusupper_str_000e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 72u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fdc, text +0x000e5c.
extern "C" __value_in_regs Words evolution_ldrb_002724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ffc, text +0x000e7c.
extern "C" __value_in_regs Words statusupper_strb_001130(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 30u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001038, text +0x000eb8.
extern "C" __value_in_regs Words resort_add_020040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words statusupper_sub_001180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 - 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0066e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011cc, text +0x00104c.
extern "C" __value_in_regs Words resort_cmp_001b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 252u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e0, text +0x001060.
extern "C" __value_in_regs Words bag_ldr_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00125c, text +0x0010dc.
extern "C" __value_in_regs Words kawaigari_ldr_002110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 36u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c4, text +0x001144.
extern "C" __value_in_regs Words statusupper_ldrb_0012c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words statusupper_ldr_001360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00137c, text +0x0011fc.
extern "C" __value_in_regs Words statusupper_ldr_00137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013d4, text +0x001254.
extern "C" __value_in_regs Words sequenceplayer_ldr_014cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f4, text +0x001274.
extern "C" __value_in_regs Words statusupper_ldrb_0013f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved10 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001488, text +0x001308.
extern "C" __value_in_regs Words statusupper_ldrb_001488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00149c, text +0x00131c.
extern "C" __value_in_regs Words statusupper_ldr_00149c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c0, text +0x001340.
extern "C" __value_in_regs Words gts_ldr_010760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words kawaigari_str_01dddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 40u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words mysterygift_ldrb_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words box_ldrb_019ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001554, text +0x0013d4.
extern "C" __value_in_regs Words status_strb_00aa8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 29u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015f8, text +0x001478.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words kisekae_strb_007878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words gts_sub_015e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001644, text +0x0014c4.
extern "C" __value_in_regs Words fieldbag_add_001fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001668, text +0x0014e8.
extern "C" __value_in_regs Words statusupper_str_001668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 152u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00166c, text +0x0014ec.
extern "C" __value_in_regs Words statusupper_str_00166c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 156u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs Words statusupper_str_001670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001674, text +0x0014f4.
extern "C" __value_in_regs Words statusupper_str_001674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 164u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words statusupper_str_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words statusupper_str_00167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 172u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b0, text +0x001630.
extern "C" __value_in_regs Words statusupper_sub_0017b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words box_ldr_0240dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words supertraining_ldrb_001e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words gts_mov_01911c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001864, text +0x0016e4.
extern "C" __value_in_regs Words findermenu_add_00283c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001900, text +0x001780.
extern "C" __value_in_regs Words gts_strb_00d1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 28u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words nbr_strb_009d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 29u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words statusupper_strb_001908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 30u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
