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

// File 0x000ab4, text +0x000934.
extern "C" __value_in_regs Words finder_movne_000ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ad0, text +0x000950.
extern "C" __value_in_regs Words sequenceplayer_movne_0165f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b40, text +0x0009c0.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words box_add_013888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc4, text +0x000a44.
extern "C" __value_in_regs Words finder_ldrne_000bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be4, text +0x000a64.
extern "C" __value_in_regs Words finder_ldr_000be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c18, text +0x000a98.
extern "C" __value_in_regs Words finder_str_000c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 80u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c24, text +0x000aa4.
extern "C" __value_in_regs Words finder_ldr_000c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c50, text +0x000ad0.
extern "C" __value_in_regs Words kawaigari_strb_003a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 8u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ddc, text +0x000c5c.
extern "C" __value_in_regs Words status_ldrb_00112c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e2c, text +0x000cac.
extern "C" __value_in_regs Words status_ldrbne_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e5c, text +0x000cdc.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e90, text +0x000d10.
extern "C" __value_in_regs Words status_strb_001218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e94, text +0x000d14.
extern "C" __value_in_regs Words status_strb_00121c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f18, text +0x000d98.
extern "C" __value_in_regs Words finder_ldrh_000f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f20, text +0x000da0.
extern "C" __value_in_regs Words finder_streq_000f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f4c, text +0x000dcc.
extern "C" __value_in_regs Words box_movne_001118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words finder_movne_000f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f64, text +0x000de4.
extern "C" __value_in_regs Words gts_movne_00a2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f70, text +0x000df0.
extern "C" __value_in_regs Words finder_movne_000f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f7c, text +0x000dfc.
extern "C" __value_in_regs Words bag_movne_013600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words finder_strb_009000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words finder_ldrb_0010b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 71u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs Words finder_strb_001228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 71u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a0, text +0x001020.
extern "C" __value_in_regs Words finder_strbne_0011a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 71u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001248, text +0x0010c8.
extern "C" __value_in_regs Words finder_strb_009078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 22u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001288, text +0x001108.
extern "C" __value_in_regs Words finder_strb_0090b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c8, text +0x001148.
extern "C" __value_in_regs Words resort_strb_00355c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 23u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e4, text +0x001164.
extern "C" __value_in_regs Words finder_ldrb_0012e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001304, text +0x001184.
extern "C" __value_in_regs Words resort_ldr_015990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001348, text +0x0011c8.
extern "C" __value_in_regs Words finder_strb_001348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001368, text +0x0011e8.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words mysterygift_strb_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00140c, text +0x00128c.
extern "C" __value_in_regs Words finder_strbeq_00140c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001410, text +0x001290.
extern "C" __value_in_regs Words finder_strbne_001410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00143c, text +0x0012bc.
extern "C" __value_in_regs Words finder_strb_00143c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2085u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001444, text +0x0012c4.
extern "C" __value_in_regs Words finder_str_001444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2088u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001478, text +0x0012f8.
extern "C" __value_in_regs Words box_ldrb_012f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f4, text +0x001574.
extern "C" __value_in_regs Words finder_strbne_0016f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 20u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016f8, text +0x001578.
extern "C" __value_in_regs Words finder_strne_0016f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 84u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d0, text +0x001650.
extern "C" __value_in_regs Words mysterygift_ldrb_0077c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e4, text +0x001664.
extern "C" __value_in_regs Words finder_mov_0017e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001820, text +0x0016a0.
extern "C" __value_in_regs Words finder_mov_001860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001828, text +0x0016a8.
extern "C" __value_in_regs Words gts_strb_009f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001874, text +0x0016f4.
extern "C" __value_in_regs Words gts_strb_00c75c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c0, text +0x001740.
extern "C" __value_in_regs Words finder_strbne_0018c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 70u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001950, text +0x0017d0.
extern "C" __value_in_regs Words finder_mov_001950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001994, text +0x001814.
extern "C" __value_in_regs Words resort_mov_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019f4, text +0x001874.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a04, text +0x001884.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b40, text +0x0019c0.
extern "C" __value_in_regs Words finder_strb_001b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b48, text +0x0019c8.
extern "C" __value_in_regs Words finder_strb_001b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 71u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b50, text +0x0019d0.
extern "C" __value_in_regs Words qrreader_strb_0021e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 73u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words finder_ldrne_008f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc8, text +0x001a48.
extern "C" __value_in_regs Words nbr_strb_000aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 28u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c58, text +0x001ad8.
extern "C" __value_in_regs Words finder_ldrb_008dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 187u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs Words status_ldrb_00792c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb8, text +0x001d38.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ebc, text +0x001d3c.
extern "C" __value_in_regs Words box_add_01f7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f80, text +0x001e00.
extern "C" __value_in_regs Words resort_strb_008f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs Words finder_ldrb_001fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe4, text +0x001e64.
extern "C" __value_in_regs Words finder_strb_001fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 186u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002030, text +0x001eb0.
extern "C" __value_in_regs Words battlespot_ldr_00adec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002040, text +0x001ec0.
extern "C" __value_in_regs Words finder_ldrb_002040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 187u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002054, text +0x001ed4.
extern "C" __value_in_regs Words finder_ldrb_002054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002068, text +0x001ee8.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002120, text +0x001fa0.
extern "C" __value_in_regs Words finder_ldrb_002120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002134, text +0x001fb4.
extern "C" __value_in_regs Words resort_strb_009234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 186u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words teamselect_strb_007958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 24u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002140, text +0x001fc0.
extern "C" __value_in_regs Words finder_ldrb_002140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002184, text +0x002004.
extern "C" __value_in_regs Words finder_strb_002184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 27u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d0, text +0x002050.
extern "C" __value_in_regs Words finder_add_0021d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002210, text +0x002090.
extern "C" __value_in_regs Words finder_add_002210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002264, text +0x0020e4.
extern "C" __value_in_regs Words kawaigari_add_0150dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs Words qrreader_add_002558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002284, text +0x002104.
extern "C" __value_in_regs Words finder_add_002284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs Words kawaigari_add_00d6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs Words finder_ldr_0022dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024e4, text +0x002364.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002550, text +0x0023d0.
extern "C" __value_in_regs Words resort_strb_022318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002564, text +0x0023e4.
extern "C" __value_in_regs Words qrreader_ldrb_006774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00262c, text +0x0024ac.
extern "C" __value_in_regs Words sequenceplayer_ldrb_003608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 27u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs Words fieldmenu_ldr_00cc00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026cc, text +0x00254c.
extern "C" __value_in_regs Words finder_add_0026cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d4, text +0x002554.
extern "C" __value_in_regs Words finder_add_0026d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 152u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026dc, text +0x00255c.
extern "C" __value_in_regs Words finder_add_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = temp + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words joinfesta_str_007e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e4, text +0x002564.
extern "C" __value_in_regs Words finder_str_0026e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ec, text +0x00256c.
extern "C" __value_in_regs Words fieldmenu_add_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f8, text +0x002578.
extern "C" __value_in_regs Words mysterygift_add_002a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words resort_strb_01d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002718, text +0x002598.
extern "C" __value_in_regs Words finder_strb_002718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 185u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00271c, text +0x00259c.
extern "C" __value_in_regs Words finder_strb_00271c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 186u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002720, text +0x0025a0.
extern "C" __value_in_regs Words finder_strb_002720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 187u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002724, text +0x0025a4.
extern "C" __value_in_regs Words finder_strb_002724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a0, text +0x002620.
extern "C" __value_in_regs Words nbr_add_001430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d8, text +0x002658.
extern "C" __value_in_regs Words bag_ldr_012d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002808, text +0x002688.
extern "C" __value_in_regs Words resort_ldr_008470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002834, text +0x0026b4.
extern "C" __value_in_regs Words joinfesta_ldr_00be30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00284c, text +0x0026cc.
extern "C" __value_in_regs Words battlespot_str_00ac34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029bc, text +0x00283c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 130u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b04, text +0x002984.
extern "C" __value_in_regs Words finder_ldrb_002b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 167u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs Words finder_strb_002b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 167u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b80, text +0x002a00.
extern "C" __value_in_regs Words finder_ldrb_002b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b8c, text +0x002a0c.
extern "C" __value_in_regs Words box_ldrb_013068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb0, text +0x002a30.
extern "C" __value_in_regs Words finder_strb_002bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc0, text +0x002a40.
extern "C" __value_in_regs Words finder_and_002bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 & 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc8, text +0x002a48.
extern "C" __value_in_regs Words finder_cmp_002bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 500u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bcc, text +0x002a4c.
extern "C" __value_in_regs Words finder_add_002bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs Words finder_subcc_002bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd4, text +0x002a54.
extern "C" __value_in_regs Words finder_addcc_002bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved5 = arg1 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs Words finder_addcc_002be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved5 = arg1 + 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c20, text +0x002aa0.
extern "C" __value_in_regs Words live_cmp_00432c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c4c, text +0x002acc.
extern "C" __value_in_regs Words finder_strb_0062fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 167u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c64, text +0x002ae4.
extern "C" __value_in_regs Words battlevideoplayer_ldrne_003c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c68, text +0x002ae8.
extern "C" __value_in_regs Words finder_strbne_002c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 26u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cbc, text +0x002b3c.
extern "C" __value_in_regs Words finder_add_002cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd8, text +0x002b58.
extern "C" __value_in_regs Words status_add_004584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ce4, text +0x002b64.
extern "C" __value_in_regs Words finder_add_002ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d00, text +0x002b80.
extern "C" __value_in_regs Words bag_ldr_0034cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d78, text +0x002bf8.
extern "C" __value_in_regs Words finder_add_002d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ddc, text +0x002c5c.
extern "C" __value_in_regs Words regulationselect_str_0057bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dec, text +0x002c6c.
extern "C" __value_in_regs Words battlespot_mov_00243c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 165u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002df4, text +0x002c74.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e08, text +0x002c88.
extern "C" __value_in_regs Words finder_ldrb_002e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e0c, text +0x002c8c.
extern "C" __value_in_regs Words finder_ldr_002e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e28, text +0x002ca8.
extern "C" __value_in_regs Words finder_ldrb_002e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e4c, text +0x002ccc.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e54, text +0x002cd4.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef0, text +0x002d70.
extern "C" __value_in_regs Words gts_add_00e210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words bag_strb_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f38, text +0x002db8.
extern "C" __value_in_regs Words bag_strb_013f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs Words kawaigari_ldrb_016b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f68, text +0x002de8.
extern "C" __value_in_regs Words finder_strbeq_002f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f80, text +0x002e00.
extern "C" __value_in_regs Words finder_strbeq_002f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa0, text +0x002e20.
extern "C" __value_in_regs Words finder_strb_002fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fac, text +0x002e2c.
extern "C" __value_in_regs Words finder_ldrb_002fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd4, text +0x002e54.
extern "C" __value_in_regs Words finder_ldr_002fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00307c, text +0x002efc.
extern "C" __value_in_regs Words finder_strb_00307c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030f0, text +0x002f70.
extern "C" __value_in_regs Words box_strb_0229a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003120, text +0x002fa0.
extern "C" __value_in_regs Words finder_add_003120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 132u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00312c, text +0x002fac.
extern "C" __value_in_regs Words nbr_str_008bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003144, text +0x002fc4.
extern "C" __value_in_regs Words sequenceplayer_strb_010888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 156u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00314c, text +0x002fcc.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003150, text +0x002fd0.
extern "C" __value_in_regs Words finder_strb_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 165u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003154, text +0x002fd4.
extern "C" __value_in_regs Words regulationselect_strb_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003158, text +0x002fd8.
extern "C" __value_in_regs Words finder_strb_003158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 167u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003164, text +0x002fe4.
extern "C" __value_in_regs Words resort_str_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032b4, text +0x003134.
extern "C" __value_in_regs Words status_strb_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 20u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003374, text +0x0031f4.
extern "C" __value_in_regs Words box_mov_01a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003448, text +0x0032c8.
extern "C" __value_in_regs Words finder_ldrb_003448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003478, text +0x0032f8.
extern "C" __value_in_regs Words finder_strbne_003478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034e0, text +0x003360.
extern "C" __value_in_regs Words status_strb_00aa80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034f0, text +0x003370.
extern "C" __value_in_regs Words kawaigari_ldrb_011f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003500, text +0x003380.
extern "C" __value_in_regs Words finder_strb_003500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 27u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003714, text +0x003594.
extern "C" __value_in_regs Words sequenceplayer_strbeq_01a490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 24u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003864, text +0x0036e4.
extern "C" __value_in_regs Words box_strb_023ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs Words finder_strb_003868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00386c, text +0x0036ec.
extern "C" __value_in_regs Words finder_strb_00386c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 26u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words finder_strb_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 27u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d6c, text +0x003bec.
extern "C" __value_in_regs Words finder_strb_003d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2085u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d70, text +0x003bf0.
extern "C" __value_in_regs Words kawaigari_str_019e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2088u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d78, text +0x003bf8.
extern "C" __value_in_regs Words finder_str_003d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2092u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d80, text +0x003c00.
extern "C" __value_in_regs Words finder_str_003d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2096u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d88, text +0x003c08.
extern "C" __value_in_regs Words kawaigari_str_0199d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d90, text +0x003c10.
extern "C" __value_in_regs Words finder_strb_003d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2120u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003db8, text +0x003c38.
extern "C" __value_in_regs Words finder_strb_003db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2126u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc0, text +0x003c40.
extern "C" __value_in_regs Words finder_strb_003dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2126u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003de0, text +0x003c60.
extern "C" __value_in_regs Words resort_ldr_00ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003df4, text +0x003c74.
extern "C" __value_in_regs Words finder_ldr_006d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f64, text +0x003de4.
extern "C" __value_in_regs Words finder_add_003f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fa8, text +0x003e28.
extern "C" __value_in_regs Words box_add_0069a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f8, text +0x003f78.
extern "C" __value_in_regs Words finder_ldrh_0040f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004100, text +0x003f80.
extern "C" __value_in_regs Words battlevideoplayer_ldr_006510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004110, text +0x003f90.
extern "C" __value_in_regs Words finder_strb_004110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2122u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004138, text +0x003fb8.
extern "C" __value_in_regs Words finder_add_004138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (saved8 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004140, text +0x003fc0.
extern "C" __value_in_regs Words fieldmenu_str_007344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004148, text +0x003fc8.
extern "C" __value_in_regs Words finder_str_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 180u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004150, text +0x003fd0.
extern "C" __value_in_regs Words finder_str_004150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004168, text +0x003fe8.
extern "C" __value_in_regs Words finder_ldrsb_004168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00416c, text +0x003fec.
extern "C" __value_in_regs Words resort_cmp_0203d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004170, text +0x003ff0.
extern "C" __value_in_regs Words finder_addne_004170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = saved9 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004174, text +0x003ff4.
extern "C" __value_in_regs Words finder_strne_004174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved10 + 188u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00418c, text +0x00400c.
extern "C" __value_in_regs Words box_cmp_00602c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a8, text +0x004028.
extern "C" __value_in_regs Words battlevideoplayer_add_008adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041c4, text +0x004044.
extern "C" __value_in_regs Words finder_str_0041c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 368u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041d0, text +0x004050.
extern "C" __value_in_regs Words finder_ldrb_0041d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041dc, text +0x00405c.
extern "C" __value_in_regs Words finder_str_0041dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 372u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041ec, text +0x00406c.
extern "C" __value_in_regs Words finder_str_0041ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 380u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041f4, text +0x004074.
extern "C" __value_in_regs Words finder_str_0041f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 376u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004204, text +0x004084.
extern "C" __value_in_regs Words finder_ldr_004204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 52u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004210, text +0x004090.
extern "C" __value_in_regs Words finder_strb_004210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2123u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004220, text +0x0040a0.
extern "C" __value_in_regs Words finder_str_004220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 848u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004238, text +0x0040b8.
extern "C" __value_in_regs Words finder_add_004238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs Words finder_str_004240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 852u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004248, text +0x0040c8.
extern "C" __value_in_regs Words finder_str_004248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 856u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004250, text +0x0040d0.
extern "C" __value_in_regs Words finder_str_004250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 860u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004268, text +0x0040e8.
extern "C" __value_in_regs Words finder_ldrsb_004268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<signed char *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00426c, text +0x0040ec.
extern "C" __value_in_regs Words finder_cmp_00426c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004270, text +0x0040f0.
extern "C" __value_in_regs Words finder_addne_004270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = saved8 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004274, text +0x0040f4.
extern "C" __value_in_regs Words finder_strne_004274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved10 + 864u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004294, text +0x004114.
extern "C" __value_in_regs Words finder_ldrh_0042d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a8, text +0x004128.
extern "C" __value_in_regs Words battlevideoplayer_add_004758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042b0, text +0x004130.
extern "C" __value_in_regs Words finder_str_0042b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1044u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042bc, text +0x00413c.
extern "C" __value_in_regs Words finder_str_0042bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1048u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c8, text +0x004148.
extern "C" __value_in_regs Words finder_str_0042c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1056u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042d0, text +0x004150.
extern "C" __value_in_regs Words finder_str_0042d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 1052u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ec, text +0x00416c.
extern "C" __value_in_regs Words finder_strb_0042ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2124u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042fc, text +0x00417c.
extern "C" __value_in_regs Words finder_str_0042fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1524u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004304, text +0x004184.
extern "C" __value_in_regs Words bag_add_0015c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004318, text +0x004198.
extern "C" __value_in_regs Words finder_str_004318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 1528u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00431c, text +0x00419c.
extern "C" __value_in_regs Words finder_add_00431c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004320, text +0x0041a0.
extern "C" __value_in_regs Words finder_add_004320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg1 + 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004330, text +0x0041b0.
extern "C" __value_in_regs Words finder_add_004330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004338, text +0x0041b8.
extern "C" __value_in_regs Words finder_str_004338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 508u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00433c, text +0x0041bc.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004344, text +0x0041c4.
extern "C" __value_in_regs Words finder_str_004344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved9 + 512u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004354, text +0x0041d4.
extern "C" __value_in_regs Words box_ldrh_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004358, text +0x0041d8.
extern "C" __value_in_regs Words finder_strh_004358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 8u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004360, text +0x0041e0.
extern "C" __value_in_regs Words gts_strh_014dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved10 + 10u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004364, text +0x0041e4.
extern "C" __value_in_regs Words finder_ldr_004364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00437c, text +0x0041fc.
extern "C" __value_in_regs Words finder_strb_00437c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2125u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004380, text +0x004200.
extern "C" __value_in_regs Words finder_ldrh_004380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004388, text +0x004208.
extern "C" __value_in_regs Words finder_str_004388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00439c, text +0x00421c.
extern "C" __value_in_regs Words finder_add_00439c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a8, text +0x004228.
extern "C" __value_in_regs Words finder_str_0043a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 1592u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043ac, text +0x00422c.
extern "C" __value_in_regs Words finder_ldr_0043ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg3 + 12u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b0, text +0x004230.
extern "C" __value_in_regs Words finder_str_0043b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg1 + 1596u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b8, text +0x004238.
extern "C" __value_in_regs Words finder_str_0043b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1600u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043bc, text +0x00423c.
extern "C" __value_in_regs Words finder_ldr_0043bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1588u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043c8, text +0x004248.
extern "C" __value_in_regs Words kawaigari_ldr_019d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2096u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d4, text +0x004254.
extern "C" __value_in_regs Words kawaigari_ldr_019dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043e0, text +0x004260.
extern "C" __value_in_regs Words joinfesta_movcs_00cca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043f0, text +0x004270.
extern "C" __value_in_regs Words finder_add_006e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004448, text +0x0042c8.
extern "C" __value_in_regs Words resort_ldr_020798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004460, text +0x0042e0.
extern "C" __value_in_regs Words finder_ldr_004460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045b4, text +0x004434.
extern "C" __value_in_regs Words finder_ldrb_0045b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2127u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045cc, text +0x00444c.
extern "C" __value_in_regs Words kawaigari_ldr_019d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045d0, text +0x004450.
extern "C" __value_in_regs Words finder_ldrb_0045d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 115u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045dc, text +0x00445c.
extern "C" __value_in_regs Words resort_strb_0163ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e4, text +0x004464.
extern "C" __value_in_regs Words finder_ldr_0045e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e8, text +0x004468.
extern "C" __value_in_regs Words resort_add_01a880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004604, text +0x004484.
extern "C" __value_in_regs Words finder_strbeq_004604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 115u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004634, text +0x0044b4.
extern "C" __value_in_regs Words finder_add_004634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004638, text +0x0044b8.
extern "C" __value_in_regs Words finder_add_004638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e0, text +0x004560.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004708, text +0x004588.
extern "C" __value_in_regs Words finder_ldrb_004758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004710, text +0x004590.
extern "C" __value_in_regs Words finder_add_004710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004714, text +0x004594.
extern "C" __value_in_regs Words joinfesta_cmp_00134c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004744, text +0x0045c4.
extern "C" __value_in_regs Words finder_ldrb_004744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004750, text +0x0045d0.
extern "C" __value_in_regs Words finder_movcc_004750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004764, text +0x0045e4.
extern "C" __value_in_regs Words finder_movcc_004764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00476c, text +0x0045ec.
extern "C" __value_in_regs Words finder_ldrb_00478c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004774, text +0x0045f4.
extern "C" __value_in_regs Words kisekae_mov_0052f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 17u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004798, text +0x004618.
extern "C" __value_in_regs Words gts_ldrb_010110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c8, text +0x004648.
extern "C" __value_in_regs Words finder_ldrb_0047c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047cc, text +0x00464c.
extern "C" __value_in_regs Words gts_ldrb_0100e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d0, text +0x004650.
extern "C" __value_in_regs Words finder_ldrb_0047d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved4 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047d8, text +0x004658.
extern "C" __value_in_regs Words finder_add_0047d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f0, text +0x004670.
extern "C" __value_in_regs Words finder_movgt_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f8, text +0x004678.
extern "C" __value_in_regs Words finder_add_0047f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + arg2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words finder_ldrb_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004884, text +0x004704.
extern "C" __value_in_regs Words nbr_str_00b300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words finder_ldr_0048b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d8, text +0x004758.
extern "C" __value_in_regs Words finder_ldrb_004ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f4, text +0x004774.
extern "C" __value_in_regs Words finder_movgt_0048f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg3 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048fc, text +0x00477c.
extern "C" __value_in_regs Words finder_add_0048fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg2 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004900, text +0x004780.
extern "C" __value_in_regs Words finder_add_004900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved10 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004928, text +0x0047a8.
extern "C" __value_in_regs Words finder_ldrb_004928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words finder_add_0049a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004978, text +0x0047f8.
extern "C" __value_in_regs Words finder_ldrb_004b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00497c, text +0x0047fc.
extern "C" __value_in_regs Words finder_ldrb_00497c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049cc, text +0x00484c.
extern "C" __value_in_regs Words finder_str_0049cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned *>(base + (saved5 << 2)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a9c, text +0x00491c.
extern "C" __value_in_regs Words finder_add_004a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aa0, text +0x004920.
extern "C" __value_in_regs Words finder_ldrb_004aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac4, text +0x004944.
extern "C" __value_in_regs Words finder_ldrb_004ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae4, text +0x004964.
extern "C" __value_in_regs Words finder_add_004b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aec, text +0x00496c.
extern "C" __value_in_regs Words finder_add_004b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved10 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004af0, text +0x004970.
extern "C" __value_in_regs Words finder_ldrb_004b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(saved4 + temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b18, text +0x004998.
extern "C" __value_in_regs Words finder_ldrb_004b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b68, text +0x0049e8.
extern "C" __value_in_regs Words finder_str_004b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned *>(base + (saved5 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b74, text +0x0049f4.
extern "C" __value_in_regs Words kawaigari_ldr_019804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b80, text +0x004a00.
extern "C" __value_in_regs Words object_movcs_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c08, text +0x004a88.
extern "C" __value_in_regs Words finder_strb_004c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 33u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs Words finder_ldr_00557c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 1088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c6c, text +0x004aec.
extern "C" __value_in_regs Words finder_add_004c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c70, text +0x004af0.
extern "C" __value_in_regs Words finder_ldr_004ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c8c, text +0x004b0c.
extern "C" __value_in_regs Words finder_strb_004c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1836u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf4, text +0x004b74.
extern "C" __value_in_regs Words gts_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words finder_add_004cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d10, text +0x004b90.
extern "C" __value_in_regs Words finder_ldr_004d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d3c, text +0x004bbc.
extern "C" __value_in_regs Words kawaigari_add_015fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d68, text +0x004be8.
extern "C" __value_in_regs Words finder_add_004d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e0c, text +0x004c8c.
extern "C" __value_in_regs Words finder_add_004e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 936u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words finder_ldr_004e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e20, text +0x004ca0.
extern "C" __value_in_regs Words gts_ldr_017180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e28, text +0x004ca8.
extern "C" __value_in_regs Words finder_ldr_004e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e30, text +0x004cb0.
extern "C" __value_in_regs Words finder_ldr_004e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e38, text +0x004cb8.
extern "C" __value_in_regs Words gts_ldr_00bd48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e44, text +0x004cc4.
extern "C" __value_in_regs Words finder_ldr_004e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 260u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e64, text +0x004ce4.
extern "C" __value_in_regs Words finder_ldr_004e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs Words qrreader_ldr_0083ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e74, text +0x004cf4.
extern "C" __value_in_regs Words finder_ldr_004e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e9c, text +0x004d1c.
extern "C" __value_in_regs Words finder_add_004e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 552u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004eb8, text +0x004d38.
extern "C" __value_in_regs Words finder_add_004eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ecc, text +0x004d4c.
extern "C" __value_in_regs Words finder_add_004ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed4, text +0x004d54.
extern "C" __value_in_regs Words joinfesta_add_00cd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg0 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004edc, text +0x004d5c.
extern "C" __value_in_regs Words gts_asr_008a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg2) >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ee0, text +0x004d60.
extern "C" __value_in_regs Words finder_bic_004ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ee4, text +0x004d64.
extern "C" __value_in_regs Words finder_sub_004ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ef8, text +0x004d78.
extern "C" __value_in_regs Words kawaigari_str_018d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f34, text +0x004db4.
extern "C" __value_in_regs Words finder_add_004f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f58, text +0x004dd8.
extern "C" __value_in_regs Words finder_add_004f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f70, text +0x004df0.
extern "C" __value_in_regs Words kawaigari_ldr_0025e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f78, text +0x004df8.
extern "C" __value_in_regs Words kawaigari_ldr_0025b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 300u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs Words finder_add_0053d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00547c, text +0x0052fc.
extern "C" __value_in_regs Words finder_ldr_00547c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005498, text +0x005318.
extern "C" __value_in_regs Words finder_ldr_005498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054a0, text +0x005320.
extern "C" __value_in_regs Words finder_ldr_0054a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054a8, text +0x005328.
extern "C" __value_in_regs Words battlespot_ldr_00f68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054b0, text +0x005330.
extern "C" __value_in_regs Words battlespot_ldr_00f66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054b8, text +0x005338.
extern "C" __value_in_regs Words finder_ldr_0054b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054c0, text +0x005340.
extern "C" __value_in_regs Words finder_ldr_0054c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054c8, text +0x005348.
extern "C" __value_in_regs Words finder_ldr_0054c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054d0, text +0x005350.
extern "C" __value_in_regs Words finder_ldr_0054d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054d8, text +0x005358.
extern "C" __value_in_regs Words finder_ldr_0054d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054e0, text +0x005360.
extern "C" __value_in_regs Words finder_ldr_0054e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f0, text +0x005370.
extern "C" __value_in_regs Words finder_ldr_0054f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f8, text +0x005378.
extern "C" __value_in_regs Words finder_ldr_0054f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005504, text +0x005384.
extern "C" __value_in_regs Words finder_ldr_00596c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 1008u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005528, text +0x0053a8.
extern "C" __value_in_regs Words box_add_024b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005530, text +0x0053b0.
extern "C" __value_in_regs Words finder_add_005530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005538, text +0x0053b8.
extern "C" __value_in_regs Words box_add_025300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00558c, text +0x00540c.
extern "C" __value_in_regs Words mysterygift_add_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055a4, text +0x005424.
extern "C" __value_in_regs Words finder_ldr_005960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 1012u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055b4, text +0x005434.
extern "C" __value_in_regs Words box_add_025b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056a4, text +0x005524.
extern "C" __value_in_regs Words finder_add_0056a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00577c, text +0x0055fc.
extern "C" __value_in_regs Words finder_add_0057fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005780, text +0x005600.
extern "C" __value_in_regs Words finder_add_005780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00581c, text +0x00569c.
extern "C" __value_in_regs Words finder_movgt_005838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005824, text +0x0056a4.
extern "C" __value_in_regs Words finder_add_005824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005828, text +0x0056a8.
extern "C" __value_in_regs Words finder_add_005828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 852u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005844, text +0x0056c4.
extern "C" __value_in_regs Words finder_add_005844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005848, text +0x0056c8.
extern "C" __value_in_regs Words finder_add_005848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005884, text +0x005704.
extern "C" __value_in_regs Words gts_movcc_013ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c0, text +0x005740.
extern "C" __value_in_regs Words finder_sub_0058e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 5767168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005954, text +0x0057d4.
extern "C" __value_in_regs Words finder_ldr_005954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00595c, text +0x0057dc.
extern "C" __value_in_regs Words finder_strb_00595c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1836u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059a8, text +0x005828.
extern "C" __value_in_regs Words finder_add_0059a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a04, text +0x005884.
extern "C" __value_in_regs Words finder_strgt_005a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<unsigned *>(saved11 + 1864u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a0c, text +0x00588c.
extern "C" __value_in_regs Words finder_str_005a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 1864u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a10, text +0x005890.
extern "C" __value_in_regs Words finder_ldr_005a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 2112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a20, text +0x0058a0.
extern "C" __value_in_regs Words finder_ldr_005a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 1088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a34, text +0x0058b4.
extern "C" __value_in_regs Words finder_add_005a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a40, text +0x0058c0.
extern "C" __value_in_regs Words finder_ldrh_005a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg3 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a6c, text +0x0058ec.
extern "C" __value_in_regs Words finder_ldrh_005a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg3 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ab4, text +0x005934.
extern "C" __value_in_regs Words battlespot_ldreq_00870c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005acc, text +0x00594c.
extern "C" __value_in_regs Words battlespot_ldreq_016a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ad8, text +0x005958.
extern "C" __value_in_regs Words box_ldreq_007a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b28, text +0x0059a8.
extern "C" __value_in_regs Words kisekaedata_add_00062c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b2c, text +0x0059ac.
extern "C" __value_in_regs Words finder_ldrh_005b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b30, text +0x0059b0.
extern "C" __value_in_regs Words finder_ldr_005b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b34, text +0x0059b4.
extern "C" __value_in_regs Words finder_ldr_005b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b5c, text +0x0059dc.
extern "C" __value_in_regs Words finder_sub_005b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b60, text +0x0059e0.
extern "C" __value_in_regs Words kawaigari_add_01e7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b64, text +0x0059e4.
extern "C" __value_in_regs Words finder_add_005b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b68, text +0x0059e8.
extern "C" __value_in_regs Words finder_ldr_005b68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1912u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b78, text +0x0059f8.
extern "C" __value_in_regs Words finder_movle_005b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved6 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b80, text +0x005a00.
extern "C" __value_in_regs Words mysterygift_mov_0159ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 14u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b84, text +0x005a04.
extern "C" __value_in_regs Words battlespot_add_012afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 900u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b94, text +0x005a14.
extern "C" __value_in_regs Words finder_addlt_005b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved7 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b98, text +0x005a18.
extern "C" __value_in_regs Words finder_movlt_005b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bb8, text +0x005a38.
extern "C" __value_in_regs Words finder_str_005bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1912u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bbc, text +0x005a3c.
extern "C" __value_in_regs Words finder_add_005bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1904u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea8, text +0x005d28.
extern "C" __value_in_regs Words resort_eor_020cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fb4, text +0x005e34.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fc8, text +0x005e48.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00628c, text +0x00610c.
extern "C" __value_in_regs Words finder_strb_00628c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 188u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006290, text +0x006110.
extern "C" __value_in_regs Words finder_strb_006290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 187u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a4, text +0x006124.
extern "C" __value_in_regs Words finder_ldrb_0062a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d4, text +0x006154.
extern "C" __value_in_regs Words live_strb_0089d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062ec, text +0x00616c.
extern "C" __value_in_regs Words gts_ldr_0047d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00635c, text +0x0061dc.
extern "C" __value_in_regs Words finder_ldrb_00635c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 165u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006370, text +0x0061f0.
extern "C" __value_in_regs Words mysterygift_lsr_0041dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c4, text +0x006244.
extern "C" __value_in_regs Words finder_add_0063c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c8, text +0x006248.
extern "C" __value_in_regs Words sequenceplayer_add_001394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006474, text +0x0062f4.
extern "C" __value_in_regs Words finder_add_006a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064b4, text +0x006334.
extern "C" __value_in_regs Words finder_ldrb_0064b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 114u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e0, text +0x006360.
extern "C" __value_in_regs Words finder_strb_0064e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 2127u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e4, text +0x006364.
extern "C" __value_in_regs Words finder_str_0064e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2088u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064ec, text +0x00636c.
extern "C" __value_in_regs Words finder_ldrb_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 113u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064f4, text +0x006374.
extern "C" __value_in_regs Words finder_strbeq_0064f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 2086u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006504, text +0x006384.
extern "C" __value_in_regs Words finder_strbeq_006504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 2086u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00653c, text +0x0063bc.
extern "C" __value_in_regs Words finder_ldr_00653c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006554, text +0x0063d4.
extern "C" __value_in_regs Words finder_str_006554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00655c, text +0x0063dc.
extern "C" __value_in_regs Words kawaigari_ldr_018e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00656c, text +0x0063ec.
extern "C" __value_in_regs Words finder_ldr_00656c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 2108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006574, text +0x0063f4.
extern "C" __value_in_regs Words finder_addcc_006574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006578, text +0x0063f8.
extern "C" __value_in_regs Words finder_strcc_006578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00657c, text +0x0063fc.
extern "C" __value_in_regs Words finder_strcs_00657c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        *reinterpret_cast<unsigned *>(saved6) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006584, text +0x006404.
extern "C" __value_in_regs Words kawaigari_str_019628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006594, text +0x006414.
extern "C" __value_in_regs Words finder_ldr_006594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00659c, text +0x00641c.
extern "C" __value_in_regs Words resort_add_01b450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065d0, text +0x006450.
extern "C" __value_in_regs Words finder_ldr_006644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065d8, text +0x006458.
extern "C" __value_in_regs Words finder_rsb_0065d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 6u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065dc, text +0x00645c.
extern "C" __value_in_regs Words finder_str_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065e0, text +0x006460.
extern "C" __value_in_regs Words finder_strb_0065e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 100u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ec, text +0x00646c.
extern "C" __value_in_regs Words finder_ldr_0065ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 2112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065f8, text +0x006478.
extern "C" __value_in_regs Words finder_add_0065f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065fc, text +0x00647c.
extern "C" __value_in_regs Words finder_add_0065fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006600, text +0x006480.
extern "C" __value_in_regs Words finder_ldrh_006600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg0 + 128u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00660c, text +0x00648c.
extern "C" __value_in_regs Words finder_ldrb_00660c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg2 + 44u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006618, text +0x006498.
extern "C" __value_in_regs Words finder_strb_006618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 2086u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006620, text +0x0064a0.
extern "C" __value_in_regs Words finder_ldrh_006620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00662c, text +0x0064ac.
extern "C" __value_in_regs Words finder_ldrb_00662c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 45u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006638, text +0x0064b8.
extern "C" __value_in_regs Words finder_ldrb_006638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 2086u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006648, text +0x0064c8.
extern "C" __value_in_regs Words finder_strb_006648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 111u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006654, text +0x0064d4.
extern "C" __value_in_regs Words finder_strbcc_006654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 2127u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006674, text +0x0064f4.
extern "C" __value_in_regs Words finder_str_006674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2088u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b0, text +0x006530.
extern "C" __value_in_regs Words finder_strb_0066b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b4, text +0x006534.
extern "C" __value_in_regs Words finder_ldr_0066b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066dc, text +0x00655c.
extern "C" __value_in_regs Words sequenceplayer_add_015708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e0, text +0x006560.
extern "C" __value_in_regs Words fieldmenu_add_00bb98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f0, text +0x006570.
extern "C" __value_in_regs Words finder_add_0066f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066f4, text +0x006574.
extern "C" __value_in_regs Words finder_ldrh_006728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006730, text +0x0065b0.
extern "C" __value_in_regs Words finder_ldrb_006730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 1666u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006738, text +0x0065b8.
extern "C" __value_in_regs Words finder_ldrb_006738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 1667u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00675c, text +0x0065dc.
extern "C" __value_in_regs Words finder_add_00675c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1664u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006798, text +0x006618.
extern "C" __value_in_regs Words finder_ldrh_006798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved6 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067a4, text +0x006624.
extern "C" __value_in_regs Words finder_movhi_0067a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = 4u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c0, text +0x006640.
extern "C" __value_in_regs Words gts_cmp_012c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == arg3)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067d4, text +0x006654.
extern "C" __value_in_regs Words finder_ldr_0067d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e4, text +0x006664.
extern "C" __value_in_regs Words live_movne_0035b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067f0, text +0x006670.
extern "C" __value_in_regs Words qrreader_moveq_0031fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = 0u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067f8, text +0x006678.
extern "C" __value_in_regs Words finder_add_0067f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006810, text +0x006690.
extern "C" __value_in_regs Words finder_strb_006810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg2 + 156u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006814, text +0x006694.
extern "C" __value_in_regs Words finder_add_006814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00681c, text +0x00669c.
extern "C" __value_in_regs Words finder_add_00681c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00683c, text +0x0066bc.
extern "C" __value_in_regs Words finder_strb_00683c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 285u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068f0, text +0x006770.
extern "C" __value_in_regs Words box_add_005944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a24, text +0x0068a4.
extern "C" __value_in_regs Words finder_str_006a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a54, text +0x0068d4.
extern "C" __value_in_regs Words kawaigari_ldr_0198a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac0, text +0x006940.
extern "C" __value_in_regs Words finder_str_00765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 808u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ac4, text +0x006944.
extern "C" __value_in_regs Words gts_mov_010cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ad0, text +0x006950.
extern "C" __value_in_regs Words finder_ldrb_006ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2084u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006adc, text +0x00695c.
extern "C" __value_in_regs Words finder_strbeq_006adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b98, text +0x006a18.
extern "C" __value_in_regs Words finder_str_006b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 40u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ba8, text +0x006a28.
extern "C" __value_in_regs Words kawaigari_ldr_019dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc0, text +0x006a40.
extern "C" __value_in_regs Words mysterygift_strb_00d640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006be8, text +0x006a68.
extern "C" __value_in_regs Words finder_strne_006be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c24, text +0x006aa4.
extern "C" __value_in_regs Words joinfesta_ldr_003764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c38, text +0x006ab8.
extern "C" __value_in_regs Words finder_ldr_006c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c58, text +0x006ad8.
extern "C" __value_in_regs Words finder_ldr_006c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d2c, text +0x006bac.
extern "C" __value_in_regs Words finder_ldr_006d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d34, text +0x006bb4.
extern "C" __value_in_regs Words battlespot_add_011d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d38, text +0x006bb8.
extern "C" __value_in_regs Words kisekae_add_002a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 596u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d44, text +0x006bc4.
extern "C" __value_in_regs Words finder_ldrsb_006d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e08, text +0x006c88.
extern "C" __value_in_regs Words finder_strb_006e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2121u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e24, text +0x006ca4.
extern "C" __value_in_regs Words finder_add_006e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e28, text +0x006ca8.
extern "C" __value_in_regs Words finder_ldr_006e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 2092u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e2c, text +0x006cac.
extern "C" __value_in_regs Words finder_add_006e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 596u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e58, text +0x006cd8.
extern "C" __value_in_regs Words finder_ldrbne_006e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e9c, text +0x006d1c.
extern "C" __value_in_regs Words battlevideoplayer_add_001770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006edc, text +0x006d5c.
extern "C" __value_in_regs Words finder_add_006edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef0, text +0x006d70.
extern "C" __value_in_regs Words resort_rsb_02168c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (arg0 << 5) - arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef4, text +0x006d74.
extern "C" __value_in_regs Words finder_rsb_006ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = (arg0 << 8) - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef8, text +0x006d78.
extern "C" __value_in_regs Words resort_rsb_004394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (arg3 << 4) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006efc, text +0x006d7c.
extern "C" __value_in_regs Words finder_rsb_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (arg2 << 5) - arg2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f00, text +0x006d80.
extern "C" __value_in_regs Words finder_rsb_006f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = (arg2 << 8) - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f04, text +0x006d84.
extern "C" __value_in_regs Words box_add_01dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f28, text +0x006da8.
extern "C" __value_in_regs Words finder_ldrb_006f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved5 + 33u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f30, text +0x006db0.
extern "C" __value_in_regs Words finder_add_006f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f5c, text +0x006ddc.
extern "C" __value_in_regs Words finder_ldrb_006f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 78u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f70, text +0x006df0.
extern "C" __value_in_regs Words finder_ldrb_006f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg1 + 78u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fa0, text +0x006e20.
extern "C" __value_in_regs Words kawaigari_add_010464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fb0, text +0x006e30.
extern "C" __value_in_regs Words finder_add_006fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070f8, text +0x006f78.
extern "C" __value_in_regs Words finder_add_0070f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007138, text +0x006fb8.
extern "C" __value_in_regs Words finder_add_007138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00737c, text +0x0071fc.
extern "C" __value_in_regs Words kawaigari_add_0211a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073f8, text +0x007278.
extern "C" __value_in_regs Words battlespot_mov_001880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 524288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00749c, text +0x00731c.
extern "C" __value_in_regs Words battlespot_ldr_0107b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074b4, text +0x007334.
extern "C" __value_in_regs Words finder_mov_0074b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 3407872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007558, text +0x0073d8.
extern "C" __value_in_regs Words kawaigari_add_00a640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007560, text +0x0073e0.
extern "C" __value_in_regs Words finder_add_007560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 500u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007564, text +0x0073e4.
extern "C" __value_in_regs Words resort_add_020c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075ac, text +0x00742c.
extern "C" __value_in_regs Words finder_ldr_0075ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075dc, text +0x00745c.
extern "C" __value_in_regs Words qrreader_add_00765c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075ec, text +0x00746c.
extern "C" __value_in_regs Words finder_add_0075ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 848u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007668, text +0x0074e8.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00766c, text +0x0074ec.
extern "C" __value_in_regs Words finder_strb_00766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2084u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007670, text +0x0074f0.
extern "C" __value_in_regs Words box_ldr_0096fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00767c, text +0x0074fc.
extern "C" __value_in_regs Words finder_strbeq_00767c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076c4, text +0x007544.
extern "C" __value_in_regs Words kawaigari_strb_00f80c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076f4, text +0x007574.
extern "C" __value_in_regs Words mysterygift_ldr_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007714, text +0x007594.
extern "C" __value_in_regs Words joinfesta_ldrb_008880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007718, text +0x007598.
extern "C" __value_in_regs Words finder_ldrb_007718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00771c, text +0x00759c.
extern "C" __value_in_regs Words finder_ldrb_0077f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007720, text +0x0075a0.
extern "C" __value_in_regs Words finder_ldrb_007720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved7 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00772c, text +0x0075ac.
extern "C" __value_in_regs Words finder_add_00772c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007740, text +0x0075c0.
extern "C" __value_in_regs Words box_add_024258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007790, text +0x007610.
extern "C" __value_in_regs Words teamselect_rsb_006808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved4 << 3) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077a0, text +0x007620.
extern "C" __value_in_regs Words finder_add_0077a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 1536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077a4, text +0x007624.
extern "C" __value_in_regs Words finder_strh_0077a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved9 + 128u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077ac, text +0x00762c.
extern "C" __value_in_regs Words finder_strb_0077ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1666u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b0, text +0x007630.
extern "C" __value_in_regs Words finder_strb_0077b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1667u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077b8, text +0x007638.
extern "C" __value_in_regs Words sequenceplayer_str_005038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1672u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077bc, text +0x00763c.
extern "C" __value_in_regs Words mysterygift_ldrb_00c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c0, text +0x007640.
extern "C" __value_in_regs Words finder_strb_0077c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c4, text +0x007644.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_00b394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077c8, text +0x007648.
extern "C" __value_in_regs Words finder_strb_0077c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1677u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077cc, text +0x00764c.
extern "C" __value_in_regs Words joinfesta_ldrb_0086f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077dc, text +0x00765c.
extern "C" __value_in_regs Words finder_movlt_0077dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077e4, text +0x007664.
extern "C" __value_in_regs Words finder_ldrb_0077e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077f0, text +0x007670.
extern "C" __value_in_regs Words finder_movlt_0077f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007804, text +0x007684.
extern "C" __value_in_regs Words finder_movlt_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00780c, text +0x00768c.
extern "C" __value_in_regs Words finder_ldrb_00780c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved7 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007818, text +0x007698.
extern "C" __value_in_regs Words finder_movlt_007818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00781c, text +0x00769c.
extern "C" __value_in_regs Words finder_str_00781c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1668u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007820, text +0x0076a0.
extern "C" __value_in_regs Words finder_ldr_007820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007844, text +0x0076c4.
extern "C" __value_in_regs Words finder_ldrh_007844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007860, text +0x0076e0.
extern "C" __value_in_regs Words box_add_0240d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00787c, text +0x0076fc.
extern "C" __value_in_regs Words finder_str_00787c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007880, text +0x007700.
extern "C" __value_in_regs Words finder_ldrb_007880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 2126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00788c, text +0x00770c.
extern "C" __value_in_regs Words finder_moveq_00788c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078b4, text +0x007734.
extern "C" __value_in_regs Words finder_ldr_0078b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078c4, text +0x007744.
extern "C" __value_in_regs Words finder_str_0078c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1684u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078c8, text +0x007748.
extern "C" __value_in_regs Words finder_ldr_0078c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg2 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078cc, text +0x00774c.
extern "C" __value_in_regs Words finder_str_0078cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1704u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078e4, text +0x007764.
extern "C" __value_in_regs Words finder_ldrh_0078e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved9 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078f4, text +0x007774.
extern "C" __value_in_regs Words finder_ldrb_0078f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 1667u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078f8, text +0x007778.
extern "C" __value_in_regs Words finder_ldrb_0078f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 1666u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00792c, text +0x0077ac.
extern "C" __value_in_regs Words finder_add_00792c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 405504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007980, text +0x007800.
extern "C" __value_in_regs Words fieldmenu_strh_0077b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 102u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b0, text +0x007830.
extern "C" __value_in_regs Words fieldmenu_strh_007860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a68, text +0x0078e8.
extern "C" __value_in_regs Words box_add_020ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a80, text +0x007900.
extern "C" __value_in_regs Words battlespot_strb_009c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 112u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a90, text +0x007910.
extern "C" __value_in_regs Words finder_strbcc_007a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 2128u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab8, text +0x007938.
extern "C" __value_in_regs Words finder_ldrsb_007ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<signed char *>(arg0 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007afc, text +0x00797c.
extern "C" __value_in_regs Words resort_add_013734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e98, text +0x007d18.
extern "C" __value_in_regs Words finder_ldr_007ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e9c, text +0x007d1c.
extern "C" __value_in_regs Words finder_sub_007e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea4, text +0x007d24.
extern "C" __value_in_regs Words finder_cmp_007ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 4000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ecc, text +0x007d4c.
extern "C" __value_in_regs Words finder_sub_007ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 - 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ed0, text +0x007d50.
extern "C" __value_in_regs Words finder_sub_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 904u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ef8, text +0x007d78.
extern "C" __value_in_regs Words finder_ldr_007ef8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f00, text +0x007d80.
extern "C" __value_in_regs Words box_add_018824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f58, text +0x007dd8.
extern "C" __value_in_regs Words kawaigari_add_01e094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f6c, text +0x007dec.
extern "C" __value_in_regs Words finder_add_007f6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f70, text +0x007df0.
extern "C" __value_in_regs Words finder_ldrb_007f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 1836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f84, text +0x007e04.
extern "C" __value_in_regs Words finder_add_007f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f94, text +0x007e14.
extern "C" __value_in_regs Words finder_ldrsb_0082cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ff0, text +0x007e70.
extern "C" __value_in_regs Words resort_ldr_01c498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ff4, text +0x007e74.
extern "C" __value_in_regs Words resort_add_01bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008018, text +0x007e98.
extern "C" __value_in_regs Words finder_ldr_008070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00804c, text +0x007ecc.
extern "C" __value_in_regs Words finder_sub_00804c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1065353216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008050, text +0x007ed0.
extern "C" __value_in_regs Words finder_cmp_00828c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 4194304u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008078, text +0x007ef8.
extern "C" __value_in_regs Words finder_sub_008078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1069547520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008254, text +0x0080d4.
extern "C" __value_in_regs Words finder_ldr_008280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00825c, text +0x0080dc.
extern "C" __value_in_regs Words finder_sub_00825c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1052770304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008288, text +0x008108.
extern "C" __value_in_regs Words finder_sub_008288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1048576000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082c4, text +0x008144.
extern "C" __value_in_regs Words finder_cmp_0082c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 1048576000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008380, text +0x008200.
extern "C" __value_in_regs Words finder_ldrbne_008380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg0 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083d0, text +0x008250.
extern "C" __value_in_regs Words finder_ldrb_0083d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 2085u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008484, text +0x008304.
extern "C" __value_in_regs Words gts_mov_00e444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084b4, text +0x008334.
extern "C" __value_in_regs Words finder_add_0084b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008518, text +0x008398.
extern "C" __value_in_regs Words finder_ldrb_008518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2126u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008564, text +0x0083e4.
extern "C" __value_in_regs Words finder_ldr_008564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2096u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008748, text +0x0085c8.
extern "C" __value_in_regs Words finder_add_008748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087b4, text +0x008634.
extern "C" __value_in_regs Words finder_add_0087b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00882c, text +0x0086ac.
extern "C" __value_in_regs Words finder_ldr_00882c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008838, text +0x0086b8.
extern "C" __value_in_regs Words finder_ldr_008838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008860, text +0x0086e0.
extern "C" __value_in_regs Words finder_str_008860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1908u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008864, text +0x0086e4.
extern "C" __value_in_regs Words finder_str_008864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1912u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008884, text +0x008704.
extern "C" __value_in_regs Words finder_add_008884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00888c, text +0x00870c.
extern "C" __value_in_regs Words finder_str_00888c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1832u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a0, text +0x008720.
extern "C" __value_in_regs Words resort_moveq_00c0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c0, text +0x008740.
extern "C" __value_in_regs Words finder_ldrb_0088c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088cc, text +0x00874c.
extern "C" __value_in_regs Words finder_ldr_0088cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008900, text +0x008780.
extern "C" __value_in_regs Words finder_add_008900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00893c, text +0x0087bc.
extern "C" __value_in_regs Words resort_ldr_020940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00897c, text +0x0087fc.
extern "C" __value_in_regs Words finder_ldrne_00897c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008984, text +0x008804.
extern "C" __value_in_regs Words finder_moveq_008984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00898c, text +0x00880c.
extern "C" __value_in_regs Words finder_ldrb_00898c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 1836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008990, text +0x008810.
extern "C" __value_in_regs Words finder_add_008990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00899c, text +0x00881c.
extern "C" __value_in_regs Words finder_ldrbne_00899c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 45u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089bc, text +0x00883c.
extern "C" __value_in_regs Words finder_ldr_0089bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a00, text +0x008880.
extern "C" __value_in_regs Words kawaigari_str_0197e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 32u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a14, text +0x008894.
extern "C" __value_in_regs Words finder_add_008a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 884u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a18, text +0x008898.
extern "C" __value_in_regs Words finder_add_008a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved8 + (arg1 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a28, text +0x0088a8.
extern "C" __value_in_regs Words finder_strh_008a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a30, text +0x0088b0.
extern "C" __value_in_regs Words finder_str_008a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2108u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008abc, text +0x00893c.
extern "C" __value_in_regs Words finder_strb_008abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac0, text +0x008940.
extern "C" __value_in_regs Words finder_strh_008ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 102u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac4, text +0x008944.
extern "C" __value_in_regs Words gts_str_0060b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac8, text +0x008948.
extern "C" __value_in_regs Words finder_strb_008ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 108u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008acc, text +0x00894c.
extern "C" __value_in_regs Words finder_strb_008acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 109u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ad0, text +0x008950.
extern "C" __value_in_regs Words finder_strb_008ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 110u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ad8, text +0x008958.
extern "C" __value_in_regs Words finder_strb_008ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 111u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008adc, text +0x00895c.
extern "C" __value_in_regs Words finder_strb_008adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ae0, text +0x008960.
extern "C" __value_in_regs Words finder_strb_008ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 113u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ae4, text +0x008964.
extern "C" __value_in_regs Words finder_strb_008ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 114u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ae8, text +0x008968.
extern "C" __value_in_regs Words finder_strb_008ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 115u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008aec, text +0x00896c.
extern "C" __value_in_regs Words teamselect_strb_001bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 116u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008af8, text +0x008978.
extern "C" __value_in_regs Words finder_mov_008af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 676u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b50, text +0x0089d0.
extern "C" __value_in_regs Words finder_add_008b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b6c, text +0x0089ec.
extern "C" __value_in_regs Words finder_sub_008b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b70, text +0x0089f0.
extern "C" __value_in_regs Words finder_add_008b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 2096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b74, text +0x0089f4.
extern "C" __value_in_regs Words finder_strb_008b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2084u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b78, text +0x0089f8.
extern "C" __value_in_regs Words finder_strb_008b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2085u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b7c, text +0x0089fc.
extern "C" __value_in_regs Words finder_strb_008b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2086u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b80, text +0x008a00.
extern "C" __value_in_regs Words finder_str_008b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2088u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b88, text +0x008a08.
extern "C" __value_in_regs Words finder_str_008b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2092u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b94, text +0x008a14.
extern "C" __value_in_regs Words finder_str_008b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2104u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b98, text +0x008a18.
extern "C" __value_in_regs Words finder_str_008b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2108u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b9c, text +0x008a1c.
extern "C" __value_in_regs Words finder_str_008b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2112u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba0, text +0x008a20.
extern "C" __value_in_regs Words finder_str_008ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2116u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba4, text +0x008a24.
extern "C" __value_in_regs Words finder_strb_008ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2120u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ba8, text +0x008a28.
extern "C" __value_in_regs Words finder_strb_008ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2121u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bac, text +0x008a2c.
extern "C" __value_in_regs Words finder_strb_008bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2122u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bb0, text +0x008a30.
extern "C" __value_in_regs Words finder_strb_008bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2123u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bb4, text +0x008a34.
extern "C" __value_in_regs Words finder_strb_008bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2124u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bb8, text +0x008a38.
extern "C" __value_in_regs Words finder_strb_008bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2125u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bbc, text +0x008a3c.
extern "C" __value_in_regs Words finder_strb_008bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2126u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc0, text +0x008a40.
extern "C" __value_in_regs Words finder_strb_008bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2127u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bc4, text +0x008a44.
extern "C" __value_in_regs Words finder_strb_008bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd8, text +0x008a58.
extern "C" __value_in_regs Words finder_str_008bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1832u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bdc, text +0x008a5c.
extern "C" __value_in_regs Words finder_add_008bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be0, text +0x008a60.
extern "C" __value_in_regs Words finder_add_008be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be4, text +0x008a64.
extern "C" __value_in_regs Words finder_add_008be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008be8, text +0x008a68.
extern "C" __value_in_regs Words finder_strb_008be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 1836u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf8, text +0x008a78.
extern "C" __value_in_regs Words finder_add_008bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bfc, text +0x008a7c.
extern "C" __value_in_regs Words finder_str_008bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 1864u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c00, text +0x008a80.
extern "C" __value_in_regs Words finder_add_008c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 1872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c04, text +0x008a84.
extern "C" __value_in_regs Words finder_add_008c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c3c, text +0x008abc.
extern "C" __value_in_regs Words finder_str_008c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1904u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c40, text +0x008ac0.
extern "C" __value_in_regs Words finder_str_008c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1908u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c44, text +0x008ac4.
extern "C" __value_in_regs Words finder_str_008c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 1912u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d14, text +0x008b94.
extern "C" __value_in_regs Words battlespot_ldrne_01288c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008da8, text +0x008c28.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ecc, text +0x008d4c.
extern "C" __value_in_regs Words finder_sub_008ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ee0, text +0x008d60.
extern "C" __value_in_regs Words finder_ldrb_008ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 187u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ef0, text +0x008d70.
extern "C" __value_in_regs Words finder_ldrb_008ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f44, text +0x008dc4.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ff4, text +0x008e74.
extern "C" __value_in_regs Words bag_sub_014024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00904c, text +0x008ecc.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
