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

// File 0x000cb8, text +0x000b38.
extern "C" __value_in_regs Words sequenceplayer_str_00344c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 392u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cdc, text +0x000b5c.
extern "C" __value_in_regs Words battlespot_streq_00124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 48u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000cfc, text +0x000b7c.
extern "C" __value_in_regs Words mysterygift_ldrsb_00e138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d24, text +0x000ba4.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d34, text +0x000bb4.
extern "C" __value_in_regs Words battlespot_strb_0137c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 92u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d3c, text +0x000bbc.
extern "C" __value_in_regs Words mysterygift_strb_000d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 76u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d90, text +0x000c10.
extern "C" __value_in_regs Words mysterygift_add_00e1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d9c, text +0x000c1c.
extern "C" __value_in_regs Words mysterygift_add_00e1b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dac, text +0x000c2c.
extern "C" __value_in_regs Words mysterygift_strb_00e1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dec, text +0x000c6c.
extern "C" __value_in_regs Words mysterygift_str_00c298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 396u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e58, text +0x000cd8.
extern "C" __value_in_regs Words resort_ldrb_00d050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e68, text +0x000ce8.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words sequenceplayer_ldr_012f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e84, text +0x000d04.
extern "C" __value_in_regs Words kawaigari_ldr_01a448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e9c, text +0x000d1c.
extern "C" __value_in_regs Words kawaigari_ldr_01a450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ea0, text +0x000d20.
extern "C" __value_in_regs Words mysterygift_ldr_000ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f0c, text +0x000d8c.
extern "C" __value_in_regs Words mysterygift_add_000f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f94, text +0x000e14.
extern "C" __value_in_regs Words mysterygift_ldrb_000f94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs Words battlespot_ldrsb_00f2f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010c0, text +0x000f40.
extern "C" __value_in_regs Words mysterygift_ldr_001564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001178, text +0x000ff8.
extern "C" __value_in_regs Words mysterygift_add_001178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 416u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a8, text +0x001128.
extern "C" __value_in_regs Words mysterygift_ldrsb_0012a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c0, text +0x001140.
extern "C" __value_in_regs Words mysterygift_movne_0012c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c4, text +0x001144.
extern "C" __value_in_regs Words box_moveq_015ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words mysterygift_cmp_001308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 48u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001338, text +0x0011b8.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f0, text +0x001270.
extern "C" __value_in_regs Words mysterygift_strbeq_0013f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs Words mysterygift_str_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 60u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001440, text +0x0012c0.
extern "C" __value_in_regs Words box_str_020d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 60u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001470, text +0x0012f0.
extern "C" __value_in_regs Words mysterygift_lsr_00bd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001480, text +0x001300.
extern "C" __value_in_regs Words mysterygift_mvn_001480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~624u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001484, text +0x001304.
extern "C" __value_in_regs Words mysterygift_lsr_001484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 >> 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a8, text +0x001328.
extern "C" __value_in_regs Words mysterygift_mvn_00bd5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ac, text +0x00132c.
extern "C" __value_in_regs Words resort_lsr_01353c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c8, text +0x001348.
extern "C" __value_in_regs Words mysterygift_strb_0014c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 14u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d4, text +0x001354.
extern "C" __value_in_regs Words mysterygift_strbeq_0014d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e0, text +0x001360.
extern "C" __value_in_regs Words mysterygift_strbne_0014e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e4, text +0x001364.
extern "C" __value_in_regs Words mysterygift_strbeq_0014e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words mysterygift_strb_001504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 77u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001524, text +0x0013a4.
extern "C" __value_in_regs Words mysterygift_ldrsb_001524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 57u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00153c, text +0x0013bc.
extern "C" __value_in_regs Words mysterygift_str_00c2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 400u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001558, text +0x0013d8.
extern "C" __value_in_regs Words mysterygift_ldrb_001558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00155c, text +0x0013dc.
extern "C" __value_in_regs Words mysterygift_strb_00155c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 429u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c8, text +0x001448.
extern "C" __value_in_regs Words battlespot_add_00f430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015cc, text +0x00144c.
extern "C" __value_in_regs Words mysterygift_add_0015cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words gts_add_00606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e4, text +0x001464.
extern "C" __value_in_regs Words mysterygift_ldr_0015e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 172u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words mysterygift_strb_0015fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 57u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words mysterygift_strb_001604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 58u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001608, text +0x001488.
extern "C" __value_in_regs Words mysterygift_add_001608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 68u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001650, text +0x0014d0.
extern "C" __value_in_regs Words mysterygift_add_001650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00165c, text +0x0014dc.
extern "C" __value_in_regs Words gts_add_01a728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b0, text +0x001530.
extern "C" __value_in_regs Words battlespot_add_0127d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b4, text +0x001534.
extern "C" __value_in_regs Words battlespot_add_016060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b8, text +0x001538.
extern "C" __value_in_regs Words gts_add_006104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words mysterygift_strb_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words mysterygift_ldr_001870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = *reinterpret_cast<unsigned *>(base + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001898, text +0x001718.
extern "C" __value_in_regs Words mysterygift_movhi_00f038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved11 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a0, text +0x001720.
extern "C" __value_in_regs Words gts_add_012e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018a4, text +0x001724.
extern "C" __value_in_regs Words mysterygift_add_0018a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved8 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b0, text +0x001730.
extern "C" __value_in_regs Words kawaigari_str_01d2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 8u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words mysterygift_add_001a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words mysterygift_add_001a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved9 + 120u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a68, text +0x0018e8.
extern "C" __value_in_regs Words mysterygift_strb_001a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a8c, text +0x00190c.
extern "C" __value_in_regs Words mysterygift_strb_001a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c4c, text +0x001acc.
extern "C" __value_in_regs Words box_mov_01203c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words mysterygift_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f60, text +0x001de0.
extern "C" __value_in_regs Words gts_mov_0100c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 87u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f9c, text +0x001e1c.
extern "C" __value_in_regs Words mysterygift_mvn_001f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = ~12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb0, text +0x001e30.
extern "C" __value_in_regs Words kawaigari_lsr_003e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd4, text +0x001e54.
extern "C" __value_in_regs Words mysterygift_and_001fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 & 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021b0, text +0x002030.
extern "C" __value_in_regs Words gts_str_003cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c0, text +0x002040.
extern "C" __value_in_regs Words mysterygift_str_0021c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 392u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c4, text +0x002044.
extern "C" __value_in_regs Words box_ldr_013e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021c8, text +0x002048.
extern "C" __value_in_regs Words mysterygift_ldr_0021c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021cc, text +0x00204c.
extern "C" __value_in_regs Words mysterygift_str_0021cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 188u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ec, text +0x00206c.
extern "C" __value_in_regs Words mysterygift_strb_0021ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 95u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002230, text +0x0020b0.
extern "C" __value_in_regs Words mysterygift_ldrb_00c79c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 95u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002244, text +0x0020c4.
extern "C" __value_in_regs Words mysterygift_strb_002244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00224c, text +0x0020cc.
extern "C" __value_in_regs Words gts_ldrb_00cc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002278, text +0x0020f8.
extern "C" __value_in_regs Words mysterygift_ldrb_002278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words mysterygift_ldrb_0022a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022ac, text +0x00212c.
extern "C" __value_in_regs Words mysterygift_ldreq_0022ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022e8, text +0x002168.
extern "C" __value_in_regs Words mysterygift_ldrbne_0022e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 93u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002310, text +0x002190.
extern "C" __value_in_regs Words battlespot_ldrsb_011528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002348, text +0x0021c8.
extern "C" __value_in_regs Words battlespot_ldreq_016880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00234c, text +0x0021cc.
extern "C" __value_in_regs Words battlespot_cmpeq_016a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00237c, text +0x0021fc.
extern "C" __value_in_regs Words mysterygift_strb_010810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002380, text +0x002200.
extern "C" __value_in_regs Words mysterygift_strb_010814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 93u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002388, text +0x002208.
extern "C" __value_in_regs Words box_strb_01a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002508, text +0x002388.
extern "C" __value_in_regs Words mysterygift_ldr_00d4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = *reinterpret_cast<unsigned *>(temp + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002510, text +0x002390.
extern "C" __value_in_regs Words mysterygift_cmp_0106d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 784u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00251c, text +0x00239c.
extern "C" __value_in_regs Words mysterygift_mvn_0106dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = ~48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002524, text +0x0023a4.
extern "C" __value_in_regs Words mysterygift_lsr_0106e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002528, text +0x0023a8.
extern "C" __value_in_regs Words mysterygift_mul_0106e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002544, text +0x0023c4.
extern "C" __value_in_regs Words mysterygift_ldr_002544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 80u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs Words mysterygift_add_01071c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00256c, text +0x0023ec.
extern "C" __value_in_regs Words mysterygift_strb_00256c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 94u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002580, text +0x002400.
extern "C" __value_in_regs Words mysterygift_add_002754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002584, text +0x002404.
extern "C" __value_in_regs Words mysterygift_ldr_002584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a0, text +0x002420.
extern "C" __value_in_regs Words mysterygift_ldr_0025a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c8, text +0x002448.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e8, text +0x002468.
extern "C" __value_in_regs Words mysterygift_add_0056c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words box_add_014cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002600, text +0x002480.
extern "C" __value_in_regs Words mysterygift_add_002600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002758, text +0x0025d8.
extern "C" __value_in_regs Words mysterygift_strb_0027dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002784, text +0x002604.
extern "C" __value_in_regs Words mysterygift_add_002784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00278c, text +0x00260c.
extern "C" __value_in_regs Words mysterygift_add_00278c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002790, text +0x002610.
extern "C" __value_in_regs Words mysterygift_add_002790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002794, text +0x002614.
extern "C" __value_in_regs Words mysterygift_add_002794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 184u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs Words gts_add_018b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d0, text +0x002650.
extern "C" __value_in_regs Words mysterygift_sub_00b0ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d8, text +0x002658.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e0, text +0x002660.
extern "C" __value_in_regs Words mysterygift_strb_00f908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 93u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e4, text +0x002664.
extern "C" __value_in_regs Words mysterygift_strb_0027e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 94u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e8, text +0x002668.
extern "C" __value_in_regs Words mysterygift_strb_0027e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 95u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ec, text +0x00266c.
extern "C" __value_in_regs Words mysterygift_str_0027ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 96u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f0, text +0x002670.
extern "C" __value_in_regs Words mysterygift_str_0027f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 100u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f4, text +0x002674.
extern "C" __value_in_regs Words mysterygift_str_0027f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 104u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words mysterygift_ldr_00f170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg2 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00286c, text +0x0026ec.
extern "C" __value_in_regs Words gts_sub_01a68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs Words mysterygift_ldrb_0028f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a8, text +0x002728.
extern "C" __value_in_regs Words box_cmp_0233e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c0, text +0x002740.
extern "C" __value_in_regs Words mysterygift_ldr_0029ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a5c, text +0x0028dc.
extern "C" __value_in_regs Words mysterygift_add_002a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a60, text +0x0028e0.
extern "C" __value_in_regs Words mysterygift_add_002a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a64, text +0x0028e4.
extern "C" __value_in_regs Words mysterygift_add_002a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words mysterygift_add_002a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a84, text +0x002904.
extern "C" __value_in_regs Words battlespot_str_007ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 332u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words mysterygift_strb_002a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 336u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab0, text +0x002930.
extern "C" __value_in_regs Words mysterygift_add_002ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved8 = base + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b04, text +0x002984.
extern "C" __value_in_regs Words mysterygift_add_002b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b48, text +0x0029c8.
extern "C" __value_in_regs Words gts_mov_00d414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b58, text +0x0029d8.
extern "C" __value_in_regs Words gts_add_01908c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d28, text +0x002ba8.
extern "C" __value_in_regs Words gts_str_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d2c, text +0x002bac.
extern "C" __value_in_regs Words mysterygift_strb_002d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d30, text +0x002bb0.
extern "C" __value_in_regs Words mysterygift_str_002d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 212u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d34, text +0x002bb4.
extern "C" __value_in_regs Words mysterygift_strb_002d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 216u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d40, text +0x002bc0.
extern "C" __value_in_regs Words gts_str_0128ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 40u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d48, text +0x002bc8.
extern "C" __value_in_regs Words battlespot_str_01234c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 44u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d4c, text +0x002bcc.
extern "C" __value_in_regs Words box_ldr_028350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d7c, text +0x002bfc.
extern "C" __value_in_regs Words box_add_006978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d90, text +0x002c10.
extern "C" __value_in_regs Words mysterygift_ldr_002d90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved7 + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dd8, text +0x002c58.
extern "C" __value_in_regs Words mysterygift_add_00a15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e50, text +0x002cd0.
extern "C" __value_in_regs Words box_mov_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 195u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e64, text +0x002ce4.
extern "C" __value_in_regs Words mysterygift_mov_002ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 197u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e6c, text +0x002cec.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e84, text +0x002d04.
extern "C" __value_in_regs Words mysterygift_mov_002f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 194u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eac, text +0x002d2c.
extern "C" __value_in_regs Words gts_mov_016098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 300u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words mysterygift_add_002ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f14, text +0x002d94.
extern "C" __value_in_regs Words mysterygift_mov_002f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 202u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words mysterygift_add_002f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 + 308u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs Words mysterygift_add_002f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f60, text +0x002de0.
extern "C" __value_in_regs Words sequenceplayer_ldrne_001764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe4, text +0x002e64.
extern "C" __value_in_regs Words gts_ldr_018254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ffc, text +0x002e7c.
extern "C" __value_in_regs Words resort_ldr_00f260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003010, text +0x002e90.
extern "C" __value_in_regs Words sequenceplayer_add_001cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved11 + (arg0 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003050, text +0x002ed0.
extern "C" __value_in_regs Words mysterygift_strb_003050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 12u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c4, text +0x002f44.
extern "C" __value_in_regs Words mysterygift_ldrhi_0030c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 > arg3)
        temp = *reinterpret_cast<unsigned *>(saved6 + 4u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030cc, text +0x002f4c.
extern "C" __value_in_regs Words mysterygift_add_0030cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030d0, text +0x002f50.
extern "C" __value_in_regs Words mysterygift_ldrb_0030d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = *reinterpret_cast<unsigned char *>(temp + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b4, text +0x003034.
extern "C" __value_in_regs Words mysterygift_add_0031b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d4, text +0x003054.
extern "C" __value_in_regs Words mysterygift_ldrne_0031d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003250, text +0x0030d0.
extern "C" __value_in_regs Words mysterygift_eor_00c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003270, text +0x0030f0.
extern "C" __value_in_regs Words mysterygift_add_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 264u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003274, text +0x0030f4.
extern "C" __value_in_regs Words mysterygift_add_003274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 260u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003288, text +0x003108.
extern "C" __value_in_regs Words box_ldr_016438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f4, text +0x003174.
extern "C" __value_in_regs Words mysterygift_mov_0032f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 82u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00330c, text +0x00318c.
extern "C" __value_in_regs Words mysterygift_mov_00330c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 83u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003498, text +0x003318.
extern "C" __value_in_regs Words kawaigari_sub_017268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00358c, text +0x00340c.
extern "C" __value_in_regs Words gts_add_01270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003594, text +0x003414.
extern "C" __value_in_regs Words mysterygift_ldr_003594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003598, text +0x003418.
extern "C" __value_in_regs Words mysterygift_str_003598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 188u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a0, text +0x003420.
extern "C" __value_in_regs Words mysterygift_str_0035a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 328u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003648, text +0x0034c8.
extern "C" __value_in_regs Words mysterygift_ldrb_0036d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 81u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003674, text +0x0034f4.
extern "C" __value_in_regs Words mysterygift_ldrb_003674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00369c, text +0x00351c.
extern "C" __value_in_regs Words mysterygift_ldrb_00369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 82u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e4, text +0x003564.
extern "C" __value_in_regs Words mysterygift_ldrbne_0036e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 82u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003708, text +0x003588.
extern "C" __value_in_regs Words battlespot_ldrsb_011f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003764, text +0x0035e4.
extern "C" __value_in_regs Words mysterygift_strb_010214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 81u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00376c, text +0x0035ec.
extern "C" __value_in_regs Words mysterygift_strb_0101ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 82u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00379c, text +0x00361c.
extern "C" __value_in_regs Words mysterygift_strb_01021c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 82u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e4, text +0x003664.
extern "C" __value_in_regs Words battlespot_streq_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 56u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs Words mysterygift_str_010280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003810, text +0x003690.
extern "C" __value_in_regs Words mysterygift_streq_010290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 56u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003848, text +0x0036c8.
extern "C" __value_in_regs Words mysterygift_strb_00fabc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 81u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003878, text +0x0036f8.
extern "C" __value_in_regs Words mysterygift_strb_003878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 81u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003880, text +0x003700.
extern "C" __value_in_regs Words mysterygift_strb_003abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 82u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d4, text +0x003754.
extern "C" __value_in_regs Words mysterygift_strb_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 81u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038e4, text +0x003764.
extern "C" __value_in_regs Words mysterygift_ldr_00d4b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 48u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003954, text +0x0037d4.
extern "C" __value_in_regs Words mysterygift_strb_00fa60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 80u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a68, text +0x0038e8.
extern "C" __value_in_regs Words battlespot_add_008774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a70, text +0x0038f0.
extern "C" __value_in_regs Words mysterygift_add_003a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 108u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab4, text +0x003934.
extern "C" __value_in_regs Words mysterygift_strb_003ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 80u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab8, text +0x003938.
extern "C" __value_in_regs Words mysterygift_strb_003ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 81u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac0, text +0x003940.
extern "C" __value_in_regs Words box_str_0268a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003adc, text +0x00395c.
extern "C" __value_in_regs Words resort_add_01fe20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ae4, text +0x003964.
extern "C" __value_in_regs Words battlespot_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b14, text +0x003994.
extern "C" __value_in_regs Words battlespot_add_00c06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b24, text +0x0039a4.
extern "C" __value_in_regs Words gts_add_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs Words kawaigari_add_0195d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c60, text +0x003ae0.
extern "C" __value_in_regs Words mysterygift_ldrb_00f128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c6c, text +0x003aec.
extern "C" __value_in_regs Words mysterygift_strne_00f134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 196u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d3c, text +0x003bbc.
extern "C" __value_in_regs Words mysterygift_add_004064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d48, text +0x003bc8.
extern "C" __value_in_regs Words mysterygift_str_00f4d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 416u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e54, text +0x003cd4.
extern "C" __value_in_regs Words mysterygift_ldrb_003e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e64, text +0x003ce4.
extern "C" __value_in_regs Words mysterygift_strb_004534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 430u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e70, text +0x003cf0.
extern "C" __value_in_regs Words mysterygift_ldrb_003e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 175u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e80, text +0x003d00.
extern "C" __value_in_regs Words mysterygift_strb_00acc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 431u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e88, text +0x003d08.
extern "C" __value_in_regs Words mysterygift_strb_00accc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 428u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef0, text +0x003d70.
extern "C" __value_in_regs Words mysterygift_ldr_003fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f00, text +0x003d80.
extern "C" __value_in_regs Words mysterygift_strb_003f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 432u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f04, text +0x003d84.
extern "C" __value_in_regs Words battlespot_str_001f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 436u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f0c, text +0x003d8c.
extern "C" __value_in_regs Words battlespot_str_001f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 440u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f14, text +0x003d94.
extern "C" __value_in_regs Words kawaigari_ldr_01649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f18, text +0x003d98.
extern "C" __value_in_regs Words mysterygift_ldr_004100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f1c, text +0x003d9c.
extern "C" __value_in_regs Words mysterygift_mul_004104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 * arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f44, text +0x003dc4.
extern "C" __value_in_regs Words mysterygift_add_00408c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (arg1 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f5c, text +0x003ddc.
extern "C" __value_in_regs Words mysterygift_ldr_004048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f6c, text +0x003dec.
extern "C" __value_in_regs Words kawaigari_ldr_01648c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f80, text +0x003e00.
extern "C" __value_in_regs Words resort_mul_0131e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fb8, text +0x003e38.
extern "C" __value_in_regs Words mysterygift_ldr_0040a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs Words mysterygift_strb_003fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 433u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040ec, text +0x003f6c.
extern "C" __value_in_regs Words mysterygift_str_0040ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 448u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040f4, text +0x003f74.
extern "C" __value_in_regs Words mysterygift_strb_0040f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 444u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004148, text +0x003fc8.
extern "C" __value_in_regs Words mysterygift_ldr_004148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004184, text +0x004004.
extern "C" __value_in_regs Words mysterygift_and_0041d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004188, text +0x004008.
extern "C" __value_in_regs Words mysterygift_lsr_0041dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00419c, text +0x00401c.
extern "C" __value_in_regs Words sequenceplayer_and_001848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00423c, text +0x0040bc.
extern "C" __value_in_regs Words mysterygift_lsr_0042fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs Words resort_subne_022468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004244, text +0x0040c4.
extern "C" __value_in_regs Words mysterygift_addne_004244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg0 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004250, text +0x0040d0.
extern "C" __value_in_regs Words mysterygift_ldr_004250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004268, text +0x0040e8.
extern "C" __value_in_regs Words mysterygift_ldreq_004268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004288, text +0x004108.
extern "C" __value_in_regs Words mysterygift_add_0043c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004290, text +0x004110.
extern "C" __value_in_regs Words mysterygift_subls_004290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004308, text +0x004188.
extern "C" __value_in_regs Words battlespot_add_014164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00433c, text +0x0041bc.
extern "C" __value_in_regs Words mysterygift_ldr_00433c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004340, text +0x0041c0.
extern "C" __value_in_regs Words mysterygift_ldr_004340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004344, text +0x0041c4.
extern "C" __value_in_regs Words mysterygift_ldr_004344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004354, text +0x0041d4.
extern "C" __value_in_regs Words mysterygift_ldr_004354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043a4, text +0x004224.
extern "C" __value_in_regs Words kawaigari_lsr_003e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 >> 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043b4, text +0x004234.
extern "C" __value_in_regs Words mysterygift_ldrhi_0043b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004428, text +0x0042a8.
extern "C" __value_in_regs Words mysterygift_strb_004428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004434, text +0x0042b4.
extern "C" __value_in_regs Words mysterygift_mov_004434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 2000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004448, text +0x0042c8.
extern "C" __value_in_regs Words kawaigari_strb_003d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 13u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004454, text +0x0042d4.
extern "C" __value_in_regs Words mysterygift_sub_004454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004484, text +0x004304.
extern "C" __value_in_regs Words resort_ldr_020be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044cc, text +0x00434c.
extern "C" __value_in_regs Words mysterygift_ldr_0044cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044d4, text +0x004354.
extern "C" __value_in_regs Words mysterygift_str_0044d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 420u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044f8, text +0x004378.
extern "C" __value_in_regs Words kawaigari_ldr_0164a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044fc, text +0x00437c.
extern "C" __value_in_regs Words mysterygift_str_00e44c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 420u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004524, text +0x0043a4.
extern "C" __value_in_regs Words mysterygift_ldrb_004524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 430u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00453c, text +0x0043bc.
extern "C" __value_in_regs Words kawaigari_ldr_016480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004540, text +0x0043c0.
extern "C" __value_in_regs Words mysterygift_ldr_00ac50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004584, text +0x004404.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045d0, text +0x004450.
extern "C" __value_in_regs Words mysterygift_movne_0045d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045d4, text +0x004454.
extern "C" __value_in_regs Words mysterygift_moveq_0045d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f4, text +0x004474.
extern "C" __value_in_regs Words battlespot_add_0025d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f8, text +0x004478.
extern "C" __value_in_regs Words mysterygift_ldr_00f4bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004658, text +0x0044d8.
extern "C" __value_in_regs Words mysterygift_ldr_00d9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c8, text +0x004548.
extern "C" __value_in_regs Words mysterygift_ldrb_0046c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5 + 432u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046d8, text +0x004558.
extern "C" __value_in_regs Words battlespot_add_00b2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046e0, text +0x004560.
extern "C" __value_in_regs Words mysterygift_ldr_004768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 436u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004708, text +0x004588.
extern "C" __value_in_regs Words mysterygift_ldr_004790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004730, text +0x0045b0.
extern "C" __value_in_regs Words mysterygift_tst_0047b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & saved4) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004738, text +0x0045b8.
extern "C" __value_in_regs Words mysterygift_str_0047c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 436u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00473c, text +0x0045bc.
extern "C" __value_in_regs Words mysterygift_str_0047c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 440u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004740, text +0x0045c0.
extern "C" __value_in_regs Words mysterygift_strb_004740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 432u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00475c, text +0x0045dc.
extern "C" __value_in_regs Words mysterygift_ldrb_00475c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047c8, text +0x004648.
extern "C" __value_in_regs Words mysterygift_strb_0047c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 433u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e4, text +0x004664.
extern "C" __value_in_regs Words sequenceplayer_ldrb_013204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f0, text +0x004670.
extern "C" __value_in_regs Words mysterygift_ldr_0047f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004814, text +0x004694.
extern "C" __value_in_regs Words mysterygift_strb_004814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 444u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004860, text +0x0046e0.
extern "C" __value_in_regs Words mysterygift_add_004860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 124u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words mysterygift_str_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 320u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00487c, text +0x0046fc.
extern "C" __value_in_regs Words battlespot_str_00c3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 160u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004880, text +0x004700.
extern "C" __value_in_regs Words battlespot_str_007b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 368u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004890, text +0x004710.
extern "C" __value_in_regs Words mysterygift_add_004890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004894, text +0x004714.
extern "C" __value_in_regs Words battlespot_str_007b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 400u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a4, text +0x004724.
extern "C" __value_in_regs Words mysterygift_add_0048a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a8, text +0x004728.
extern "C" __value_in_regs Words battlespot_str_007b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 416u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ac, text +0x00472c.
extern "C" __value_in_regs Words battlespot_str_007b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 420u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b4, text +0x004734.
extern "C" __value_in_regs Words battlespot_str_007b48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c0, text +0x004740.
extern "C" __value_in_regs Words mysterygift_strb_0048c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 428u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c4, text +0x004744.
extern "C" __value_in_regs Words mysterygift_strb_0048c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 429u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048c8, text +0x004748.
extern "C" __value_in_regs Words mysterygift_strb_0048c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 430u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048cc, text +0x00474c.
extern "C" __value_in_regs Words mysterygift_strb_0048cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 431u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d0, text +0x004750.
extern "C" __value_in_regs Words mysterygift_strb_0048d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 432u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d8, text +0x004758.
extern "C" __value_in_regs Words mysterygift_strb_0048d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 433u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048dc, text +0x00475c.
extern "C" __value_in_regs Words mysterygift_str_0048dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 436u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e4, text +0x004764.
extern "C" __value_in_regs Words mysterygift_strb_0048e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 444u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f4, text +0x004774.
extern "C" __value_in_regs Words mysterygift_ldr_0048f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00491c, text +0x00479c.
extern "C" __value_in_regs Words mysterygift_ldr_00491c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004920, text +0x0047a0.
extern "C" __value_in_regs Words mysterygift_ldr_004920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004924, text +0x0047a4.
extern "C" __value_in_regs Words mysterygift_ldr_004924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg2 + 132u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004928, text +0x0047a8.
extern "C" __value_in_regs Words mysterygift_ldr_004928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004978, text +0x0047f8.
extern "C" __value_in_regs Words mysterygift_add_00bb28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049f4, text +0x004874.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a08, text +0x004888.
extern "C" __value_in_regs Words mysterygift_mov_00b930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 173u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a44, text +0x0048c4.
extern "C" __value_in_regs Words mysterygift_mov_004a44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 191u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae8, text +0x004968.
extern "C" __value_in_regs Words mysterygift_str_004ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 96u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b34, text +0x0049b4.
extern "C" __value_in_regs Words mysterygift_str_00962c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b64, text +0x0049e4.
extern "C" __value_in_regs Words battlespot_mov_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 181u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b88, text +0x004a08.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb4, text +0x004a34.
extern "C" __value_in_regs Words mysterygift_str_004bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 292u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb8, text +0x004a38.
extern "C" __value_in_regs Words mysterygift_str_004bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 308u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cc8, text +0x004b48.
extern "C" __value_in_regs Words mysterygift_ldrne_004cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cfc, text +0x004b7c.
extern "C" __value_in_regs Words mysterygift_add_004cfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d08, text +0x004b88.
extern "C" __value_in_regs Words mysterygift_ldr_004d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d18, text +0x004b98.
extern "C" __value_in_regs Words mysterygift_mov_004d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d24, text +0x004ba4.
extern "C" __value_in_regs Words mysterygift_ldr_00d9c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d30, text +0x004bb0.
extern "C" __value_in_regs Words battlespot_mov_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 86u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dec, text +0x004c6c.
extern "C" __value_in_regs Words resort_mov_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f20, text +0x004da0.
extern "C" __value_in_regs Words mysterygift_ldrb_0050f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fa4, text +0x004e24.
extern "C" __value_in_regs Words mysterygift_ldr_00f010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fac, text +0x004e2c.
extern "C" __value_in_regs Words mysterygift_mov_00f018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd8, text +0x004e58.
extern "C" __value_in_regs Words battlespot_add_00bf84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe4, text +0x004e64.
extern "C" __value_in_regs Words mysterygift_strb_00f050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 31u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ffc, text +0x004e7c.
extern "C" __value_in_regs Words mysterygift_ldr_00f068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005000, text +0x004e80.
extern "C" __value_in_regs Words kawaigari_add_01532c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005004, text +0x004e84.
extern "C" __value_in_regs Words mysterygift_add_00f070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005008, text +0x004e88.
extern "C" __value_in_regs Words mysterygift_str_00f074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 50u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00500c, text +0x004e8c.
extern "C" __value_in_regs Words mysterygift_ldr_00f078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005010, text +0x004e90.
extern "C" __value_in_regs Words mysterygift_str_00f07c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 54u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005014, text +0x004e94.
extern "C" __value_in_regs Words mysterygift_ldrh_00f080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved5 + 58u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005018, text +0x004e98.
extern "C" __value_in_regs Words mysterygift_strh_00f084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 58u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005024, text +0x004ea4.
extern "C" __value_in_regs Words sequenceplayer_mov_00b25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 150u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005028, text +0x004ea8.
extern "C" __value_in_regs Words mysterygift_add_00f094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs Words mysterygift_add_00f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs Words mysterygift_strb_00f0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 219u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005040, text +0x004ec0.
extern "C" __value_in_regs Words resort_add_01c8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005044, text +0x004ec4.
extern "C" __value_in_regs Words mysterygift_add_00f0b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs Words gts_movne_010488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005178, text +0x004ff8.
extern "C" __value_in_regs Words mysterygift_add_0109f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 402653185u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051e4, text +0x005064.
extern "C" __value_in_regs Words mysterygift_mov_0052e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 784u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051f0, text +0x005070.
extern "C" __value_in_regs Words mysterygift_cmp_0051f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 784u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005228, text +0x0050a8.
extern "C" __value_in_regs Words mysterygift_mvn_005228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005230, text +0x0050b0.
extern "C" __value_in_regs Words mysterygift_lsr_005230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005298, text +0x005118.
extern "C" __value_in_regs Words mysterygift_sub_005298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052a0, text +0x005120.
extern "C" __value_in_regs Words mysterygift_add_005e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052a4, text +0x005124.
extern "C" __value_in_regs Words mysterygift_add_005e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052ec, text +0x00516c.
extern "C" __value_in_regs Words mysterygift_mul_0052ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005340, text +0x0051c0.
extern "C" __value_in_regs Words mysterygift_add_005340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005354, text +0x0051d4.
extern "C" __value_in_regs Words mysterygift_ldr_005354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005360, text +0x0051e0.
extern "C" __value_in_regs Words mysterygift_add_005360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053b4, text +0x005234.
extern "C" __value_in_regs Words mysterygift_sub_0053b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved11 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053bc, text +0x00523c.
extern "C" __value_in_regs Words mysterygift_lsl_0053bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d0, text +0x005250.
extern "C" __value_in_regs Words gts_add_00bb94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053d4, text +0x005254.
extern "C" __value_in_regs Words mysterygift_add_0053d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053dc, text +0x00525c.
extern "C" __value_in_regs Words mysterygift_add_0053dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053e8, text +0x005268.
extern "C" __value_in_regs Words mysterygift_ldrb_0053e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg1 + 511u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053ec, text +0x00526c.
extern "C" __value_in_regs Words mysterygift_add_0053ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg1 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f4, text +0x005274.
extern "C" __value_in_regs Words mysterygift_tst_0053f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & arg1) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00540c, text +0x00528c.
extern "C" __value_in_regs Words mysterygift_ldrsb_00540c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved11 + 1u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005414, text +0x005294.
extern "C" __value_in_regs Words mysterygift_ldrhgt_005414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg3 = *reinterpret_cast<unsigned short *>(saved11 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005430, text +0x0052b0.
extern "C" __value_in_regs Words mysterygift_add_005430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 12800u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005434, text +0x0052b4.
extern "C" __value_in_regs Words mysterygift_ldrh_005434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005444, text +0x0052c4.
extern "C" __value_in_regs Words mysterygift_addcc_005444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = saved4 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words mysterygift_addcc_005448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg1 + 12288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005450, text +0x0052d0.
extern "C" __value_in_regs Words mysterygift_ldrbcc_005450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = *reinterpret_cast<unsigned char *>(arg1 + 646u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005500, text +0x005380.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005514, text +0x005394.
extern "C" __value_in_regs Words mysterygift_add_005514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00551c, text +0x00539c.
extern "C" __value_in_regs Words mysterygift_ldrh_00551c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved11 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005520, text +0x0053a0.
extern "C" __value_in_regs Words mysterygift_add_005520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + (arg2 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005528, text +0x0053a8.
extern "C" __value_in_regs Words mysterygift_ldrh_005528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005544, text +0x0053c4.
extern "C" __value_in_regs Words mysterygift_add_005544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00554c, text +0x0053cc.
extern "C" __value_in_regs Words mysterygift_movcc_0055c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg3 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005550, text +0x0053d0.
extern "C" __value_in_regs Words mysterygift_sub_005608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005574, text +0x0053f4.
extern "C" __value_in_regs Words mysterygift_add_005574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055cc, text +0x00544c.
extern "C" __value_in_regs Words mysterygift_sub_0055cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055f0, text +0x005470.
extern "C" __value_in_regs Words mysterygift_ldrb_0055f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + 517u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055f4, text +0x005474.
extern "C" __value_in_regs Words mysterygift_add_0055f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005600, text +0x005480.
extern "C" __value_in_regs Words mysterygift_movcc_005600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 < arg3)
        temp = arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005604, text +0x005484.
extern "C" __value_in_regs Words mysterygift_add_005604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00560c, text +0x00548c.
extern "C" __value_in_regs Words mysterygift_tst_00560c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if ((temp & 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00562c, text +0x0054ac.
extern "C" __value_in_regs Words mysterygift_add_00562c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved8 = arg3 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005634, text +0x0054b4.
extern "C" __value_in_regs Words mysterygift_str_005634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned *>(base + (saved7 << 2)) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005644, text +0x0054c4.
extern "C" __value_in_regs Words mysterygift_ldr_005644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005650, text +0x0054d0.
extern "C" __value_in_regs Words mysterygift_str_005650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<unsigned *>(base + (saved7 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005688, text +0x005508.
extern "C" __value_in_regs Words mysterygift_ldr_005688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00568c, text +0x00550c.
extern "C" __value_in_regs Words mysterygift_add_0059f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005694, text +0x005514.
extern "C" __value_in_regs Words kawaigari_add_01e78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056b4, text +0x005534.
extern "C" __value_in_regs Words mysterygift_eorne_0056b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056d0, text +0x005550.
extern "C" __value_in_regs Words mysterygift_add_0056d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005738, text +0x0055b8.
extern "C" __value_in_regs Words mysterygift_mul_005738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 * saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005764, text +0x0055e4.
extern "C" __value_in_regs Words mysterygift_movne_005764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005878, text +0x0056f8.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c0, text +0x005740.
extern "C" __value_in_regs Words mysterygift_add_0058c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058c4, text +0x005744.
extern "C" __value_in_regs Words mysterygift_add_0058c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058cc, text +0x00574c.
extern "C" __value_in_regs Words mysterygift_add_0058cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005910, text +0x005790.
extern "C" __value_in_regs Words mysterygift_add_005910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005920, text +0x0057a0.
extern "C" __value_in_regs Words mysterygift_add_005920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005924, text +0x0057a4.
extern "C" __value_in_regs Words gts_add_00f240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 40u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005968, text +0x0057e8.
extern "C" __value_in_regs Words mysterygift_ldr_005968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059a4, text +0x005824.
extern "C" __value_in_regs Words mysterygift_ldrne_0059a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059c8, text +0x005848.
extern "C" __value_in_regs Words mysterygift_ldr_0106c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059cc, text +0x00584c.
extern "C" __value_in_regs Words mysterygift_add_0059cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059d4, text +0x005854.
extern "C" __value_in_regs Words mysterygift_ldr_0059d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059e8, text +0x005868.
extern "C" __value_in_regs Words mysterygift_sub_0059e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059ec, text +0x00586c.
extern "C" __value_in_regs Words mysterygift_add_0059ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f8, text +0x005878.
extern "C" __value_in_regs Words mysterygift_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 784u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a00, text +0x005880.
extern "C" __value_in_regs Words mysterygift_add_005a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a08, text +0x005888.
extern "C" __value_in_regs Words mysterygift_add_005a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a1c, text +0x00589c.
extern "C" __value_in_regs Words mysterygift_sub_005a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a28, text +0x0058a8.
extern "C" __value_in_regs Words mysterygift_add_005a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a2c, text +0x0058ac.
extern "C" __value_in_regs Words mysterygift_add_005a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a34, text +0x0058b4.
extern "C" __value_in_regs Words mysterygift_add_005a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg3 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a44, text +0x0058c4.
extern "C" __value_in_regs Words mysterygift_ldr_005f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a4c, text +0x0058cc.
extern "C" __value_in_regs Words mysterygift_str_005a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 84u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b80, text +0x005a00.
extern "C" __value_in_regs Words resort_strb_0148c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b98, text +0x005a18.
extern "C" __value_in_regs Words resort_strb_014be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 54u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bd4, text +0x005a54.
extern "C" __value_in_regs Words resort_ldrb_014b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005be0, text +0x005a60.
extern "C" __value_in_regs Words mysterygift_ldrb_005be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf8, text +0x005a78.
extern "C" __value_in_regs Words resort_ldr_0228d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c84, text +0x005b04.
extern "C" __value_in_regs Words box_mov_01c864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c8c, text +0x005b0c.
extern "C" __value_in_regs Words mysterygift_strb_00c478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 1u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb0, text +0x005b30.
extern "C" __value_in_regs Words battlespot_ldrsb_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cf8, text +0x005b78.
extern "C" __value_in_regs Words mysterygift_ldrb_005cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d48, text +0x005bc8.
extern "C" __value_in_regs Words mysterygift_ldr_005de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e5c, text +0x005cdc.
extern "C" __value_in_regs Words mysterygift_ldrb_005e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 602u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ed8, text +0x005d58.
extern "C" __value_in_regs Words mysterygift_ldr_005ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee4, text +0x005d64.
extern "C" __value_in_regs Words mysterygift_add_005ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f34, text +0x005db4.
extern "C" __value_in_regs Words mysterygift_addeq_005f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f44, text +0x005dc4.
extern "C" __value_in_regs Words mysterygift_str_005f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved8 + 700u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f54, text +0x005dd4.
extern "C" __value_in_regs Words mysterygift_strb_005f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 77u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f58, text +0x005dd8.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f5c, text +0x005ddc.
extern "C" __value_in_regs Words box_strb_010c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fa8, text +0x005e28.
extern "C" __value_in_regs Words sequenceplayer_str_008688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 692u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005fbc, text +0x005e3c.
extern "C" __value_in_regs Words mysterygift_add_005fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 16384u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006000, text +0x005e80.
extern "C" __value_in_regs Words sequenceplayer_strb_006690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006008, text +0x005e88.
extern "C" __value_in_regs Words mysterygift_strb_006008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 78u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006028, text +0x005ea8.
extern "C" __value_in_regs Words gts_add_01b138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00604c, text +0x005ecc.
extern "C" __value_in_regs Words resort_strb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006050, text +0x005ed0.
extern "C" __value_in_regs Words resort_strb_00d210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 54u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006064, text +0x005ee4.
extern "C" __value_in_regs Words mysterygift_ldr_006064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg2 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs Words gts_ldrne_014694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c4, text +0x005f44.
extern "C" __value_in_regs Words battlespot_str_012da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 68u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006184, text +0x006004.
extern "C" __value_in_regs Words battlespot_mov_002898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061ac, text +0x00602c.
extern "C" __value_in_regs Words mysterygift_mov_0061ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0061e8, text +0x006068.
extern "C" __value_in_regs Words gts_mov_016138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006220, text +0x0060a0.
extern "C" __value_in_regs Words box_mov_0125bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006364, text +0x0061e4.
extern "C" __value_in_regs Words mysterygift_add_00d168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00636c, text +0x0061ec.
extern "C" __value_in_regs Words mysterygift_str_00636c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 172u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063a0, text +0x006220.
extern "C" __value_in_regs Words mysterygift_streq_0063a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(arg0 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063c0, text +0x006240.
extern "C" __value_in_regs Words mysterygift_ldrsb_0063c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(arg0 + 56u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006534, text +0x0063b4.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006538, text +0x0063b8.
extern "C" __value_in_regs Words battlespot_add_00cde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006544, text +0x0063c4.
extern "C" __value_in_regs Words mysterygift_add_006544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006558, text +0x0063d8.
extern "C" __value_in_regs Words mysterygift_strb_006558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066e4, text +0x006564.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00671c, text +0x00659c.
extern "C" __value_in_regs Words mysterygift_mov_00671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 452u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006770, text +0x0065f0.
extern "C" __value_in_regs Words mysterygift_mov_006770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 356u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00678c, text +0x00660c.
extern "C" __value_in_regs Words box_mov_010348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 228u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067a8, text +0x006628.
extern "C" __value_in_regs Words mysterygift_mov_0067a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c4, text +0x006644.
extern "C" __value_in_regs Words mysterygift_mov_0067c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 712u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a30, text +0x0068b0.
extern "C" __value_in_regs Words mysterygift_add_006a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 220u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a38, text +0x0068b8.
extern "C" __value_in_regs Words mysterygift_add_006a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bd4, text +0x006a54.
extern "C" __value_in_regs Words box_cmp_012ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cd0, text +0x006b50.
extern "C" __value_in_regs Words mysterygift_streq_006cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 48u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d58, text +0x006bd8.
extern "C" __value_in_regs Words mysterygift_ldr_00fbfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d64, text +0x006be4.
extern "C" __value_in_regs Words mysterygift_ldrb_00fc08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 92u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e64, text +0x006ce4.
extern "C" __value_in_regs Words resort_add_009d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e68, text +0x006ce8.
extern "C" __value_in_regs Words resort_add_01c6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ea8, text +0x006d28.
extern "C" __value_in_regs Words gts_mov_018298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006eb0, text +0x006d30.
extern "C" __value_in_regs Words mysterygift_strb_006eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 52u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef4, text +0x006d74.
extern "C" __value_in_regs Words mysterygift_add_00d604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 44u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ef8, text +0x006d78.
extern "C" __value_in_regs Words mysterygift_str_00d170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 328u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f20, text +0x006da0.
extern "C" __value_in_regs Words mysterygift_strb_006f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f24, text +0x006da4.
extern "C" __value_in_regs Words mysterygift_strb_007088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 183u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f44, text +0x006dc4.
extern "C" __value_in_regs Words box_moveq_015ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f74, text +0x006df4.
extern "C" __value_in_regs Words mysterygift_add_006f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 908u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f88, text +0x006e08.
extern "C" __value_in_regs Words mysterygift_strb_006f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ff4, text +0x006e74.
extern "C" __value_in_regs Words mysterygift_add_00725c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 844u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00701c, text +0x006e9c.
extern "C" __value_in_regs Words mysterygift_add_007208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00703c, text +0x006ebc.
extern "C" __value_in_regs Words mysterygift_and_00703c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070a0, text +0x006f20.
extern "C" __value_in_regs Words gts_str_01528c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 328u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d4, text +0x006f54.
extern "C" __value_in_regs Words mysterygift_cmp_0070d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 35u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071e0, text +0x007060.
extern "C" __value_in_regs Words mysterygift_ldr_0072dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 332u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007214, text +0x007094.
extern "C" __value_in_regs Words gts_uxth_019fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = static_cast<unsigned short>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00726c, text +0x0070ec.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ac, text +0x00722c.
extern "C" __value_in_regs Words mysterygift_ldr_0073ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007400, text +0x007280.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007490, text +0x007310.
extern "C" __value_in_regs Words resort_add_01d048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00749c, text +0x00731c.
extern "C" __value_in_regs Words mysterygift_add_00749c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (arg0 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074a0, text +0x007320.
extern "C" __value_in_regs Words mysterygift_strh_0074a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 148u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074ac, text +0x00732c.
extern "C" __value_in_regs Words mysterygift_strh_0074ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 148u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007520, text +0x0073a0.
extern "C" __value_in_regs Words mysterygift_strb_007520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007524, text +0x0073a4.
extern "C" __value_in_regs Words gts_strb_00c75c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007550, text +0x0073d0.
extern "C" __value_in_regs Words mysterygift_add_007550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007554, text +0x0073d4.
extern "C" __value_in_regs Words mysterygift_ldrh_007554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007560, text +0x0073e0.
extern "C" __value_in_regs Words mysterygift_add_007560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007568, text +0x0073e8.
extern "C" __value_in_regs Words mysterygift_add_007568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007570, text +0x0073f0.
extern "C" __value_in_regs Words mysterygift_strh_007570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 148u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00757c, text +0x0073fc.
extern "C" __value_in_regs Words resort_cmp_0181a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075c0, text +0x007440.
extern "C" __value_in_regs Words mysterygift_add_0075c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 134u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075cc, text +0x00744c.
extern "C" __value_in_regs Words mysterygift_add_0075cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075d0, text +0x007450.
extern "C" __value_in_regs Words mysterygift_add_0075d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 114u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075fc, text +0x00747c.
extern "C" __value_in_regs Words box_add_01c178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00760c, text +0x00748c.
extern "C" __value_in_regs Words mysterygift_strb_00760c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 182u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007650, text +0x0074d0.
extern "C" __value_in_regs Words mysterygift_strb_007650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007678, text +0x0074f8.
extern "C" __value_in_regs Words mysterygift_add_007678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs Words mysterygift_ldrb_0076dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 182u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076e4, text +0x007564.
extern "C" __value_in_regs Words kawaigari_movne_01b2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076fc, text +0x00757c.
extern "C" __value_in_regs Words mysterygift_ldrb_0076fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 183u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007704, text +0x007584.
extern "C" __value_in_regs Words box_movne_00f684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007708, text +0x007588.
extern "C" __value_in_regs Words mysterygift_moveq_007708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00772c, text +0x0075ac.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007738, text +0x0075b8.
extern "C" __value_in_regs Words gts_ldrb_0076a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007740, text +0x0075c0.
extern "C" __value_in_regs Words box_ldrbeq_01cfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007748, text +0x0075c8.
extern "C" __value_in_regs Words mysterygift_movne_007748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00776c, text +0x0075ec.
extern "C" __value_in_regs Words mysterygift_strb_009aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007770, text +0x0075f0.
extern "C" __value_in_regs Words mysterygift_strb_010450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 70u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00777c, text +0x0075fc.
extern "C" __value_in_regs Words mysterygift_ldrb_0077c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 70u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007784, text +0x007604.
extern "C" __value_in_regs Words box_ldreq_007a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007828, text +0x0076a8.
extern "C" __value_in_regs Words mysterygift_movne_007828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 34u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007858, text +0x0076d8.
extern "C" __value_in_regs Words mysterygift_strb_007858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 78u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078d0, text +0x007750.
extern "C" __value_in_regs Words gts_strb_009ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 69u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007950, text +0x0077d0.
extern "C" __value_in_regs Words gts_strb_009e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 68u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079c8, text +0x007848.
extern "C" __value_in_regs Words mysterygift_strh_0079c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 88u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079cc, text +0x00784c.
extern "C" __value_in_regs Words mysterygift_strh_0079cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved4 + 90u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a0c, text +0x00788c.
extern "C" __value_in_regs Words mysterygift_add_007a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a28, text +0x0078a8.
extern "C" __value_in_regs Words mysterygift_add_007a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a2c, text +0x0078ac.
extern "C" __value_in_regs Words box_ldr_00235c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a44, text +0x0078c4.
extern "C" __value_in_regs Words box_str_00f114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 64u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a4c, text +0x0078cc.
extern "C" __value_in_regs Words mysterygift_strb_007a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 69u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a50, text +0x0078d0.
extern "C" __value_in_regs Words gts_strb_011a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 70u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a54, text +0x0078d4.
extern "C" __value_in_regs Words battlespot_str_011b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 72u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a58, text +0x0078d8.
extern "C" __value_in_regs Words box_str_026a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 76u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a6c, text +0x0078ec.
extern "C" __value_in_regs Words mysterygift_strh_007a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 88u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a74, text +0x0078f4.
extern "C" __value_in_regs Words mysterygift_strh_007a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(arg0 + 90u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a80, text +0x007900.
extern "C" __value_in_regs Words mysterygift_strb_007a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 182u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a88, text +0x007908.
extern "C" __value_in_regs Words mysterygift_strb_007a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 183u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a8c, text +0x00790c.
extern "C" __value_in_regs Words gts_add_0027d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a98, text +0x007918.
extern "C" __value_in_regs Words mysterygift_sub_010644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs Words sequenceplayer_add_0112e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aac, text +0x00792c.
extern "C" __value_in_regs Words mysterygift_strb_007aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 212u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae0, text +0x007960.
extern "C" __value_in_regs Words battlespot_add_0127e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aec, text +0x00796c.
extern "C" __value_in_regs Words mysterygift_add_010630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 28u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b28, text +0x0079a8.
extern "C" __value_in_regs Words gts_add_004008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b4c, text +0x0079cc.
extern "C" __value_in_regs Words mysterygift_add_007b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b84, text +0x007a04.
extern "C" __value_in_regs Words mysterygift_ldr_00ff68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bd0, text +0x007a50.
extern "C" __value_in_regs Words mysterygift_ldr_00b11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bf4, text +0x007a74.
extern "C" __value_in_regs Words battlespot_strb_00c4e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 420u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bfc, text +0x007a7c.
extern "C" __value_in_regs Words resort_str_01f69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c14, text +0x007a94.
extern "C" __value_in_regs Words resort_ldr_00179c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c18, text +0x007a98.
extern "C" __value_in_regs Words mysterygift_ldrb_007d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c2c, text +0x007aac.
extern "C" __value_in_regs Words mysterygift_orr_007d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 | (arg2 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c30, text +0x007ab0.
extern "C" __value_in_regs Words mysterygift_strb_007d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c34, text +0x007ab4.
extern "C" __value_in_regs Words mysterygift_strne_007d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(arg0 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c3c, text +0x007abc.
extern "C" __value_in_regs Words mysterygift_ldrb_008138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c40, text +0x007ac0.
extern "C" __value_in_regs Words mysterygift_orr_007d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c44, text +0x007ac4.
extern "C" __value_in_regs Words mysterygift_strb_00ba70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 208u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ca8, text +0x007b28.
extern "C" __value_in_regs Words mysterygift_strb_007ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 508u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d1c, text +0x007b9c.
extern "C" __value_in_regs Words mysterygift_ldrb_007d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 508u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words mysterygift_ldrb_007d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d38, text +0x007bb8.
extern "C" __value_in_regs Words kawaigari_ldrb_00a5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007db8, text +0x007c38.
extern "C" __value_in_regs Words mysterygift_add_007db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dc0, text +0x007c40.
extern "C" __value_in_regs Words mysterygift_add_007dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dc4, text +0x007c44.
extern "C" __value_in_regs Words mysterygift_add_007dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dc8, text +0x007c48.
extern "C" __value_in_regs Words mysterygift_str_007dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 164u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dcc, text +0x007c4c.
extern "C" __value_in_regs Words mysterygift_add_007dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 180u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd0, text +0x007c50.
extern "C" __value_in_regs Words gts_str_018870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ddc, text +0x007c5c.
extern "C" __value_in_regs Words mysterygift_str_007ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 376u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de8, text +0x007c68.
extern "C" __value_in_regs Words sequenceplayer_strb_0091bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 388u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dec, text +0x007c6c.
extern "C" __value_in_regs Words mysterygift_str_007dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 392u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df4, text +0x007c74.
extern "C" __value_in_regs Words mysterygift_str_007df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 396u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007df8, text +0x007c78.
extern "C" __value_in_regs Words mysterygift_strb_007df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 400u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dfc, text +0x007c7c.
extern "C" __value_in_regs Words resort_add_006944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e28, text +0x007ca8.
extern "C" __value_in_regs Words mysterygift_strb_007e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 104u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e30, text +0x007cb0.
extern "C" __value_in_regs Words mysterygift_sub_007e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e38, text +0x007cb8.
extern "C" __value_in_regs Words gts_ldr_0185e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967276u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e70, text +0x007cf0.
extern "C" __value_in_regs Words mysterygift_ldr_007e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e80, text +0x007d00.
extern "C" __value_in_regs Words box_mov_006408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ea4, text +0x007d24.
extern "C" __value_in_regs Words resort_mov_01e2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ee4, text +0x007d64.
extern "C" __value_in_regs Words gts_mov_00fedc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f0c, text +0x007d8c.
extern "C" __value_in_regs Words gts_mov_0100a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00800c, text +0x007e8c.
extern "C" __value_in_regs Words mysterygift_add_00800c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008070, text +0x007ef0.
extern "C" __value_in_regs Words resort_str_00a470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080b0, text +0x007f30.
extern "C" __value_in_regs Words mysterygift_add_0080b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080b4, text +0x007f34.
extern "C" __value_in_regs Words kawaigari_str_01f578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 512u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080c0, text +0x007f40.
extern "C" __value_in_regs Words mysterygift_add_0080c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080d4, text +0x007f54.
extern "C" __value_in_regs Words mysterygift_ldr_0080d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00810c, text +0x007f8c.
extern "C" __value_in_regs Words mysterygift_str_00810c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 424u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008114, text +0x007f94.
extern "C" __value_in_regs Words mysterygift_ldr_008114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00811c, text +0x007f9c.
extern "C" __value_in_regs Words battlespot_add_008788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = temp + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008128, text +0x007fa8.
extern "C" __value_in_regs Words mysterygift_strb_008128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 420u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00812c, text +0x007fac.
extern "C" __value_in_regs Words mysterygift_str_00812c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 416u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008130, text +0x007fb0.
extern "C" __value_in_regs Words sequenceplayer_ldr_008768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00813c, text +0x007fbc.
extern "C" __value_in_regs Words mysterygift_bic_00813c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & ~64u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00822c, text +0x0080ac.
extern "C" __value_in_regs Words gts_add_0104b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 3744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00824c, text +0x0080cc.
extern "C" __value_in_regs Words battlespot_mov_014040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 8320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082d0, text +0x008150.
extern "C" __value_in_regs Words mysterygift_strb_0082d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 50u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008320, text +0x0081a0.
extern "C" __value_in_regs Words mysterygift_strb_00a74c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 49u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008324, text +0x0081a4.
extern "C" __value_in_regs Words mysterygift_strb_008f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 50u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00832c, text +0x0081ac.
extern "C" __value_in_regs Words mysterygift_strb_008f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 51u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008348, text +0x0081c8.
extern "C" __value_in_regs Words mysterygift_str_008f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + saved4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008424, text +0x0082a4.
extern "C" __value_in_regs Words mysterygift_ldr_008424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008478, text +0x0082f8.
extern "C" __value_in_regs Words battlespot_str_00efd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008528, text +0x0083a8.
extern "C" __value_in_regs Words mysterygift_ldrb_008528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c0, text +0x008440.
extern "C" __value_in_regs Words mysterygift_ldrb_0085c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 51u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c8, text +0x008448.
extern "C" __value_in_regs Words mysterygift_movne_0085c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00877c, text +0x0085fc.
extern "C" __value_in_regs Words mysterygift_strb_008880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 50u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008780, text +0x008600.
extern "C" __value_in_regs Words mysterygift_strb_008884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 51u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00889c, text +0x00871c.
extern "C" __value_in_regs Words mysterygift_add_00889c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a4, text +0x008724.
extern "C" __value_in_regs Words mysterygift_sub_0088a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - 61440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088a8, text +0x008728.
extern "C" __value_in_regs Words mysterygift_sub_0088a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 3856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088b0, text +0x008730.
extern "C" __value_in_regs Words mysterygift_addls_0088b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = arg3 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088bc, text +0x00873c.
extern "C" __value_in_regs Words mysterygift_sub_0088bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c0, text +0x008740.
extern "C" __value_in_regs Words mysterygift_cmp_0088c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c4, text +0x008744.
extern "C" __value_in_regs Words mysterygift_addls_0088c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = arg3 + 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a84, text +0x008904.
extern "C" __value_in_regs Words mysterygift_ldrb_008a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 50u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008af4, text +0x008974.
extern "C" __value_in_regs Words mysterygift_ldrb_008af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 51u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008afc, text +0x00897c.
extern "C" __value_in_regs Words mysterygift_movne_008afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c60, text +0x008ae0.
extern "C" __value_in_regs Words battlespot_mov_001dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d5c, text +0x008bdc.
extern "C" __value_in_regs Words mysterygift_strb_008e50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 49u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e98, text +0x008d18.
extern "C" __value_in_regs Words mysterygift_str_008e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + arg0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea0, text +0x008d20.
extern "C" __value_in_regs Words mysterygift_strb_008ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 50u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea4, text +0x008d24.
extern "C" __value_in_regs Words mysterygift_strb_008ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 51u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f5c, text +0x008ddc.
extern "C" __value_in_regs Words battlespot_sub_0062f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00917c, text +0x008ffc.
extern "C" __value_in_regs Words mysterygift_ldrsb_00917c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(saved4 + 13u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009204, text +0x009084.
extern "C" __value_in_regs Words box_sub_023b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009218, text +0x009098.
extern "C" __value_in_regs Words mysterygift_add_009218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009224, text +0x0090a4.
extern "C" __value_in_regs Words mysterygift_add_009224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009228, text +0x0090a8.
extern "C" __value_in_regs Words gts_add_01b1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009230, text +0x0090b0.
extern "C" __value_in_regs Words gts_add_0070f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 24u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009258, text +0x0090d8.
extern "C" __value_in_regs Words resort_ldr_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009274, text +0x0090f4.
extern "C" __value_in_regs Words resort_str_010f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009290, text +0x009110.
extern "C" __value_in_regs Words mysterygift_str_009290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 384u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092bc, text +0x00913c.
extern "C" __value_in_regs Words mysterygift_add_0092bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + 220u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c8, text +0x009148.
extern "C" __value_in_regs Words mysterygift_str_0092c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 688u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d0, text +0x009150.
extern "C" __value_in_regs Words mysterygift_str_0092d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 684u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d4, text +0x009154.
extern "C" __value_in_regs Words mysterygift_add_0092d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d8, text +0x009158.
extern "C" __value_in_regs Words mysterygift_str_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 380u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092dc, text +0x00915c.
extern "C" __value_in_regs Words mysterygift_add_0092dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092f0, text +0x009170.
extern "C" __value_in_regs Words mysterygift_str_00d100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 376u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092fc, text +0x00917c.
extern "C" __value_in_regs Words resort_ldr_011278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009318, text +0x009198.
extern "C" __value_in_regs Words resort_str_011f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 704u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009338, text +0x0091b8.
extern "C" __value_in_regs Words gts_add_019284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00933c, text +0x0091bc.
extern "C" __value_in_regs Words battlespot_add_00bf70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009340, text +0x0091c0.
extern "C" __value_in_regs Words gts_add_009c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009394, text +0x009214.
extern "C" __value_in_regs Words mysterygift_add_009394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009398, text +0x009218.
extern "C" __value_in_regs Words mysterygift_str_009398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 376u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093a4, text +0x009224.
extern "C" __value_in_regs Words mysterygift_str_00a870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved5) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093d4, text +0x009254.
extern "C" __value_in_regs Words mysterygift_str_0093d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 396u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093f0, text +0x009270.
extern "C" __value_in_regs Words mysterygift_str_0093f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 512u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093fc, text +0x00927c.
extern "C" __value_in_regs Words kawaigari_ldr_014e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009414, text +0x009294.
extern "C" __value_in_regs Words mysterygift_str_009414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 424u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009424, text +0x0092a4.
extern "C" __value_in_regs Words mysterygift_add_009424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009430, text +0x0092b0.
extern "C" __value_in_regs Words mysterygift_sub_009430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009450, text +0x0092d0.
extern "C" __value_in_regs Words gts_str_0162ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 320u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009454, text +0x0092d4.
extern "C" __value_in_regs Words mysterygift_mov_009454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009458, text +0x0092d8.
extern "C" __value_in_regs Words mysterygift_add_009458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009460, text +0x0092e0.
extern "C" __value_in_regs Words mysterygift_add_009460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009464, text +0x0092e4.
extern "C" __value_in_regs Words mysterygift_add_009464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009470, text +0x0092f0.
extern "C" __value_in_regs Words box_mov_00c434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 93u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009474, text +0x0092f4.
extern "C" __value_in_regs Words mysterygift_add_009474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009484, text +0x009304.
extern "C" __value_in_regs Words mysterygift_mov_009484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 118u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094d4, text +0x009354.
extern "C" __value_in_regs Words battlespot_mov_002da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009528, text +0x0093a8.
extern "C" __value_in_regs Words battlespot_mov_002ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095ac, text +0x00942c.
extern "C" __value_in_regs Words gts_mov_0186d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009688, text +0x009508.
extern "C" __value_in_regs Words kawaigari_ldr_020694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009700, text +0x009580.
extern "C" __value_in_regs Words mysterygift_ldr_009700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 504u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009710, text +0x009590.
extern "C" __value_in_regs Words mysterygift_ldr_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 424u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009730, text +0x0095b0.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00981c, text +0x00969c.
extern "C" __value_in_regs Words resort_mov_01e334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009888, text +0x009708.
extern "C" __value_in_regs Words resort_mov_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009924, text +0x0097a4.
extern "C" __value_in_regs Words box_ldr_02509c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009928, text +0x0097a8.
extern "C" __value_in_regs Words box_str_00649c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00995c, text +0x0097dc.
extern "C" __value_in_regs Words mysterygift_str_00995c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 292u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b14, text +0x009994.
extern "C" __value_in_regs Words gts_cmp_014440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 27u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b6c, text +0x0099ec.
extern "C" __value_in_regs Words mysterygift_movne_009b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d50, text +0x009bd0.
extern "C" __value_in_regs Words mysterygift_strb_009d50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009ee8, text +0x009d68.
extern "C" __value_in_regs Words mysterygift_mov_009ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 106u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f40, text +0x009dc0.
extern "C" __value_in_regs Words box_mov_022324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0d8, text +0x009f58.
extern "C" __value_in_regs Words gts_str_002804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0dc, text +0x009f5c.
extern "C" __value_in_regs Words battlespot_str_007a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 208u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0e0, text +0x009f60.
extern "C" __value_in_regs Words battlespot_str_007a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 212u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a204, text +0x00a084.
extern "C" __value_in_regs Words gts_mov_00b308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a224, text +0x00a0a4.
extern "C" __value_in_regs Words kawaigari_ldr_0123d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a228, text +0x00a0a8.
extern "C" __value_in_regs Words resort_mov_01ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2d0, text +0x00a150.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2e0, text +0x00a160.
extern "C" __value_in_regs Words box_mov_00108c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 244u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2f0, text +0x00a170.
extern "C" __value_in_regs Words gts_mov_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a300, text +0x00a180.
extern "C" __value_in_regs Words box_mov_01bd0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 251u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a310, text +0x00a190.
extern "C" __value_in_regs Words gts_mov_0135fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a380, text +0x00a200.
extern "C" __value_in_regs Words box_add_012904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a41c, text +0x00a29c.
extern "C" __value_in_regs Words box_str_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 180u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a420, text +0x00a2a0.
extern "C" __value_in_regs Words mysterygift_strb_00a420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a590, text +0x00a410.
extern "C" __value_in_regs Words mysterygift_add_00a590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a594, text +0x00a414.
extern "C" __value_in_regs Words mysterygift_add_00c9b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5b0, text +0x00a430.
extern "C" __value_in_regs Words mysterygift_add_00a5b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a774, text +0x00a5f4.
extern "C" __value_in_regs Words battlespot_ldrb_00d124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 49u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a834, text +0x00a6b4.
extern "C" __value_in_regs Words battlespot_ldrh_014308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg1 + 8u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a858, text +0x00a6d8.
extern "C" __value_in_regs Words mysterygift_str_00a858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 324u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a860, text +0x00a6e0.
extern "C" __value_in_regs Words mysterygift_add_00a860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a864, text +0x00a6e4.
extern "C" __value_in_regs Words mysterygift_str_00a864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 320u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a89c, text +0x00a71c.
extern "C" __value_in_regs Words mysterygift_str_00a89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8b8, text +0x00a738.
extern "C" __value_in_regs Words mysterygift_ldr_00a8e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8dc, text +0x00a75c.
extern "C" __value_in_regs Words mysterygift_str_00a8dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 368u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8f8, text +0x00a778.
extern "C" __value_in_regs Words mysterygift_str_00a8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 364u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8fc, text +0x00a77c.
extern "C" __value_in_regs Words mysterygift_ldr_00a8fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a914, text +0x00a794.
extern "C" __value_in_regs Words mysterygift_str_00a914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 392u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a978, text +0x00a7f8.
extern "C" __value_in_regs Words box_strb_01b48c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a984, text +0x00a804.
extern "C" __value_in_regs Words mysterygift_str_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a990, text +0x00a810.
extern "C" __value_in_regs Words box_mov_003660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa38, text +0x00a8b8.
extern "C" __value_in_regs Words kawaigari_str_007e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa40, text +0x00a8c0.
extern "C" __value_in_regs Words mysterygift_str_00aa40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 56u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa48, text +0x00a8c8.
extern "C" __value_in_regs Words mysterygift_str_00aa48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 60u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa4c, text +0x00a8cc.
extern "C" __value_in_regs Words sequenceplayer_str_011524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa6c, text +0x00a8ec.
extern "C" __value_in_regs Words sequenceplayer_mov_00b8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 118u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa84, text +0x00a904.
extern "C" __value_in_regs Words sequenceplayer_mov_00b964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aab4, text +0x00a934.
extern "C" __value_in_regs Words sequenceplayer_mov_00b988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 126u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aacc, text +0x00a94c.
extern "C" __value_in_regs Words resort_mov_007024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aad8, text +0x00a958.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aadc, text +0x00a95c.
extern "C" __value_in_regs Words box_lsl_01d214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aae4, text +0x00a964.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aae8, text +0x00a968.
extern "C" __value_in_regs Words box_bic_01d25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaf8, text +0x00a978.
extern "C" __value_in_regs Words mysterygift_orr_00aaf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 | saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab54, text +0x00a9d4.
extern "C" __value_in_regs Words mysterygift_orr_00ab54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 | saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab58, text +0x00a9d8.
extern "C" __value_in_regs Words mysterygift_ldr_00ab58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abb0, text +0x00aa30.
extern "C" __value_in_regs Words battlespot_ldr_0025b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abc0, text +0x00aa40.
extern "C" __value_in_regs Words mysterygift_ldr_00abc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abe4, text +0x00aa64.
extern "C" __value_in_regs Words kawaigari_ldr_016494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abfc, text +0x00aa7c.
extern "C" __value_in_regs Words battlespot_str_00c3c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 408u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac08, text +0x00aa88.
extern "C" __value_in_regs Words box_sub_00b5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac28, text +0x00aaa8.
extern "C" __value_in_regs Words mysterygift_strb_00ba38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 428u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac40, text +0x00aac0.
extern "C" __value_in_regs Words mysterygift_ldrb_00ac40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 173u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac84, text +0x00ab04.
extern "C" __value_in_regs Words mysterygift_ldrb_00ac84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 175u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acf4, text +0x00ab74.
extern "C" __value_in_regs Words mysterygift_ldr_00acf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 404u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad00, text +0x00ab80.
extern "C" __value_in_regs Words mysterygift_movcs_00ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg2 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad04, text +0x00ab84.
extern "C" __value_in_regs Words mysterygift_movcc_00ad04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg2 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad08, text +0x00ab88.
extern "C" __value_in_regs Words mysterygift_strb_00ad08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 193u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad0c, text +0x00ab8c.
extern "C" __value_in_regs Words mysterygift_ldrb_00ad0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 174u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad1c, text +0x00ab9c.
extern "C" __value_in_regs Words mysterygift_movne_00ad1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad20, text +0x00aba0.
extern "C" __value_in_regs Words mysterygift_moveq_00ad20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 42u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ade0, text +0x00ac60.
extern "C" __value_in_regs Words mysterygift_add_00ade0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 432u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ade8, text +0x00ac68.
extern "C" __value_in_regs Words mysterygift_str_00ade8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00adf0, text +0x00ac70.
extern "C" __value_in_regs Words mysterygift_add_00adf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 452u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae00, text +0x00ac80.
extern "C" __value_in_regs Words mysterygift_str_00ae00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 444u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae08, text +0x00ac88.
extern "C" __value_in_regs Words mysterygift_add_00ae08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 496u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae2c, text +0x00acac.
extern "C" __value_in_regs Words mysterygift_str_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 508u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aeac, text +0x00ad2c.
extern "C" __value_in_regs Words mysterygift_ldrb_00aeac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 216u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aecc, text +0x00ad4c.
extern "C" __value_in_regs Words mysterygift_tst_00aecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 & arg2) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aed0, text +0x00ad50.
extern "C" __value_in_regs Words mysterygift_ldrbne_00aed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved4 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af28, text +0x00ada8.
extern "C" __value_in_regs Words gts_add_01a6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af2c, text +0x00adac.
extern "C" __value_in_regs Words gts_add_01a6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af38, text +0x00adb8.
extern "C" __value_in_regs Words gts_add_01a6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 56u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00af44, text +0x00adc4.
extern "C" __value_in_regs Words mysterygift_str_00af44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(saved4 + 320u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b00c, text +0x00ae8c.
extern "C" __value_in_regs Words mysterygift_add_00b00c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved6 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b014, text +0x00ae94.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b018, text +0x00ae98.
extern "C" __value_in_regs Words mysterygift_add_00b018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b028, text +0x00aea8.
extern "C" __value_in_regs Words resort_strb_01d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b030, text +0x00aeb0.
extern "C" __value_in_regs Words gts_strb_006f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b034, text +0x00aeb4.
extern "C" __value_in_regs Words mysterygift_strb_00b034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 193u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b050, text +0x00aed0.
extern "C" __value_in_regs Words box_add_00286c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b078, text +0x00aef8.
extern "C" __value_in_regs Words mysterygift_add_00b078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b088, text +0x00af08.
extern "C" __value_in_regs Words mysterygift_add_00b088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1bc, text +0x00b03c.
extern "C" __value_in_regs Words mysterygift_strb_00b1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b348, text +0x00b1c8.
extern "C" __value_in_regs Words kawaigari_cmp_021414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4b4, text +0x00b334.
extern "C" __value_in_regs Words mysterygift_strb_00b4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 508u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b578, text +0x00b3f8.
extern "C" __value_in_regs Words kawaigari_ldr_0071c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5b8, text +0x00b438.
extern "C" __value_in_regs Words mysterygift_mov_00b5b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5e0, text +0x00b460.
extern "C" __value_in_regs Words mysterygift_ldr_00b5e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5e8, text +0x00b468.
extern "C" __value_in_regs Words mysterygift_str_00b5e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 408u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5f8, text +0x00b478.
extern "C" __value_in_regs Words battlespot_str_00ae2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 424u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5fc, text +0x00b47c.
extern "C" __value_in_regs Words mysterygift_strb_00b5fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 428u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b600, text +0x00b480.
extern "C" __value_in_regs Words mysterygift_strb_00b600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 429u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b604, text +0x00b484.
extern "C" __value_in_regs Words mysterygift_strb_00b604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 430u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b638, text +0x00b4b8.
extern "C" __value_in_regs Words mysterygift_ldrb_00b638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b63c, text +0x00b4bc.
extern "C" __value_in_regs Words mysterygift_add_00b63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved4 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b644, text +0x00b4c4.
extern "C" __value_in_regs Words mysterygift_ldrne_00b644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b684, text +0x00b504.
extern "C" __value_in_regs Words mysterygift_ldr_00b684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6d0, text +0x00b550.
extern "C" __value_in_regs Words box_sub_014c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6e8, text +0x00b568.
extern "C" __value_in_regs Words mysterygift_strbne_00b6e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 428u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6f4, text +0x00b574.
extern "C" __value_in_regs Words mysterygift_ldr_00b6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 408u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b704, text +0x00b584.
extern "C" __value_in_regs Words mysterygift_mul_00b704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 * arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b73c, text +0x00b5bc.
extern "C" __value_in_regs Words mysterygift_ldr_00b77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b768, text +0x00b5e8.
extern "C" __value_in_regs Words resort_add_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7a4, text +0x00b624.
extern "C" __value_in_regs Words mysterygift_add_00b7dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7c4, text +0x00b644.
extern "C" __value_in_regs Words mysterygift_ldrb_00b7c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved9 + 175u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7d0, text +0x00b650.
extern "C" __value_in_regs Words kawaigari_ldr_0164ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b850, text +0x00b6d0.
extern "C" __value_in_regs Words mysterygift_ldr_00b850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 5));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b890, text +0x00b710.
extern "C" __value_in_regs Words mysterygift_add_00b890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved10 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b914, text +0x00b794.
extern "C" __value_in_regs Words mysterygift_add_00b914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba58, text +0x00b8d8.
extern "C" __value_in_regs Words mysterygift_ldrsb_00ba58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(arg0 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba6c, text +0x00b8ec.
extern "C" __value_in_regs Words mysterygift_eor_00ba6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ba80, text +0x00b900.
extern "C" __value_in_regs Words mysterygift_eor_00ba80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb24, text +0x00b9a4.
extern "C" __value_in_regs Words mysterygift_add_00bb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb30, text +0x00b9b0.
extern "C" __value_in_regs Words resort_ldr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb88, text +0x00ba08.
extern "C" __value_in_regs Words mysterygift_ldrb_00bbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 83u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bbcc, text +0x00ba4c.
extern "C" __value_in_regs Words mysterygift_add_00c2f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bbf8, text +0x00ba78.
extern "C" __value_in_regs Words box_eor_017b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc14, text +0x00ba94.
extern "C" __value_in_regs Words mysterygift_add_00bc14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc18, text +0x00ba98.
extern "C" __value_in_regs Words mysterygift_sub_00bc18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 1792u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc24, text +0x00baa4.
extern "C" __value_in_regs Words mysterygift_ldr_00bc94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc28, text +0x00baa8.
extern "C" __value_in_regs Words mysterygift_mov_00bc28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 107u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc4c, text +0x00bacc.
extern "C" __value_in_regs Words mysterygift_cmp_00bc4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 107u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc80, text +0x00bb00.
extern "C" __value_in_regs Words mysterygift_ldr_00bc80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc8c, text +0x00bb0c.
extern "C" __value_in_regs Words mysterygift_ldrb_00bc8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc90, text +0x00bb10.
extern "C" __value_in_regs Words mysterygift_ldrb_00bc90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 82u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc98, text +0x00bb18.
extern "C" __value_in_regs Words mysterygift_cmp_00bc98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 96u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bca4, text +0x00bb24.
extern "C" __value_in_regs Words mysterygift_movne_00bca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bca8, text +0x00bb28.
extern "C" __value_in_regs Words mysterygift_add_00bca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcb0, text +0x00bb30.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcfc, text +0x00bb7c.
extern "C" __value_in_regs Words mysterygift_ldr_00bcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd0c, text +0x00bb8c.
extern "C" __value_in_regs Words battlespot_ldr_0043c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 76u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd14, text +0x00bb94.
extern "C" __value_in_regs Words mysterygift_mvn_00bd14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = ~624u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd18, text +0x00bb98.
extern "C" __value_in_regs Words mysterygift_mvn_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = ~24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd28, text +0x00bba8.
extern "C" __value_in_regs Words resort_mul_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 * saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd2c, text +0x00bbac.
extern "C" __value_in_regs Words resort_lsr_01320c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp >> 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd38, text +0x00bbb8.
extern "C" __value_in_regs Words mysterygift_add_00bd38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + (saved4 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd40, text +0x00bbc0.
extern "C" __value_in_regs Words mysterygift_add_00bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd48, text +0x00bbc8.
extern "C" __value_in_regs Words box_ldr_0033a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved5 + 96u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd4c, text +0x00bbcc.
extern "C" __value_in_regs Words mysterygift_lsr_00bd4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdcc, text +0x00bc4c.
extern "C" __value_in_regs Words mysterygift_strb_00bdcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be50, text +0x00bcd0.
extern "C" __value_in_regs Words mysterygift_mov_00be50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 90u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be54, text +0x00bcd4.
extern "C" __value_in_regs Words gts_add_010780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be94, text +0x00bd14.
extern "C" __value_in_regs Words gts_ldr_001f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00beb0, text +0x00bd30.
extern "C" __value_in_regs Words mysterygift_ldrh_00beb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved4 + 30u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf08, text +0x00bd88.
extern "C" __value_in_regs Words mysterygift_ldrb_00bf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf14, text +0x00bd94.
extern "C" __value_in_regs Words mysterygift_add_00bf38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf24, text +0x00bda4.
extern "C" __value_in_regs Words mysterygift_ldrh_00bf24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 106u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf40, text +0x00bdc0.
extern "C" __value_in_regs Words battlespot_mov_002870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 101u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfa0, text +0x00be20.
extern "C" __value_in_regs Words box_ldr_019b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfcc, text +0x00be4c.
extern "C" __value_in_regs Words mysterygift_ldrh_00bfcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 26u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bff0, text +0x00be70.
extern "C" __value_in_regs Words mysterygift_ldrh_00bff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c004, text +0x00be84.
extern "C" __value_in_regs Words mysterygift_ldrh_00c004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c01c, text +0x00be9c.
extern "C" __value_in_regs Words mysterygift_ldrh_00c01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c03c, text +0x00bebc.
extern "C" __value_in_regs Words mysterygift_ldrh_00c03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c050, text +0x00bed0.
extern "C" __value_in_regs Words mysterygift_add_00c174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c070, text +0x00bef0.
extern "C" __value_in_regs Words mysterygift_add_00c144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c07c, text +0x00befc.
extern "C" __value_in_regs Words box_mov_016e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c084, text +0x00bf04.
extern "C" __value_in_regs Words mysterygift_ldrh_00c084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c090, text +0x00bf10.
extern "C" __value_in_regs Words mysterygift_ldrh_00c090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0ac, text +0x00bf2c.
extern "C" __value_in_regs Words box_ldrh_025048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0cc, text +0x00bf4c.
extern "C" __value_in_regs Words mysterygift_ldrh_00c0cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0d8, text +0x00bf58.
extern "C" __value_in_regs Words box_ldrh_025064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0f4, text +0x00bf74.
extern "C" __value_in_regs Words mysterygift_ldrh_00c0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c10c, text +0x00bf8c.
extern "C" __value_in_regs Words gts_mov_01606c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 94u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c114, text +0x00bf94.
extern "C" __value_in_regs Words mysterygift_ldrh_00c114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c120, text +0x00bfa0.
extern "C" __value_in_regs Words mysterygift_ldrh_00c120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c13c, text +0x00bfbc.
extern "C" __value_in_regs Words mysterygift_ldrh_00c13c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 18u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c154, text +0x00bfd4.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c15c, text +0x00bfdc.
extern "C" __value_in_regs Words mysterygift_ldrh_00c15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(saved4 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c168, text +0x00bfe8.
extern "C" __value_in_regs Words mysterygift_ldrh_00c168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c184, text +0x00c004.
extern "C" __value_in_regs Words mysterygift_ldrh_00c184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved4 + 22u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c19c, text +0x00c01c.
extern "C" __value_in_regs Words box_mov_010d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 96u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c204, text +0x00c084.
extern "C" __value_in_regs Words gts_ldr_0107c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c220, text +0x00c0a0.
extern "C" __value_in_regs Words gts_mov_018294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 91u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c360, text +0x00c1e0.
extern "C" __value_in_regs Words resort_ldr_0147d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c398, text +0x00c218.
extern "C" __value_in_regs Words mysterygift_mov_00dd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3b0, text +0x00c230.
extern "C" __value_in_regs Words mysterygift_mov_012a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3c8, text +0x00c248.
extern "C" __value_in_regs Words mysterygift_mov_00c3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3e0, text +0x00c260.
extern "C" __value_in_regs Words mysterygift_ldr_00c50c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3f4, text +0x00c274.
extern "C" __value_in_regs Words resort_ldr_0147bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c400, text +0x00c280.
extern "C" __value_in_regs Words resort_strb_00a7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c418, text +0x00c298.
extern "C" __value_in_regs Words mysterygift_mov_00c418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c430, text +0x00c2b0.
extern "C" __value_in_regs Words mysterygift_mov_00c430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c448, text +0x00c2c8.
extern "C" __value_in_regs Words mysterygift_mov_00c448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4b0, text +0x00c330.
extern "C" __value_in_regs Words mysterygift_mov_00c4b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 69u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4bc, text +0x00c33c.
extern "C" __value_in_regs Words sequenceplayer_ldr_008e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4c8, text +0x00c348.
extern "C" __value_in_regs Words mysterygift_mov_00c4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 70u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4e0, text +0x00c360.
extern "C" __value_in_regs Words mysterygift_mov_00c4e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4ec, text +0x00c36c.
extern "C" __value_in_regs Words mysterygift_ldr_00c4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c4f8, text +0x00c378.
extern "C" __value_in_regs Words mysterygift_ldr_00c4f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 396u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c508, text +0x00c388.
extern "C" __value_in_regs Words mysterygift_strb_00c508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(temp + 3u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c514, text +0x00c394.
extern "C" __value_in_regs Words mysterygift_strb_00c514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 4u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c51c, text +0x00c39c.
extern "C" __value_in_regs Words mysterygift_strb_00c51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 5u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c524, text +0x00c3a4.
extern "C" __value_in_regs Words mysterygift_strb_00c524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 6u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c528, text +0x00c3a8.
extern "C" __value_in_regs Words mysterygift_strb_00c528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 388u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c598, text +0x00c418.
extern "C" __value_in_regs Words mysterygift_str_00c598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 516u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c59c, text +0x00c41c.
extern "C" __value_in_regs Words mysterygift_ldr_00c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + 512u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c714, text +0x00c594.
extern "C" __value_in_regs Words mysterygift_ldrb_00c714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 94u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7cc, text +0x00c64c.
extern "C" __value_in_regs Words mysterygift_ldrb_00c7f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 95u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c840, text +0x00c6c0.
extern "C" __value_in_regs Words resort_add_010b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c850, text +0x00c6d0.
extern "C" __value_in_regs Words mysterygift_strb_00c87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c854, text +0x00c6d4.
extern "C" __value_in_regs Words box_add_01dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c864, text +0x00c6e4.
extern "C" __value_in_regs Words sequenceplayer_str_006ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 196u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c86c, text +0x00c6ec.
extern "C" __value_in_regs Words mysterygift_strb_00c8d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c874, text +0x00c6f4.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a0, text +0x00c720.
extern "C" __value_in_regs Words mysterygift_ldrb_00c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 10u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a8, text +0x00c728.
extern "C" __value_in_regs Words mysterygift_strb_00c8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8f4, text +0x00c774.
extern "C" __value_in_regs Words mysterygift_strb_00c930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c940, text +0x00c7c0.
extern "C" __value_in_regs Words sequenceplayer_ldrb_00bb20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c944, text +0x00c7c4.
extern "C" __value_in_regs Words mysterygift_mov_00c944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c95c, text +0x00c7dc.
extern "C" __value_in_regs Words mysterygift_ldrsb_00c95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<signed char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c970, text +0x00c7f0.
extern "C" __value_in_regs Words mysterygift_mov_00c970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c974, text +0x00c7f4.
extern "C" __value_in_regs Words mysterygift_mov_00c974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca0c, text +0x00c88c.
extern "C" __value_in_regs Words resort_cmp_0046c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca14, text +0x00c894.
extern "C" __value_in_regs Words mysterygift_cmp_00cb50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 42u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca20, text +0x00c8a0.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(saved5 + 7u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca24, text +0x00c8a4.
extern "C" __value_in_regs Words mysterygift_ldrsb_00ca24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca54, text +0x00c8d4.
extern "C" __value_in_regs Words mysterygift_add_00cad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00caac, text +0x00c92c.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<signed char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cab0, text +0x00c930.
extern "C" __value_in_regs Words mysterygift_ldrsb_00cb28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<signed char *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb64, text +0x00c9e4.
extern "C" __value_in_regs Words box_mov_00338c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb80, text +0x00ca00.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc68, text +0x00cae8.
extern "C" __value_in_regs Words mysterygift_ldrne_00f1d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc74, text +0x00caf4.
extern "C" __value_in_regs Words mysterygift_ldr_00cc74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc78, text +0x00caf8.
extern "C" __value_in_regs Words mysterygift_ldr_00cc78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc7c, text +0x00cafc.
extern "C" __value_in_regs Words mysterygift_mov_00cc7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdb8, text +0x00cc38.
extern "C" __value_in_regs Words sequenceplayer_str_00e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 696u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdbc, text +0x00cc3c.
extern "C" __value_in_regs Words mysterygift_ldr_00cfd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce34, text +0x00ccb4.
extern "C" __value_in_regs Words mysterygift_add_00ce34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce40, text +0x00ccc0.
extern "C" __value_in_regs Words mysterygift_add_00ce40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce44, text +0x00ccc4.
extern "C" __value_in_regs Words mysterygift_add_00ce44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cec8, text +0x00cd48.
extern "C" __value_in_regs Words mysterygift_sub_00cec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cef4, text +0x00cd74.
extern "C" __value_in_regs Words resort_ldr_01125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf20, text +0x00cda0.
extern "C" __value_in_regs Words resort_str_011274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf24, text +0x00cda4.
extern "C" __value_in_regs Words battlespot_ldr_00c798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf6c, text +0x00cdec.
extern "C" __value_in_regs Words resort_ldr_005d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf90, text +0x00ce10.
extern "C" __value_in_regs Words resort_str_011f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0cc, text +0x00cf4c.
extern "C" __value_in_regs Words mysterygift_add_00d0cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0d0, text +0x00cf50.
extern "C" __value_in_regs Words gts_add_0070e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0e4, text +0x00cf64.
extern "C" __value_in_regs Words mysterygift_str_00d0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 692u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0e8, text +0x00cf68.
extern "C" __value_in_regs Words mysterygift_str_00d0e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 688u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0ec, text +0x00cf6c.
extern "C" __value_in_regs Words mysterygift_add_00d0ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0f4, text +0x00cf74.
extern "C" __value_in_regs Words mysterygift_add_00d0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = temp + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0f8, text +0x00cf78.
extern "C" __value_in_regs Words mysterygift_str_00d0f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 380u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0fc, text +0x00cf7c.
extern "C" __value_in_regs Words mysterygift_str_00d0fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 684u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d104, text +0x00cf84.
extern "C" __value_in_regs Words mysterygift_str_00d104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 696u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d108, text +0x00cf88.
extern "C" __value_in_regs Words mysterygift_str_00d108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d10c, text +0x00cf8c.
extern "C" __value_in_regs Words mysterygift_str_00d10c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 704u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d110, text +0x00cf90.
extern "C" __value_in_regs Words mysterygift_str_00d110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d12c, text +0x00cfac.
extern "C" __value_in_regs Words mysterygift_add_00d12c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 684u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d248, text +0x00d0c8.
extern "C" __value_in_regs Words mysterygift_strb_00d248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 85u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d24c, text +0x00d0cc.
extern "C" __value_in_regs Words mysterygift_strb_010738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 86u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2a8, text +0x00d128.
extern "C" __value_in_regs Words mysterygift_ldrb_00d2a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 86u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2b0, text +0x00d130.
extern "C" __value_in_regs Words mysterygift_ldreq_00d2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2ec, text +0x00d16c.
extern "C" __value_in_regs Words mysterygift_ldrbne_00d2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 86u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d368, text +0x00d1e8.
extern "C" __value_in_regs Words mysterygift_strb_00fdd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 85u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d36c, text +0x00d1ec.
extern "C" __value_in_regs Words mysterygift_strb_00fd60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 86u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3ec, text +0x00d26c.
extern "C" __value_in_regs Words mysterygift_strb_00fde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 86u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5fc, text +0x00d47c.
extern "C" __value_in_regs Words mysterygift_add_00d5fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d63c, text +0x00d4bc.
extern "C" __value_in_regs Words mysterygift_strb_00d63c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 84u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d640, text +0x00d4c0.
extern "C" __value_in_regs Words mysterygift_strb_00d640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d644, text +0x00d4c4.
extern "C" __value_in_regs Words mysterygift_strb_00d644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 86u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d6b8, text +0x00d538.
extern "C" __value_in_regs Words gts_add_003ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d720, text +0x00d5a0.
extern "C" __value_in_regs Words mysterygift_add_00d720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d728, text +0x00d5a8.
extern "C" __value_in_regs Words mysterygift_add_00d728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d730, text +0x00d5b0.
extern "C" __value_in_regs Words resort_ldr_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d774, text +0x00d5f4.
extern "C" __value_in_regs Words mysterygift_ldr_00d774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7f4, text +0x00d674.
extern "C" __value_in_regs Words gts_add_019078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7f8, text +0x00d678.
extern "C" __value_in_regs Words gts_add_01a5c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d80c, text +0x00d68c.
extern "C" __value_in_regs Words battlespot_str_007af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 340u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d810, text +0x00d690.
extern "C" __value_in_regs Words battlespot_str_007af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 344u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d814, text +0x00d694.
extern "C" __value_in_regs Words battlespot_str_007af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d84c, text +0x00d6cc.
extern "C" __value_in_regs Words mysterygift_ldr_00d84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d898, text +0x00d718.
extern "C" __value_in_regs Words mysterygift_add_00d898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d918, text +0x00d798.
extern "C" __value_in_regs Words mysterygift_mov_00d918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d940, text +0x00d7c0.
extern "C" __value_in_regs Words mysterygift_mov_00d940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 209u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d954, text +0x00d7d4.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d99c, text +0x00d81c.
extern "C" __value_in_regs Words mysterygift_mov_00d9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 74u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9b4, text +0x00d834.
extern "C" __value_in_regs Words mysterygift_mov_00d9b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 75u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9d8, text +0x00d858.
extern "C" __value_in_regs Words resort_ldr_0109d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da04, text +0x00d884.
extern "C" __value_in_regs Words gts_add_01a5c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da0c, text +0x00d88c.
extern "C" __value_in_regs Words gts_add_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da4c, text +0x00d8cc.
extern "C" __value_in_regs Words gts_add_019288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da50, text +0x00d8d0.
extern "C" __value_in_regs Words gts_add_01928c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 148u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc9c, text +0x00db1c.
extern "C" __value_in_regs Words mysterygift_add_00dc9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dca4, text +0x00db24.
extern "C" __value_in_regs Words mysterygift_add_00dca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dca8, text +0x00db28.
extern "C" __value_in_regs Words resort_add_009cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dce4, text +0x00db64.
extern "C" __value_in_regs Words gts_add_013608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd18, text +0x00db98.
extern "C" __value_in_regs Words box_ldr_0218a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd20, text +0x00dba0.
extern "C" __value_in_regs Words mysterygift_mov_00dd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 67u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd3c, text +0x00dbbc.
extern "C" __value_in_regs Words sequenceplayer_cmp_0196e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 67u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd7c, text +0x00dbfc.
extern "C" __value_in_regs Words mysterygift_mov_00dd7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 65u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd94, text +0x00dc14.
extern "C" __value_in_regs Words kawaigari_cmp_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 65u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddd4, text +0x00dc54.
extern "C" __value_in_regs Words mysterygift_mov_00ddd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddec, text +0x00dc6c.
extern "C" __value_in_regs Words mysterygift_cmp_00ddec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 66u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dec4, text +0x00dd44.
extern "C" __value_in_regs Words gts_add_01a588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 160u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dec8, text +0x00dd48.
extern "C" __value_in_regs Words mysterygift_add_00f6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 104u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00decc, text +0x00dd4c.
extern "C" __value_in_regs Words mysterygift_add_00f6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e240, text +0x00e0c0.
extern "C" __value_in_regs Words mysterygift_add_00e240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg3 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e278, text +0x00e0f8.
extern "C" __value_in_regs Words mysterygift_ldr_00e2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 384u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e354, text +0x00e1d4.
extern "C" __value_in_regs Words sequenceplayer_add_008a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e388, text +0x00e208.
extern "C" __value_in_regs Words mysterygift_add_00e388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e390, text +0x00e210.
extern "C" __value_in_regs Words box_add_0075c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e414, text +0x00e294.
extern "C" __value_in_regs Words mysterygift_add_00e414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e418, text +0x00e298.
extern "C" __value_in_regs Words mysterygift_mov_00e418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 37u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e420, text +0x00e2a0.
extern "C" __value_in_regs Words mysterygift_add_00e420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 408u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e464, text +0x00e2e4.
extern "C" __value_in_regs Words resort_str_01c908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e474, text +0x00e2f4.
extern "C" __value_in_regs Words mysterygift_add_00e474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e478, text +0x00e2f8.
extern "C" __value_in_regs Words mysterygift_mov_00e478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 43u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e480, text +0x00e300.
extern "C" __value_in_regs Words mysterygift_add_00e480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 440u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4ac, text +0x00e32c.
extern "C" __value_in_regs Words battlespot_str_001f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 452u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4b8, text +0x00e338.
extern "C" __value_in_regs Words battlespot_str_001f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 456u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4c4, text +0x00e344.
extern "C" __value_in_regs Words battlespot_str_001f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 460u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4d4, text +0x00e354.
extern "C" __value_in_regs Words mysterygift_add_00e4d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 464u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4d8, text +0x00e358.
extern "C" __value_in_regs Words mysterygift_mov_00e4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 49u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4e0, text +0x00e360.
extern "C" __value_in_regs Words mysterygift_add_00e4e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e4ec, text +0x00e36c.
extern "C" __value_in_regs Words mysterygift_mov_00e4ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e50c, text +0x00e38c.
extern "C" __value_in_regs Words battlespot_str_001fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 484u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e534, text +0x00e3b4.
extern "C" __value_in_regs Words mysterygift_add_00e534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 496u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e538, text +0x00e3b8.
extern "C" __value_in_regs Words mysterygift_mov_00e538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 55u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e540, text +0x00e3c0.
extern "C" __value_in_regs Words mysterygift_add_00e540(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e548, text +0x00e3c8.
extern "C" __value_in_regs Words box_mov_012590(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 57u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e54c, text +0x00e3cc.
extern "C" __value_in_regs Words mysterygift_mov_00e54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e570, text +0x00e3f0.
extern "C" __value_in_regs Words sequenceplayer_ldr_00b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 352u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e594, text +0x00e414.
extern "C" __value_in_regs Words mysterygift_add_00e594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 528u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e598, text +0x00e418.
extern "C" __value_in_regs Words mysterygift_mov_00e598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 61u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5a0, text +0x00e420.
extern "C" __value_in_regs Words mysterygift_add_00e5a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5ac, text +0x00e42c.
extern "C" __value_in_regs Words mysterygift_mov_00e5ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 66u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5f4, text +0x00e474.
extern "C" __value_in_regs Words mysterygift_add_00e5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e5f8, text +0x00e478.
extern "C" __value_in_regs Words mysterygift_mov_00e5f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 67u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e600, text +0x00e480.
extern "C" __value_in_regs Words mysterygift_add_00e600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e60c, text +0x00e48c.
extern "C" __value_in_regs Words mysterygift_mov_00e60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e62c, text +0x00e4ac.
extern "C" __value_in_regs Words battlespot_str_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 580u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e638, text +0x00e4b8.
extern "C" __value_in_regs Words battlespot_str_002178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 584u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e644, text +0x00e4c4.
extern "C" __value_in_regs Words battlespot_str_002188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 588u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e654, text +0x00e4d4.
extern "C" __value_in_regs Words mysterygift_add_00e654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 592u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e658, text +0x00e4d8.
extern "C" __value_in_regs Words mysterygift_mov_00e658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 73u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e660, text +0x00e4e0.
extern "C" __value_in_regs Words mysterygift_add_00e660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e66c, text +0x00e4ec.
extern "C" __value_in_regs Words mysterygift_mov_00e66c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 78u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e68c, text +0x00e50c.
extern "C" __value_in_regs Words battlespot_str_0021e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 612u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e698, text +0x00e518.
extern "C" __value_in_regs Words resort_str_018430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6a4, text +0x00e524.
extern "C" __value_in_regs Words resort_str_01844c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 620u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6b4, text +0x00e534.
extern "C" __value_in_regs Words mysterygift_add_00e6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 624u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6b8, text +0x00e538.
extern "C" __value_in_regs Words mysterygift_mov_00e6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 79u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6c0, text +0x00e540.
extern "C" __value_in_regs Words mysterygift_add_00e6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6c8, text +0x00e548.
extern "C" __value_in_regs Words mysterygift_mov_00e6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 81u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6cc, text +0x00e54c.
extern "C" __value_in_regs Words mysterygift_mov_00e6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6ec, text +0x00e56c.
extern "C" __value_in_regs Words resort_str_01786c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 644u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e6f8, text +0x00e578.
extern "C" __value_in_regs Words resort_str_017894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 648u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e704, text +0x00e584.
extern "C" __value_in_regs Words resort_str_0178cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e714, text +0x00e594.
extern "C" __value_in_regs Words mysterygift_add_00e714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 660u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e718, text +0x00e598.
extern "C" __value_in_regs Words resort_str_01965c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 656u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e71c, text +0x00e59c.
extern "C" __value_in_regs Words mysterygift_mov_00e71c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 85u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e73c, text +0x00e5bc.
extern "C" __value_in_regs Words resort_ldr_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e754, text +0x00e5d4.
extern "C" __value_in_regs Words mysterygift_strbls_00e754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 68u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e7b8, text +0x00e638.
extern "C" __value_in_regs Words box_ldr_0142a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e864, text +0x00e6e4.
extern "C" __value_in_regs Words mysterygift_add_00e864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e894, text +0x00e714.
extern "C" __value_in_regs Words mysterygift_str_00e894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e898, text +0x00e718.
extern "C" __value_in_regs Words mysterygift_str_00e898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8c4, text +0x00e744.
extern "C" __value_in_regs Words mysterygift_str_00e8c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 292u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e920, text +0x00e7a0.
extern "C" __value_in_regs Words sequenceplayer_add_008a70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e97c, text +0x00e7fc.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9c4, text +0x00e844.
extern "C" __value_in_regs Words resort_str_00e860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb28, text +0x00e9a8.
extern "C" __value_in_regs Words mysterygift_moveq_00eb28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb48, text +0x00e9c8.
extern "C" __value_in_regs Words battlespot_ldrne_0015a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec74, text +0x00eaf4.
extern "C" __value_in_regs Words mysterygift_strbne_00ec74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec98, text +0x00eb18.
extern "C" __value_in_regs Words mysterygift_ldrsb_00ec98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<signed char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eca4, text +0x00eb24.
extern "C" __value_in_regs Words mysterygift_mov_00eca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 14680064u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eca8, text +0x00eb28.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecd0, text +0x00eb50.
extern "C" __value_in_regs Words mysterygift_strb_00ecd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecd4, text +0x00eb54.
extern "C" __value_in_regs Words mysterygift_strb_00ecd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 77u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecd8, text +0x00eb58.
extern "C" __value_in_regs Words mysterygift_strb_00ecd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 78u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ecf8, text +0x00eb78.
extern "C" __value_in_regs Words gts_sub_01b24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed00, text +0x00eb80.
extern "C" __value_in_regs Words mysterygift_strb_00ed00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee6c, text +0x00ecec.
extern "C" __value_in_regs Words mysterygift_and_00ee6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 & arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee74, text +0x00ecf4.
extern "C" __value_in_regs Words mysterygift_bic_00ee74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 & ~saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eff8, text +0x00ee78.
extern "C" __value_in_regs Words mysterygift_sub_00eff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f120, text +0x00efa0.
extern "C" __value_in_regs Words box_sub_0276e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f15c, text +0x00efdc.
extern "C" __value_in_regs Words gts_sub_019c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f194, text +0x00f014.
extern "C" __value_in_regs Words kawaigari_add_00d2ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1c8, text +0x00f048.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1e4, text +0x00f064.
extern "C" __value_in_regs Words mysterygift_ldr_00f1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1e8, text +0x00f068.
extern "C" __value_in_regs Words gts_ldr_0026ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1f4, text +0x00f074.
extern "C" __value_in_regs Words mysterygift_add_00f214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f474, text +0x00f2f4.
extern "C" __value_in_regs Words mysterygift_ldr_00f474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 104u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4a0, text +0x00f320.
extern "C" __value_in_regs Words gts_sub_01a584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f904, text +0x00f784.
extern "C" __value_in_regs Words mysterygift_strb_00f904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 92u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f988, text +0x00f808.
extern "C" __value_in_regs Words mysterygift_strb_00f988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 45u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f998, text +0x00f818.
extern "C" __value_in_regs Words gts_strb_010f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 24u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ff60, text +0x00fde0.
extern "C" __value_in_regs Words gts_sub_01b1ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01000c, text +0x00fe8c.
extern "C" __value_in_regs Words mysterygift_sub_01000c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 380u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010058, text +0x00fed8.
extern "C" __value_in_regs Words gts_sub_0109cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01031c, text +0x01019c.
extern "C" __value_in_regs Words kawaigari_ldreq_007e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 52u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01055c, text +0x0103dc.
extern "C" __value_in_regs Words mysterygift_str_0105e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010560, text +0x0103e0.
extern "C" __value_in_regs Words mysterygift_sub_0105e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010564, text +0x0103e4.
extern "C" __value_in_regs Words mysterygift_str_0105ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967288u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105a0, text +0x010420.
extern "C" __value_in_regs Words mysterygift_str_010628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 4294967252u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01090c, text +0x01078c.
extern "C" __value_in_regs Words mysterygift_ldrb_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 29u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011df8, text +0x011c78.
extern "C" __value_in_regs Words mysterygift_mov_0175b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011e08, text +0x011c88.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012914, text +0x012794.
extern "C" __value_in_regs Words box_mov_022728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012924, text +0x0127a4.
extern "C" __value_in_regs Words mysterygift_mov_012924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012970, text +0x0127f0.
extern "C" __value_in_regs Words battlespot_mov_011f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 47u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129a8, text +0x012828.
extern "C" __value_in_regs Words mysterygift_mov_0129a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 181u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a2c, text +0x0128ac.
extern "C" __value_in_regs Words mysterygift_mov_012a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a30, text +0x0128b0.
extern "C" __value_in_regs Words mysterygift_mov_012a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a38, text +0x0128b8.
extern "C" __value_in_regs Words mysterygift_mov_012a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 50u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a4c, text +0x0128cc.
extern "C" __value_in_regs Words mysterygift_mov_012a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 186u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a50, text +0x0128d0.
extern "C" __value_in_regs Words mysterygift_add_012a50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 200u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a58, text +0x0128d8.
extern "C" __value_in_regs Words mysterygift_mov_012a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a60, text +0x0128e0.
extern "C" __value_in_regs Words mysterygift_mov_012a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a64, text +0x0128e4.
extern "C" __value_in_regs Words mysterygift_mov_012a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a68, text +0x0128e8.
extern "C" __value_in_regs Words mysterygift_mov_012a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a78, text +0x0128f8.
extern "C" __value_in_regs Words box_mov_015ee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 183u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a7c, text +0x0128fc.
extern "C" __value_in_regs Words box_mov_00f064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 38u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a80, text +0x012900.
extern "C" __value_in_regs Words mysterygift_mov_012a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a88, text +0x012908.
extern "C" __value_in_regs Words mysterygift_mov_012a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a8c, text +0x01290c.
extern "C" __value_in_regs Words mysterygift_mov_012a8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 43u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a90, text +0x012910.
extern "C" __value_in_regs Words mysterygift_mov_012a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a94, text +0x012914.
extern "C" __value_in_regs Words mysterygift_mov_012a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 42u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a9c, text +0x01291c.
extern "C" __value_in_regs Words mysterygift_add_012a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012aa4, text +0x012924.
extern "C" __value_in_regs Words battlespot_mov_002358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159ac, text +0x01582c.
extern "C" __value_in_regs Words box_mov_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159b4, text +0x015834.
extern "C" __value_in_regs Words mysterygift_mov_0159b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159b8, text +0x015838.
extern "C" __value_in_regs Words mysterygift_mov_0159b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 23u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159cc, text +0x01584c.
extern "C" __value_in_regs Words mysterygift_add_0159cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 40u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159d0, text +0x015850.
extern "C" __value_in_regs Words mysterygift_mov_0159d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 213u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159dc, text +0x01585c.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159e4, text +0x015864.
extern "C" __value_in_regs Words battlespot_mov_0153b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159ec, text +0x01586c.
extern "C" __value_in_regs Words mysterygift_mov_0159ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 14u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a00, text +0x015880.
extern "C" __value_in_regs Words mysterygift_add_015a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 80u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a04, text +0x015884.
extern "C" __value_in_regs Words sequenceplayer_mov_00b6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 206u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175c0, text +0x017440.
extern "C" __value_in_regs Words resort_mov_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0175d0, text +0x017450.
extern "C" __value_in_regs Words mysterygift_mov_0175d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 35u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
