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

// File 0x0002a0, text +0x000120.
extern "C" __value_in_regs Words gts_cmn_0090b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 + 2147483649u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002ac, text +0x00012c.
extern "C" __value_in_regs Words resort_add_019768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0002f0, text +0x000170.
extern "C" __value_in_regs Words qrreader_add_0086ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000300, text +0x000180.
extern "C" __value_in_regs Words raderchart_add_000300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000330, text +0x0001b0.
extern "C" __value_in_regs Words raderchart_addeq_000330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000340, text +0x0001c0.
extern "C" __value_in_regs Words raderchart_add_000340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000344, text +0x0001c4.
extern "C" __value_in_regs Words raderchart_add_000344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg3 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005c0, text +0x000440.
extern "C" __value_in_regs Words bag_add_007d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg3 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005c4, text +0x000444.
extern "C" __value_in_regs Words raderchart_add_0005c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0005d0, text +0x000450.
extern "C" __value_in_regs Words raderchart_add_0005d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000694, text +0x000514.
extern "C" __value_in_regs Words raderchart_str_000694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 100u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000698, text +0x000518.
extern "C" __value_in_regs Words raderchart_ldr_000698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved6 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006ac, text +0x00052c.
extern "C" __value_in_regs Words raderchart_add_0006ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0006d4, text +0x000554.
extern "C" __value_in_regs Words staffroll_cmp_002568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000704, text +0x000584.
extern "C" __value_in_regs Words raderchart_ldr_000704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000718, text +0x000598.
extern "C" __value_in_regs Words raderchart_add_000718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00076c, text +0x0005ec.
extern "C" __value_in_regs Words raderchart_str_00076c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 120u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000774, text +0x0005f4.
extern "C" __value_in_regs Words raderchart_str_000774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 124u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007a0, text +0x000620.
extern "C" __value_in_regs Words kawaigari_ldr_019730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007a8, text +0x000628.
extern "C" __value_in_regs Words box_ldrb_0114d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0007b4, text +0x000634.
extern "C" __value_in_regs Words fieldmenu_add_00204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000818, text +0x000698.
extern "C" __value_in_regs Words fieldmenu_ldrb_0062f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000854, text +0x0006d4.
extern "C" __value_in_regs Words kawaigari_ldr_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008dc, text +0x00075c.
extern "C" __value_in_regs Words raderchart_strne_0008dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved6 + 4u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words raderchart_ldr_000920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000934, text +0x0007b4.
extern "C" __value_in_regs Words raderchart_ldr_000934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved8 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000938, text +0x0007b8.
extern "C" __value_in_regs Words raderchart_add_000938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000944, text +0x0007c4.
extern "C" __value_in_regs Words raderchart_movne_000944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000948, text +0x0007c8.
extern "C" __value_in_regs Words raderchart_mvnne_000948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved10 = ~3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a14, text +0x000894.
extern "C" __value_in_regs Words resort_add_0191ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a18, text +0x000898.
extern "C" __value_in_regs Words kawaigari_ldr_00e308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a1c, text +0x00089c.
extern "C" __value_in_regs Words kawaigari_str_00e30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg1 << 2)) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a44, text +0x0008c4.
extern "C" __value_in_regs Words raderchart_str_000a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg1) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a5c, text +0x0008dc.
extern "C" __value_in_regs Words raderchart_str_000a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 216u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a70, text +0x0008f0.
extern "C" __value_in_regs Words raderchart_strne_000a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg1 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bb0, text +0x000a30.
extern "C" __value_in_regs Words bag_ldr_0101d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 60u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd4, text +0x000a54.
extern "C" __value_in_regs Words kawaigari_add_01e78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bdc, text +0x000a5c.
extern "C" __value_in_regs Words raderchart_str_000bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (arg0 << 4)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be0, text +0x000a60.
extern "C" __value_in_regs Words box_ldr_027148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000be8, text +0x000a68.
extern "C" __value_in_regs Words raderchart_add_000be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bec, text +0x000a6c.
extern "C" __value_in_regs Words raderchart_str_000bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf4, text +0x000a74.
extern "C" __value_in_regs Words raderchart_add_000bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf8, text +0x000a78.
extern "C" __value_in_regs Words raderchart_str_000bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + saved9) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c10, text +0x000a90.
extern "C" __value_in_regs Words raderchart_add_000c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c14, text +0x000a94.
extern "C" __value_in_regs Words raderchart_str_000c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c1c, text +0x000a9c.
extern "C" __value_in_regs Words raderchart_str_000c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2)) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c34, text +0x000ab4.
extern "C" __value_in_regs Words raderchart_str_000c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 80u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c44, text +0x000ac4.
extern "C" __value_in_regs Words mysterygift_strb_007650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c6c, text +0x000aec.
extern "C" __value_in_regs Words box_strb_026390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c7c, text +0x000afc.
extern "C" __value_in_regs Words raderchart_ldr_000c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c8c, text +0x000b0c.
extern "C" __value_in_regs Words raderchart_ldr_000c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved6 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cb8, text +0x000b38.
extern "C" __value_in_regs Words raderchart_ldr_000cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cd4, text +0x000b54.
extern "C" __value_in_regs Words raderchart_ldrb_000cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dac, text +0x000c2c.
extern "C" __value_in_regs Words raderchart_cmp_000dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 252u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dc8, text +0x000c48.
extern "C" __value_in_regs Words raderchart_mov_000dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e08, text +0x000c88.
extern "C" __value_in_regs Words background_str_0020c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 152u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e0c, text +0x000c8c.
extern "C" __value_in_regs Words raderchart_ldrb_000e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e84, text +0x000d04.
extern "C" __value_in_regs Words gts_ldr_01a63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f48, text +0x000dc8.
extern "C" __value_in_regs Words raderchart_cmp_000f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 1065353216u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001084, text +0x000f04.
extern "C" __value_in_regs Words raderchart_strb_001084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 4u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00109c, text +0x000f1c.
extern "C" __value_in_regs Words raderchart_cmp_00109c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 3600u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f4, text +0x001274.
extern "C" __value_in_regs Words raderchart_add_0013f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001460, text +0x0012e0.
extern "C" __value_in_regs Words kawaigari_ldr_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b0, text +0x001330.
extern "C" __value_in_regs Words raderchart_add_0014b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015dc, text +0x00145c.
extern "C" __value_in_regs Words raderchart_ldrh_0015dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved8 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words raderchart_ldrh_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved8 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001648, text +0x0014c8.
extern "C" __value_in_regs Words raderchart_add_001648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001728, text +0x0015a8.
extern "C" __value_in_regs Words resort_ldr_008880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00174c, text +0x0015cc.
extern "C" __value_in_regs Words mysterygift_add_0092dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words raderchart_str_001914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001930, text +0x0017b0.
extern "C" __value_in_regs Words raderchart_strb_001930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 112u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words raderchart_str_00193c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 116u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c8, text +0x001848.
extern "C" __value_in_regs Words kisekae_add_0029d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a78, text +0x0018f8.
extern "C" __value_in_regs Words kawaigari_add_01e860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a84, text +0x001904.
extern "C" __value_in_regs Words gts_str_00e630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words gts_add_0195f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b70, text +0x0019f0.
extern "C" __value_in_regs Words kawaigari_sub_01e974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f50, text +0x001dd0.
extern "C" __value_in_regs Words raderchart_add_001f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f54, text +0x001dd4.
extern "C" __value_in_regs Words raderchart_add_001f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f5c, text +0x001ddc.
extern "C" __value_in_regs Words raderchart_ldrb_001f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f70, text +0x001df0.
extern "C" __value_in_regs Words resort_lsr_0223d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp >> 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f78, text +0x001df8.
extern "C" __value_in_regs Words resort_sub_016724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp - (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f7c, text +0x001dfc.
extern "C" __value_in_regs Words kawaigari_lsr_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f84, text +0x001e04.
extern "C" __value_in_regs Words joinfesta_sub_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f88, text +0x001e08.
extern "C" __value_in_regs Words raderchart_add_001f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = saved6 + (temp << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa0, text +0x001e20.
extern "C" __value_in_regs Words raderchart_add_002024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002000, text +0x001e80.
extern "C" __value_in_regs Words resort_add_00c798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002020, text +0x001ea0.
extern "C" __value_in_regs Words bag_add_0083bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
