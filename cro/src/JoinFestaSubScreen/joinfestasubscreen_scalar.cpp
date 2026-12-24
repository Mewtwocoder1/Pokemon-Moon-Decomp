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

// File 0x0007a8, text +0x000628.
extern "C" __value_in_regs Words joinfestasubscreen_mov_0007a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1490944u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007ac, text +0x00062c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_0007ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 204800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007d8, text +0x000658.
extern "C" __value_in_regs Words battlespot_strb_00ed2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000900, text +0x000780.
extern "C" __value_in_regs Words resort_strb_01c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000990, text +0x000810.
extern "C" __value_in_regs Words mysterygift_strb_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a00, text +0x000880.
extern "C" __value_in_regs Words resort_cmp_0203d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a0c, text +0x00088c.
extern "C" __value_in_regs Words joinfestasubscreen_streq_000a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg3 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ae8, text +0x000968.
extern "C" __value_in_regs Words joinfestasubscreen_ldreq_000ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb0, text +0x000a30.
extern "C" __value_in_regs Words gts_mov_001f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 231u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd0, text +0x000a50.
extern "C" __value_in_regs Words joinfestasubscreen_add_000bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e7c, text +0x000cfc.
extern "C" __value_in_regs Words resort_movne_005e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001070, text +0x000ef0.
extern "C" __value_in_regs Words gts_mov_018a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00108c, text +0x000f0c.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a4, text +0x001324.
extern "C" __value_in_regs Words joinfestasubscreen_mov_0014a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b8, text +0x001338.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words sequenceplayer_mov_00a214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words box_mov_0198dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words battlespot_mov_00d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001578, text +0x0013f8.
extern "C" __value_in_regs Words battlespot_mov_003180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 199u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a0, text +0x001420.
extern "C" __value_in_regs Words live_mov_004f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 216u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words kawaigari_mov_00e760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words battlespot_mov_003000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 201u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words mysterygift_mov_002f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 202u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00162c, text +0x0014ac.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001654, text +0x0014d4.
extern "C" __value_in_regs Words status_mov_00aab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00167c, text +0x0014fc.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a4, text +0x001524.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016cc, text +0x00154c.
extern "C" __value_in_regs Words battlespot_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 214u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e0, text +0x001560.
extern "C" __value_in_regs Words bag_add_010108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001844, text +0x0016c4.
extern "C" __value_in_regs Words regulationselect_add_002530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00184c, text +0x0016cc.
extern "C" __value_in_regs Words joinfestasubscreen_strb_00184c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019b4, text +0x001834.
extern "C" __value_in_regs Words joinfestasubscreen_cmp_0019b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 111u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019bc, text +0x00183c.
extern "C" __value_in_regs Words joinfestasubscreen_cmp_0019bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 71u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a0c, text +0x00188c.
extern "C" __value_in_regs Words joinfestasubscreen_ldrb_001a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 46u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aa8, text +0x001928.
extern "C" __value_in_regs Words joinfestasubscreen_mov_001aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b58, text +0x0019d8.
extern "C" __value_in_regs Words resort_strb_009d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b70, text +0x0019f0.
extern "C" __value_in_regs Words joinfestasubscreen_strb_001b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 220u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b84, text +0x001a04.
extern "C" __value_in_regs Words joinfestasubscreen_strbne_001b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 184u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba0, text +0x001a20.
extern "C" __value_in_regs Words joinfestasubscreen_add_001ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd8, text +0x001a58.
extern "C" __value_in_regs Words resort_strb_008f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c2c, text +0x001aac.
extern "C" __value_in_regs Words joinfestasubscreen_strb_001c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c78, text +0x001af8.
extern "C" __value_in_regs Words resort_ldr_00179c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c7c, text +0x001afc.
extern "C" __value_in_regs Words mysterygift_ldrb_007d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c90, text +0x001b10.
extern "C" __value_in_regs Words mysterygift_orr_007d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 | (arg2 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c94, text +0x001b14.
extern "C" __value_in_regs Words mysterygift_strb_007d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c98, text +0x001b18.
extern "C" __value_in_regs Words mysterygift_strne_007d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words mysterygift_ldrb_008138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca4, text +0x001b24.
extern "C" __value_in_regs Words mysterygift_orr_007d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca8, text +0x001b28.
extern "C" __value_in_regs Words mysterygift_strb_00ba70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cf4, text +0x001b74.
extern "C" __value_in_regs Words joinfestasubscreen_strbne_001cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cf8, text +0x001b78.
extern "C" __value_in_regs Words joinfestasubscreen_strbeq_001cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cfc, text +0x001b7c.
extern "C" __value_in_regs Words joinfestasubscreen_strbeq_001cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 240u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e58, text +0x001cd8.
extern "C" __value_in_regs Words kisekae_mov_002058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs Words gts_str_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e80, text +0x001d00.
extern "C" __value_in_regs Words gts_str_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words joinfestasubscreen_strb_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e98, text +0x001d18.
extern "C" __value_in_regs Words qrreader_strb_003f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words regulationselect_strb_002a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed4, text +0x001d54.
extern "C" __value_in_regs Words resort_strb_0075b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f94, text +0x001e14.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa0, text +0x001e20.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd0, text +0x001e50.
extern "C" __value_in_regs Words joinfestasubscreen_add_001fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd4, text +0x001e54.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd8, text +0x001e58.
extern "C" __value_in_regs Words joinfestasubscreen_add_001fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs Words battlespot_add_00cde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002004, text +0x001e84.
extern "C" __value_in_regs Words status_sub_0040e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002024, text +0x001ea4.
extern "C" __value_in_regs Words joinfestasubscreen_add_002024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002034, text +0x001eb4.
extern "C" __value_in_regs Words joinfestasubscreen_add_002034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs Words battlespot_ldr_00afa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00222c, text +0x0020ac.
extern "C" __value_in_regs Words gts_mov_018298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00224c, text +0x0020cc.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002254, text +0x0020d4.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00242c, text +0x0022ac.
extern "C" __value_in_regs Words resort_mov_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002450, text +0x0022d0.
extern "C" __value_in_regs Words gts_add_0187d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002490, text +0x002310.
extern "C" __value_in_regs Words box_mov_017010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024ec, text +0x00236c.
extern "C" __value_in_regs Words battlespot_mov_00d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024fc, text +0x00237c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_0024fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002570, text +0x0023f0.
extern "C" __value_in_regs Words battlespot_mov_0031f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 229u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00270c, text +0x00258c.
extern "C" __value_in_regs Words resort_mov_002218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002740, text +0x0025c0.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002774, text +0x0025f4.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a8, text +0x002628.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027dc, text +0x00265c.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029fc, text +0x00287c.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a5c, text +0x0028dc.
extern "C" __value_in_regs Words status_cmp_00977c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 37u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a64, text +0x0028e4.
extern "C" __value_in_regs Words kawaigari_cmp_01c500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 51u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b04, text +0x002984.
extern "C" __value_in_regs Words gts_ldrne_00c244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b38, text +0x0029b8.
extern "C" __value_in_regs Words gts_ldrne_00c268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c74, text +0x002af4.
extern "C" __value_in_regs Words box_mov_021280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c80, text +0x002b00.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c98, text +0x002b18.
extern "C" __value_in_regs Words joinfestasubscreen_add_002c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca0, text +0x002b20.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cb0, text +0x002b30.
extern "C" __value_in_regs Words joinfestasubscreen_add_002cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd0, text +0x002b50.
extern "C" __value_in_regs Words gts_sub_0185e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cd4, text +0x002b54.
extern "C" __value_in_regs Words gts_lsr_018214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d14, text +0x002b94.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d34, text +0x002bb4.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d3c, text +0x002bbc.
extern "C" __value_in_regs Words live_mov_004d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d50, text +0x002bd0.
extern "C" __value_in_regs Words battlespot_mov_00a3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d54, text +0x002bd4.
extern "C" __value_in_regs Words mysterygift_mov_0061ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d68, text +0x002be8.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc4, text +0x002c44.
extern "C" __value_in_regs Words gts_add_01a558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dcc, text +0x002c4c.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd0, text +0x002c50.
extern "C" __value_in_regs Words gts_add_003c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de0, text +0x002c60.
extern "C" __value_in_regs Words object_sub_003b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e58, text +0x002cd8.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 109u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e5c, text +0x002cdc.
extern "C" __value_in_regs Words box_mov_01a9c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 162u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eec, text +0x002d6c.
extern "C" __value_in_regs Words fieldmenu_mov_00c0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef0, text +0x002d70.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f0c, text +0x002d8c.
extern "C" __value_in_regs Words battlespot_add_007c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f18, text +0x002d98.
extern "C" __value_in_regs Words sequenceplayer_mov_00b2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 154u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f60, text +0x002de0.
extern "C" __value_in_regs Words qrreader_mov_002f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f64, text +0x002de4.
extern "C" __value_in_regs Words box_mov_0180b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 158u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa4, text +0x002e24.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fa8, text +0x002e28.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 141u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fb8, text +0x002e38.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 103u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fbc, text +0x002e3c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fcc, text +0x002e4c.
extern "C" __value_in_regs Words status_mov_005be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd0, text +0x002e50.
extern "C" __value_in_regs Words box_mov_01b168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe0, text +0x002e60.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe4, text +0x002e64.
extern "C" __value_in_regs Words nbr_mov_007ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003094, text +0x002f14.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003098, text +0x002f18.
extern "C" __value_in_regs Words sequenceplayer_mov_00b25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b8, text +0x003038.
extern "C" __value_in_regs Words joinfestasubscreen_lsr_0031b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031cc, text +0x00304c.
extern "C" __value_in_regs Words joinfestasubscreen_asr_0031cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<int>(arg1) >> 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words resort_asr_0146f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(saved8) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003374, text +0x0031f4.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003508, text +0x003388.
extern "C" __value_in_regs Words gts_mov_00ff88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003624, text +0x0034a4.
extern "C" __value_in_regs Words kawaigari_add_00ff74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003658, text +0x0034d8.
extern "C" __value_in_regs Words box_mov_005d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003690, text +0x003510.
extern "C" __value_in_regs Words resort_ldreq_0084e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words resort_ldreq_0070d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036a4, text +0x003524.
extern "C" __value_in_regs Words qrreader_ldreq_008430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003704, text +0x003584.
extern "C" __value_in_regs Words box_mov_018da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003728, text +0x0035a8.
extern "C" __value_in_regs Words box_mov_018cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003730, text +0x0035b0.
extern "C" __value_in_regs Words box_mov_013e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs Words joinfesta_mov_006918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003740, text +0x0035c0.
extern "C" __value_in_regs Words joinfesta_mov_005bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003894, text +0x003714.
extern "C" __value_in_regs Words bag_sub_002af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038bc, text +0x00373c.
extern "C" __value_in_regs Words joinfestasubscreen_lsr_0038bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003970, text +0x0037f0.
extern "C" __value_in_regs Words fieldmenu_mov_0019ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003984, text +0x003804.
extern "C" __value_in_regs Words qrreader_add_003858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039a0, text +0x003820.
extern "C" __value_in_regs Words joinfestasubscreen_sub_0039a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039e0, text +0x003860.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a60, text +0x0038e0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac0, text +0x003940.
extern "C" __value_in_regs Words resort_sub_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b0c, text +0x00398c.
extern "C" __value_in_regs Words gts_ldrb_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b44, text +0x0039c4.
extern "C" __value_in_regs Words box_mov_023d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb4, text +0x003a34.
extern "C" __value_in_regs Words gts_strb_01afb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bd4, text +0x003a54.
extern "C" __value_in_regs Words joinfestasubscreen_mov_003bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 130u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c1c, text +0x003a9c.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c80, text +0x003b00.
extern "C" __value_in_regs Words sequenceplayer_strbne_010fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d8c, text +0x003c0c.
extern "C" __value_in_regs Words sequenceplayer_strb_0068a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f28, text +0x003da8.
extern "C" __value_in_regs Words joinfestasubscreen_lsl_005810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f48, text +0x003dc8.
extern "C" __value_in_regs Words box_moveq_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f54, text +0x003dd4.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f78, text +0x003df8.
extern "C" __value_in_regs Words live_cmp_00432c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 23u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f7c, text +0x003dfc.
extern "C" __value_in_regs Words box_moveq_003e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004168, text +0x003fe8.
extern "C" __value_in_regs Words fieldmenu_mov_007ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 73u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042a4, text +0x004124.
extern "C" __value_in_regs Words live_add_002bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00436c, text +0x0041ec.
extern "C" __value_in_regs Words joinfestasubscreen_cmp_006934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 73u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004378, text +0x0041f8.
extern "C" __value_in_regs Words joinfestasubscreen_ldrb_006940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00458c, text +0x00440c.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004688, text +0x004508.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004810, text +0x004690.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb8, text +0x004a38.
extern "C" __value_in_regs Words battlespot_add_0050ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc4, text +0x004a44.
extern "C" __value_in_regs Words joinfestasubscreen_str_0050cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 168u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd0, text +0x004a50.
extern "C" __value_in_regs Words resort_str_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e50, text +0x004cd0.
extern "C" __value_in_regs Words joinfestasubscreen_lsr_004e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 >> 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e60, text +0x004ce0.
extern "C" __value_in_regs Words joinfestasubscreen_asr_004e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<int>(arg2) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e78, text +0x004cf8.
extern "C" __value_in_regs Words joinfestasubscreen_asr_004e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(saved6) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed0, text +0x004d50.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed4, text +0x004d54.
extern "C" __value_in_regs Words joinfestasubscreen_add_004ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005184, text +0x005004.
extern "C" __value_in_regs Words joinfesta_add_00dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 319488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005188, text +0x005008.
extern "C" __value_in_regs Words joinfesta_add_00dff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005814, text +0x005694.
extern "C" __value_in_regs Words joinfestasubscreen_lsr_005814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005820, text +0x0056a0.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005920, text +0x0057a0.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005938, text +0x0057b8.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005950, text +0x0057d0.
extern "C" __value_in_regs Words sequenceplayer_mov_00b804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005964, text +0x0057e4.
extern "C" __value_in_regs Words gts_mov_001ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 227u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005978, text +0x0057f8.
extern "C" __value_in_regs Words sequenceplayer_mov_00b870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059c4, text +0x005844.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a14, text +0x005894.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 15u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a20, text +0x0058a0.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a34, text +0x0058b4.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a84, text +0x005904.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 22u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a90, text +0x005910.
extern "C" __value_in_regs Words box_mov_018d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a94, text +0x005914.
extern "C" __value_in_regs Words resort_mov_0064c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b20, text +0x0059a0.
extern "C" __value_in_regs Words kawaigari_add_00feac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b24, text +0x0059a4.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b28, text +0x0059a8.
extern "C" __value_in_regs Words battlespot_mov_014be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b34, text +0x0059b4.
extern "C" __value_in_regs Words joinfestasubscreen_add_005b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b40, text +0x0059c0.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 34u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ba0, text +0x005a20.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 45u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bac, text +0x005a2c.
extern "C" __value_in_regs Words regulationselect_mov_006108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bb0, text +0x005a30.
extern "C" __value_in_regs Words battlespot_mov_015f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf0, text +0x005a70.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 51u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bfc, text +0x005a7c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 53u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c04, text +0x005a84.
extern "C" __value_in_regs Words live_mov_004b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c40, text +0x005ac0.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 57u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c4c, text +0x005acc.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c50, text +0x005ad0.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c54, text +0x005ad4.
extern "C" __value_in_regs Words mysterygift_mov_012a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c84, text +0x005b04.
extern "C" __value_in_regs Words kawaigari_add_01ffc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c88, text +0x005b08.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c8c, text +0x005b0c.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c90, text +0x005b10.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c98, text +0x005b18.
extern "C" __value_in_regs Words kawaigari_add_0164f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ca0, text +0x005b20.
extern "C" __value_in_regs Words gts_mov_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ca4, text +0x005b24.
extern "C" __value_in_regs Words joinfestasubscreen_mov_005ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 68u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ce0, text +0x005b60.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ce4, text +0x005b64.
extern "C" __value_in_regs Words joinfestasubscreen_str_005ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2)) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d40, text +0x005bc0.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d44, text +0x005bc4.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fb4, text +0x005e34.
extern "C" __value_in_regs Words mysterygift_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 197u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fd4, text +0x005e54.
extern "C" __value_in_regs Words box_ldrb_0122ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d4, text +0x006154.
extern "C" __value_in_regs Words sequenceplayer_ldr_018fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006350, text +0x0061d0.
extern "C" __value_in_regs Words mysterygift_add_00f6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066b8, text +0x006538.
extern "C" __value_in_regs Words gts_sub_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066bc, text +0x00653c.
extern "C" __value_in_regs Words joinfestasubscreen_str_0066f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967132u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00672c, text +0x0065ac.
extern "C" __value_in_regs Words nbr_ldr_007910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words battlespot_ldr_00c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b80, text +0x006a00.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_006b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c84, text +0x006b04.
extern "C" __value_in_regs Words gts_sub_01ae98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006eb0, text +0x006d30.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_006eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
