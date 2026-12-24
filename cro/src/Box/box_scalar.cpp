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

// File 0x000ee0, text +0x000d60.
extern "C" __value_in_regs Words box_mvn_000ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = ~59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f18, text +0x000d98.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f2c, text +0x000dac.
extern "C" __value_in_regs Words box_mov_01cad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f30, text +0x000db0.
extern "C" __value_in_regs Words box_strb_01bd14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 106u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f5c, text +0x000ddc.
extern "C" __value_in_regs Words box_mvn_000f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = ~79u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f98, text +0x000e18.
extern "C" __value_in_regs Words box_mov_021350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs Words box_str_028324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 88u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00108c, text +0x000f0c.
extern "C" __value_in_regs Words box_mov_00108c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words box_mov_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words box_strb_01c734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 106u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001110, text +0x000f90.
extern "C" __value_in_regs Words box_ldrb_001110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 103u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001118, text +0x000f98.
extern "C" __value_in_regs Words box_movne_001118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00111c, text +0x000f9c.
extern "C" __value_in_regs Words box_strne_00111c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001120, text +0x000fa0.
extern "C" __value_in_regs Words box_ldreq_001120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words box_ldrb_01c6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001170, text +0x000ff0.
extern "C" __value_in_regs Words box_strb_01c704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 102u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words box_mov_01c718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ac, text +0x00102c.
extern "C" __value_in_regs Words box_add_020ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b4, text +0x001034.
extern "C" __value_in_regs Words box_ldr_020938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011d8, text +0x001058.
extern "C" __value_in_regs Words box_addne_02095c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011ec, text +0x00106c.
extern "C" __value_in_regs Words box_str_020970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 80u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00120c, text +0x00108c.
extern "C" __value_in_regs Words box_ldrb_0209a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001210, text +0x001090.
extern "C" __value_in_regs Words box_ldrh_0209a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001300, text +0x001180.
extern "C" __value_in_regs Words box_ldr_001300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001304, text +0x001184.
extern "C" __value_in_regs Words box_ldr_001304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001314, text +0x001194.
extern "C" __value_in_regs Words box_ldr_0208fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001320, text +0x0011a0.
extern "C" __value_in_regs Words box_ldr_00235c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001494, text +0x001314.
extern "C" __value_in_regs Words box_mov_0023b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words box_uxth_00153c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<unsigned short>(saved11);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001564, text +0x0013e4.
extern "C" __value_in_regs Words box_str_001564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 124u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00156c, text +0x0013ec.
extern "C" __value_in_regs Words box_strb_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001570, text +0x0013f0.
extern "C" __value_in_regs Words box_str_001570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 140u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words box_uxth_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<unsigned short>(saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d8, text +0x001458.
extern "C" __value_in_regs Words box_strb_0015d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e0, text +0x001460.
extern "C" __value_in_regs Words box_str_0015e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words box_mov_022798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs Words box_mov_01c864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001964, text +0x0017e4.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019c0, text +0x001840.
extern "C" __value_in_regs Words box_mov_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019e8, text +0x001868.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a30, text +0x0018b0.
extern "C" __value_in_regs Words box_mov_001a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words box_mov_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ae0, text +0x001960.
extern "C" __value_in_regs Words box_add_020b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aec, text +0x00196c.
extern "C" __value_in_regs Words box_str_01f330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 112u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b50, text +0x0019d0.
extern "C" __value_in_regs Words box_strb_001b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 106u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b5c, text +0x0019dc.
extern "C" __value_in_regs Words box_strb_001b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 107u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b68, text +0x0019e8.
extern "C" __value_in_regs Words box_strb_008f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c94, text +0x001b14.
extern "C" __value_in_regs Words box_uxth_001e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d08, text +0x001b88.
extern "C" __value_in_regs Words box_mov_002158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d10, text +0x001b90.
extern "C" __value_in_regs Words box_strb_01ec94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 106u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d18, text +0x001b98.
extern "C" __value_in_regs Words box_ldrh_020aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d1c, text +0x001b9c.
extern "C" __value_in_regs Words box_strb_01eca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 107u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d48, text +0x001bc8.
extern "C" __value_in_regs Words box_str_001d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d50, text +0x001bd0.
extern "C" __value_in_regs Words box_strb_001d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 188u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d7c, text +0x001bfc.
extern "C" __value_in_regs Words box_ldr_018434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e64, text +0x001ce4.
extern "C" __value_in_regs Words box_moveq_001e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e68, text +0x001ce8.
extern "C" __value_in_regs Words box_movne_001e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec8, text +0x001d48.
extern "C" __value_in_regs Words box_mov_001ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs Words box_str_027ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 96u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fac, text +0x001e2c.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe8, text +0x001e68.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words box_add_017984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023d0, text +0x002250.
extern "C" __value_in_regs Words box_mov_021f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002470, text +0x0022f0.
extern "C" __value_in_regs Words box_str_0207f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 104u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words box_strb_0024d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002504, text +0x002384.
extern "C" __value_in_regs Words box_ldrsb_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002584, text +0x002404.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002598, text +0x002418.
extern "C" __value_in_regs Words box_moveq_015a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002664, text +0x0024e4.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027bc, text +0x00263c.
extern "C" __value_in_regs Words box_ldrb_0027bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a8, text +0x002828.
extern "C" __value_in_regs Words box_ldr_020b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a8c, text +0x00290c.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c18, text +0x002a98.
extern "C" __value_in_regs Words box_ldrb_003488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 34u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d14, text +0x002b94.
extern "C" __value_in_regs Words box_add_002d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs Words box_sub_01c67c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dec, text +0x002c6c.
extern "C" __value_in_regs Words box_ldrb_002dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 293u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e58, text +0x002cd8.
extern "C" __value_in_regs Words box_strb_002ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 293u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec4, text +0x002d44.
extern "C" __value_in_regs Words box_ldrb_002ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 38u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs Words box_strb_015dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 294u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words box_str_002fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 280u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fec, text +0x002e6c.
extern "C" __value_in_regs Words box_add_0276a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 226u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003040, text +0x002ec0.
extern "C" __value_in_regs Words box_mov_00495c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00308c, text +0x002f0c.
extern "C" __value_in_regs Words box_strb_00308c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 285u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003094, text +0x002f14.
extern "C" __value_in_regs Words box_mov_003094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030e0, text +0x002f60.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003118, text +0x002f98.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c0, text +0x003040.
extern "C" __value_in_regs Words box_ldrne_0031c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003200, text +0x003080.
extern "C" __value_in_regs Words box_ldrb_003200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00322c, text +0x0030ac.
extern "C" __value_in_regs Words box_ldrb_0199e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 34u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003234, text +0x0030b4.
extern "C" __value_in_regs Words box_ldrbeq_003234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 35u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032e0, text +0x003160.
extern "C" __value_in_regs Words box_ldr_0033a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 96u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003370, text +0x0031f0.
extern "C" __value_in_regs Words box_ldr_003370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00338c, text +0x00320c.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033d0, text +0x003250.
extern "C" __value_in_regs Words box_add_0033d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003434, text +0x0032b4.
extern "C" __value_in_regs Words box_ldrb_01a2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 303u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003458, text +0x0032d8.
extern "C" __value_in_regs Words box_strb_003458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 303u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00347c, text +0x0032fc.
extern "C" __value_in_regs Words box_strb_01638c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034b8, text +0x003338.
extern "C" __value_in_regs Words box_strb_018580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 290u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003534, text +0x0033b4.
extern "C" __value_in_regs Words box_strb_016340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 288u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003538, text +0x0033b8.
extern "C" __value_in_regs Words box_ldrb_003538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 45u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003554, text +0x0033d4.
extern "C" __value_in_regs Words box_ldrb_019a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a0, text +0x003420.
extern "C" __value_in_regs Words box_strb_0035a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 301u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c8, text +0x003448.
extern "C" __value_in_regs Words box_strb_019adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 286u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035cc, text +0x00344c.
extern "C" __value_in_regs Words box_ldrb_01a3bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 46u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003614, text +0x003494.
extern "C" __value_in_regs Words box_strb_003614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 302u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003660, text +0x0034e0.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00366c, text +0x0034ec.
extern "C" __value_in_regs Words box_ldrne_00366c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003684, text +0x003504.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036cc, text +0x00354c.
extern "C" __value_in_regs Words box_mov_0036cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 217u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e0, text +0x003560.
extern "C" __value_in_regs Words box_mov_0036e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 218u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036f4, text +0x003574.
extern "C" __value_in_regs Words box_mov_0036f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 219u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words box_mov_003708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00372c, text +0x0035ac.
extern "C" __value_in_regs Words box_ldr_01ac88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00378c, text +0x00360c.
extern "C" __value_in_regs Words box_ldr_01c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037d0, text +0x003650.
extern "C" __value_in_regs Words box_ldr_0037d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs Words box_sub_00933c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d4, text +0x003754.
extern "C" __value_in_regs Words box_mov_0038d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d8, text +0x003758.
extern "C" __value_in_regs Words box_mov_0038d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 178u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003938, text +0x0037b8.
extern "C" __value_in_regs Words box_add_015e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003948, text +0x0037c8.
extern "C" __value_in_regs Words box_add_015e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 227u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d4, text +0x003854.
extern "C" __value_in_regs Words box_mov_0197f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 165u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a18, text +0x003898.
extern "C" __value_in_regs Words box_mov_01982c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 167u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a4c, text +0x0038cc.
extern "C" __value_in_regs Words box_ldrb_01b080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a58, text +0x0038d8.
extern "C" __value_in_regs Words box_strb_01b08c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a9c, text +0x00391c.
extern "C" __value_in_regs Words box_str_027068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aec, text +0x00396c.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b14, text +0x003994.
extern "C" __value_in_regs Words box_str_027074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b3c, text +0x0039bc.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b8c, text +0x003a0c.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba0, text +0x003a20.
extern "C" __value_in_regs Words box_ldrne_003ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ba8, text +0x003a28.
extern "C" __value_in_regs Words box_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bc8, text +0x003a48.
extern "C" __value_in_regs Words box_mov_01a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c18, text +0x003a98.
extern "C" __value_in_regs Words box_mov_003c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c7c, text +0x003afc.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e34, text +0x003cb4.
extern "C" __value_in_regs Words box_ldr_003e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg1 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e3c, text +0x003cbc.
extern "C" __value_in_regs Words box_strne_003e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 268u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e44, text +0x003cc4.
extern "C" __value_in_regs Words box_moveq_018b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e58, text +0x003cd8.
extern "C" __value_in_regs Words box_moveq_003e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e64, text +0x003ce4.
extern "C" __value_in_regs Words box_moveq_003e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ea4, text +0x003d24.
extern "C" __value_in_regs Words box_str_003ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 228u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec0, text +0x003d40.
extern "C" __value_in_regs Words box_ldrh_003ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eec, text +0x003d6c.
extern "C" __value_in_regs Words box_strh_003fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 48u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef0, text +0x003d70.
extern "C" __value_in_regs Words box_strh_003ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 50u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef4, text +0x003d74.
extern "C" __value_in_regs Words box_strh_003ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f0c, text +0x003d8c.
extern "C" __value_in_regs Words box_ldrh_003f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words box_strh_003f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f24, text +0x003da4.
extern "C" __value_in_regs Words box_mov_003f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f28, text +0x003da8.
extern "C" __value_in_regs Words box_mov_003f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 175u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f88, text +0x003e08.
extern "C" __value_in_regs Words box_add_003f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f98, text +0x003e18.
extern "C" __value_in_regs Words box_add_003f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 227u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fc0, text +0x003e40.
extern "C" __value_in_regs Words box_strh_003fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 50u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd8, text +0x003e58.
extern "C" __value_in_regs Words box_strheq_003fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned short *>(saved4 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs Words box_ldrb_016df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 285u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004164, text +0x003fe4.
extern "C" __value_in_regs Words box_ldrb_0185e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 287u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b0, text +0x004030.
extern "C" __value_in_regs Words box_strb_0041b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 287u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041b4, text +0x004034.
extern "C" __value_in_regs Words box_strb_0041b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 297u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041fc, text +0x00407c.
extern "C" __value_in_regs Words box_strb_0041fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 288u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004228, text +0x0040a8.
extern "C" __value_in_regs Words box_strb_004228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004250, text +0x0040d0.
extern "C" __value_in_regs Words box_mov_019d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004280, text +0x004100.
extern "C" __value_in_regs Words box_strb_01413c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00428c, text +0x00410c.
extern "C" __value_in_regs Words box_ldr_0062d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004298, text +0x004118.
extern "C" __value_in_regs Words box_ldr_004298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042bc, text +0x00413c.
extern "C" __value_in_regs Words box_ldrb_018174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 42u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044ac, text +0x00432c.
extern "C" __value_in_regs Words box_mov_019dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 155u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00451c, text +0x00439c.
extern "C" __value_in_regs Words box_mov_01a9c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 162u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004568, text +0x0043e8.
extern "C" __value_in_regs Words box_add_013888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045cc, text +0x00444c.
extern "C" __value_in_regs Words box_ldrb_00517c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045d4, text +0x004454.
extern "C" __value_in_regs Words box_strb_015cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045fc, text +0x00447c.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00465c, text +0x0044dc.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004680, text +0x004500.
extern "C" __value_in_regs Words box_subne_004680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg1 - 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046dc, text +0x00455c.
extern "C" __value_in_regs Words box_ldrb_0046dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 290u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004978, text +0x0047f8.
extern "C" __value_in_regs Words box_strb_004978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 287u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a44, text +0x0048c4.
extern "C" __value_in_regs Words box_add_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a64, text +0x0048e4.
extern "C" __value_in_regs Words box_ldr_004a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a94, text +0x004914.
extern "C" __value_in_regs Words box_add_004a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab0, text +0x004930.
extern "C" __value_in_regs Words box_add_004ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ac4, text +0x004944.
extern "C" __value_in_regs Words box_ldrb_004ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 310u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae0, text +0x004960.
extern "C" __value_in_regs Words box_ldr_004afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 4294967292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b0c, text +0x00498c.
extern "C" __value_in_regs Words box_strb_004b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 310u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b2c, text +0x0049ac.
extern "C" __value_in_regs Words box_strb_004b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 311u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b38, text +0x0049b8.
extern "C" __value_in_regs Words box_ldrb_004b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 311u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b80, text +0x004a00.
extern "C" __value_in_regs Words box_str_004b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 244u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b84, text +0x004a04.
extern "C" __value_in_regs Words box_strb_004b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 311u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b94, text +0x004a14.
extern "C" __value_in_regs Words box_mov_004b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b98, text +0x004a18.
extern "C" __value_in_regs Words box_mov_004b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words box_add_004cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words box_add_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words box_ldrb_004d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 293u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e08, text +0x004c88.
extern "C" __value_in_regs Words box_strb_004e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 293u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e84, text +0x004d04.
extern "C" __value_in_regs Words box_mov_013e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e88, text +0x004d08.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ea0, text +0x004d20.
extern "C" __value_in_regs Words box_cmp_018dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f1c, text +0x004d9c.
extern "C" __value_in_regs Words box_ldrb_01e1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f48, text +0x004dc8.
extern "C" __value_in_regs Words box_ldr_006bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f54, text +0x004dd4.
extern "C" __value_in_regs Words box_ldr_017d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 84u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f94, text +0x004e14.
extern "C" __value_in_regs Words box_ldrb_017fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005014, text +0x004e94.
extern "C" __value_in_regs Words box_ldr_005014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00505c, text +0x004edc.
extern "C" __value_in_regs Words box_movgt_00505c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005060, text +0x004ee0.
extern "C" __value_in_regs Words box_movgt_005060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved4 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005090, text +0x004f10.
extern "C" __value_in_regs Words box_moveq_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005134, text +0x004fb4.
extern "C" __value_in_regs Words box_sub_005134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005174, text +0x004ff4.
extern "C" __value_in_regs Words box_add_005174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00519c, text +0x00501c.
extern "C" __value_in_regs Words box_mov_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a0, text +0x005020.
extern "C" __value_in_regs Words box_movlt_0051a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved10 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051b0, text +0x005030.
extern "C" __value_in_regs Words box_movgt_0051b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051c0, text +0x005040.
extern "C" __value_in_regs Words box_sub_0051c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051c8, text +0x005048.
extern "C" __value_in_regs Words box_sublt_0051c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved8 = saved4 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d4, text +0x005054.
extern "C" __value_in_regs Words box_sub_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051dc, text +0x00505c.
extern "C" __value_in_regs Words box_sublt_0051dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved9 = saved7 - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e4, text +0x005064.
extern "C" __value_in_regs Words box_mov_0198dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 198u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e8, text +0x005168.
extern "C" __value_in_regs Words box_ldr_0052e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00532c, text +0x0051ac.
extern "C" __value_in_regs Words box_add_006680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053b8, text +0x005238.
extern "C" __value_in_regs Words box_add_0138c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053bc, text +0x00523c.
extern "C" __value_in_regs Words box_add_012904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005494, text +0x005314.
extern "C" __value_in_regs Words box_cmp_01ea44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055a0, text +0x005420.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055d4, text +0x005454.
extern "C" __value_in_regs Words box_add_0055d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055dc, text +0x00545c.
extern "C" __value_in_regs Words box_ldrh_0055dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005604, text +0x005484.
extern "C" __value_in_regs Words box_ldrsh_00563c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<short *>(saved4 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00561c, text +0x00549c.
extern "C" __value_in_regs Words box_bicls_00561c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005620, text +0x0054a0.
extern "C" __value_in_regs Words box_orrls_005620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005628, text +0x0054a8.
extern "C" __value_in_regs Words box_sub_005628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00562c, text +0x0054ac.
extern "C" __value_in_regs Words box_bic_005704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005640, text +0x0054c0.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00564c, text +0x0054cc.
extern "C" __value_in_regs Words box_orr_01d1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005650, text +0x0054d0.
extern "C" __value_in_regs Words box_lsl_01d1b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005654, text +0x0054d4.
extern "C" __value_in_regs Words box_bic_01d25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005658, text +0x0054d8.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005660, text +0x0054e0.
extern "C" __value_in_regs Words box_lsl_01d1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005664, text +0x0054e4.
extern "C" __value_in_regs Words box_and_01d26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 & 16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005674, text +0x0054f4.
extern "C" __value_in_regs Words box_orr_0056a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 | (saved5 << 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00567c, text +0x0054fc.
extern "C" __value_in_regs Words box_orr_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005680, text +0x005500.
extern "C" __value_in_regs Words box_lsl_005680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs Words box_lsl_005690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f0, text +0x005570.
extern "C" __value_in_regs Words box_cmp_0056f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 239u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f4, text +0x005574.
extern "C" __value_in_regs Words box_biccs_0056f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056f8, text +0x005578.
extern "C" __value_in_regs Words box_orrcs_0056f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 | saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005710, text +0x005590.
extern "C" __value_in_regs Words box_bic_005710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005718, text +0x005598.
extern "C" __value_in_regs Words box_lsl_005718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00571c, text +0x00559c.
extern "C" __value_in_regs Words box_and_01d17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005724, text +0x0055a4.
extern "C" __value_in_regs Words box_and_005724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 & 16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00572c, text +0x0055ac.
extern "C" __value_in_regs Words box_orr_011de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005760, text +0x0055e0.
extern "C" __value_in_regs Words box_ldrh_005760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005768, text +0x0055e8.
extern "C" __value_in_regs Words box_strh_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005878, text +0x0056f8.
extern "C" __value_in_regs Words box_mov_005878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00588c, text +0x00570c.
extern "C" __value_in_regs Words box_add_00588c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 604u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005894, text +0x005714.
extern "C" __value_in_regs Words box_add_005894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 616u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a0, text +0x005720.
extern "C" __value_in_regs Words box_add_0058a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 648u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a4, text +0x005724.
extern "C" __value_in_regs Words box_add_0058a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 664u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058a8, text +0x005728.
extern "C" __value_in_regs Words box_ldr_0058a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058b8, text +0x005738.
extern "C" __value_in_regs Words box_add_0058b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c0, text +0x005740.
extern "C" __value_in_regs Words box_add_0058c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 652u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058d4, text +0x005754.
extern "C" __value_in_regs Words box_mov_0058d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005904, text +0x005784.
extern "C" __value_in_regs Words box_add_005904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 604u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005908, text +0x005788.
extern "C" __value_in_regs Words box_add_005908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 544u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005914, text +0x005794.
extern "C" __value_in_regs Words box_ldr_005974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00591c, text +0x00579c.
extern "C" __value_in_regs Words box_str_00649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00593c, text +0x0057bc.
extern "C" __value_in_regs Words box_add_00593c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005940, text +0x0057c0.
extern "C" __value_in_regs Words box_add_005940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005944, text +0x0057c4.
extern "C" __value_in_regs Words box_add_005944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00596c, text +0x0057ec.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005994, text +0x005814.
extern "C" __value_in_regs Words box_ldr_005994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005998, text +0x005818.
extern "C" __value_in_regs Words box_ldr_005998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a24, text +0x0058a4.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a6c, text +0x0058ec.
extern "C" __value_in_regs Words box_sub_005a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 - 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005aa0, text +0x005920.
extern "C" __value_in_regs Words box_ldr_005c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ac4, text +0x005944.
extern "C" __value_in_regs Words box_ldrb_005ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005adc, text +0x00595c.
extern "C" __value_in_regs Words box_mov_005adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005af4, text +0x005974.
extern "C" __value_in_regs Words box_mov_005af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b10, text +0x005990.
extern "C" __value_in_regs Words box_mov_005b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 187u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b3c, text +0x0059bc.
extern "C" __value_in_regs Words box_ldr_0176b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bc8, text +0x005a48.
extern "C" __value_in_regs Words box_mov_005bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c00, text +0x005a80.
extern "C" __value_in_regs Words box_mov_005c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c1c, text +0x005a9c.
extern "C" __value_in_regs Words box_mov_005d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c9c, text +0x005b1c.
extern "C" __value_in_regs Words box_ldrb_005c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 291u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cd8, text +0x005b58.
extern "C" __value_in_regs Words box_add_005cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d28, text +0x005ba8.
extern "C" __value_in_regs Words box_mov_005d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d44, text +0x005bc4.
extern "C" __value_in_regs Words box_mov_005d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e10, text +0x005c90.
extern "C" __value_in_regs Words box_uxth_005e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e40, text +0x005cc0.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e68, text +0x005ce8.
extern "C" __value_in_regs Words box_mov_005e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005eac, text +0x005d2c.
extern "C" __value_in_regs Words box_cmp_02527c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ec0, text +0x005d40.
extern "C" __value_in_regs Words box_ldrb_005ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 310u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ecc, text +0x005d4c.
extern "C" __value_in_regs Words box_strbne_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 310u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ed0, text +0x005d50.
extern "C" __value_in_regs Words box_ldr_005ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 140u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ef4, text +0x005d74.
extern "C" __value_in_regs Words box_strb_005ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 311u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f30, text +0x005db0.
extern "C" __value_in_regs Words box_ldrb_0208e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f54, text +0x005dd4.
extern "C" __value_in_regs Words box_strh_005fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 248u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f58, text +0x005dd8.
extern "C" __value_in_regs Words box_strh_005fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 250u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fac, text +0x005e2c.
extern "C" __value_in_regs Words box_streq_005fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 244u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006024, text +0x005ea4.
extern "C" __value_in_regs Words box_ldrh_006024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006028, text +0x005ea8.
extern "C" __value_in_regs Words box_add_006044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00602c, text +0x005eac.
extern "C" __value_in_regs Words box_cmp_00602c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006040, text +0x005ec0.
extern "C" __value_in_regs Words box_ldrh_006040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 250u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006078, text +0x005ef8.
extern "C" __value_in_regs Words box_str_006078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 244u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00621c, text +0x00609c.
extern "C" __value_in_regs Words box_ldrb_00621c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00625c, text +0x0060dc.
extern "C" __value_in_regs Words box_ldr_0062e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a8, text +0x006128.
extern "C" __value_in_regs Words box_ldrb_0062a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 41u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006330, text +0x0061b0.
extern "C" __value_in_regs Words box_strb_0139a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 297u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063e4, text +0x006264.
extern "C" __value_in_regs Words box_orr_01a77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006408, text +0x006288.
extern "C" __value_in_regs Words box_mov_006408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006420, text +0x0062a0.
extern "C" __value_in_regs Words box_add_006420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 988u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006424, text +0x0062a4.
extern "C" __value_in_regs Words box_add_006424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1004u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006428, text +0x0062a8.
extern "C" __value_in_regs Words box_ldr_006428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1016u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006440, text +0x0062c0.
extern "C" __value_in_regs Words box_add_024b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00644c, text +0x0062cc.
extern "C" __value_in_regs Words box_ldr_00644c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006454, text +0x0062d4.
extern "C" __value_in_regs Words box_mov_00a4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006484, text +0x006304.
extern "C" __value_in_regs Words box_add_006484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006488, text +0x006308.
extern "C" __value_in_regs Words box_add_006488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064c0, text +0x006340.
extern "C" __value_in_regs Words box_add_0064c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006514, text +0x006394.
extern "C" __value_in_regs Words box_ldr_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006544, text +0x0063c4.
extern "C" __value_in_regs Words box_add_006544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 231u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006914, text +0x006794.
extern "C" __value_in_regs Words box_ldr_006914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = *reinterpret_cast<unsigned *>(base + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006934, text +0x0067b4.
extern "C" __value_in_regs Words box_ldr_006a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006948, text +0x0067c8.
extern "C" __value_in_regs Words box_ldr_006948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006960, text +0x0067e0.
extern "C" __value_in_regs Words box_add_006960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00696c, text +0x0067ec.
extern "C" __value_in_regs Words box_add_00696c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006978, text +0x0067f8.
extern "C" __value_in_regs Words box_add_006978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006980, text +0x006800.
extern "C" __value_in_regs Words box_add_006980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006988, text +0x006808.
extern "C" __value_in_regs Words box_add_006988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006998, text +0x006818.
extern "C" __value_in_regs Words box_add_006998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069a0, text +0x006820.
extern "C" __value_in_regs Words box_add_0069a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069a8, text +0x006828.
extern "C" __value_in_regs Words box_add_0069a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a00, text +0x006880.
extern "C" __value_in_regs Words box_strb_006a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 287u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a10, text +0x006890.
extern "C" __value_in_regs Words box_strb_019a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 290u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a1c, text +0x00689c.
extern "C" __value_in_regs Words box_strb_006a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 291u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006af4, text +0x006974.
extern "C" __value_in_regs Words box_strb_006af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 298u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b2c, text +0x0069ac.
extern "C" __value_in_regs Words box_mov_006b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ba8, text +0x006a28.
extern "C" __value_in_regs Words box_ldrb_024428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bc8, text +0x006a48.
extern "C" __value_in_regs Words box_strb_006bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 290u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c28, text +0x006aa8.
extern "C" __value_in_regs Words box_mov_006c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 189u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words box_strb_006ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 284u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cb8, text +0x006b38.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d44, text +0x006bc4.
extern "C" __value_in_regs Words box_mov_015e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d48, text +0x006bc8.
extern "C" __value_in_regs Words box_mov_015e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 175u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e00, text +0x006c80.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e04, text +0x006c84.
extern "C" __value_in_regs Words box_str_006e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e48, text +0x006cc8.
extern "C" __value_in_regs Words box_strb_006e48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 295u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ecc, text +0x006d4c.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f18, text +0x006d98.
extern "C" __value_in_regs Words box_str_006f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f1c, text +0x006d9c.
extern "C" __value_in_regs Words box_str_006f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 264u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f2c, text +0x006dac.
extern "C" __value_in_regs Words box_ldrb_006f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 293u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f48, text +0x006dc8.
extern "C" __value_in_regs Words box_add_006f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f9c, text +0x006e1c.
extern "C" __value_in_regs Words box_ldrh_006f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fa0, text +0x006e20.
extern "C" __value_in_regs Words box_ldrb_006fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c4, text +0x006f44.
extern "C" __value_in_regs Words box_add_0070c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00714c, text +0x006fcc.
extern "C" __value_in_regs Words box_str_016638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007150, text +0x006fd0.
extern "C" __value_in_regs Words box_add_007150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007158, text +0x006fd8.
extern "C" __value_in_regs Words box_add_007158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007174, text +0x006ff4.
extern "C" __value_in_regs Words box_add_007174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007180, text +0x007000.
extern "C" __value_in_regs Words box_strb_007180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 285u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007188, text +0x007008.
extern "C" __value_in_regs Words box_strh_007188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007190, text +0x007010.
extern "C" __value_in_regs Words box_str_016a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 240u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007194, text +0x007014.
extern "C" __value_in_regs Words box_strb_007194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 295u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00719c, text +0x00701c.
extern "C" __value_in_regs Words box_strb_00719c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 310u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071a0, text +0x007020.
extern "C" __value_in_regs Words box_strb_0071a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 299u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007260, text +0x0070e0.
extern "C" __value_in_regs Words box_str_027bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 92u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00729c, text +0x00711c.
extern "C" __value_in_regs Words box_movcc_00729c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072a0, text +0x007120.
extern "C" __value_in_regs Words box_movcs_0072a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074cc, text +0x00734c.
extern "C" __value_in_regs Words box_str_00f114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e4, text +0x007364.
extern "C" __value_in_regs Words box_sub_009608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007508, text +0x007388.
extern "C" __value_in_regs Words box_str_007508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 112u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075c8, text +0x007448.
extern "C" __value_in_regs Words box_add_0075c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077bc, text +0x00763c.
extern "C" __value_in_regs Words box_add_0077bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077dc, text +0x00765c.
extern "C" __value_in_regs Words box_ldr_0077dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007800, text +0x007680.
extern "C" __value_in_regs Words box_ldr_007800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007890, text +0x007710.
extern "C" __value_in_regs Words box_ldrb_025ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 59u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00798c, text +0x00780c.
extern "C" __value_in_regs Words box_ldrb_017908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007998, text +0x007818.
extern "C" __value_in_regs Words box_streq_009914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079a4, text +0x007824.
extern "C" __value_in_regs Words box_ldrb_0079a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 299u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c8, text +0x007848.
extern "C" __value_in_regs Words box_ldrb_0079c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 281u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079dc, text +0x00785c.
extern "C" __value_in_regs Words box_strb_0079dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 59u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a0c, text +0x00788c.
extern "C" __value_in_regs Words box_strb_007a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 280u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a1c, text +0x00789c.
extern "C" __value_in_regs Words box_ldr_018664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a5c, text +0x0078dc.
extern "C" __value_in_regs Words box_mov_007a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a70, text +0x0078f0.
extern "C" __value_in_regs Words box_ldreq_007a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a88, text +0x007908.
extern "C" __value_in_regs Words box_mov_01ca8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a94, text +0x007914.
extern "C" __value_in_regs Words box_strb_007a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 283u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa8, text +0x007928.
extern "C" __value_in_regs Words box_strb_007aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 103u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007af0, text +0x007970.
extern "C" __value_in_regs Words box_str_008d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b04, text +0x007984.
extern "C" __value_in_regs Words box_strb_008d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 280u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b10, text +0x007990.
extern "C" __value_in_regs Words box_ldr_008c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c84, text +0x007b04.
extern "C" __value_in_regs Words box_moveq_007c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d00, text +0x007b80.
extern "C" __value_in_regs Words box_ldrb_025370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd4, text +0x007c54.
extern "C" __value_in_regs Words box_add_007dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df0, text +0x007c70.
extern "C" __value_in_regs Words box_ldr_016438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df8, text +0x007c78.
extern "C" __value_in_regs Words box_ldrb_025c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e00, text +0x007c80.
extern "C" __value_in_regs Words box_mov_007e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e20, text +0x007ca0.
extern "C" __value_in_regs Words box_strbeq_007e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 283u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e68, text +0x007ce8.
extern "C" __value_in_regs Words box_strb_0085a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 280u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007edc, text +0x007d5c.
extern "C" __value_in_regs Words box_str_007edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 272u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080f8, text +0x007f78.
extern "C" __value_in_regs Words box_ldr_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083c4, text +0x008244.
extern "C" __value_in_regs Words box_strb_0083c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 280u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00841c, text +0x00829c.
extern "C" __value_in_regs Words box_add_0084ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00855c, text +0x0083dc.
extern "C" __value_in_regs Words box_strb_01cadc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 106u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008730, text +0x0085b0.
extern "C" __value_in_regs Words box_strb_008864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 59u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008770, text +0x0085f0.
extern "C" __value_in_regs Words box_strb_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 280u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00878c, text +0x00860c.
extern "C" __value_in_regs Words box_add_00878c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008830, text +0x0086b0.
extern "C" __value_in_regs Words box_ldrb_0088cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008900, text +0x008780.
extern "C" __value_in_regs Words box_strb_008900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b40, text +0x0089c0.
extern "C" __value_in_regs Words box_strb_00a438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 283u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c08, text +0x008a88.
extern "C" __value_in_regs Words box_str_008d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008de8, text +0x008c68.
extern "C" __value_in_regs Words box_add_00e998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e44, text +0x008cc4.
extern "C" __value_in_regs Words box_ldrh_008e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e4c, text +0x008ccc.
extern "C" __value_in_regs Words box_strb_008e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 104u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f00, text +0x008d80.
extern "C" __value_in_regs Words box_mov_00bc18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f24, text +0x008da4.
extern "C" __value_in_regs Words box_strb_008f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 283u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f68, text +0x008de8.
extern "C" __value_in_regs Words box_addne_008f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg1 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009010, text +0x008e90.
extern "C" __value_in_regs Words box_ldrb_019250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009014, text +0x008e94.
extern "C" __value_in_regs Words box_ldrb_009014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00902c, text +0x008eac.
extern "C" __value_in_regs Words box_sub_00902c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00904c, text +0x008ecc.
extern "C" __value_in_regs Words box_ldrb_00907c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009050, text +0x008ed0.
extern "C" __value_in_regs Words box_ldrb_009080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009054, text +0x008ed4.
extern "C" __value_in_regs Words box_cmp_015c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090a4, text +0x008f24.
extern "C" __value_in_regs Words box_strb_0090a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 98u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090cc, text +0x008f4c.
extern "C" __value_in_regs Words box_ldrh_0090cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009104, text +0x008f84.
extern "C" __value_in_regs Words box_strh_015750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 96u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009158, text +0x008fd8.
extern "C" __value_in_regs Words box_ldrh_01595c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg2 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00915c, text +0x008fdc.
extern "C" __value_in_regs Words box_ldrb_015c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009318, text +0x009198.
extern "C" __value_in_regs Words box_cmp_024c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094ec, text +0x00936c.
extern "C" __value_in_regs Words box_strb_0094ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 103u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094fc, text +0x00937c.
extern "C" __value_in_regs Words box_ldr_0094fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 268u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009500, text +0x009380.
extern "C" __value_in_regs Words box_cmp_009500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009504, text +0x009384.
extern "C" __value_in_regs Words box_subcc_009504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00965c, text +0x0094dc.
extern "C" __value_in_regs Words box_ldr_01aec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009674, text +0x0094f4.
extern "C" __value_in_regs Words box_sub_009674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096fc, text +0x00957c.
extern "C" __value_in_regs Words box_ldr_0096fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009728, text +0x0095a8.
extern "C" __value_in_regs Words box_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00972c, text +0x0095ac.
extern "C" __value_in_regs Words box_ldrb_015c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009740, text +0x0095c0.
extern "C" __value_in_regs Words box_sub_009740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009748, text +0x0095c8.
extern "C" __value_in_regs Words box_sublt_0097b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009754, text +0x0095d4.
extern "C" __value_in_regs Words box_movle_0097bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved6 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009778, text +0x0095f8.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097a8, text +0x009628.
extern "C" __value_in_regs Words box_add_0097a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097f8, text +0x009678.
extern "C" __value_in_regs Words box_add_01533c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009804, text +0x009684.
extern "C" __value_in_regs Words box_movge_009804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved4 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009810, text +0x009690.
extern "C" __value_in_regs Words box_cmpeq_009810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved4 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009868, text +0x0096e8.
extern "C" __value_in_regs Words box_movge_009868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009910, text +0x009790.
extern "C" __value_in_regs Words box_moveq_009910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009928, text +0x0097a8.
extern "C" __value_in_regs Words box_ldr_009928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00992c, text +0x0097ac.
extern "C" __value_in_regs Words box_strb_00992c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009950, text +0x0097d0.
extern "C" __value_in_regs Words box_ldr_0099d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009968, text +0x0097e8.
extern "C" __value_in_regs Words box_mov_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009978, text +0x0097f8.
extern "C" __value_in_regs Words box_str_009978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 56u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a8, text +0x009828.
extern "C" __value_in_regs Words box_ldr_0099a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a70, text +0x0098f0.
extern "C" __value_in_regs Words box_moveq_009a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a90, text +0x009910.
extern "C" __value_in_regs Words box_ldr_015f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009aa0, text +0x009920.
extern "C" __value_in_regs Words box_moveq_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b30, text +0x0099b0.
extern "C" __value_in_regs Words box_ldr_009b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bd8, text +0x009a58.
extern "C" __value_in_regs Words box_ldr_019160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 284u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d88, text +0x009c08.
extern "C" __value_in_regs Words box_ldrb_009d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 106u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d8c, text +0x009c0c.
extern "C" __value_in_regs Words box_cmp_009d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 251u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009de0, text +0x009c60.
extern "C" __value_in_regs Words box_ldr_00a06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009df0, text +0x009c70.
extern "C" __value_in_regs Words box_ldr_009df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f44, text +0x009dc4.
extern "C" __value_in_regs Words box_str_009f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a098, text +0x009f18.
extern "C" __value_in_regs Words box_add_00a1ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0a4, text +0x009f24.
extern "C" __value_in_regs Words box_ldr_00a0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0d8, text +0x009f58.
extern "C" __value_in_regs Words box_add_00a0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a108, text +0x009f88.
extern "C" __value_in_regs Words box_mov_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a18c, text +0x00a00c.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a218, text +0x00a098.
extern "C" __value_in_regs Words box_ldr_00a218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 80u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a26c, text +0x00a0ec.
extern "C" __value_in_regs Words box_ldrb_00a26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg1 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a270, text +0x00a0f0.
extern "C" __value_in_regs Words box_cmp_00a270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 8u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2a4, text +0x00a124.
extern "C" __value_in_regs Words box_ldr_00a2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 76u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2ac, text +0x00a12c.
extern "C" __value_in_regs Words box_ldr_00a2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2dc, text +0x00a15c.
extern "C" __value_in_regs Words box_strb_00a2dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 282u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a368, text +0x00a1e8.
extern "C" __value_in_regs Words box_str_015a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a36c, text +0x00a1ec.
extern "C" __value_in_regs Words box_str_0159b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a370, text +0x00a1f0.
extern "C" __value_in_regs Words box_str_027f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 124u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a378, text +0x00a1f8.
extern "C" __value_in_regs Words box_str_027f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a37c, text +0x00a1fc.
extern "C" __value_in_regs Words box_str_028090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a380, text +0x00a200.
extern "C" __value_in_regs Words box_str_00e990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a384, text +0x00a204.
extern "C" __value_in_regs Words box_str_01c6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a388, text +0x00a208.
extern "C" __value_in_regs Words box_str_00a388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 172u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a38c, text +0x00a20c.
extern "C" __value_in_regs Words box_str_00a38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a390, text +0x00a210.
extern "C" __value_in_regs Words box_str_00a390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3c0, text +0x00a240.
extern "C" __value_in_regs Words box_add_00a4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3e0, text +0x00a260.
extern "C" __value_in_regs Words box_str_00a3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3f8, text +0x00a278.
extern "C" __value_in_regs Words box_str_00a3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 120u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a408, text +0x00a288.
extern "C" __value_in_regs Words box_str_00a408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a420, text +0x00a2a0.
extern "C" __value_in_regs Words box_str_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a430, text +0x00a2b0.
extern "C" __value_in_regs Words box_str_00a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a434, text +0x00a2b4.
extern "C" __value_in_regs Words box_strb_00a434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 282u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a450, text +0x00a2d0.
extern "C" __value_in_regs Words box_strb_00a450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 288u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4b4, text +0x00a334.
extern "C" __value_in_regs Words box_ldrsb_00a4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg0 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a568, text +0x00a3e8.
extern "C" __value_in_regs Words box_add_00a568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6b8, text +0x00a538.
extern "C" __value_in_regs Words box_sub_00a6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a794, text +0x00a614.
extern "C" __value_in_regs Words box_add_027814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a810, text +0x00a690.
extern "C" __value_in_regs Words box_mov_00a810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a83c, text +0x00a6bc.
extern "C" __value_in_regs Words box_str_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 5)) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a84c, text +0x00a6cc.
extern "C" __value_in_regs Words box_add_00a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a86c, text +0x00a6ec.
extern "C" __value_in_regs Words box_add_00a86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a888, text +0x00a708.
extern "C" __value_in_regs Words box_ldr_00a8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a88c, text +0x00a70c.
extern "C" __value_in_regs Words box_add_00a88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved10 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a894, text +0x00a714.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a898, text +0x00a718.
extern "C" __value_in_regs Words box_str_00a898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg3) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a89c, text +0x00a71c.
extern "C" __value_in_regs Words box_add_00a89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8a8, text +0x00a728.
extern "C" __value_in_regs Words box_add_00a8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved11 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8ac, text +0x00a72c.
extern "C" __value_in_regs Words box_str_00a8ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8b0, text +0x00a730.
extern "C" __value_in_regs Words box_ldr_00a8c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 164u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8bc, text +0x00a73c.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8c0, text +0x00a740.
extern "C" __value_in_regs Words box_str_00a8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + saved6) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8d4, text +0x00a754.
extern "C" __value_in_regs Words box_str_00a8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + arg2) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9bc, text +0x00a83c.
extern "C" __value_in_regs Words box_ldr_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa24, text +0x00a8a4.
extern "C" __value_in_regs Words box_strb_00aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab08, text +0x00a988.
extern "C" __value_in_regs Words box_ldrb_02290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab7c, text +0x00a9fc.
extern "C" __value_in_regs Words box_ldr_00ab7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abac, text +0x00aa2c.
extern "C" __value_in_regs Words box_add_00abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abb0, text +0x00aa30.
extern "C" __value_in_regs Words box_add_021cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aca8, text +0x00ab28.
extern "C" __value_in_regs Words box_ldr_00aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 156u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad48, text +0x00abc8.
extern "C" __value_in_regs Words box_add_00ad48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad50, text +0x00abd0.
extern "C" __value_in_regs Words box_str_00ad50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad64, text +0x00abe4.
extern "C" __value_in_regs Words box_add_00ad64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 176u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad78, text +0x00abf8.
extern "C" __value_in_regs Words box_strb_00ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 168u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae14, text +0x00ac94.
extern "C" __value_in_regs Words box_strb_00b34c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae38, text +0x00acb8.
extern "C" __value_in_regs Words box_strb_00ae38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae44, text +0x00acc4.
extern "C" __value_in_regs Words box_str_00ae44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 144u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aed4, text +0x00ad54.
extern "C" __value_in_regs Words box_ldr_014bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 112u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af1c, text +0x00ad9c.
extern "C" __value_in_regs Words box_moveq_01f870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00afc0, text +0x00ae40.
extern "C" __value_in_regs Words box_ldreq_00afc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b17c, text +0x00affc.
extern "C" __value_in_regs Words box_ldrh_00b17c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 116u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b180, text +0x00b000.
extern "C" __value_in_regs Words box_ldrh_00b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b184, text +0x00b004.
extern "C" __value_in_regs Words box_ldrh_00b184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b190, text +0x00b010.
extern "C" __value_in_regs Words box_ldrh_00b190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b194, text +0x00b014.
extern "C" __value_in_regs Words box_ldrh_00b194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 122u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b198, text +0x00b018.
extern "C" __value_in_regs Words box_ldrh_00b198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 118u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b358, text +0x00b1d8.
extern "C" __value_in_regs Words box_add_00b358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b360, text +0x00b1e0.
extern "C" __value_in_regs Words box_str_00b360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 136u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3c4, text +0x00b244.
extern "C" __value_in_regs Words box_mov_00b3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3cc, text +0x00b24c.
extern "C" __value_in_regs Words box_add_00b804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3d0, text +0x00b250.
extern "C" __value_in_regs Words box_sub_00b3d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b470, text +0x00b2f0.
extern "C" __value_in_regs Words box_strb_00b4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b484, text +0x00b304.
extern "C" __value_in_regs Words box_str_00b598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 136u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b54c, text +0x00b3cc.
extern "C" __value_in_regs Words box_ldrb_00b54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b554, text +0x00b3d4.
extern "C" __value_in_regs Words box_ldreq_00b554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 112u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5bc, text +0x00b43c.
extern "C" __value_in_regs Words box_sub_00b5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6dc, text +0x00b55c.
extern "C" __value_in_regs Words box_ldrb_00b7e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7f0, text +0x00b670.
extern "C" __value_in_regs Words box_ldrne_00b7f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7f8, text +0x00b678.
extern "C" __value_in_regs Words box_moveq_01bfe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7fc, text +0x00b67c.
extern "C" __value_in_regs Words box_streq_00b7fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b880, text +0x00b700.
extern "C" __value_in_regs Words box_strb_00b880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 152u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8b4, text +0x00b734.
extern "C" __value_in_regs Words box_mov_020234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8cc, text +0x00b74c.
extern "C" __value_in_regs Words box_ldrb_00c038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8d4, text +0x00b754.
extern "C" __value_in_regs Words box_streq_01f2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b978, text +0x00b7f8.
extern "C" __value_in_regs Words box_strb_00bc20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 106u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b984, text +0x00b804.
extern "C" __value_in_regs Words box_strb_01c744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 107u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b990, text +0x00b810.
extern "C" __value_in_regs Words box_strb_01c750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9b0, text +0x00b830.
extern "C" __value_in_regs Words box_ldr_014d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b9c4, text +0x00b844.
extern "C" __value_in_regs Words box_str_014d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba04, text +0x00b884.
extern "C" __value_in_regs Words box_str_00ba04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 140u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd1c, text +0x00bb9c.
extern "C" __value_in_regs Words box_streq_00bd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd28, text +0x00bba8.
extern "C" __value_in_regs Words box_mov_00bd28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdec, text +0x00bc6c.
extern "C" __value_in_regs Words box_and_00bdec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & (saved6 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdf0, text +0x00bc70.
extern "C" __value_in_regs Words box_add_00bdf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00beec, text +0x00bd6c.
extern "C" __value_in_regs Words box_str_027bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 100u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf98, text +0x00be18.
extern "C" __value_in_regs Words box_ldrb_00bf98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 281u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c040, text +0x00bec0.
extern "C" __value_in_regs Words box_ldrne_00c040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c058, text +0x00bed8.
extern "C" __value_in_regs Words box_sub_00c0c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3cc, text +0x00c24c.
extern "C" __value_in_regs Words box_ldr_00c3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c434, text +0x00c2b4.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4ac, text +0x00c32c.
extern "C" __value_in_regs Words box_sub_00c4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c788, text +0x00c608.
extern "C" __value_in_regs Words box_mov_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c94c, text +0x00c7cc.
extern "C" __value_in_regs Words box_mov_00c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbb8, text +0x00ca38.
extern "C" __value_in_regs Words box_add_00cbb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbc0, text +0x00ca40.
extern "C" __value_in_regs Words box_ldr_020214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cbd8, text +0x00ca58.
extern "C" __value_in_regs Words box_mov_00e42c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc30, text +0x00cab0.
extern "C" __value_in_regs Words box_ldrh_00cc30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 158u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc38, text +0x00cab8.
extern "C" __value_in_regs Words box_ldrh_00cc38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc40, text +0x00cac0.
extern "C" __value_in_regs Words box_ldrh_00cc40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 154u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc54, text +0x00cad4.
extern "C" __value_in_regs Words box_ldrh_00cc54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc58, text +0x00cad8.
extern "C" __value_in_regs Words box_ldrh_00cc58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 150u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd80, text +0x00cc00.
extern "C" __value_in_regs Words box_mov_00e5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cefc, text +0x00cd7c.
extern "C" __value_in_regs Words box_add_00e7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfc8, text +0x00ce48.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d014, text +0x00ce94.
extern "C" __value_in_regs Words box_mov_01f5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d038, text +0x00ceb8.
extern "C" __value_in_regs Words box_moveq_00e8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d03c, text +0x00cebc.
extern "C" __value_in_regs Words box_streq_00d03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d164, text +0x00cfe4.
extern "C" __value_in_regs Words box_ldr_00ea84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d180, text +0x00d000.
extern "C" __value_in_regs Words box_mov_021fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d380, text +0x00d200.
extern "C" __value_in_regs Words box_add_00e0d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d410, text +0x00d290.
extern "C" __value_in_regs Words box_movne_00d410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d414, text +0x00d294.
extern "C" __value_in_regs Words box_moveq_00ed30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d434, text +0x00d2b4.
extern "C" __value_in_regs Words box_mov_00fbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d70c, text +0x00d58c.
extern "C" __value_in_regs Words box_mov_00d70c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9c4, text +0x00d844.
extern "C" __value_in_regs Words box_movlt_00d9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9c8, text +0x00d848.
extern "C" __value_in_regs Words box_movge_00f3bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daa4, text +0x00d924.
extern "C" __value_in_regs Words box_str_027f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 116u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daa8, text +0x00d928.
extern "C" __value_in_regs Words box_str_027f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 132u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daac, text +0x00d92c.
extern "C" __value_in_regs Words box_str_027dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 140u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dae0, text +0x00d960.
extern "C" __value_in_regs Words box_cmp_00dae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 41u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc7c, text +0x00dafc.
extern "C" __value_in_regs Words box_ldreq_01cbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc9c, text +0x00db1c.
extern "C" __value_in_regs Words box_movne_00f684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddf8, text +0x00dc78.
extern "C" __value_in_regs Words box_sub_0207d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddfc, text +0x00dc7c.
extern "C" __value_in_regs Words box_add_0207d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00de08, text +0x00dc88.
extern "C" __value_in_regs Words box_strh_00de08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 158u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df80, text +0x00de00.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e014, text +0x00de94.
extern "C" __value_in_regs Words box_add_00e0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e024, text +0x00dea4.
extern "C" __value_in_regs Words box_mov_00e0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e40c, text +0x00e28c.
extern "C" __value_in_regs Words box_add_00e40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e484, text +0x00e304.
extern "C" __value_in_regs Words box_ldrh_00e484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 166u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e48c, text +0x00e30c.
extern "C" __value_in_regs Words box_ldrh_00e48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4a8, text +0x00e328.
extern "C" __value_in_regs Words box_ldrh_00e4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4ac, text +0x00e32c.
extern "C" __value_in_regs Words box_ldrh_00e4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 158u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5b8, text +0x00e438.
extern "C" __value_in_regs Words box_add_016934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eadc, text +0x00e95c.
extern "C" __value_in_regs Words box_ldr_00eadc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eca0, text +0x00eb20.
extern "C" __value_in_regs Words box_add_00faac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f064, text +0x00eee4.
extern "C" __value_in_regs Words box_mov_00f064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f808, text +0x00f688.
extern "C" __value_in_regs Words box_strh_00f808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 166u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f9f8, text +0x00f878.
extern "C" __value_in_regs Words box_add_00faa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc84, text +0x00fb04.
extern "C" __value_in_regs Words box_ldr_00fc84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe24, text +0x00fca4.
extern "C" __value_in_regs Words box_ldrb_0121c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe68, text +0x00fce8.
extern "C" __value_in_regs Words box_add_00fe68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff60, text +0x00fde0.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010028, text +0x00fea8.
extern "C" __value_in_regs Words box_ldrb_010028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0100ec, text +0x00ff6c.
extern "C" __value_in_regs Words box_ldr_0100ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010118, text +0x00ff98.
extern "C" __value_in_regs Words box_str_010118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01023c, text +0x0100bc.
extern "C" __value_in_regs Words box_moveq_01023c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010250, text +0x0100d0.
extern "C" __value_in_regs Words box_ldr_010250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved7 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010274, text +0x0100f4.
extern "C" __value_in_regs Words box_str_010274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010280, text +0x010100.
extern "C" __value_in_regs Words box_str_010280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 156u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102ac, text +0x01012c.
extern "C" __value_in_regs Words box_str_0102ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102cc, text +0x01014c.
extern "C" __value_in_regs Words box_str_0102cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 140u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102ec, text +0x01016c.
extern "C" __value_in_regs Words box_str_0102ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 148u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102f8, text +0x010178.
extern "C" __value_in_regs Words box_str_010b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 168u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102fc, text +0x01017c.
extern "C" __value_in_regs Words box_str_010b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 164u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010304, text +0x010184.
extern "C" __value_in_regs Words box_strb_010304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010348, text +0x0101c8.
extern "C" __value_in_regs Words box_mov_010348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010368, text +0x0101e8.
extern "C" __value_in_regs Words box_sub_010368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01036c, text +0x0101ec.
extern "C" __value_in_regs Words box_strb_01036c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010380, text +0x010200.
extern "C" __value_in_regs Words box_str_010380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 20u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010384, text +0x010204.
extern "C" __value_in_regs Words box_str_010384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 28u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01038c, text +0x01020c.
extern "C" __value_in_regs Words box_str_01038c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010390, text +0x010210.
extern "C" __value_in_regs Words box_str_010390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 204u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010394, text +0x010214.
extern "C" __value_in_regs Words box_str_010394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 24u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01039c, text +0x01021c.
extern "C" __value_in_regs Words box_str_01039c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 212u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103a0, text +0x010220.
extern "C" __value_in_regs Words box_str_0103a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 220u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103a4, text +0x010224.
extern "C" __value_in_regs Words box_strb_0103a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103a8, text +0x010228.
extern "C" __value_in_regs Words box_strb_0103a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0103ac, text +0x01022c.
extern "C" __value_in_regs Words box_strb_0103ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 224u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010660, text +0x0104e0.
extern "C" __value_in_regs Words box_mov_010660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010664, text +0x0104e4.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010684, text +0x010504.
extern "C" __value_in_regs Words box_ldr_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01069c, text +0x01051c.
extern "C" __value_in_regs Words box_add_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 6912u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010810, text +0x010690.
extern "C" __value_in_regs Words box_str_010810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 44u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010954, text +0x0107d4.
extern "C" __value_in_regs Words box_mov_010954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109a0, text +0x010820.
extern "C" __value_in_regs Words box_strb_0109a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b04, text +0x010984.
extern "C" __value_in_regs Words box_str_010b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b74, text +0x0109f4.
extern "C" __value_in_regs Words box_strb_01b5e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c28, text +0x010aa8.
extern "C" __value_in_regs Words box_str_010c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 20u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c48, text +0x010ac8.
extern "C" __value_in_regs Words box_strb_010c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d50, text +0x010bd0.
extern "C" __value_in_regs Words box_ldr_010d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = *reinterpret_cast<unsigned *>(base + 360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d5c, text +0x010bdc.
extern "C" __value_in_regs Words box_add_010d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d6c, text +0x010bec.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010df8, text +0x010c78.
extern "C" __value_in_regs Words box_cmp_024c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e44, text +0x010cc4.
extern "C" __value_in_regs Words box_add_010f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ea0, text +0x010d20.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010eac, text +0x010d2c.
extern "C" __value_in_regs Words box_moveq_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010eb0, text +0x010d30.
extern "C" __value_in_regs Words box_movne_010eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f48, text +0x010dc8.
extern "C" __value_in_regs Words box_cmp_01af00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f54, text +0x010dd4.
extern "C" __value_in_regs Words box_ldr_01af0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f5c, text +0x010ddc.
extern "C" __value_in_regs Words box_cmp_01af14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 140u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f60, text +0x010de0.
extern "C" __value_in_regs Words box_moveq_01af18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f90, text +0x010e10.
extern "C" __value_in_regs Words box_cmp_01af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fa4, text +0x010e24.
extern "C" __value_in_regs Words box_cmp_01af54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ff0, text +0x010e70.
extern "C" __value_in_regs Words box_strb_010ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ffc, text +0x010e7c.
extern "C" __value_in_regs Words box_mov_01a85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110ac, text +0x010f2c.
extern "C" __value_in_regs Words box_add_01e0d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01111c, text +0x010f9c.
extern "C" __value_in_regs Words box_ldr_01400c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111b4, text +0x011034.
extern "C" __value_in_regs Words box_ldr_0111b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011220, text +0x0110a0.
extern "C" __value_in_regs Words box_lsr_011220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011278, text +0x0110f8.
extern "C" __value_in_regs Words box_ldrb_01e1d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011290, text +0x011110.
extern "C" __value_in_regs Words box_cmp_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011298, text +0x011118.
extern "C" __value_in_regs Words box_rsb_011298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (saved8 << 4) - saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112a4, text +0x011124.
extern "C" __value_in_regs Words box_add_0112a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112a8, text +0x011128.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112b0, text +0x011130.
extern "C" __value_in_regs Words box_add_0112b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112dc, text +0x01115c.
extern "C" __value_in_regs Words box_ldrh_01e234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112e8, text +0x011168.
extern "C" __value_in_regs Words box_ldrb_0112e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3987u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011308, text +0x011188.
extern "C" __value_in_regs Words box_strb_01e260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011360, text +0x0111e0.
extern "C" __value_in_regs Words box_sub_011bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113b4, text +0x011234.
extern "C" __value_in_regs Words box_sub_027744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011408, text +0x011288.
extern "C" __value_in_regs Words box_and_01c680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01140c, text +0x01128c.
extern "C" __value_in_regs Words box_lsr_011c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114a8, text +0x011328.
extern "C" __value_in_regs Words box_ldrb_0114a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114d0, text +0x011350.
extern "C" __value_in_regs Words box_ldrb_0114d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114d8, text +0x011358.
extern "C" __value_in_regs Words box_movcc_0114d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved5 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114dc, text +0x01135c.
extern "C" __value_in_regs Words box_ldrh_0114dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114f0, text +0x011370.
extern "C" __value_in_regs Words box_ldr_0114f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0114fc, text +0x01137c.
extern "C" __value_in_regs Words box_cmp_0114fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 231u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115d0, text +0x011450.
extern "C" __value_in_regs Words box_ldr_0115d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011690, text +0x011510.
extern "C" __value_in_regs Words box_strb_011690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116a8, text +0x011528.
extern "C" __value_in_regs Words box_strh_0116a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01177c, text +0x0115fc.
extern "C" __value_in_regs Words box_add_01177c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117b4, text +0x011634.
extern "C" __value_in_regs Words box_ldr_0117b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a84, text +0x011904.
extern "C" __value_in_regs Words box_ldr_011a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ac4, text +0x011944.
extern "C" __value_in_regs Words box_strb_011ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cdc, text +0x011b5c.
extern "C" __value_in_regs Words box_ldrb_022024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dd4, text +0x011c54.
extern "C" __value_in_regs Words box_ldr_011dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dd8, text +0x011c58.
extern "C" __value_in_regs Words box_orr_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ddc, text +0x011c5c.
extern "C" __value_in_regs Words box_lsl_011ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ec4, text +0x011d44.
extern "C" __value_in_regs Words box_add_022150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01203c, text +0x011ebc.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01204c, text +0x011ecc.
extern "C" __value_in_regs Words box_sub_01204c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012090, text +0x011f10.
extern "C" __value_in_regs Words box_strb_012090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120bc, text +0x011f3c.
extern "C" __value_in_regs Words box_str_0120bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 824u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120c8, text +0x011f48.
extern "C" __value_in_regs Words box_strb_0120c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 836u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01216c, text +0x011fec.
extern "C" __value_in_regs Words box_strne_01216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01218c, text +0x01200c.
extern "C" __value_in_regs Words box_ldrsb_01218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved4 + 111u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012190, text +0x012010.
extern "C" __value_in_regs Words box_ldrsb_012190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012260, text +0x0120e0.
extern "C" __value_in_regs Words box_ldr_012260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012280, text +0x012100.
extern "C" __value_in_regs Words box_add_012280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122ac, text +0x01212c.
extern "C" __value_in_regs Words box_ldrb_0122ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0122e0, text +0x012160.
extern "C" __value_in_regs Words box_add_0122e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012350, text +0x0121d0.
extern "C" __value_in_regs Words box_strb_0123ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 200u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012354, text +0x0121d4.
extern "C" __value_in_regs Words box_ldrb_012354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123f0, text +0x012270.
extern "C" __value_in_regs Words box_strb_0123f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 822u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124a8, text +0x012328.
extern "C" __value_in_regs Words box_ldrb_019f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 302u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124f0, text +0x012370.
extern "C" __value_in_regs Words box_strb_0128dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 302u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012524, text +0x0123a4.
extern "C" __value_in_regs Words box_mov_01cffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012548, text +0x0123c8.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012590, text +0x012410.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125bc, text +0x01243c.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012610, text +0x012490.
extern "C" __value_in_regs Words box_str_01f668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 120u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012620, text +0x0124a0.
extern "C" __value_in_regs Words box_str_01f6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 128u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012628, text +0x0124a8.
extern "C" __value_in_regs Words box_add_01f6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01290c, text +0x01278c.
extern "C" __value_in_regs Words box_add_01290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01294c, text +0x0127cc.
extern "C" __value_in_regs Words box_add_01294c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a38, text +0x0128b8.
extern "C" __value_in_regs Words box_add_012a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved11 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bbc, text +0x012a3c.
extern "C" __value_in_regs Words box_strbne_012bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 22u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bc0, text +0x012a40.
extern "C" __value_in_regs Words box_strbeq_012bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 22u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bc8, text +0x012a48.
extern "C" __value_in_regs Words box_ldrb_012bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bd8, text +0x012a58.
extern "C" __value_in_regs Words box_strbeq_012bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 19u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012be0, text +0x012a60.
extern "C" __value_in_regs Words box_strb_012be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 19u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012be4, text +0x012a64.
extern "C" __value_in_regs Words box_strb_012be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 26u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012be8, text +0x012a68.
extern "C" __value_in_regs Words box_strb_012be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 18u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bf0, text +0x012a70.
extern "C" __value_in_regs Words box_ldrb_012bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c14, text +0x012a94.
extern "C" __value_in_regs Words box_ldrh_012c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c20, text +0x012aa0.
extern "C" __value_in_regs Words box_strbne_012dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 18u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c48, text +0x012ac8.
extern "C" __value_in_regs Words box_ldrb_012c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c54, text +0x012ad4.
extern "C" __value_in_regs Words box_strb_012f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 18u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c7c, text +0x012afc.
extern "C" __value_in_regs Words box_ldrb_012c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c98, text +0x012b18.
extern "C" __value_in_regs Words box_add_012c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cac, text +0x012b2c.
extern "C" __value_in_regs Words box_ldrb_013068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cc0, text +0x012b40.
extern "C" __value_in_regs Words box_add_012cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cfc, text +0x012b7c.
extern "C" __value_in_regs Words box_ldrh_012cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d14, text +0x012b94.
extern "C" __value_in_regs Words box_ldrh_012d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d28, text +0x012ba8.
extern "C" __value_in_regs Words box_ldrh_012d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d90, text +0x012c10.
extern "C" __value_in_regs Words box_strbeq_012e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 18u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d98, text +0x012c18.
extern "C" __value_in_regs Words box_ldrb_012da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012dd4, text +0x012c54.
extern "C" __value_in_regs Words box_ldrb_012dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e18, text +0x012c98.
extern "C" __value_in_regs Words box_ldrb_012e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 9u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e5c, text +0x012cdc.
extern "C" __value_in_regs Words box_ldrb_012e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 11u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eb0, text +0x012d30.
extern "C" __value_in_regs Words box_ldrb_012eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ec4, text +0x012d44.
extern "C" __value_in_regs Words box_ldrb_012ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ec8, text +0x012d48.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ee4, text +0x012d64.
extern "C" __value_in_regs Words box_ldrb_012ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f18, text +0x012d98.
extern "C" __value_in_regs Words box_ldrb_012f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f2c, text +0x012dac.
extern "C" __value_in_regs Words box_ldrb_012f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fc4, text +0x012e44.
extern "C" __value_in_regs Words box_add_012fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved8 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fc8, text +0x012e48.
extern "C" __value_in_regs Words box_add_012fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ffc, text +0x012e7c.
extern "C" __value_in_regs Words box_strb_012ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 3984u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013018, text +0x012e98.
extern "C" __value_in_regs Words box_add_013018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013020, text +0x012ea0.
extern "C" __value_in_regs Words box_strb_013020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3976u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013028, text +0x012ea8.
extern "C" __value_in_regs Words box_strb_013028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 3976u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013040, text +0x012ec0.
extern "C" __value_in_regs Words box_strbne_013040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved8 + 3984u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013074, text +0x012ef4.
extern "C" __value_in_regs Words box_moveq_013074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013094, text +0x012f14.
extern "C" __value_in_regs Words box_cmp_013094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == (arg0 >> 8))
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013098, text +0x012f18.
extern "C" __value_in_regs Words box_andeq_013098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01309c, text +0x012f1c.
extern "C" __value_in_regs Words box_cmpeq_01309c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == saved7)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130b4, text +0x012f34.
extern "C" __value_in_regs Words box_add_0130b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130b8, text +0x012f38.
extern "C" __value_in_regs Words box_add_0130b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130bc, text +0x012f3c.
extern "C" __value_in_regs Words box_add_0130bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013100, text +0x012f80.
extern "C" __value_in_regs Words box_ldrb_020010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01310c, text +0x012f8c.
extern "C" __value_in_regs Words box_add_01310c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 30976u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013110, text +0x012f90.
extern "C" __value_in_regs Words box_add_013110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013114, text +0x012f94.
extern "C" __value_in_regs Words box_ldrb_013114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013128, text +0x012fa8.
extern "C" __value_in_regs Words box_add_025bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013130, text +0x012fb0.
extern "C" __value_in_regs Words box_strb_014684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01314c, text +0x012fcc.
extern "C" __value_in_regs Words box_cmp_01314c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131c4, text +0x013044.
extern "C" __value_in_regs Words box_add_0131c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + (saved11 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131cc, text +0x01304c.
extern "C" __value_in_regs Words box_add_0131cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131d0, text +0x013050.
extern "C" __value_in_regs Words box_ldrb_0131d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131fc, text +0x01307c.
extern "C" __value_in_regs Words box_strbeq_01e588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + saved4) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013240, text +0x0130c0.
extern "C" __value_in_regs Words box_add_0150ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013248, text +0x0130c8.
extern "C" __value_in_regs Words box_strb_0150f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + saved4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01324c, text +0x0130cc.
extern "C" __value_in_regs Words box_strb_01e5e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013294, text +0x013114.
extern "C" __value_in_regs Words box_ldrb_013294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132b0, text +0x013130.
extern "C" __value_in_regs Words box_add_01e660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132c4, text +0x013144.
extern "C" __value_in_regs Words box_strne_015168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132e8, text +0x013168.
extern "C" __value_in_regs Words box_add_0132e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01339c, text +0x01321c.
extern "C" __value_in_regs Words box_ldr_0133e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 272u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133a0, text +0x013220.
extern "C" __value_in_regs Words box_cmp_01444c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133b8, text +0x013238.
extern "C" __value_in_regs Words box_sub_0133b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133c0, text +0x013240.
extern "C" __value_in_regs Words box_add_0133c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133c4, text +0x013244.
extern "C" __value_in_regs Words box_sub_014400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 - (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133d4, text +0x013254.
extern "C" __value_in_regs Words box_strh_0133d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133ec, text +0x01326c.
extern "C" __value_in_regs Words box_cmp_0133ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013468, text +0x0132e8.
extern "C" __value_in_regs Words box_add_0198f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0134d4, text +0x013354.
extern "C" __value_in_regs Words box_ldrb_018fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 286u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0134f4, text +0x013374.
extern "C" __value_in_regs Words box_strb_01a3b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 286u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013534, text +0x0133b4.
extern "C" __value_in_regs Words box_strb_01a390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 288u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013580, text +0x013400.
extern "C" __value_in_regs Words box_cmp_0251f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01358c, text +0x01340c.
extern "C" __value_in_regs Words box_ldrh_01358c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved7 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139a0, text +0x013820.
extern "C" __value_in_regs Words box_strb_016acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 287u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139b8, text +0x013838.
extern "C" __value_in_regs Words box_ldrbne_0139b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139d8, text +0x013858.
extern "C" __value_in_regs Words box_strb_01a338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a24, text +0x0138a4.
extern "C" __value_in_regs Words box_strb_013a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b58, text +0x0139d8.
extern "C" __value_in_regs Words box_add_013b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 50u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bc0, text +0x013a40.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c1c, text +0x013a9c.
extern "C" __value_in_regs Words box_add_013c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c5c, text +0x013adc.
extern "C" __value_in_regs Words box_strb_013c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 181u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c64, text +0x013ae4.
extern "C" __value_in_regs Words box_strb_013c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 182u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cb0, text +0x013b30.
extern "C" __value_in_regs Words box_cmpeq_013cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved5 == saved6)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d04, text +0x013b84.
extern "C" __value_in_regs Words box_mov_0195c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dc0, text +0x013c40.
extern "C" __value_in_regs Words box_mov_013dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013de4, text +0x013c64.
extern "C" __value_in_regs Words box_add_01a298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013e0c, text +0x013c8c.
extern "C" __value_in_regs Words box_ldr_013e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f4c, text +0x013dcc.
extern "C" __value_in_regs Words box_ldr_0142a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f84, text +0x013e04.
extern "C" __value_in_regs Words box_add_013f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + (saved10 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f90, text +0x013e10.
extern "C" __value_in_regs Words box_add_014190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f94, text +0x013e14.
extern "C" __value_in_regs Words box_add_014194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 + (saved11 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014144, text +0x013fc4.
extern "C" __value_in_regs Words box_strb_014144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 292u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014184, text +0x014004.
extern "C" __value_in_regs Words box_add_014184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141a0, text +0x014020.
extern "C" __value_in_regs Words box_add_0141a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141a8, text +0x014028.
extern "C" __value_in_regs Words box_and_02547c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 & 2147483649u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01423c, text +0x0140bc.
extern "C" __value_in_regs Words box_ldr_01423c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + (saved10 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014300, text +0x014180.
extern "C" __value_in_regs Words box_mov_014300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 33u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014308, text +0x014188.
extern "C" __value_in_regs Words box_ldr_014308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014324, text +0x0141a4.
extern "C" __value_in_regs Words box_cmp_0143a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 34u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014330, text +0x0141b0.
extern "C" __value_in_regs Words box_cmp_014364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 33u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01433c, text +0x0141bc.
extern "C" __value_in_regs Words box_cmp_01433c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01434c, text +0x0141cc.
extern "C" __value_in_regs Words box_cmp_014504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014350, text +0x0141d0.
extern "C" __value_in_regs Words box_streq_0143c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014354, text +0x0141d4.
extern "C" __value_in_regs Words box_streq_0143cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014360, text +0x0141e0.
extern "C" __value_in_regs Words box_ldr_01439c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014370, text +0x0141f0.
extern "C" __value_in_regs Words box_cmp_014370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 31u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014374, text +0x0141f4.
extern "C" __value_in_regs Words box_streq_0143a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014388, text +0x014208.
extern "C" __value_in_regs Words box_str_014388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143a8, text +0x014228.
extern "C" __value_in_regs Words box_streq_0143a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg3) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143b8, text +0x014238.
extern "C" __value_in_regs Words box_cmp_0143b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 34u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143ec, text +0x01426c.
extern "C" __value_in_regs Words box_sub_0143ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 - (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143f0, text +0x014270.
extern "C" __value_in_regs Words box_add_0143f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved11 = temp + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014418, text +0x014298.
extern "C" __value_in_regs Words box_movgt_014418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved6 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01443c, text +0x0142bc.
extern "C" __value_in_regs Words box_sub_01443c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014444, text +0x0142c4.
extern "C" __value_in_regs Words box_sublt_014444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved8 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014460, text +0x0142e0.
extern "C" __value_in_regs Words box_subcc_014460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg3 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014470, text +0x0142f0.
extern "C" __value_in_regs Words box_ldrh_014470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144ac, text +0x01432c.
extern "C" __value_in_regs Words box_strh_0144ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 6u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144b4, text +0x014334.
extern "C" __value_in_regs Words box_strh_0144b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 8u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144b8, text +0x014338.
extern "C" __value_in_regs Words box_strh_0144b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 10u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144c0, text +0x014340.
extern "C" __value_in_regs Words box_strh_0144c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 12u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144e0, text +0x014360.
extern "C" __value_in_regs Words box_strh_0144e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 2u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144e8, text +0x014368.
extern "C" __value_in_regs Words box_strh_0144e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved5 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014514, text +0x014394.
extern "C" __value_in_regs Words box_add_0145fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01451c, text +0x01439c.
extern "C" __value_in_regs Words box_str_014610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 980u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014604, text +0x014484.
extern "C" __value_in_regs Words box_add_014604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014608, text +0x014488.
extern "C" __value_in_regs Words box_add_014608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 + 1584u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01461c, text +0x01449c.
extern "C" __value_in_regs Words box_movgt_01461c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0148e4, text +0x014764.
extern "C" __value_in_regs Words box_movcc_0148e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0148e8, text +0x014768.
extern "C" __value_in_regs Words box_movcc_0148e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01490c, text +0x01478c.
extern "C" __value_in_regs Words box_movcc_01490c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014910, text +0x014790.
extern "C" __value_in_regs Words box_movcc_014910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014944, text +0x0147c4.
extern "C" __value_in_regs Words box_movcc_014944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved7 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014948, text +0x0147c8.
extern "C" __value_in_regs Words box_subcc_014948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = saved6 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014974, text +0x0147f4.
extern "C" __value_in_regs Words box_sub_014974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014b38, text +0x0149b8.
extern "C" __value_in_regs Words box_str_014b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 256u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c68, text +0x014ae8.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cb4, text +0x014b34.
extern "C" __value_in_regs Words box_add_014cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cbc, text +0x014b3c.
extern "C" __value_in_regs Words box_add_014cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ce8, text +0x014b68.
extern "C" __value_in_regs Words box_add_014ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 336u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014d10, text +0x014b90.
extern "C" __value_in_regs Words box_add_014d10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e1c, text +0x014c9c.
extern "C" __value_in_regs Words box_ldr_014e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = *reinterpret_cast<unsigned *>(base + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014eb8, text +0x014d38.
extern "C" __value_in_regs Words box_strb_014eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015044, text +0x014ec4.
extern "C" __value_in_regs Words box_add_019230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015048, text +0x014ec8.
extern "C" __value_in_regs Words box_add_015048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150b4, text +0x014f34.
extern "C" __value_in_regs Words box_strbeq_0150b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved11 + saved4) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01513c, text +0x014fbc.
extern "C" __value_in_regs Words box_ldrb_01513c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved11 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015178, text +0x014ff8.
extern "C" __value_in_regs Words box_add_01e68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015278, text +0x0150f8.
extern "C" __value_in_regs Words box_movne_015278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015290, text +0x015110.
extern "C" __value_in_regs Words box_ldr_0152f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (arg2 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01530c, text +0x01518c.
extern "C" __value_in_regs Words box_sub_01530c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015348, text +0x0151c8.
extern "C" __value_in_regs Words box_add_015348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015354, text +0x0151d4.
extern "C" __value_in_regs Words box_add_015354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015360, text +0x0151e0.
extern "C" __value_in_regs Words box_add_015360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 19u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01536c, text +0x0151ec.
extern "C" __value_in_regs Words box_add_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015420, text +0x0152a0.
extern "C" __value_in_regs Words box_ldr_015420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0154f0, text +0x015370.
extern "C" __value_in_regs Words box_str_0154f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015550, text +0x0153d0.
extern "C" __value_in_regs Words box_add_01ace8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015668, text +0x0154e8.
extern "C" __value_in_regs Words box_add_01d718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015670, text +0x0154f0.
extern "C" __value_in_regs Words box_add_01df64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a18, text +0x015898.
extern "C" __value_in_regs Words box_moveq_015a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a34, text +0x0158b4.
extern "C" __value_in_regs Words box_movne_015a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a58, text +0x0158d8.
extern "C" __value_in_regs Words box_moveq_015a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015ab8, text +0x015938.
extern "C" __value_in_regs Words box_moveq_015ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015af8, text +0x015978.
extern "C" __value_in_regs Words box_ldr_015af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b24, text +0x0159a4.
extern "C" __value_in_regs Words box_moveq_015b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bb4, text +0x015a34.
extern "C" __value_in_regs Words box_str_015bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 112u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c14, text +0x015a94.
extern "C" __value_in_regs Words box_ldr_015c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c30, text +0x015ab0.
extern "C" __value_in_regs Words box_add_015c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c38, text +0x015ab8.
extern "C" __value_in_regs Words box_sublt_0183ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c44, text +0x015ac4.
extern "C" __value_in_regs Words box_movle_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cac, text +0x015b2c.
extern "C" __value_in_regs Words box_add_015cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d0c, text +0x015b8c.
extern "C" __value_in_regs Words box_mov_015d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d28, text +0x015ba8.
extern "C" __value_in_regs Words box_ldrb_015d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 294u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015fd8, text +0x015e58.
extern "C" __value_in_regs Words box_mov_0180b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 158u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016368, text +0x0161e8.
extern "C" __value_in_regs Words box_strb_016368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 286u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01647c, text +0x0162fc.
extern "C" __value_in_regs Words box_moveq_01647c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01648c, text +0x01630c.
extern "C" __value_in_regs Words box_sxtb_01648c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<signed char>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0164b0, text +0x016330.
extern "C" __value_in_regs Words box_strh_0164b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 94u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0164b8, text +0x016338.
extern "C" __value_in_regs Words box_strb_0164b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 99u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016628, text +0x0164a8.
extern "C" __value_in_regs Words box_strb_016628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 152u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016630, text +0x0164b0.
extern "C" __value_in_regs Words box_mov_016630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 6u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016634, text +0x0164b4.
extern "C" __value_in_regs Words box_add_016634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0167e0, text +0x016660.
extern "C" __value_in_regs Words box_add_01c6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016834, text +0x0166b4.
extern "C" __value_in_regs Words box_ldr_016834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01684c, text +0x0166cc.
extern "C" __value_in_regs Words box_add_01684c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016858, text +0x0166d8.
extern "C" __value_in_regs Words box_ldr_016858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016864, text +0x0166e4.
extern "C" __value_in_regs Words box_ldrb_016878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3 + 68u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016870, text +0x0166f0.
extern "C" __value_in_regs Words box_strb_016880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg3 + 68u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016874, text +0x0166f4.
extern "C" __value_in_regs Words box_ldr_016888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016884, text +0x016704.
extern "C" __value_in_regs Words box_str_016884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 100u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016894, text +0x016714.
extern "C" __value_in_regs Words box_add_016894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016898, text +0x016718.
extern "C" __value_in_regs Words box_add_016898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 68u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168a0, text +0x016720.
extern "C" __value_in_regs Words box_add_0168a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168b4, text +0x016734.
extern "C" __value_in_regs Words box_strb_0168b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168b8, text +0x016738.
extern "C" __value_in_regs Words box_str_0168b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 92u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168c0, text +0x016740.
extern "C" __value_in_regs Words box_cmp_0168c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168e0, text +0x016760.
extern "C" __value_in_regs Words box_mov_026f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016974, text +0x0167f4.
extern "C" __value_in_regs Words box_ldrb_016974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 280u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016988, text +0x016808.
extern "C" __value_in_regs Words box_ldrcc_016988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016990, text +0x016810.
extern "C" __value_in_regs Words box_add_016990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0169c0, text +0x016840.
extern "C" __value_in_regs Words box_ldrcs_0169c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0169c4, text +0x016844.
extern "C" __value_in_regs Words box_ldrbcs_0169c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a00, text +0x016880.
extern "C" __value_in_regs Words box_add_016a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg0 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a30, text +0x0168b0.
extern "C" __value_in_regs Words box_strb_016a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 311u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ad4, text +0x016954.
extern "C" __value_in_regs Words box_strb_016ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 285u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d18, text +0x016b98.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d48, text +0x016bc8.
extern "C" __value_in_regs Words box_add_01def8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (temp << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d50, text +0x016bd0.
extern "C" __value_in_regs Words box_add_01e080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d54, text +0x016bd4.
extern "C" __value_in_regs Words box_ldr_01ded8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d64, text +0x016be4.
extern "C" __value_in_regs Words box_cmp_01dee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d7c, text +0x016bfc.
extern "C" __value_in_regs Words box_add_01df00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d8c, text +0x016c0c.
extern "C" __value_in_regs Words box_strb_01df10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 181u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d90, text +0x016c10.
extern "C" __value_in_regs Words box_strb_016d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 180u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d98, text +0x016c18.
extern "C" __value_in_regs Words box_strb_016d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 182u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016da8, text +0x016c28.
extern "C" __value_in_regs Words box_add_016da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e10, text +0x016c90.
extern "C" __value_in_regs Words box_add_016e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e64, text +0x016ce4.
extern "C" __value_in_regs Words box_mov_016e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ea8, text +0x016d28.
extern "C" __value_in_regs Words box_ldr_016f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ee0, text +0x016d60.
extern "C" __value_in_regs Words box_cmp_016ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 38u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017010, text +0x016e90.
extern "C" __value_in_regs Words box_mov_017010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 222u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017144, text +0x016fc4.
extern "C" __value_in_regs Words box_ldrb_017144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 295u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017150, text +0x016fd0.
extern "C" __value_in_regs Words box_cmpeq_017150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172b0, text +0x017130.
extern "C" __value_in_regs Words box_strb_0172b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 22u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0172f8, text +0x017178.
extern "C" __value_in_regs Words box_rsb_0172f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = (saved5 << 3) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017300, text +0x017180.
extern "C" __value_in_regs Words box_rsb_017300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (arg1 << 4) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017314, text +0x017194.
extern "C" __value_in_regs Words box_add_01d730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01732c, text +0x0171ac.
extern "C" __value_in_regs Words box_rsb_01732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017340, text +0x0171c0.
extern "C" __value_in_regs Words box_add_017340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 29696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017344, text +0x0171c4.
extern "C" __value_in_regs Words box_add_017344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 476u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017384, text +0x017204.
extern "C" __value_in_regs Words box_add_017384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 29696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017388, text +0x017208.
extern "C" __value_in_regs Words box_add_017388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0173c4, text +0x017244.
extern "C" __value_in_regs Words box_strb_023bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 25u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017404, text +0x017284.
extern "C" __value_in_regs Words box_add_017404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017408, text +0x017288.
extern "C" __value_in_regs Words box_ldr_017408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017420, text +0x0172a0.
extern "C" __value_in_regs Words box_add_017420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 31744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017424, text +0x0172a4.
extern "C" __value_in_regs Words box_add_017424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017434, text +0x0172b4.
extern "C" __value_in_regs Words box_ldr_017494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017440, text +0x0172c0.
extern "C" __value_in_regs Words box_add_017470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 31744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01745c, text +0x0172dc.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017474, text +0x0172f4.
extern "C" __value_in_regs Words box_add_017474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017488, text +0x017308.
extern "C" __value_in_regs Words box_add_017488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 28672u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01748c, text +0x01730c.
extern "C" __value_in_regs Words box_add_01748c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0174a0, text +0x017320.
extern "C" __value_in_regs Words box_str_0174a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 980u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175a0, text +0x017420.
extern "C" __value_in_regs Words box_ldrb_01d1f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175a4, text +0x017424.
extern "C" __value_in_regs Words box_mov_0175a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175b4, text +0x017434.
extern "C" __value_in_regs Words box_bic_01d1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175bc, text +0x01743c.
extern "C" __value_in_regs Words box_lsl_0175bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175c4, text +0x017444.
extern "C" __value_in_regs Words box_and_0175c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017600, text +0x017480.
extern "C" __value_in_regs Words box_orr_01d16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017604, text +0x017484.
extern "C" __value_in_regs Words box_bic_01d170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017608, text +0x017488.
extern "C" __value_in_regs Words box_lsl_01d174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01765c, text +0x0174dc.
extern "C" __value_in_regs Words box_ldrb_01d154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01766c, text +0x0174ec.
extern "C" __value_in_regs Words box_ldrb_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017680, text +0x017500.
extern "C" __value_in_regs Words box_lsl_01d214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017690, text +0x017510.
extern "C" __value_in_regs Words box_lsl_01d224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved10 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0176cc, text +0x01754c.
extern "C" __value_in_regs Words box_ldrb_01d2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 21u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0176d8, text +0x017558.
extern "C" __value_in_regs Words box_strb_0176d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 69u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017730, text +0x0175b0.
extern "C" __value_in_regs Words box_ldrb_01d2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 19u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01773c, text +0x0175bc.
extern "C" __value_in_regs Words box_strb_01d2cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 69u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177a0, text +0x017620.
extern "C" __value_in_regs Words box_mov_0177a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 151u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177b4, text +0x017634.
extern "C" __value_in_regs Words box_mov_0177b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177d4, text +0x017654.
extern "C" __value_in_regs Words box_eor_01a794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017818, text +0x017698.
extern "C" __value_in_regs Words box_add_01797c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017828, text +0x0176a8.
extern "C" __value_in_regs Words box_add_017828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017834, text +0x0176b4.
extern "C" __value_in_regs Words box_add_020440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017878, text +0x0176f8.
extern "C" __value_in_regs Words box_ldr_0179d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01787c, text +0x0176fc.
extern "C" __value_in_regs Words box_add_0179d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017880, text +0x017700.
extern "C" __value_in_regs Words box_ldrb_017880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178b4, text +0x017734.
extern "C" __value_in_regs Words box_ldr_017a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178b8, text +0x017738.
extern "C" __value_in_regs Words box_add_018824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178bc, text +0x01773c.
extern "C" __value_in_regs Words box_ldrb_0178bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178f4, text +0x017774.
extern "C" __value_in_regs Words box_strb_026408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017990, text +0x017810.
extern "C" __value_in_regs Words box_add_017990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 188u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0179dc, text +0x01785c.
extern "C" __value_in_regs Words box_ldrb_0179dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 99u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a18, text +0x017898.
extern "C" __value_in_regs Words box_ldrb_017a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 99u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a50, text +0x0178d0.
extern "C" __value_in_regs Words box_strb_017a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 99u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a64, text +0x0178e4.
extern "C" __value_in_regs Words box_ldrb_017a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 99u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017aec, text +0x01796c.
extern "C" __value_in_regs Words box_mov_02773c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b74, text +0x0179f4.
extern "C" __value_in_regs Words box_eor_017b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017b78, text +0x0179f8.
extern "C" __value_in_regs Words box_strb_017b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 21u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ba8, text +0x017a28.
extern "C" __value_in_regs Words box_ldrb_017ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017be0, text +0x017a60.
extern "C" __value_in_regs Words box_strb_017da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 23u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c08, text +0x017a88.
extern "C" __value_in_regs Words box_strb_017c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 23u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c0c, text +0x017a8c.
extern "C" __value_in_regs Words box_ldrb_017db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c94, text +0x017b14.
extern "C" __value_in_regs Words box_add_017c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017cec, text +0x017b6c.
extern "C" __value_in_regs Words box_strb_017dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 299u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d5c, text +0x017bdc.
extern "C" __value_in_regs Words box_add_017d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017fb4, text +0x017e34.
extern "C" __value_in_regs Words box_ldrb_017fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018104, text +0x017f84.
extern "C" __value_in_regs Words box_ldrb_018104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 289u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018134, text +0x017fb4.
extern "C" __value_in_regs Words box_strb_018134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 289u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182d0, text +0x018150.
extern "C" __value_in_regs Words box_strb_0182d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 289u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183a0, text +0x018220.
extern "C" __value_in_regs Words box_add_0183a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 272u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183cc, text +0x01824c.
extern "C" __value_in_regs Words box_strb_0183cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 98u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183d8, text +0x018258.
extern "C" __value_in_regs Words box_ldrb_01dd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018430, text +0x0182b0.
extern "C" __value_in_regs Words box_add_01b748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018438, text +0x0182b8.
extern "C" __value_in_regs Words box_ldr_018438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01843c, text +0x0182bc.
extern "C" __value_in_regs Words box_ldrsb_01843c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(arg0 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018520, text +0x0183a0.
extern "C" __value_in_regs Words box_ldrb_018520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 290u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018630, text +0x0184b0.
extern "C" __value_in_regs Words box_strb_018630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 287u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018798, text +0x018618.
extern "C" __value_in_regs Words box_cmpcc_014450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3 && arg3 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187e4, text +0x018664.
extern "C" __value_in_regs Words box_add_0187e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187ec, text +0x01866c.
extern "C" __value_in_regs Words box_movlt_01882c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187f8, text +0x018678.
extern "C" __value_in_regs Words box_movlt_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01884c, text +0x0186cc.
extern "C" __value_in_regs Words box_movgt_01884c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01885c, text +0x0186dc.
extern "C" __value_in_regs Words box_add_01ea1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018868, text +0x0186e8.
extern "C" __value_in_regs Words box_ldrb_018868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018870, text +0x0186f0.
extern "C" __value_in_regs Words box_ldrbeq_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg2 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188dc, text +0x01875c.
extern "C" __value_in_regs Words box_ldrbne_0188dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved5 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188e8, text +0x018768.
extern "C" __value_in_regs Words box_ldrb_0188e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018980, text +0x018800.
extern "C" __value_in_regs Words box_ldr_018980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved5 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018994, text +0x018814.
extern "C" __value_in_regs Words box_ldr_018994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = *reinterpret_cast<unsigned *>(saved5 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0189c0, text +0x018840.
extern "C" __value_in_regs Words box_strb_0189d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0189d8, text +0x018858.
extern "C" __value_in_regs Words box_strb_0189d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 180u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a00, text +0x018880.
extern "C" __value_in_regs Words box_add_018a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a0c, text +0x01888c.
extern "C" __value_in_regs Words box_add_018a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a24, text +0x0188a4.
extern "C" __value_in_regs Words box_str_018a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 116u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a30, text +0x0188b0.
extern "C" __value_in_regs Words box_add_018a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b18, text +0x018998.
extern "C" __value_in_regs Words box_add_018b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b20, text +0x0189a0.
extern "C" __value_in_regs Words box_strb_018b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 182u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b3c, text +0x0189bc.
extern "C" __value_in_regs Words box_cmp_018b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 39u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b84, text +0x018a04.
extern "C" __value_in_regs Words box_cmp_018b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 39u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b88, text +0x018a08.
extern "C" __value_in_regs Words box_movcs_018b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bac, text +0x018a2c.
extern "C" __value_in_regs Words box_ldr_018bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg1 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bb8, text +0x018a38.
extern "C" __value_in_regs Words box_strne_018bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bc0, text +0x018a40.
extern "C" __value_in_regs Words box_strne_018bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 216u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bd0, text +0x018a50.
extern "C" __value_in_regs Words box_streq_018bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018bd4, text +0x018a54.
extern "C" __value_in_regs Words box_sub_018bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c9c, text +0x018b1c.
extern "C" __value_in_regs Words box_moveq_018c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018cb4, text +0x018b34.
extern "C" __value_in_regs Words box_movne_018cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ccc, text +0x018b4c.
extern "C" __value_in_regs Words box_moveq_018ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ce4, text +0x018b64.
extern "C" __value_in_regs Words box_movne_018ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018cec, text +0x018b6c.
extern "C" __value_in_regs Words box_mov_018cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018cf8, text +0x018b78.
extern "C" __value_in_regs Words box_sub_018d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d44, text +0x018bc4.
extern "C" __value_in_regs Words box_movne_018d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d48, text +0x018bc8.
extern "C" __value_in_regs Words box_moveq_018d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d58, text +0x018bd8.
extern "C" __value_in_regs Words box_movne_018d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d5c, text +0x018bdc.
extern "C" __value_in_regs Words box_moveq_018d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 35u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d8c, text +0x018c0c.
extern "C" __value_in_regs Words box_mov_018d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d94, text +0x018c14.
extern "C" __value_in_regs Words box_mov_018d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d9c, text +0x018c1c.
extern "C" __value_in_regs Words box_mov_018d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018da4, text +0x018c24.
extern "C" __value_in_regs Words box_mov_018da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018db8, text +0x018c38.
extern "C" __value_in_regs Words box_ldr_018db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018de0, text +0x018c60.
extern "C" __value_in_regs Words box_ldrb_018de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 298u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e18, text +0x018c98.
extern "C" __value_in_regs Words box_ldrne_018e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e40, text +0x018cc0.
extern "C" __value_in_regs Words box_str_018e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 220u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ed0, text +0x018d50.
extern "C" __value_in_regs Words box_ldrb_018ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 301u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f2c, text +0x018dac.
extern "C" __value_in_regs Words box_strb_018f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 301u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ffc, text +0x018e7c.
extern "C" __value_in_regs Words box_strb_018ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 286u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019020, text +0x018ea0.
extern "C" __value_in_regs Words box_strb_019020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 300u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01921c, text +0x01909c.
extern "C" __value_in_regs Words box_sub_01b984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019238, text +0x0190b8.
extern "C" __value_in_regs Words box_add_019238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01924c, text +0x0190cc.
extern "C" __value_in_regs Words box_add_01924c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019288, text +0x019108.
extern "C" __value_in_regs Words box_sub_024614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192c8, text +0x019148.
extern "C" __value_in_regs Words box_add_0192c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192cc, text +0x01914c.
extern "C" __value_in_regs Words box_add_0192cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193dc, text +0x01925c.
extern "C" __value_in_regs Words box_sub_0193dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019490, text +0x019310.
extern "C" __value_in_regs Words box_sub_024754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194c0, text +0x019340.
extern "C" __value_in_regs Words box_add_0194c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved7 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194c8, text +0x019348.
extern "C" __value_in_regs Words box_add_0194c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (arg2 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019634, text +0x0194b4.
extern "C" __value_in_regs Words box_ldrbeq_019648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019680, text +0x019500.
extern "C" __value_in_regs Words box_str_019680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 140u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198b0, text +0x019730.
extern "C" __value_in_regs Words box_strb_0198b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 292u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019930, text +0x0197b0.
extern "C" __value_in_regs Words box_ldrb_019930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 287u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019940, text +0x0197c0.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019974, text +0x0197f4.
extern "C" __value_in_regs Words box_strb_019974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 287u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019978, text +0x0197f8.
extern "C" __value_in_regs Words box_strb_019978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 297u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01999c, text +0x01981c.
extern "C" __value_in_regs Words box_strb_01999c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 303u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199e4, text +0x019864.
extern "C" __value_in_regs Words box_strb_0199e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 288u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ab4, text +0x019934.
extern "C" __value_in_regs Words box_strb_019ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 301u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ab8, text +0x019938.
extern "C" __value_in_regs Words box_ldrb_019ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019af8, text +0x019978.
extern "C" __value_in_regs Words box_ldrb_019af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 46u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b40, text +0x0199c0.
extern "C" __value_in_regs Words box_strb_019b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 302u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b64, text +0x0199e4.
extern "C" __value_in_regs Words box_strb_019b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 300u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b98, text +0x019a18.
extern "C" __value_in_regs Words box_strb_019b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 298u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cac, text +0x019b2c.
extern "C" __value_in_regs Words box_add_019cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cb0, text +0x019b30.
extern "C" __value_in_regs Words box_ldr_019cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 980u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cbc, text +0x019b3c.
extern "C" __value_in_regs Words box_movge_019cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved10 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cc8, text +0x019b48.
extern "C" __value_in_regs Words box_add_019cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ccc, text +0x019b4c.
extern "C" __value_in_regs Words box_add_019ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 31744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cd0, text +0x019b50.
extern "C" __value_in_regs Words box_add_019cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved6 + 31744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cd4, text +0x019b54.
extern "C" __value_in_regs Words box_add_019cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cd8, text +0x019b58.
extern "C" __value_in_regs Words box_add_019cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cf8, text +0x019b78.
extern "C" __value_in_regs Words box_add_019cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 31744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cfc, text +0x019b7c.
extern "C" __value_in_regs Words box_add_019cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 296u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d18, text +0x019b98.
extern "C" __value_in_regs Words box_strb_019d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d28, text +0x019ba8.
extern "C" __value_in_regs Words box_str_019d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + 980u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d3c, text +0x019bbc.
extern "C" __value_in_regs Words box_strb_019d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 292u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d88, text +0x019c08.
extern "C" __value_in_regs Words box_strb_019d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 298u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019f58, text +0x019dd8.
extern "C" __value_in_regs Words box_strb_01a404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 302u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fc8, text +0x019e48.
extern "C" __value_in_regs Words box_add_019fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ff0, text +0x019e70.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a04c, text +0x019ecc.
extern "C" __value_in_regs Words box_ldrb_01a04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a070, text +0x019ef0.
extern "C" __value_in_regs Words box_ldrb_01a070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 47u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a090, text +0x019f10.
extern "C" __value_in_regs Words box_strb_01a314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 303u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a188, text +0x01a008.
extern "C" __value_in_regs Words box_mov_01a188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a1f4, text +0x01a074.
extern "C" __value_in_regs Words box_mov_01a1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a82c, text +0x01a6ac.
extern "C" __value_in_regs Words box_mov_01a82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 138u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a84c, text +0x01a6cc.
extern "C" __value_in_regs Words box_ldr_01a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8e4, text +0x01a764.
extern "C" __value_in_regs Words box_add_01a8e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8ec, text +0x01a76c.
extern "C" __value_in_regs Words box_add_01a8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a904, text +0x01a784.
extern "C" __value_in_regs Words box_add_01a904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a914, text +0x01a794.
extern "C" __value_in_regs Words box_add_01a914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a930, text +0x01a7b0.
extern "C" __value_in_regs Words box_ldr_01a930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 412u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a9c8, text +0x01a848.
extern "C" __value_in_regs Words box_ldrb_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a9d4, text +0x01a854.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aaa8, text +0x01a928.
extern "C" __value_in_regs Words box_ldrb_01aaa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab3c, text +0x01a9bc.
extern "C" __value_in_regs Words box_add_01ab54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab44, text +0x01a9c4.
extern "C" __value_in_regs Words box_subge_01ab5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = arg0 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ac08, text +0x01aa88.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ac14, text +0x01aa94.
extern "C" __value_in_regs Words box_uxth_01ac14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ac44, text +0x01aac4.
extern "C" __value_in_regs Words box_ldrb_01ac64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aca8, text +0x01ab28.
extern "C" __value_in_regs Words box_str_01aca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad60, text +0x01abe0.
extern "C" __value_in_regs Words box_add_01ad60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad64, text +0x01abe4.
extern "C" __value_in_regs Words box_add_01ad64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01adac, text +0x01ac2c.
extern "C" __value_in_regs Words box_cmp_01adac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 140u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01adb0, text +0x01ac30.
extern "C" __value_in_regs Words box_moveq_01adb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae24, text +0x01aca4.
extern "C" __value_in_regs Words box_ldrcc_01ae24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae34, text +0x01acb4.
extern "C" __value_in_regs Words box_ldrcc_01ae34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae44, text +0x01acc4.
extern "C" __value_in_regs Words box_ldrcc_01ae44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae58, text +0x01acd8.
extern "C" __value_in_regs Words box_ldrcc_01ae58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved6 = *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01afc0, text +0x01ae40.
extern "C" __value_in_regs Words box_mov_01b168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b024, text +0x01aea4.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b1a4, text +0x01b024.
extern "C" __value_in_regs Words box_strb_01b1a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b234, text +0x01b0b4.
extern "C" __value_in_regs Words box_ldr_01b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b290, text +0x01b110.
extern "C" __value_in_regs Words box_add_01b290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b294, text +0x01b114.
extern "C" __value_in_regs Words box_add_01b294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b298, text +0x01b118.
extern "C" __value_in_regs Words box_add_01b298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2b0, text +0x01b130.
extern "C" __value_in_regs Words box_str_01b2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2b4, text +0x01b134.
extern "C" __value_in_regs Words box_add_01b2b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2b8, text +0x01b138.
extern "C" __value_in_regs Words box_add_01b2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2e8, text +0x01b168.
extern "C" __value_in_regs Words box_ldr_01b2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b30c, text +0x01b18c.
extern "C" __value_in_regs Words box_ldr_01b30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b48c, text +0x01b30c.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b4a8, text +0x01b328.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b538, text +0x01b3b8.
extern "C" __value_in_regs Words box_add_01b538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b6d0, text +0x01b550.
extern "C" __value_in_regs Words box_rsb_01b6d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 120u - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b6d4, text +0x01b554.
extern "C" __value_in_regs Words box_sub_01b6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b750, text +0x01b5d0.
extern "C" __value_in_regs Words box_add_01b750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b754, text +0x01b5d4.
extern "C" __value_in_regs Words box_add_01b754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b758, text +0x01b5d8.
extern "C" __value_in_regs Words box_str_01b758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 188u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7b4, text +0x01b634.
extern "C" __value_in_regs Words box_mov_01bd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7bc, text +0x01b63c.
extern "C" __value_in_regs Words box_strb_01c054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 106u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7c4, text +0x01b644.
extern "C" __value_in_regs Words box_ldr_01c068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7c8, text +0x01b648.
extern "C" __value_in_regs Words box_strb_01c06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 107u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7d4, text +0x01b654.
extern "C" __value_in_regs Words box_strb_01c060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7e8, text +0x01b668.
extern "C" __value_in_regs Words box_ldr_01b7e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7ec, text +0x01b66c.
extern "C" __value_in_regs Words box_ldr_01b7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b8a0, text +0x01b720.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b910, text +0x01b790.
extern "C" __value_in_regs Words box_mov_01b910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b958, text +0x01b7d8.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9b8, text +0x01b838.
extern "C" __value_in_regs Words box_strne_01b9b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba88, text +0x01b908.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb4c, text +0x01b9cc.
extern "C" __value_in_regs Words box_strb_01bb4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 108u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcf4, text +0x01bb74.
extern "C" __value_in_regs Words box_movne_01bcf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcf8, text +0x01bb78.
extern "C" __value_in_regs Words box_strne_01bcf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd44, text +0x01bbc4.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd48, text +0x01bbc8.
extern "C" __value_in_regs Words box_strb_01bd48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 106u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd5c, text +0x01bbdc.
extern "C" __value_in_regs Words box_add_027fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c140, text +0x01bfc0.
extern "C" __value_in_regs Words box_mov_01c5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c180, text +0x01c000.
extern "C" __value_in_regs Words box_str_01c180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c224, text +0x01c0a4.
extern "C" __value_in_regs Words box_mov_01c224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 239u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c2e8, text +0x01c168.
extern "C" __value_in_regs Words box_movne_01c2e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c2ec, text +0x01c16c.
extern "C" __value_in_regs Words box_moveq_01c2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 241u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c31c, text +0x01c19c.
extern "C" __value_in_regs Words box_mov_01c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c570, text +0x01c3f0.
extern "C" __value_in_regs Words box_moveq_01c570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c640, text +0x01c4c0.
extern "C" __value_in_regs Words box_ldr_0233ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 24u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c730, text +0x01c5b0.
extern "C" __value_in_regs Words box_mov_01c730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c760, text +0x01c5e0.
extern "C" __value_in_regs Words box_mov_01c85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 105u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7b8, text +0x01c638.
extern "C" __value_in_regs Words box_mov_01c7b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7d8, text +0x01c658.
extern "C" __value_in_regs Words box_mov_01c7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8b8, text +0x01c738.
extern "C" __value_in_regs Words box_mov_01c8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c9b0, text +0x01c830.
extern "C" __value_in_regs Words box_ldr_01ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc44, text +0x01cac4.
extern "C" __value_in_regs Words box_str_01cc44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ce40, text +0x01ccc0.
extern "C" __value_in_regs Words box_strb_01ce40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 109u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cfb8, text +0x01ce38.
extern "C" __value_in_regs Words box_ldrbeq_01cfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cfbc, text +0x01ce3c.
extern "C" __value_in_regs Words box_andeq_01cfbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 & 254u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d0f0, text +0x01cf70.
extern "C" __value_in_regs Words box_ldrb_01d2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d108, text +0x01cf88.
extern "C" __value_in_regs Words box_add_01d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d258, text +0x01d0d8.
extern "C" __value_in_regs Words box_lsl_01d258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d268, text +0x01d0e8.
extern "C" __value_in_regs Words box_lsl_01d268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2d4, text +0x01d154.
extern "C" __value_in_regs Words box_strb_01d2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 69u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2e4, text +0x01d164.
extern "C" __value_in_regs Words box_ldrb_01d2e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2ec, text +0x01d16c.
extern "C" __value_in_regs Words box_strb_01d310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2f0, text +0x01d170.
extern "C" __value_in_regs Words box_ldrb_01d2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2fc, text +0x01d17c.
extern "C" __value_in_regs Words box_ldrb_01d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d488, text +0x01d308.
extern "C" __value_in_regs Words box_add_01d488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d498, text +0x01d318.
extern "C" __value_in_regs Words box_add_01d498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d4ec, text +0x01d36c.
extern "C" __value_in_regs Words box_ldr_01d4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d634, text +0x01d4b4.
extern "C" __value_in_regs Words box_add_01d634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d648, text +0x01d4c8.
extern "C" __value_in_regs Words box_add_01d648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d678, text +0x01d4f8.
extern "C" __value_in_regs Words box_add_01d678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d684, text +0x01d504.
extern "C" __value_in_regs Words box_add_01d684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d688, text +0x01d508.
extern "C" __value_in_regs Words box_add_01d688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6b0, text +0x01d530.
extern "C" __value_in_regs Words box_rsb_01d6b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (arg2 << 4) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6b4, text +0x01d534.
extern "C" __value_in_regs Words box_rsb_01d6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (arg1 << 4) - arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6bc, text +0x01d53c.
extern "C" __value_in_regs Words box_rsb_01d6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg2 << 3) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6e4, text +0x01d564.
extern "C" __value_in_regs Words box_rsb_01d6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg3 << 3) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6f4, text +0x01d574.
extern "C" __value_in_regs Words box_add_01d6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6fc, text +0x01d57c.
extern "C" __value_in_regs Words box_add_01d6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d704, text +0x01d584.
extern "C" __value_in_regs Words box_add_01d704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d708, text +0x01d588.
extern "C" __value_in_regs Words box_add_01d708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d714, text +0x01d594.
extern "C" __value_in_regs Words box_add_01d714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 908u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d71c, text +0x01d59c.
extern "C" __value_in_regs Words box_ldr_01d71c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 3972u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d728, text +0x01d5a8.
extern "C" __value_in_regs Words box_ldr_01d728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 3976u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d740, text +0x01d5c0.
extern "C" __value_in_regs Words box_add_01d740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 896u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d744, text +0x01d5c4.
extern "C" __value_in_regs Words box_str_01d744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 892u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d748, text +0x01d5c8.
extern "C" __value_in_regs Words box_add_01d748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 908u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d764, text +0x01d5e4.
extern "C" __value_in_regs Words box_add_01d764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d768, text +0x01d5e8.
extern "C" __value_in_regs Words box_ldrb_01d768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg2 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d770, text +0x01d5f0.
extern "C" __value_in_regs Words box_ldrbeq_01d770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned char *>(arg2 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d7d8, text +0x01d658.
extern "C" __value_in_regs Words box_lsr_01d7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d848, text +0x01d6c8.
extern "C" __value_in_regs Words box_add_01d848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d850, text +0x01d6d0.
extern "C" __value_in_regs Words box_strb_01d850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 12u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d8a0, text +0x01d720.
extern "C" __value_in_regs Words box_add_01dd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d8a4, text +0x01d724.
extern "C" __value_in_regs Words box_add_01d8a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d928, text +0x01d7a8.
extern "C" __value_in_regs Words box_sub_024530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d950, text +0x01d7d0.
extern "C" __value_in_regs Words box_lsr_0235b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da54, text +0x01d8d4.
extern "C" __value_in_regs Words box_lsr_01da54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da8c, text +0x01d90c.
extern "C" __value_in_regs Words box_add_01da8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved10 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da94, text +0x01d914.
extern "C" __value_in_regs Words box_uxth_01da94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<unsigned short>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db0c, text +0x01d98c.
extern "C" __value_in_regs Words box_ldr_01db0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = *reinterpret_cast<unsigned *>(base + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db10, text +0x01d990.
extern "C" __value_in_regs Words box_ldr_01db10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db38, text +0x01d9b8.
extern "C" __value_in_regs Words box_add_01db38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db3c, text +0x01d9bc.
extern "C" __value_in_regs Words box_add_025b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db44, text +0x01d9c4.
extern "C" __value_in_regs Words box_add_01db44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db4c, text +0x01d9cc.
extern "C" __value_in_regs Words box_and_024830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 & 2147483649u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db58, text +0x01d9d8.
extern "C" __value_in_regs Words box_ldr_01db58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db70, text +0x01d9f0.
extern "C" __value_in_regs Words box_addne_01db70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved9 = saved9 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dbf8, text +0x01da78.
extern "C" __value_in_regs Words box_add_01dbf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc28, text +0x01daa8.
extern "C" __value_in_regs Words box_add_01dc28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc2c, text +0x01daac.
extern "C" __value_in_regs Words box_add_01dc2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc68, text +0x01dae8.
extern "C" __value_in_regs Words box_sub_01dce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc70, text +0x01daf0.
extern "C" __value_in_regs Words box_add_01dcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc78, text +0x01daf8.
extern "C" __value_in_regs Words box_add_025640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc9c, text +0x01db1c.
extern "C" __value_in_regs Words box_add_01dd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 292u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddf8, text +0x01dc78.
extern "C" __value_in_regs Words box_sub_01ddf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01de6c, text +0x01dcec.
extern "C" __value_in_regs Words box_cmp_01de6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01de8c, text +0x01dd0c.
extern "C" __value_in_regs Words box_cmp_01de8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved11)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df14, text +0x01dd94.
extern "C" __value_in_regs Words box_strb_01df14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 180u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df18, text +0x01dd98.
extern "C" __value_in_regs Words box_strb_01df18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 182u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df58, text +0x01ddd8.
extern "C" __value_in_regs Words box_add_01df58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df5c, text +0x01dddc.
extern "C" __value_in_regs Words box_add_01df5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 3840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df68, text +0x01dde8.
extern "C" __value_in_regs Words box_add_01df68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df78, text +0x01ddf8.
extern "C" __value_in_regs Words box_ldrbne_01df78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned char *>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfa0, text +0x01de20.
extern "C" __value_in_regs Words box_rsb_01dfa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved6 << 3) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfac, text +0x01de2c.
extern "C" __value_in_regs Words box_rsb_01dfac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (saved7 << 3) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfb0, text +0x01de30.
extern "C" __value_in_regs Words box_add_01dff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfb8, text +0x01de38.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfbc, text +0x01de3c.
extern "C" __value_in_regs Words box_add_01dfbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfdc, text +0x01de5c.
extern "C" __value_in_regs Words box_add_01dfdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 30976u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfe0, text +0x01de60.
extern "C" __value_in_regs Words box_add_01dfe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dfec, text +0x01de6c.
extern "C" __value_in_regs Words box_rsb_01dfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (saved7 << 3) - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dff4, text +0x01de74.
extern "C" __value_in_regs Words box_add_01dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e000, text +0x01de80.
extern "C" __value_in_regs Words box_add_01e000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 30720u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e010, text +0x01de90.
extern "C" __value_in_regs Words box_ldrh_01e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg3 + saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e01c, text +0x01de9c.
extern "C" __value_in_regs Words box_add_01e01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 30976u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e020, text +0x01dea0.
extern "C" __value_in_regs Words box_add_01e020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e024, text +0x01dea4.
extern "C" __value_in_regs Words box_ldrb_01e024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e028, text +0x01dea8.
extern "C" __value_in_regs Words box_ldrb_01e028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(saved5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e058, text +0x01ded8.
extern "C" __value_in_regs Words box_strb_01e058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e06c, text +0x01deec.
extern "C" __value_in_regs Words box_add_01e06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 32768u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e070, text +0x01def0.
extern "C" __value_in_regs Words box_add_01e070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 1584u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e078, text +0x01def8.
extern "C" __value_in_regs Words box_ldr_01e078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e07c, text +0x01defc.
extern "C" __value_in_regs Words box_add_01e07c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e084, text +0x01df04.
extern "C" __value_in_regs Words box_add_01e084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e088, text +0x01df08.
extern "C" __value_in_regs Words box_str_01e088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 984u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e098, text +0x01df18.
extern "C" __value_in_regs Words box_add_01e0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 32768u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e09c, text +0x01df1c.
extern "C" __value_in_regs Words box_str_01e09c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 988u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e0b0, text +0x01df30.
extern "C" __value_in_regs Words box_str_01e0b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 992u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e180, text +0x01e000.
extern "C" __value_in_regs Words box_lsr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e184, text +0x01e004.
extern "C" __value_in_regs Words box_and_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1e8, text +0x01e068.
extern "C" __value_in_regs Words box_cmp_01e1e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == saved10)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e204, text +0x01e084.
extern "C" __value_in_regs Words box_add_01e204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e208, text +0x01e088.
extern "C" __value_in_regs Words box_add_01e208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e240, text +0x01e0c0.
extern "C" __value_in_regs Words box_ldrb_01e240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 3987u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e344, text +0x01e1c4.
extern "C" __value_in_regs Words box_add_01e344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e350, text +0x01e1d0.
extern "C" __value_in_regs Words box_add_01e350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e398, text +0x01e218.
extern "C" __value_in_regs Words box_str_025aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved4 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3b4, text +0x01e234.
extern "C" __value_in_regs Words box_add_01e43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3d8, text +0x01e258.
extern "C" __value_in_regs Words box_add_01e5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3e0, text +0x01e260.
extern "C" __value_in_regs Words box_strb_01e5dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved8 + saved4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e410, text +0x01e290.
extern "C" __value_in_regs Words box_str_01e60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e434, text +0x01e2b4.
extern "C" __value_in_regs Words box_add_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e440, text +0x01e2c0.
extern "C" __value_in_regs Words box_ldrb_02250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e49c, text +0x01e31c.
extern "C" __value_in_regs Words box_add_01e49c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e4a4, text +0x01e324.
extern "C" __value_in_regs Words box_add_01e4a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e630, text +0x01e4b0.
extern "C" __value_in_regs Words box_add_025b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e684, text +0x01e504.
extern "C" __value_in_regs Words box_add_01e684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e718, text +0x01e598.
extern "C" __value_in_regs Words box_ldr_01e718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e724, text +0x01e5a4.
extern "C" __value_in_regs Words box_str_01e724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 28u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e750, text +0x01e5d0.
extern "C" __value_in_regs Words box_ldrb_01e750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e754, text +0x01e5d4.
extern "C" __value_in_regs Words box_ldr_01e754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg1 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e798, text +0x01e618.
extern "C" __value_in_regs Words box_addeq_01e798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = saved8 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e7dc, text +0x01e65c.
extern "C" __value_in_regs Words box_str_01e7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 28u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e940, text +0x01e7c0.
extern "C" __value_in_regs Words box_str_01e940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 52u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e974, text +0x01e7f4.
extern "C" __value_in_regs Words box_ldr_01e974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e9c8, text +0x01e848.
extern "C" __value_in_regs Words box_str_01e9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + saved5) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea2c, text +0x01e8ac.
extern "C" __value_in_regs Words box_ldr_01ea2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 100u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea34, text +0x01e8b4.
extern "C" __value_in_regs Words box_strne_01ea34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2 + 100u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea38, text +0x01e8b8.
extern "C" __value_in_regs Words box_ldr_01ea38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 92u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea40, text +0x01e8c0.
extern "C" __value_in_regs Words box_strne_01ea40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg2 + 92u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea48, text +0x01e8c8.
extern "C" __value_in_regs Words box_strb_01ea48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 180u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f188, text +0x01f008.
extern "C" __value_in_regs Words box_strne_02822c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f258, text +0x01f0d8.
extern "C" __value_in_regs Words box_add_01f258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2d0, text +0x01f150.
extern "C" __value_in_regs Words box_ldrh_01f2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 150u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2d8, text +0x01f158.
extern "C" __value_in_regs Words box_ldrh_01f2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2e0, text +0x01f160.
extern "C" __value_in_regs Words box_ldrh_01f2e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 146u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2f4, text +0x01f174.
extern "C" __value_in_regs Words box_ldrh_01f2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2f8, text +0x01f178.
extern "C" __value_in_regs Words box_ldrh_01f2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 142u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f5d0, text +0x01f450.
extern "C" __value_in_regs Words box_moveq_01f5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7c8, text +0x01f648.
extern "C" __value_in_regs Words box_add_01f7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f8bc, text +0x01f73c.
extern "C" __value_in_regs Words box_mov_0226e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe28, text +0x01fca8.
extern "C" __value_in_regs Words box_moveq_01fe28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fefc, text +0x01fd7c.
extern "C" __value_in_regs Words box_str_01fefc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 156u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0200c4, text +0x01ff44.
extern "C" __value_in_regs Words box_movge_0200c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020294, text +0x020114.
extern "C" __value_in_regs Words box_ldr_021b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202a8, text +0x020128.
extern "C" __value_in_regs Words box_ldr_02226c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202ac, text +0x02012c.
extern "C" __value_in_regs Words box_ldrb_0202ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg2 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020314, text +0x020194.
extern "C" __value_in_regs Words box_sub_020314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020348, text +0x0201c8.
extern "C" __value_in_regs Words box_add_02579c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020510, text +0x020390.
extern "C" __value_in_regs Words box_ldr_020510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020514, text +0x020394.
extern "C" __value_in_regs Words box_ldr_020514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02078c, text +0x02060c.
extern "C" __value_in_regs Words box_movne_02078c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207e0, text +0x020660.
extern "C" __value_in_regs Words box_strh_0207e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 150u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d78, text +0x020bf8.
extern "C" __value_in_regs Words box_mov_020dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 169u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d8c, text +0x020c0c.
extern "C" __value_in_regs Words box_str_020d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020dec, text +0x020c6c.
extern "C" __value_in_regs Words box_str_020dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021280, text +0x021100.
extern "C" __value_in_regs Words box_mov_021280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212c0, text +0x021140.
extern "C" __value_in_regs Words box_mov_0212c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212dc, text +0x02115c.
extern "C" __value_in_regs Words box_add_0212dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212e4, text +0x021164.
extern "C" __value_in_regs Words box_add_0212e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212ec, text +0x02116c.
extern "C" __value_in_regs Words box_ldr_0212ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021348, text +0x0211c8.
extern "C" __value_in_regs Words box_add_021348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021384, text +0x021204.
extern "C" __value_in_regs Words box_mov_021384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 18u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021390, text +0x021210.
extern "C" __value_in_regs Words box_add_021390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0213e0, text +0x021260.
extern "C" __value_in_regs Words box_add_0213e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021448, text +0x0212c8.
extern "C" __value_in_regs Words box_strb_021448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021498, text +0x021318.
extern "C" __value_in_regs Words box_ldr_021498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0214a8, text +0x021328.
extern "C" __value_in_regs Words box_ldr_0214a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021678, text +0x0214f8.
extern "C" __value_in_regs Words box_ldr_021678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0216d4, text +0x021554.
extern "C" __value_in_regs Words box_ldr_0216d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021700, text +0x021580.
extern "C" __value_in_regs Words box_add_021700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021708, text +0x021588.
extern "C" __value_in_regs Words box_add_021708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0217e0, text +0x021660.
extern "C" __value_in_regs Words box_add_0217e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218a4, text +0x021724.
extern "C" __value_in_regs Words box_ldr_0218a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218ac, text +0x02172c.
extern "C" __value_in_regs Words box_ldrb_0218ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218d4, text +0x021754.
extern "C" __value_in_regs Words box_ldrb_021918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218f0, text +0x021770.
extern "C" __value_in_regs Words box_ldr_0218f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 816u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218f8, text +0x021778.
extern "C" __value_in_regs Words box_ldr_0218f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021908, text +0x021788.
extern "C" __value_in_regs Words box_ldr_021f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021920, text +0x0217a0.
extern "C" __value_in_regs Words box_strb_021920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 820u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021924, text +0x0217a4.
extern "C" __value_in_regs Words box_strb_021924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 821u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02194c, text +0x0217cc.
extern "C" __value_in_regs Words box_ldrb_02194c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 821u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0219c8, text +0x021848.
extern "C" __value_in_regs Words box_ldrb_0219c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021a00, text +0x021880.
extern "C" __value_in_regs Words box_ldrb_021a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021aac, text +0x02192c.
extern "C" __value_in_regs Words box_ldr_022bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c64, text +0x021ae4.
extern "C" __value_in_regs Words box_str_021c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 816u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c88, text +0x021b08.
extern "C" __value_in_regs Words box_str_021c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 828u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c8c, text +0x021b0c.
extern "C" __value_in_regs Words box_str_021c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 824u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c94, text +0x021b14.
extern "C" __value_in_regs Words box_strb_021c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 836u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021ca8, text +0x021b28.
extern "C" __value_in_regs Words box_add_021ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cc4, text +0x021b44.
extern "C" __value_in_regs Words box_add_021cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cd0, text +0x021b50.
extern "C" __value_in_regs Words box_add_021cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cd4, text +0x021b54.
extern "C" __value_in_regs Words box_ldr_021cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cf8, text +0x021b78.
extern "C" __value_in_regs Words box_add_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021d60, text +0x021be0.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021da8, text +0x021c28.
extern "C" __value_in_regs Words box_str_021da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021dc4, text +0x021c44.
extern "C" __value_in_regs Words box_ldr_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021dcc, text +0x021c4c.
extern "C" __value_in_regs Words box_mov_021dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021ddc, text +0x021c5c.
extern "C" __value_in_regs Words box_str_021ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 772u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021e08, text +0x021c88.
extern "C" __value_in_regs Words box_str_021e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 776u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021e34, text +0x021cb4.
extern "C" __value_in_regs Words box_str_021e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 780u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021e60, text +0x021ce0.
extern "C" __value_in_regs Words box_str_021e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021e7c, text +0x021cfc.
extern "C" __value_in_regs Words box_ldr_0223f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 784u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021e94, text +0x021d14.
extern "C" __value_in_regs Words box_str_021e94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 788u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021ec0, text +0x021d40.
extern "C" __value_in_regs Words box_str_021ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 792u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021eec, text +0x021d6c.
extern "C" __value_in_regs Words box_str_021eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 796u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022068, text +0x021ee8.
extern "C" __value_in_regs Words box_ldr_022068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 812u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022144, text +0x021fc4.
extern "C" __value_in_regs Words box_strb_022144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 837u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022158, text +0x021fd8.
extern "C" __value_in_regs Words box_ldrb_022158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 822u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02216c, text +0x021fec.
extern "C" __value_in_regs Words box_ldrb_02216c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 821u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02217c, text +0x021ffc.
extern "C" __value_in_regs Words box_strb_02217c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 820u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022180, text +0x022000.
extern "C" __value_in_regs Words box_strbeq_022180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 820u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022190, text +0x022010.
extern "C" __value_in_regs Words box_strne_022190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 832u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022198, text +0x022018.
extern "C" __value_in_regs Words box_ldr_022198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022200, text +0x022080.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022274, text +0x0220f4.
extern "C" __value_in_regs Words box_ldr_022274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0222f0, text +0x022170.
extern "C" __value_in_regs Words box_strb_0222f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0222f4, text +0x022174.
extern "C" __value_in_regs Words box_strb_0222f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 837u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022370, text +0x0221f0.
extern "C" __value_in_regs Words box_ldr_022388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223e0, text +0x022260.
extern "C" __value_in_regs Words box_ldr_0223e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022414, text +0x022294.
extern "C" __value_in_regs Words box_ldr_022414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 776u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022430, text +0x0222b0.
extern "C" __value_in_regs Words box_ldr_022430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 780u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022444, text +0x0222c4.
extern "C" __value_in_regs Words box_add_022444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022488, text +0x022308.
extern "C" __value_in_regs Words box_add_022488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022490, text +0x022310.
extern "C" __value_in_regs Words box_ldr_022490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0224b0, text +0x022330.
extern "C" __value_in_regs Words box_ldr_0224b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0224c4, text +0x022344.
extern "C" __value_in_regs Words box_add_0224c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved11 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022594, text +0x022414.
extern "C" __value_in_regs Words box_add_022594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022598, text +0x022418.
extern "C" __value_in_regs Words box_strb_022598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 168u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022640, text +0x0224c0.
extern "C" __value_in_regs Words box_str_022640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 100u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022644, text +0x0224c4.
extern "C" __value_in_regs Words box_str_022644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 104u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022648, text +0x0224c8.
extern "C" __value_in_regs Words box_str_022648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 108u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02264c, text +0x0224cc.
extern "C" __value_in_regs Words box_str_02264c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 112u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022650, text +0x0224d0.
extern "C" __value_in_regs Words box_str_022650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 116u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022654, text +0x0224d4.
extern "C" __value_in_regs Words box_str_022654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 120u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022728, text +0x0225a8.
extern "C" __value_in_regs Words box_mov_022728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022778, text +0x0225f8.
extern "C" __value_in_regs Words box_mov_022778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0227a8, text +0x022628.
extern "C" __value_in_regs Words box_mov_0227a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022828, text +0x0226a8.
extern "C" __value_in_regs Words box_mov_022828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022858, text +0x0226d8.
extern "C" __value_in_regs Words box_mov_022858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022890, text +0x022710.
extern "C" __value_in_regs Words box_add_022890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02289c, text +0x02271c.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0228a4, text +0x022724.
extern "C" __value_in_regs Words box_add_0228a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0228ac, text +0x02272c.
extern "C" __value_in_regs Words box_add_0228ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0228d8, text +0x022758.
extern "C" __value_in_regs Words box_ldrb_0228d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 25u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022918, text +0x022798.
extern "C" __value_in_regs Words box_ldreq_022918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0229a0, text +0x022820.
extern "C" __value_in_regs Words box_strb_0229a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022a5c, text +0x0228dc.
extern "C" __value_in_regs Words box_mov_022a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 131u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022a68, text +0x0228e8.
extern "C" __value_in_regs Words box_add_022a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022a94, text +0x022914.
extern "C" __value_in_regs Words box_add_022a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022ac4, text +0x022944.
extern "C" __value_in_regs Words box_movne_022ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = 248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022adc, text +0x02295c.
extern "C" __value_in_regs Words box_ldrls_022adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022ae0, text +0x022960.
extern "C" __value_in_regs Words box_cmpls_022ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3 && saved8 == arg1)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022aec, text +0x02296c.
extern "C" __value_in_regs Words box_ldr_025b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved9 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b60, text +0x0229e0.
extern "C" __value_in_regs Words box_cmp_022b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b6c, text +0x0229ec.
extern "C" __value_in_regs Words box_cmp_022b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 91u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b74, text +0x0229f4.
extern "C" __value_in_regs Words box_cmp_022b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 120u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b78, text +0x0229f8.
extern "C" __value_in_regs Words box_movls_022b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = 133u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b80, text +0x022a00.
extern "C" __value_in_regs Words box_cmp_022b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 121u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b88, text +0x022a08.
extern "C" __value_in_regs Words box_cmp_022b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b8c, text +0x022a0c.
extern "C" __value_in_regs Words box_movls_022b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b94, text +0x022a14.
extern "C" __value_in_regs Words box_cmp_022b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 151u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022b9c, text +0x022a1c.
extern "C" __value_in_regs Words box_cmp_022b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 1000u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022ba0, text +0x022a20.
extern "C" __value_in_regs Words box_movcc_022ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = 135u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022c10, text +0x022a90.
extern "C" __value_in_regs Words box_add_022c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022c18, text +0x022a98.
extern "C" __value_in_regs Words box_ldr_022c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022c38, text +0x022ab8.
extern "C" __value_in_regs Words box_sub_022c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022c50, text +0x022ad0.
extern "C" __value_in_regs Words box_add_022c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022d8c, text +0x022c0c.
extern "C" __value_in_regs Words box_ldrne_022d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022d94, text +0x022c14.
extern "C" __value_in_regs Words box_ldrne_022d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022db0, text +0x022c30.
extern "C" __value_in_regs Words box_strne_022db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 184u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022f48, text +0x022dc8.
extern "C" __value_in_regs Words box_streq_022f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022f4c, text +0x022dcc.
extern "C" __value_in_regs Words box_strne_022f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 100u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022f54, text +0x022dd4.
extern "C" __value_in_regs Words box_strb_022f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 109u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022f60, text +0x022de0.
extern "C" __value_in_regs Words box_lsr_022f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022f64, text +0x022de4.
extern "C" __value_in_regs Words box_and_022f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022fb8, text +0x022e38.
extern "C" __value_in_regs Words box_strb_0237d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 110u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022fbc, text +0x022e3c.
extern "C" __value_in_regs Words box_strb_022fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 111u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022fc8, text +0x022e48.
extern "C" __value_in_regs Words box_streq_022fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 100u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022fcc, text +0x022e4c.
extern "C" __value_in_regs Words box_strbeq_022fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 109u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023008, text +0x022e88.
extern "C" __value_in_regs Words box_ldrb_023008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 109u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023024, text +0x022ea4.
extern "C" __value_in_regs Words box_ldrb_0230e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 99u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023034, text +0x022eb4.
extern "C" __value_in_regs Words box_ldr_023034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023054, text +0x022ed4.
extern "C" __value_in_regs Words box_ldr_023054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0230ec, text +0x022f6c.
extern "C" __value_in_regs Words box_add_0230ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 223u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0231d0, text +0x023050.
extern "C" __value_in_regs Words box_cmp_0231d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 235u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02322c, text +0x0230ac.
extern "C" __value_in_regs Words box_str_02322c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 104u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023254, text +0x0230d4.
extern "C" __value_in_regs Words box_ldr_023254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0232b0, text +0x023130.
extern "C" __value_in_regs Words box_ldr_023a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0232e4, text +0x023164.
extern "C" __value_in_regs Words box_str_023330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 28u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0232ec, text +0x02316c.
extern "C" __value_in_regs Words box_str_023338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 32u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023348, text +0x0231c8.
extern "C" __value_in_regs Words box_strb_023348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023350, text +0x0231d0.
extern "C" __value_in_regs Words box_bic_023664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023358, text +0x0231d8.
extern "C" __value_in_regs Words box_orr_02366c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023364, text +0x0231e4.
extern "C" __value_in_regs Words box_add_023678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg0 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023368, text +0x0231e8.
extern "C" __value_in_regs Words box_ldrb_023368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 28u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023448, text +0x0232c8.
extern "C" __value_in_regs Words box_strb_023448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 109u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023464, text +0x0232e4.
extern "C" __value_in_regs Words box_ldrb_023464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0234a8, text +0x023328.
extern "C" __value_in_regs Words box_ldr_0235ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023538, text +0x0233b8.
extern "C" __value_in_regs Words box_ldrb_023538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 109u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0235e4, text +0x023464.
extern "C" __value_in_regs Words box_ldr_0235e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02360c, text +0x02348c.
extern "C" __value_in_regs Words box_bic_02360c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023618, text +0x023498.
extern "C" __value_in_regs Words box_orr_023618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023628, text +0x0234a8.
extern "C" __value_in_regs Words box_ldrb_023628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg3 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02367c, text +0x0234fc.
extern "C" __value_in_regs Words box_ldrb_02367c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0236b4, text +0x023534.
extern "C" __value_in_regs Words box_ldr_0236b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0236c0, text +0x023540.
extern "C" __value_in_regs Words box_ldr_0236c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg1 + 32u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023748, text +0x0235c8.
extern "C" __value_in_regs Words box_sub_023748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023764, text +0x0235e4.
extern "C" __value_in_regs Words box_lsr_023764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023768, text +0x0235e8.
extern "C" __value_in_regs Words box_and_023768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0237d4, text +0x023654.
extern "C" __value_in_regs Words box_strb_0237d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 111u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0237f4, text +0x023674.
extern "C" __value_in_regs Words box_mov_0237f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 45u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02397c, text +0x0237fc.
extern "C" __value_in_regs Words box_strb_02397c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 116u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023980, text +0x023800.
extern "C" __value_in_regs Words box_strb_023980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 128u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023984, text +0x023804.
extern "C" __value_in_regs Words box_strb_023984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 140u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023988, text +0x023808.
extern "C" __value_in_regs Words box_strb_023988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 152u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02398c, text +0x02380c.
extern "C" __value_in_regs Words box_strb_02398c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023990, text +0x023810.
extern "C" __value_in_regs Words box_str_023990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023a98, text +0x023918.
extern "C" __value_in_regs Words box_mov_023a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ad0, text +0x023950.
extern "C" __value_in_regs Words box_str_023ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 128u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ad4, text +0x023954.
extern "C" __value_in_regs Words box_str_023ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023adc, text +0x02395c.
extern "C" __value_in_regs Words box_str_023adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ae0, text +0x023960.
extern "C" __value_in_regs Words box_str_023ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 148u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ae4, text +0x023964.
extern "C" __value_in_regs Words box_str_023ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ae8, text +0x023968.
extern "C" __value_in_regs Words box_str_023ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 156u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023af0, text +0x023970.
extern "C" __value_in_regs Words box_add_023af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023af4, text +0x023974.
extern "C" __value_in_regs Words box_str_023af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 152u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023afc, text +0x02397c.
extern "C" __value_in_regs Words box_str_023afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967236u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b00, text +0x023980.
extern "C" __value_in_regs Words box_str_023b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967240u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b04, text +0x023984.
extern "C" __value_in_regs Words box_str_023b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967244u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b08, text +0x023988.
extern "C" __value_in_regs Words box_str_023b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967248u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b0c, text +0x02398c.
extern "C" __value_in_regs Words box_str_023b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b10, text +0x023990.
extern "C" __value_in_regs Words box_str_023b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967256u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b14, text +0x023994.
extern "C" __value_in_regs Words box_str_023b14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967260u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b18, text +0x023998.
extern "C" __value_in_regs Words box_str_023b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967264u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b1c, text +0x02399c.
extern "C" __value_in_regs Words box_str_023b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967268u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b20, text +0x0239a0.
extern "C" __value_in_regs Words box_str_023b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967272u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b24, text +0x0239a4.
extern "C" __value_in_regs Words box_str_023b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b28, text +0x0239a8.
extern "C" __value_in_regs Words box_str_023b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b2c, text +0x0239ac.
extern "C" __value_in_regs Words box_str_023b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b34, text +0x0239b4.
extern "C" __value_in_regs Words box_str_023b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b3c, text +0x0239bc.
extern "C" __value_in_regs Words box_sub_023b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b5c, text +0x0239dc.
extern "C" __value_in_regs Words box_str_023b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967128u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b60, text +0x0239e0.
extern "C" __value_in_regs Words box_str_023b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967124u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b64, text +0x0239e4.
extern "C" __value_in_regs Words box_str_023b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967144u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b6c, text +0x0239ec.
extern "C" __value_in_regs Words box_strb_023b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 4294967292u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b70, text +0x0239f0.
extern "C" __value_in_regs Words box_sub_023b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b78, text +0x0239f8.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ba4, text +0x023a24.
extern "C" __value_in_regs Words box_add_023ba4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ba8, text +0x023a28.
extern "C" __value_in_regs Words box_strb_023ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023bb8, text +0x023a38.
extern "C" __value_in_regs Words box_str_023bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 36u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023bbc, text +0x023a3c.
extern "C" __value_in_regs Words box_str_023bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023be8, text +0x023a68.
extern "C" __value_in_regs Words box_str_023be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023bf0, text +0x023a70.
extern "C" __value_in_regs Words box_sub_023bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 - 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cac, text +0x023b2c.
extern "C" __value_in_regs Words box_str_023cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cb0, text +0x023b30.
extern "C" __value_in_regs Words box_str_023cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cb4, text +0x023b34.
extern "C" __value_in_regs Words box_str_023cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cb8, text +0x023b38.
extern "C" __value_in_regs Words box_str_023cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 768u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cbc, text +0x023b3c.
extern "C" __value_in_regs Words box_str_023cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 772u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cc0, text +0x023b40.
extern "C" __value_in_regs Words box_str_023cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 776u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cc4, text +0x023b44.
extern "C" __value_in_regs Words box_str_023cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 780u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cc8, text +0x023b48.
extern "C" __value_in_regs Words box_str_023cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 784u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ccc, text +0x023b4c.
extern "C" __value_in_regs Words box_str_023ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 788u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cd0, text +0x023b50.
extern "C" __value_in_regs Words box_str_023cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 792u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cd4, text +0x023b54.
extern "C" __value_in_regs Words box_str_023cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 796u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cd8, text +0x023b58.
extern "C" __value_in_regs Words box_str_023cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 800u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cdc, text +0x023b5c.
extern "C" __value_in_regs Words box_str_023cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 804u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ce0, text +0x023b60.
extern "C" __value_in_regs Words box_str_023ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 816u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ce4, text +0x023b64.
extern "C" __value_in_regs Words box_str_023ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 808u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ce8, text +0x023b68.
extern "C" __value_in_regs Words box_str_023ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 812u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cec, text +0x023b6c.
extern "C" __value_in_regs Words box_str_023cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cf0, text +0x023b70.
extern "C" __value_in_regs Words box_strb_023cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 820u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cf4, text +0x023b74.
extern "C" __value_in_regs Words box_strb_023cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 821u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cf8, text +0x023b78.
extern "C" __value_in_regs Words box_strb_023cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 822u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023cfc, text +0x023b7c.
extern "C" __value_in_regs Words box_str_023cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 824u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d00, text +0x023b80.
extern "C" __value_in_regs Words box_str_023d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 828u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d04, text +0x023b84.
extern "C" __value_in_regs Words box_str_023d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 832u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d08, text +0x023b88.
extern "C" __value_in_regs Words box_strb_023d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 836u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d0c, text +0x023b8c.
extern "C" __value_in_regs Words box_strb_023d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 837u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d14, text +0x023b94.
extern "C" __value_in_regs Words box_str_023d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 128u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d1c, text +0x023b9c.
extern "C" __value_in_regs Words box_str_023d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 132u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d24, text +0x023ba4.
extern "C" __value_in_regs Words box_str_023d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 140u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d2c, text +0x023bac.
extern "C" __value_in_regs Words box_str_023d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d64, text +0x023be4.
extern "C" __value_in_regs Words box_mov_023d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023d78, text +0x023bf8.
extern "C" __value_in_regs Words box_add_023d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023e8c, text +0x023d0c.
extern "C" __value_in_regs Words box_mov_023e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fbc, text +0x023e3c.
extern "C" __value_in_regs Words box_ldrh_02501c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fcc, text +0x023e4c.
extern "C" __value_in_regs Words box_ldrh_02500c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fdc, text +0x023e5c.
extern "C" __value_in_regs Words box_ldrh_0240b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023fe8, text +0x023e68.
extern "C" __value_in_regs Words box_and_0240c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 & 2147483649u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ff4, text +0x023e74.
extern "C" __value_in_regs Words box_ldrh_024eec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024000, text +0x023e80.
extern "C" __value_in_regs Words box_add_024a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024004, text +0x023e84.
extern "C" __value_in_regs Words box_ldr_0240dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024014, text +0x023e94.
extern "C" __value_in_regs Words box_add_024014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02409c, text +0x023f1c.
extern "C" __value_in_regs Words box_mvngt_02409c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved10 = ~0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0240d8, text +0x023f58.
extern "C" __value_in_regs Words box_add_0240d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0240ec, text +0x023f6c.
extern "C" __value_in_regs Words box_add_0240ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024258, text +0x0240d8.
extern "C" __value_in_regs Words box_add_024258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024260, text +0x0240e0.
extern "C" __value_in_regs Words box_add_024260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024264, text +0x0240e4.
extern "C" __value_in_regs Words box_sub_025b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024338, text +0x0241b8.
extern "C" __value_in_regs Words box_add_024338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg3 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024344, text +0x0241c4.
extern "C" __value_in_regs Words box_add_024344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024348, text +0x0241c8.
extern "C" __value_in_regs Words box_sub_024348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02434c, text +0x0241cc.
extern "C" __value_in_regs Words box_sub_02434c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024848, text +0x0246c8.
extern "C" __value_in_regs Words box_add_025494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024870, text +0x0246f0.
extern "C" __value_in_regs Words box_addeq_024870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved10 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024874, text +0x0246f4.
extern "C" __value_in_regs Words box_strbeq_024874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 4294967266u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0248d8, text +0x024758.
extern "C" __value_in_regs Words box_subcs_0248d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = arg0 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0248e4, text +0x024764.
extern "C" __value_in_regs Words box_subcs_0248e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        saved6 = arg2 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0249e0, text +0x024860.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0249f0, text +0x024870.
extern "C" __value_in_regs Words box_add_024c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0249fc, text +0x02487c.
extern "C" __value_in_regs Words box_add_024aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024a20, text +0x0248a0.
extern "C" __value_in_regs Words box_addgt_024a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024a2c, text +0x0248ac.
extern "C" __value_in_regs Words box_ldrh_024ef0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024a3c, text +0x0248bc.
extern "C" __value_in_regs Words box_add_024f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024a70, text +0x0248f0.
extern "C" __value_in_regs Words box_cmp_0250a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024a94, text +0x024914.
extern "C" __value_in_regs Words box_add_024a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (saved7 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024aa8, text +0x024928.
extern "C" __value_in_regs Words box_str_024aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2)) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024aac, text +0x02492c.
extern "C" __value_in_regs Words box_ldr_024bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 748u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024af8, text +0x024978.
extern "C" __value_in_regs Words box_addgt_024af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024b00, text +0x024980.
extern "C" __value_in_regs Words box_add_024b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024b04, text +0x024984.
extern "C" __value_in_regs Words box_add_024b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024b14, text +0x024994.
extern "C" __value_in_regs Words box_ldr_024bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024b34, text +0x0249b4.
extern "C" __value_in_regs Words box_ldr_024b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bb0, text +0x024a30.
extern "C" __value_in_regs Words box_sub_02563c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bb4, text +0x024a34.
extern "C" __value_in_regs Words box_add_024bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bb8, text +0x024a38.
extern "C" __value_in_regs Words box_rsb_025644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 6u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bc8, text +0x024a48.
extern "C" __value_in_regs Words box_rsb_024bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 5u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024be4, text +0x024a64.
extern "C" __value_in_regs Words box_add_024be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bf4, text +0x024a74.
extern "C" __value_in_regs Words box_ldrh_024ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bf8, text +0x024a78.
extern "C" __value_in_regs Words box_sub_024bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024c0c, text +0x024a8c.
extern "C" __value_in_regs Words box_ldr_024c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024c30, text +0x024ab0.
extern "C" __value_in_regs Words box_ldr_024cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024cac, text +0x024b2c.
extern "C" __value_in_regs Words box_strh_024cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 2u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024cb4, text +0x024b34.
extern "C" __value_in_regs Words box_strh_024cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 4u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024cb8, text +0x024b38.
extern "C" __value_in_regs Words box_add_024cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024d00, text +0x024b80.
extern "C" __value_in_regs Words box_ldrh_024d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024d04, text +0x024b84.
extern "C" __value_in_regs Words box_ldrh_024d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024d0c, text +0x024b8c.
extern "C" __value_in_regs Words box_ldrh_024d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024d10, text +0x024b90.
extern "C" __value_in_regs Words box_ldrh_024d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg0 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024e24, text +0x024ca4.
extern "C" __value_in_regs Words box_add_024e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 488u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024e44, text +0x024cc4.
extern "C" __value_in_regs Words box_add_024e44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024eb0, text +0x024d30.
extern "C" __value_in_regs Words box_add_024eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 436u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ee0, text +0x024d60.
extern "C" __value_in_regs Words box_addgt_024ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = saved9 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024f5c, text +0x024ddc.
extern "C" __value_in_regs Words box_str_024f5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + (saved6 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024f68, text +0x024de8.
extern "C" __value_in_regs Words box_str_024f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024fb0, text +0x024e30.
extern "C" __value_in_regs Words box_add_024fb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025044, text +0x024ec4.
extern "C" __value_in_regs Words box_sub_025044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025048, text +0x024ec8.
extern "C" __value_in_regs Words box_ldrh_025048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02504c, text +0x024ecc.
extern "C" __value_in_regs Words box_add_02504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025050, text +0x024ed0.
extern "C" __value_in_regs Words box_bic_025050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 & ~1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025058, text +0x024ed8.
extern "C" __value_in_regs Words box_rsb_025058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 2u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025064, text +0x024ee4.
extern "C" __value_in_regs Words box_ldrh_025064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025088, text +0x024f08.
extern "C" __value_in_regs Words box_add_025088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02508c, text +0x024f0c.
extern "C" __value_in_regs Words box_sub_02508c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025098, text +0x024f18.
extern "C" __value_in_regs Words box_ldrh_025098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02509c, text +0x024f1c.
extern "C" __value_in_regs Words box_ldr_02509c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0250b0, text +0x024f30.
extern "C" __value_in_regs Words box_ldr_0250b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0250cc, text +0x024f4c.
extern "C" __value_in_regs Words box_ldr_025284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 536u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025140, text +0x024fc0.
extern "C" __value_in_regs Words box_ldr_025140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025274, text +0x0250f4.
extern "C" __value_in_regs Words box_str_025274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0252ac, text +0x02512c.
extern "C" __value_in_regs Words box_ldrb_0252ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025300, text +0x025180.
extern "C" __value_in_regs Words box_add_025300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = base + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0253c8, text +0x025248.
extern "C" __value_in_regs Words box_add_0253c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0253e0, text +0x025260.
extern "C" __value_in_regs Words box_ldr_0253e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02545c, text +0x0252dc.
extern "C" __value_in_regs Words box_ldrh_025504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025470, text +0x0252f0.
extern "C" __value_in_regs Words box_ldrh_025470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025488, text +0x025308.
extern "C" __value_in_regs Words box_ldrh_0254c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02549c, text +0x02531c.
extern "C" __value_in_regs Words box_ldrh_025814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0254c8, text +0x025348.
extern "C" __value_in_regs Words box_sub_0254c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0254cc, text +0x02534c.
extern "C" __value_in_regs Words box_sub_0254cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0254d0, text +0x025350.
extern "C" __value_in_regs Words box_cmp_0254d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0254f0, text +0x025370.
extern "C" __value_in_regs Words box_str_0254f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + (saved8 << 2)) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025530, text +0x0253b0.
extern "C" __value_in_regs Words box_ldr_025558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02556c, text +0x0253ec.
extern "C" __value_in_regs Words box_add_02556c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025580, text +0x025400.
extern "C" __value_in_regs Words box_addne_0255a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = saved11 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0255a8, text +0x025428.
extern "C" __value_in_regs Words box_ldr_025738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0255ac, text +0x02542c.
extern "C" __value_in_regs Words box_add_0255ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0255bc, text +0x02543c.
extern "C" __value_in_regs Words box_ldr_0255bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0255e4, text +0x025464.
extern "C" __value_in_regs Words box_cmp_0255e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025648, text +0x0254c8.
extern "C" __value_in_regs Words box_ldr_025648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025650, text +0x0254d0.
extern "C" __value_in_regs Words box_rsbge_025650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = 5u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025660, text +0x0254e0.
extern "C" __value_in_regs Words box_ldrh_025660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(saved6 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025664, text +0x0254e4.
extern "C" __value_in_regs Words box_add_025664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025704, text +0x025584.
extern "C" __value_in_regs Words box_strb_025704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved11 + saved5) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025730, text +0x0255b0.
extern "C" __value_in_regs Words box_add_025730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02573c, text +0x0255bc.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025740, text +0x0255c0.
extern "C" __value_in_regs Words box_add_025740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02574c, text +0x0255cc.
extern "C" __value_in_regs Words box_ldr_02574c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02576c, text +0x0255ec.
extern "C" __value_in_regs Words box_ldr_02576c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025780, text +0x025600.
extern "C" __value_in_regs Words box_ldr_025830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025798, text +0x025618.
extern "C" __value_in_regs Words box_ldrh_025798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0257a0, text +0x025620.
extern "C" __value_in_regs Words box_add_0257a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0257c8, text +0x025648.
extern "C" __value_in_regs Words box_cmp_0257c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 36u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0257e8, text +0x025668.
extern "C" __value_in_regs Words box_add_0257e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0257f0, text +0x025670.
extern "C" __value_in_regs Words box_strb_0257f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 4294967266u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0257fc, text +0x02567c.
extern "C" __value_in_regs Words box_ldr_0257fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = *reinterpret_cast<unsigned *>(base + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02580c, text +0x02568c.
extern "C" __value_in_regs Words box_ldrh_02580c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025810, text +0x025690.
extern "C" __value_in_regs Words box_add_025810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02584c, text +0x0256cc.
extern "C" __value_in_regs Words box_add_02584c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 628u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025878, text +0x0256f8.
extern "C" __value_in_regs Words box_ldrb_025878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025964, text +0x0257e4.
extern "C" __value_in_regs Words box_add_025964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025974, text +0x0257f4.
extern "C" __value_in_regs Words box_ldr_025974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025a10, text +0x025890.
extern "C" __value_in_regs Words box_add_025a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved4 >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025a14, text +0x025894.
extern "C" __value_in_regs Words box_bic_025a14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025a1c, text +0x02589c.
extern "C" __value_in_regs Words box_sub_025a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025a90, text +0x025910.
extern "C" __value_in_regs Words box_sub_025a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b08, text +0x025988.
extern "C" __value_in_regs Words box_streq_025b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b10, text +0x025990.
extern "C" __value_in_regs Words box_str_025b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2)) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b38, text +0x0259b8.
extern "C" __value_in_regs Words box_ldrh_025b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b44, text +0x0259c4.
extern "C" __value_in_regs Words box_add_025b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b4c, text +0x0259cc.
extern "C" __value_in_regs Words box_sub_025b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b54, text +0x0259d4.
extern "C" __value_in_regs Words box_sub_025b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b8c, text +0x025a0c.
extern "C" __value_in_regs Words box_ldr_025b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025b98, text +0x025a18.
extern "C" __value_in_regs Words box_ldr_025b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025bc0, text +0x025a40.
extern "C" __value_in_regs Words box_add_025bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025bc4, text +0x025a44.
extern "C" __value_in_regs Words box_ldr_025bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025f64, text +0x025de4.
extern "C" __value_in_regs Words box_ldrne_027210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026058, text +0x025ed8.
extern "C" __value_in_regs Words box_strb_026058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 281u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0260b8, text +0x025f38.
extern "C" __value_in_regs Words box_ldrb_0260b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 283u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0260c4, text +0x025f44.
extern "C" __value_in_regs Words box_str_0260c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 284u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026140, text +0x025fc0.
extern "C" __value_in_regs Words box_strne_026140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0261a4, text +0x026024.
extern "C" __value_in_regs Words box_mov_0261a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026228, text +0x0260a8.
extern "C" __value_in_regs Words box_mov_026228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026260, text +0x0260e0.
extern "C" __value_in_regs Words box_str_026260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 80u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0262e0, text +0x026160.
extern "C" __value_in_regs Words box_strne_0262e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 112u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026390, text +0x026210.
extern "C" __value_in_regs Words box_strb_026390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 100u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0263a0, text +0x026220.
extern "C" __value_in_regs Words box_strh_0263a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026538, text +0x0263b8.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0265dc, text +0x02645c.
extern "C" __value_in_regs Words box_ldr_0265dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02665c, text +0x0264dc.
extern "C" __value_in_regs Words box_add_02665c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026664, text +0x0264e4.
extern "C" __value_in_regs Words box_add_026664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026668, text +0x0264e8.
extern "C" __value_in_regs Words box_add_026668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02666c, text +0x0264ec.
extern "C" __value_in_regs Words box_strh_02666c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 10u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026670, text +0x0264f0.
extern "C" __value_in_regs Words box_cmp_026670(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 14u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026678, text +0x0264f8.
extern "C" __value_in_regs Words box_strh_026678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 10u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026688, text +0x026508.
extern "C" __value_in_regs Words box_strb_026688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02668c, text +0x02650c.
extern "C" __value_in_regs Words box_strb_02668c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 39u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0266c8, text +0x026548.
extern "C" __value_in_regs Words box_str_0266c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0266cc, text +0x02654c.
extern "C" __value_in_regs Words box_str_0266cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967276u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0266d0, text +0x026550.
extern "C" __value_in_regs Words box_str_0266d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967280u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0266d4, text +0x026554.
extern "C" __value_in_regs Words box_str_0266d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967284u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026740, text +0x0265c0.
extern "C" __value_in_regs Words box_rsb_026740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1u - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026780, text +0x026600.
extern "C" __value_in_regs Words box_streq_026780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 104u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02680c, text +0x02668c.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0268a4, text +0x026724.
extern "C" __value_in_regs Words box_str_0268a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026a08, text +0x026888.
extern "C" __value_in_regs Words box_str_026a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026c5c, text +0x026adc.
extern "C" __value_in_regs Words box_mov_026c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 8912896u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026c60, text +0x026ae0.
extern "C" __value_in_regs Words box_mov_026c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 2293760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026c64, text +0x026ae4.
extern "C" __value_in_regs Words box_str_026c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 36u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026c88, text +0x026b08.
extern "C" __value_in_regs Words box_mov_026c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 24117248u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026c98, text +0x026b18.
extern "C" __value_in_regs Words box_mov_026c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026cac, text +0x026b2c.
extern "C" __value_in_regs Words box_mov_026cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1638400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026eb8, text +0x026d38.
extern "C" __value_in_regs Words box_strne_026eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 108u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026ed8, text +0x026d58.
extern "C" __value_in_regs Words box_ldr_026f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026fc4, text +0x026e44.
extern "C" __value_in_regs Words box_ldr_026fc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026fc8, text +0x026e48.
extern "C" __value_in_regs Words box_ldr_026fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027078, text +0x026ef8.
extern "C" __value_in_regs Words box_strb_027078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02707c, text +0x026efc.
extern "C" __value_in_regs Words box_str_02707c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027084, text +0x026f04.
extern "C" __value_in_regs Words box_str_027084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027088, text +0x026f08.
extern "C" __value_in_regs Words box_str_027088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 128u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027148, text +0x026fc8.
extern "C" __value_in_regs Words box_ldr_027148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0272d8, text +0x027158.
extern "C" __value_in_regs Words box_sub_0272d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0273b4, text +0x027234.
extern "C" __value_in_regs Words box_ldrb_0273b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 3u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0273d0, text +0x027250.
extern "C" __value_in_regs Words box_lsr_0273d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0273ec, text +0x02726c.
extern "C" __value_in_regs Words box_lsr_0273ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027458, text +0x0272d8.
extern "C" __value_in_regs Words box_sub_027458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027460, text +0x0272e0.
extern "C" __value_in_regs Words box_subne_027460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg1 - 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027690, text +0x027510.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0276fc, text +0x02757c.
extern "C" __value_in_regs Words box_add_0276fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027708, text +0x027588.
extern "C" __value_in_regs Words box_sub_027708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0277b4, text +0x027634.
extern "C" __value_in_regs Words box_sub_0277b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x027868, text +0x0276e8.
extern "C" __value_in_regs Words box_sub_028378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02800c, text +0x027e8c.
extern "C" __value_in_regs Words box_sub_02800c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02816c, text +0x027fec.
extern "C" __value_in_regs Words box_ldr_02816c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967252u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x028350, text +0x0281d0.
extern "C" __value_in_regs Words box_ldr_028350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
