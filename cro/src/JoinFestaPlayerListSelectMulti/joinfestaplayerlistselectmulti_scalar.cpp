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

// File 0x00053c, text +0x0003bc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrne_00053c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000540, text +0x0003c0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000544, text +0x0003c4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000558, text +0x0003d8.
extern "C" __value_in_regs Words sequenceplayer_ldr_018fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000564, text +0x0003e4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 26112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000568, text +0x0003e8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrb_000568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000574, text +0x0003f4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_000574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 12u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000784, text +0x000604.
extern "C" __value_in_regs Words status_sub_0040e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007d0, text +0x000650.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrb_0007d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 705u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e0, text +0x000660.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007e4, text +0x000664.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strbne_0007e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 705u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f0, text +0x000670.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007f4, text +0x000674.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0007f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000814, text +0x000694.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strbne_000814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 705u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000864, text +0x0006e4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00086c, text +0x0006ec.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrb_00086c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 193u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b0, text +0x000730.
extern "C" __value_in_regs Words mysterygift_add_00f6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008b8, text +0x000738.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_str_0008b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 196u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008bc, text +0x00073c.
extern "C" __value_in_regs Words nbr_add_0029a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c0, text +0x000740.
extern "C" __value_in_regs Words gts_add_002a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 60u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008c4, text +0x000744.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_str_0008c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 288u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f8, text +0x000778.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0008f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008fc, text +0x00077c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0008fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000908, text +0x000788.
extern "C" __value_in_regs Words mysterygift_ldr_00f010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words joinfestabeacon_movcc_001678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00091c, text +0x00079c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldr_00091c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000940, text +0x0007c0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldreq_000940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000958, text +0x0007d8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_000958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg2 + 720u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a0, text +0x000820.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldr_0009a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a4, text +0x000824.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0009a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved9 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a8, text +0x000828.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldr_0009a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b0, text +0x000830.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldr_0009b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved9 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009bc, text +0x00083c.
extern "C" __value_in_regs Words regulationselect_add_006948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c0, text +0x000840.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_movhi_0009c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = 720u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009c8, text +0x000848.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009cc, text +0x00084c.
extern "C" __value_in_regs Words resort_mul_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 * saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009d0, text +0x000850.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0009d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_000a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 720u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a68, text +0x0008e8.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a70, text +0x0008f0.
extern "C" __value_in_regs Words qrreader_mul_0085d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b98, text +0x000a18.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_000b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba0, text +0x000a20.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba4, text +0x000a24.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_000ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 708u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addeq_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bac, text +0x000a2c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addeq_000bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bc8, text +0x000a48.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_002138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bcc, text +0x000a4c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 716u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c1c, text +0x000a9c.
extern "C" __value_in_regs Words status_mov_006188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c64, text +0x000ae4.
extern "C" __value_in_regs Words object_strb_00aa80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ce8, text +0x000b68.
extern "C" __value_in_regs Words battlespot_mov_002e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 163u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d0c, text +0x000b8c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 26112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d10, text +0x000b90.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_000d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words kawaigari_eor_01fdac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d5c, text +0x000bdc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_000d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d70, text +0x000bf0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 162u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d7c, text +0x000bfc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 159u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d84, text +0x000c04.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 160u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000db4, text +0x000c34.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 163u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dbc, text +0x000c3c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_cmp_000dbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 190u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000df4, text +0x000c74.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e9c, text +0x000d1c.
extern "C" __value_in_regs Words mysterygift_ldreq_0022ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eb4, text +0x000d34.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_000eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 720u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fa4, text +0x000e24.
extern "C" __value_in_regs Words gts_ldrne_01b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001120, text +0x000fa0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001124, text +0x000fa4.
extern "C" __value_in_regs Words gts_add_01b2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001154, text +0x000fd4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_str_001154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs Words bag_str_0121d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 72u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00115c, text +0x000fdc.
extern "C" __value_in_regs Words regulationselect_str_006a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 80u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words regulationselect_str_006aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 84u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001168, text +0x000fe8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_0013d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_str_001174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001178, text +0x000ff8.
extern "C" __value_in_regs Words regulationselect_str_006abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 92u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words regulationselect_str_006ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 96u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words regulationselect_str_006ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 100u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs Words regulationselect_str_006ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ac, text +0x00102c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_0011ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 720u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d0, text +0x001050.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_0011d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d4, text +0x001054.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001228, text +0x0010a8.
extern "C" __value_in_regs Words gts_add_01b344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001230, text +0x0010b0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0012a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001300, text +0x001180.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_001300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_00135c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 25600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001360, text +0x0011e0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 708u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00136c, text +0x0011ec.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001380, text +0x001200.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001384, text +0x001204.
extern "C" __value_in_regs Words regulationselect_mov_000f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a4, text +0x001224.
extern "C" __value_in_regs Words gts_sub_013920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013a8, text +0x001228.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldr_0013a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967240u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0013ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b0, text +0x001230.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013fc, text +0x00127c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_0013fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 720u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001420, text +0x0012a0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_001420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001460, text +0x0012e0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_001560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001468, text +0x0012e8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_001468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00146c, text +0x0012ec.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_00146c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 29u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_sub_001568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 1648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001698, text +0x001518.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d8, text +0x001658.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba8, text +0x001a28.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c7c, text +0x001afc.
extern "C" __value_in_regs Words sequenceplayer_mov_00b828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ddc, text +0x001c5c.
extern "C" __value_in_regs Words gts_ldr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de4, text +0x001c64.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 24576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de8, text +0x001c68.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 1712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dec, text +0x001c6c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e2c, text +0x001cac.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_001e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 720u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e50, text +0x001cd0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e60, text +0x001ce0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrb_001f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 713u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e78, text +0x001cf8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001e78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e80, text +0x001d00.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrhi_001e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e84, text +0x001d04.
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

// File 0x001e90, text +0x001d10.
extern "C" __value_in_regs Words resort_mul_012424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e94, text +0x001d14.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ed8, text +0x001d58.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_001ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 720u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f0c, text +0x001d8c.
extern "C" __value_in_regs Words joinfesta_ldr_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f4c, text +0x001dcc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrhi_001f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved5 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f58, text +0x001dd8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_001f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f60, text +0x001de0.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mov_001f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 91u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f64, text +0x001de4.
extern "C" __value_in_regs Words resort_mul_00c778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 * arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb0, text +0x001e30.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_001fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 720u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_mul_002028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 * arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00207c, text +0x001efc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_00207c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 26112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrb_002084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 205u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002090, text +0x001f10.
extern "C" __value_in_regs Words kisekae_add_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_add_0020e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 708u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020d8, text +0x001f58.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_ldrsb_002164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002104, text +0x001f84.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_addne_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = arg0 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00411c, text +0x003f9c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_strb_00411c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 720u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
