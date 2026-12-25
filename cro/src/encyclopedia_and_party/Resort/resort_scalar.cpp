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

// File 0x0011fc, text +0x00107c.
extern "C" __value_in_regs Words box_add_01b4a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001220, text +0x0010a0.
extern "C" __value_in_regs Words resort_mov_001220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 208u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00122c, text +0x0010ac.
extern "C" __value_in_regs Words resort_ldrb_00122c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00128c, text +0x00110c.
extern "C" __value_in_regs Words resort_mov_001318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 54u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e0, text +0x001160.
extern "C" __value_in_regs Words resort_add_006368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001328, text +0x0011a8.
extern "C" __value_in_regs Words resort_strb_0163f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 101u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001354, text +0x0011d4.
extern "C" __value_in_regs Words box_bic_023664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & ~255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs Words resort_add_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved9 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001428, text +0x0012a8.
extern "C" __value_in_regs Words resort_add_001428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg0 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001448, text +0x0012c8.
extern "C" __value_in_regs Words resort_movls_001448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00144c, text +0x0012cc.
extern "C" __value_in_regs Words resort_movls_00144c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg2 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001458, text +0x0012d8.
extern "C" __value_in_regs Words gts_movhi_013cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00145c, text +0x0012dc.
extern "C" __value_in_regs Words resort_movhi_00145c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved7 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00146c, text +0x0012ec.
extern "C" __value_in_regs Words resort_and_00146c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b8, text +0x001338.
extern "C" __value_in_regs Words resort_lsl_0014b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014bc, text +0x00133c.
extern "C" __value_in_regs Words resort_and_0014bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d0, text +0x001350.
extern "C" __value_in_regs Words resort_strb_015f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 101u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014dc, text +0x00135c.
extern "C" __value_in_regs Words resort_ldrb_0014dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00154c, text +0x0013cc.
extern "C" __value_in_regs Words box_ldrb_017908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c8, text +0x001448.
extern "C" __value_in_regs Words resort_strb_0162d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 102u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs Words resort_strb_001624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 102u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001668, text +0x0014e8.
extern "C" __value_in_regs Words resort_orr_005300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = arg2 | temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs Words resort_bic_0161f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001684, text +0x001504.
extern "C" __value_in_regs Words resort_strb_0163f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b4, text +0x001534.
extern "C" __value_in_regs Words resort_strb_0163c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 102u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e8, text +0x001568.
extern "C" __value_in_regs Words resort_strbne_0016e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001730, text +0x0015b0.
extern "C" __value_in_regs Words resort_strbne_002a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00179c, text +0x00161c.
extern "C" __value_in_regs Words resort_ldr_00179c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017f4, text +0x001674.
extern "C" __value_in_regs Words resort_strb_0162d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 101u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001834, text +0x0016b4.
extern "C" __value_in_regs Words resort_strbeq_001f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 101u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001840, text +0x0016c0.
extern "C" __value_in_regs Words resort_ldrb_0160a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001874, text +0x0016f4.
extern "C" __value_in_regs Words resort_ldr_004ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b0, text +0x001730.
extern "C" __value_in_regs Words resort_lsl_0052fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001900, text +0x001780.
extern "C" __value_in_regs Words resort_mov_001900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 51u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001970, text +0x0017f0.
extern "C" __value_in_regs Words box_mov_01c31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 247u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a4c, text +0x0018cc.
extern "C" __value_in_regs Words resort_mov_001a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a5c, text +0x0018dc.
extern "C" __value_in_regs Words resort_add_001a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a60, text +0x0018e0.
extern "C" __value_in_regs Words resort_ldrb_001a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned char *>(arg0 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a64, text +0x0018e4.
extern "C" __value_in_regs Words resort_cmp_001a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 7u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aa8, text +0x001928.
extern "C" __value_in_regs Words resort_moveq_001aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aac, text +0x00192c.
extern "C" __value_in_regs Words resort_movne_001aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 143u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab8, text +0x001938.
extern "C" __value_in_regs Words resort_moveq_001ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = 145u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b00, text +0x001980.
extern "C" __value_in_regs Words resort_add_020040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b1c, text +0x00199c.
extern "C" __value_in_regs Words resort_cmp_001b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 252u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b2c, text +0x0019ac.
extern "C" __value_in_regs Words resort_add_001b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b30, text +0x0019b0.
extern "C" __value_in_regs Words resort_ldr_001b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 4294967292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b40, text +0x0019c0.
extern "C" __value_in_regs Words resort_movlt_001b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved4 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c38, text +0x001ab8.
extern "C" __value_in_regs Words resort_strb_001c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 375u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d24, text +0x001ba4.
extern "C" __value_in_regs Words box_cmp_020664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 26u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words resort_bic_01618c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e24, text +0x001ca4.
extern "C" __value_in_regs Words resort_bic_016198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e2c, text +0x001cac.
extern "C" __value_in_regs Words box_mov_000f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e78, text +0x001cf8.
extern "C" __value_in_regs Words box_mov_01c718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 243u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ec0, text +0x001d40.
extern "C" __value_in_regs Words resort_strbne_003438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002004, text +0x001e84.
extern "C" __value_in_regs Words box_ldr_020938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002008, text +0x001e88.
extern "C" __value_in_regs Words resort_ldrb_0020dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f4, text +0x001f74.
extern "C" __value_in_regs Words box_bic_02360c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002110, text +0x001f90.
extern "C" __value_in_regs Words resort_bic_0161c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002114, text +0x001f94.
extern "C" __value_in_regs Words resort_orr_01629c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002160, text +0x001fe0.
extern "C" __value_in_regs Words resort_ldrb_002160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 189u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002168, text +0x001fe8.
extern "C" __value_in_regs Words resort_ldr_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002170, text +0x001ff0.
extern "C" __value_in_regs Words resort_ldr_002170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002204, text +0x002084.
extern "C" __value_in_regs Words resort_orr_002204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 | arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002208, text +0x002088.
extern "C" __value_in_regs Words resort_lsl_0161ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 << 8u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002218, text +0x002098.
extern "C" __value_in_regs Words resort_mov_002218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 233u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002268, text +0x0020e8.
extern "C" __value_in_regs Words resort_mov_002268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 234u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022bc, text +0x00213c.
extern "C" __value_in_regs Words resort_mov_0022bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f0, text +0x002170.
extern "C" __value_in_regs Words box_mov_01c864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022fc, text +0x00217c.
extern "C" __value_in_regs Words resort_bic_0022fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002314, text +0x002194.
extern "C" __value_in_regs Words gts_mov_006a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 246u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002320, text +0x0021a0.
extern "C" __value_in_regs Words box_mov_00fcfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002588, text +0x002408.
extern "C" __value_in_regs Words resort_strbne_0034f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 375u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002608, text +0x002488.
extern "C" __value_in_regs Words resort_strb_0162ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 102u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words resort_strbne_005350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 169u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d0, text +0x002550.
extern "C" __value_in_regs Words resort_ldrb_002708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words resort_strb_0026e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words resort_add_019758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f8, text +0x002578.
extern "C" __value_in_regs Words resort_add_012b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words resort_add_00a74c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002720, text +0x0025a0.
extern "C" __value_in_regs Words resort_ldrb_002720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs Words resort_strb_003df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 101u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002810, text +0x002690.
extern "C" __value_in_regs Words resort_mov_002810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 236u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00285c, text +0x0026dc.
extern "C" __value_in_regs Words gts_mov_00717c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 237u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002924, text +0x0027a4.
extern "C" __value_in_regs Words resort_movcc_002924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a34, text +0x0028b4.
extern "C" __value_in_regs Words resort_movne_002a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bfc, text +0x002a7c.
extern "C" __value_in_regs Words resort_ldrb_0162e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 101u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words resort_ldrb_015fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 101u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d6c, text +0x002bec.
extern "C" __value_in_regs Words box_moveq_014d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002eb4, text +0x002d34.
extern "C" __value_in_regs Words resort_addne_002eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ecc, text +0x002d4c.
extern "C" __value_in_regs Words resort_strbne_002ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 101u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f6c, text +0x002dec.
extern "C" __value_in_regs Words resort_strb_002fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 101u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f8c, text +0x002e0c.
extern "C" __value_in_regs Words box_mov_020048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fdc, text +0x002e5c.
extern "C" __value_in_regs Words box_mov_019940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00302c, text +0x002eac.
extern "C" __value_in_regs Words resort_strbne_00302c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 101u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a8, text +0x002f28.
extern "C" __value_in_regs Words box_mov_020ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003104, text +0x002f84.
extern "C" __value_in_regs Words resort_strb_004544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 101u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00310c, text +0x002f8c.
extern "C" __value_in_regs Words resort_ldrb_016018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 102u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d8, text +0x003058.
extern "C" __value_in_regs Words resort_strb_003408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 101u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003288, text +0x003108.
extern "C" __value_in_regs Words box_mov_01c048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003334, text +0x0031b4.
extern "C" __value_in_regs Words gts_mov_0135fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 253u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00339c, text +0x00321c.
extern "C" __value_in_regs Words resort_ldrb_00339c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003550, text +0x0033d0.
extern "C" __value_in_regs Words box_add_0187e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00355c, text +0x0033dc.
extern "C" __value_in_regs Words resort_strb_00355c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 23u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs Words box_mov_003c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 182u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038dc, text +0x00375c.
extern "C" __value_in_regs Words resort_add_0038dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + 116u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003928, text +0x0037a8.
extern "C" __value_in_regs Words resort_mov_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 125u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003930, text +0x0037b0.
extern "C" __value_in_regs Words box_mov_010660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039ec, text +0x00386c.
extern "C" __value_in_regs Words resort_strbne_00539c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 101u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b38, text +0x0039b8.
extern "C" __value_in_regs Words gts_movne_00c27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cc4, text +0x003b44.
extern "C" __value_in_regs Words resort_ldrb_003cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 120u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words box_mov_005d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 190u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e9c, text +0x003d1c.
extern "C" __value_in_regs Words resort_ldrb_003e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb4, text +0x003d34.
extern "C" __value_in_regs Words resort_add_003eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ecc, text +0x003d4c.
extern "C" __value_in_regs Words resort_add_003ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f40, text +0x003dc0.
extern "C" __value_in_regs Words resort_ldr_003f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd4, text +0x003e54.
extern "C" __value_in_regs Words gts_ldr_00e930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00407c, text +0x003efc.
extern "C" __value_in_regs Words resort_ldrb_00407c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004150, text +0x003fd0.
extern "C" __value_in_regs Words box_strb_01e260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 23u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00418c, text +0x00400c.
extern "C" __value_in_regs Words box_ldrb_0114d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004194, text +0x004014.
extern "C" __value_in_regs Words resort_sub_004194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00422c, text +0x0040ac.
extern "C" __value_in_regs Words resort_lsl_00422c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00423c, text +0x0040bc.
extern "C" __value_in_regs Words resort_add_00423c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs Words resort_add_016168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 21760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004244, text +0x0040c4.
extern "C" __value_in_regs Words resort_ldrh_01616c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg3 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004250, text +0x0040d0.
extern "C" __value_in_regs Words resort_add_004250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004254, text +0x0040d4.
extern "C" __value_in_regs Words resort_add_022818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004258, text +0x0040d8.
extern "C" __value_in_regs Words resort_add_004258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00425c, text +0x0040dc.
extern "C" __value_in_regs Words box_ldrb_0168a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = *reinterpret_cast<unsigned char *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00427c, text +0x0040fc.
extern "C" __value_in_regs Words resort_lsl_0161bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004280, text +0x004100.
extern "C" __value_in_regs Words box_and_0175c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00428c, text +0x00410c.
extern "C" __value_in_regs Words gts_mov_006ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 250u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042ac, text +0x00412c.
extern "C" __value_in_regs Words resort_ldreq_0042ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c0, text +0x004140.
extern "C" __value_in_regs Words resort_add_0223e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0042c4, text +0x004144.
extern "C" __value_in_regs Words resort_add_021c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004300, text +0x004180.
extern "C" __value_in_regs Words box_add_01d764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004304, text +0x004184.
extern "C" __value_in_regs Words resort_ldrb_004304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004334, text +0x0041b4.
extern "C" __value_in_regs Words box_mov_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 46u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004348, text +0x0041c8.
extern "C" __value_in_regs Words resort_mov_021638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004374, text +0x0041f4.
extern "C" __value_in_regs Words resort_cmpeq_020df4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg0 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00438c, text +0x00420c.
extern "C" __value_in_regs Words resort_rsb_00438c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (arg1 << 5) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004390, text +0x004210.
extern "C" __value_in_regs Words resort_rsb_004390(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg1 << 8) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004394, text +0x004214.
extern "C" __value_in_regs Words resort_rsb_004394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (arg3 << 4) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004398, text +0x004218.
extern "C" __value_in_regs Words resort_add_00c798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004464, text +0x0042e4.
extern "C" __value_in_regs Words resort_strbne_004464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 184u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c8, text +0x004548.
extern "C" __value_in_regs Words resort_cmp_0046c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 19u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004794, text +0x004614.
extern "C" __value_in_regs Words gts_ldrh_010ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned short *>(base + 82u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00479c, text +0x00461c.
extern "C" __value_in_regs Words resort_lsl_0051c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00485c, text +0x0046dc.
extern "C" __value_in_regs Words resort_add_00485c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004974, text +0x0047f4.
extern "C" __value_in_regs Words box_mov_022828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 102u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a00, text +0x004880.
extern "C" __value_in_regs Words gts_sub_001628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a74, text +0x0048f4.
extern "C" __value_in_regs Words resort_cmp_004a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 12u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a80, text +0x004900.
extern "C" __value_in_regs Words resort_cmp_004a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 13u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b10, text +0x004990.
extern "C" __value_in_regs Words resort_cmp_004b10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b8c, text +0x004a0c.
extern "C" __value_in_regs Words resort_lsr_004b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ba4, text +0x004a24.
extern "C" __value_in_regs Words resort_lsr_004c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd4, text +0x004a54.
extern "C" __value_in_regs Words resort_cmp_004bd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 99u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bd8, text +0x004a58.
extern "C" __value_in_regs Words resort_movls_004bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be0, text +0x004a60.
extern "C" __value_in_regs Words resort_sub_004be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be4, text +0x004a64.
extern "C" __value_in_regs Words resort_cmp_004be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 99u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs Words resort_movls_004be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 165u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf0, text +0x004a70.
extern "C" __value_in_regs Words resort_sub_004bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf4, text +0x004a74.
extern "C" __value_in_regs Words resort_cmp_004bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 54u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf8, text +0x004a78.
extern "C" __value_in_regs Words resort_movls_004bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = 166u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c04, text +0x004a84.
extern "C" __value_in_regs Words resort_moveq_004c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 167u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words resort_mov_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c70, text +0x004af0.
extern "C" __value_in_regs Words gts_mov_010498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 168u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e9c, text +0x004d1c.
extern "C" __value_in_regs Words resort_strbeq_016024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 102u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec4, text +0x004d44.
extern "C" __value_in_regs Words box_mov_0227b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 110u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f58, text +0x004dd8.
extern "C" __value_in_regs Words resort_orr_0051cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 | 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f60, text +0x004de0.
extern "C" __value_in_regs Words box_mov_0227e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f90, text +0x004e10.
extern "C" __value_in_regs Words box_mov_01b910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 111u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005138, text +0x004fb8.
extern "C" __value_in_regs Words resort_cmp_00c720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005238, text +0x0050b8.
extern "C" __value_in_regs Words box_movne_015a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005484, text +0x005304.
extern "C" __value_in_regs Words box_mov_01f9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f8, text +0x005378.
extern "C" __value_in_regs Words resort_strb_0054f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005508, text +0x005388.
extern "C" __value_in_regs Words resort_strb_005508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 108u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00550c, text +0x00538c.
extern "C" __value_in_regs Words resort_strb_00550c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 110u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005538, text +0x0053b8.
extern "C" __value_in_regs Words resort_add_009d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 15360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00553c, text +0x0053bc.
extern "C" __value_in_regs Words resort_add_009d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 780u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055ec, text +0x00546c.
extern "C" __value_in_regs Words resort_ldr_005858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs Words resort_ldr_02264c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 740u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005628, text +0x0054a8.
extern "C" __value_in_regs Words resort_strne_005628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1448u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005634, text +0x0054b4.
extern "C" __value_in_regs Words resort_ldr_006828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005638, text +0x0054b8.
extern "C" __value_in_regs Words resort_ldr_005684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005648, text +0x0054c8.
extern "C" __value_in_regs Words resort_add_01c20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00564c, text +0x0054cc.
extern "C" __value_in_regs Words resort_add_019050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00565c, text +0x0054dc.
extern "C" __value_in_regs Words resort_sub_00565c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005660, text +0x0054e0.
extern "C" __value_in_regs Words box_rsb_01732c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005668, text +0x0054e8.
extern "C" __value_in_regs Words resort_add_005f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005670, text +0x0054f0.
extern "C" __value_in_regs Words resort_ldr_006788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005674, text +0x0054f4.
extern "C" __value_in_regs Words resort_ldr_005674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00567c, text +0x0054fc.
extern "C" __value_in_regs Words resort_str_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 44u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00568c, text +0x00550c.
extern "C" __value_in_regs Words resort_add_01e6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 21504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005690, text +0x005510.
extern "C" __value_in_regs Words resort_add_01e90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005698, text +0x005518.
extern "C" __value_in_regs Words resort_str_005698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1448u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00569c, text +0x00551c.
extern "C" __value_in_regs Words resort_str_00569c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056b0, text +0x005530.
extern "C" __value_in_regs Words resort_str_0056b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 72u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056b4, text +0x005534.
extern "C" __value_in_regs Words resort_ldr_0056b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 1452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00570c, text +0x00558c.
extern "C" __value_in_regs Words box_str_01b9d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 64u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00572c, text +0x0055ac.
extern "C" __value_in_regs Words resort_str_00574c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1448u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005744, text +0x0055c4.
extern "C" __value_in_regs Words resort_ldr_005744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1472u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00578c, text +0x00560c.
extern "C" __value_in_regs Words resort_ldr_00578c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00579c, text +0x00561c.
extern "C" __value_in_regs Words resort_ldr_005c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057b8, text +0x005638.
extern "C" __value_in_regs Words resort_ldr_0067b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057d0, text +0x005650.
extern "C" __value_in_regs Words resort_ldr_0057d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057f4, text +0x005674.
extern "C" __value_in_regs Words resort_ldrb_0057f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057f8, text +0x005678.
extern "C" __value_in_regs Words resort_ldr_0057f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 748u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005808, text +0x005688.
extern "C" __value_in_regs Words resort_ldr_005cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005880, text +0x005700.
extern "C" __value_in_regs Words resort_str_022648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1448u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005908, text +0x005788.
extern "C" __value_in_regs Words resort_str_005908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 752u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00590c, text +0x00578c.
extern "C" __value_in_regs Words resort_ldr_00590c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 716u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00594c, text +0x0057cc.
extern "C" __value_in_regs Words resort_str_011f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 712u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005984, text +0x005804.
extern "C" __value_in_regs Words resort_ldr_011240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 712u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00598c, text +0x00580c.
extern "C" __value_in_regs Words resort_mov_00598c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 2432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005998, text +0x005818.
extern "C" __value_in_regs Words resort_str_005998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 720u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059b8, text +0x005838.
extern "C" __value_in_regs Words resort_str_0059b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 724u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059cc, text +0x00584c.
extern "C" __value_in_regs Words resort_mov_0059cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059ec, text +0x00586c.
extern "C" __value_in_regs Words resort_ldrne_0059ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059f4, text +0x005874.
extern "C" __value_in_regs Words resort_str_0171d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 732u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a2c, text +0x0058ac.
extern "C" __value_in_regs Words resort_ldr_005a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a3c, text +0x0058bc.
extern "C" __value_in_regs Words resort_ldr_005a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ac0, text +0x005940.
extern "C" __value_in_regs Words resort_ldr_005ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ad0, text +0x005950.
extern "C" __value_in_regs Words resort_ldr_005ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b00, text +0x005980.
extern "C" __value_in_regs Words gts_add_00b9a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b48, text +0x0059c8.
extern "C" __value_in_regs Words box_add_006680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b58, text +0x0059d8.
extern "C" __value_in_regs Words resort_str_005b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c14, text +0x005a94.
extern "C" __value_in_regs Words resort_str_005c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 872u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c18, text +0x005a98.
extern "C" __value_in_regs Words resort_str_005c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 876u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c1c, text +0x005a9c.
extern "C" __value_in_regs Words resort_str_005c1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 880u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c20, text +0x005aa0.
extern "C" __value_in_regs Words resort_str_005c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 884u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c44, text +0x005ac4.
extern "C" __value_in_regs Words resort_str_005c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 748u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c8c, text +0x005b0c.
extern "C" __value_in_regs Words resort_str_005c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 744u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ca8, text +0x005b28.
extern "C" __value_in_regs Words resort_str_005ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 740u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cc4, text +0x005b44.
extern "C" __value_in_regs Words resort_str_005cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1460u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cc8, text +0x005b48.
extern "C" __value_in_regs Words resort_ldr_005cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d00, text +0x005b80.
extern "C" __value_in_regs Words resort_ldr_005e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d2c, text +0x005bac.
extern "C" __value_in_regs Words resort_str_005d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 772u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d44, text +0x005bc4.
extern "C" __value_in_regs Words resort_ldr_010e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d5c, text +0x005bdc.
extern "C" __value_in_regs Words resort_str_010e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 768u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d60, text +0x005be0.
extern "C" __value_in_regs Words resort_ldr_01125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d70, text +0x005bf0.
extern "C" __value_in_regs Words resort_str_011274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d74, text +0x005bf4.
extern "C" __value_in_regs Words resort_ldr_005d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d84, text +0x005c04.
extern "C" __value_in_regs Words resort_str_005d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d88, text +0x005c08.
extern "C" __value_in_regs Words resort_ldr_005d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005da0, text +0x005c20.
extern "C" __value_in_regs Words resort_str_005da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 732u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005db4, text +0x005c34.
extern "C" __value_in_regs Words resort_str_005db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 728u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005db8, text +0x005c38.
extern "C" __value_in_regs Words resort_ldr_005db8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc8, text +0x005c48.
extern "C" __value_in_regs Words resort_str_005dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 724u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dcc, text +0x005c4c.
extern "C" __value_in_regs Words resort_ldr_005dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 720u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ddc, text +0x005c5c.
extern "C" __value_in_regs Words resort_str_005ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 720u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005de0, text +0x005c60.
extern "C" __value_in_regs Words resort_ldr_010f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 716u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005df8, text +0x005c78.
extern "C" __value_in_regs Words resort_str_010f38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 716u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e0c, text +0x005c8c.
extern "C" __value_in_regs Words resort_str_011258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 712u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e28, text +0x005ca8.
extern "C" __value_in_regs Words resort_ldr_005e28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e34, text +0x005cb4.
extern "C" __value_in_regs Words resort_movne_005e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea4, text +0x005d24.
extern "C" __value_in_regs Words resort_str_005ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ec0, text +0x005d40.
extern "C" __value_in_regs Words resort_str_011f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 708u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ee0, text +0x005d60.
extern "C" __value_in_regs Words box_str_021ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 772u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f10, text +0x005d90.
extern "C" __value_in_regs Words box_str_021da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f18, text +0x005d98.
extern "C" __value_in_regs Words resort_strb_005f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 776u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f20, text +0x005da0.
extern "C" __value_in_regs Words resort_str_005f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 780u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f24, text +0x005da4.
extern "C" __value_in_regs Words resort_str_005f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 788u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f2c, text +0x005dac.
extern "C" __value_in_regs Words resort_add_005f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f30, text +0x005db0.
extern "C" __value_in_regs Words resort_mov_005f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 64u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f34, text +0x005db4.
extern "C" __value_in_regs Words resort_strb_005f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 804u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f4c, text +0x005dcc.
extern "C" __value_in_regs Words resort_ldr_005f4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 772u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f50, text +0x005dd0.
extern "C" __value_in_regs Words resort_ldr_005f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 716u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f54, text +0x005dd4.
extern "C" __value_in_regs Words resort_add_005f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f74, text +0x005df4.
extern "C" __value_in_regs Words resort_add_01975c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f78, text +0x005df8.
extern "C" __value_in_regs Words box_rsb_01d6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = (temp << 3) - temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f80, text +0x005e00.
extern "C" __value_in_regs Words box_sub_00902c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff4, text +0x005e74.
extern "C" __value_in_regs Words resort_str_009854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 44u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ff8, text +0x005e78.
extern "C" __value_in_regs Words resort_str_005ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 40u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a8, text +0x005f28.
extern "C" __value_in_regs Words resort_strne_0060a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 40u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c8, text +0x005f48.
extern "C" __value_in_regs Words resort_strne_0060c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 884u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e0, text +0x005f60.
extern "C" __value_in_regs Words box_mov_023d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060f4, text +0x005f74.
extern "C" __value_in_regs Words resort_str_00d2bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 748u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006100, text +0x005f80.
extern "C" __value_in_regs Words resort_add_006614(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00614c, text +0x005fcc.
extern "C" __value_in_regs Words resort_mov_00614c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006264, text +0x0060e4.
extern "C" __value_in_regs Words resort_mov_006264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006350, text +0x0061d0.
extern "C" __value_in_regs Words resort_add_006350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006354, text +0x0061d4.
extern "C" __value_in_regs Words resort_str_017230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 740u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006360, text +0x0061e0.
extern "C" __value_in_regs Words resort_ldr_006360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006378, text +0x0061f8.
extern "C" __value_in_regs Words box_ldr_022274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063cc, text +0x00624c.
extern "C" __value_in_regs Words resort_str_0063cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1836u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063f4, text +0x006274.
extern "C" __value_in_regs Words resort_str_0063f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1844u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00641c, text +0x00629c.
extern "C" __value_in_regs Words resort_str_00641c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1840u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006444, text +0x0062c4.
extern "C" __value_in_regs Words resort_str_006444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1852u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00646c, text +0x0062ec.
extern "C" __value_in_regs Words resort_str_00646c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1848u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006494, text +0x006314.
extern "C" __value_in_regs Words resort_str_006494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1856u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064bc, text +0x00633c.
extern "C" __value_in_regs Words resort_str_0064bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1860u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064c4, text +0x006344.
extern "C" __value_in_regs Words resort_mov_0064c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064e4, text +0x006364.
extern "C" __value_in_regs Words resort_str_0064e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1864u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064ec, text +0x00636c.
extern "C" __value_in_regs Words resort_mov_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00650c, text +0x00638c.
extern "C" __value_in_regs Words resort_str_00650c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1884u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006514, text +0x006394.
extern "C" __value_in_regs Words resort_mov_006514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006534, text +0x0063b4.
extern "C" __value_in_regs Words resort_str_006534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1872u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00655c, text +0x0063dc.
extern "C" __value_in_regs Words resort_str_00655c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1868u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006564, text +0x0063e4.
extern "C" __value_in_regs Words box_mov_00e42c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 29u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006584, text +0x006404.
extern "C" __value_in_regs Words resort_str_006584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1880u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00658c, text +0x00640c.
extern "C" __value_in_regs Words box_mov_011cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065ac, text +0x00642c.
extern "C" __value_in_regs Words resort_str_0065ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1876u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065d4, text +0x006454.
extern "C" __value_in_regs Words resort_str_0065d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1888u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065dc, text +0x00645c.
extern "C" __value_in_regs Words resort_mov_0065dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065fc, text +0x00647c.
extern "C" __value_in_regs Words resort_str_0065fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1892u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006604, text +0x006484.
extern "C" __value_in_regs Words gts_mov_010cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006624, text +0x0064a4.
extern "C" __value_in_regs Words resort_str_006624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1896u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006630, text +0x0064b0.
extern "C" __value_in_regs Words resort_str_006630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 812u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006650, text +0x0064d0.
extern "C" __value_in_regs Words resort_str_00d2fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 744u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066c4, text +0x006544.
extern "C" __value_in_regs Words resort_str_0066c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 864u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066cc, text +0x00654c.
extern "C" __value_in_regs Words resort_add_0066cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 876u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0066d8, text +0x006558.
extern "C" __value_in_regs Words resort_add_0066d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 864u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006710, text +0x006590.
extern "C" __value_in_regs Words resort_mov_006710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 4000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006728, text +0x0065a8.
extern "C" __value_in_regs Words resort_str_006728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1464u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006738, text +0x0065b8.
extern "C" __value_in_regs Words resort_ldrne_006738(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 1464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006740, text +0x0065c0.
extern "C" __value_in_regs Words resort_str_006740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1460u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006750, text +0x0065d0.
extern "C" __value_in_regs Words resort_ldr_006750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 1460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006784, text +0x006604.
extern "C" __value_in_regs Words resort_str_006784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 736u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00678c, text +0x00660c.
extern "C" __value_in_regs Words resort_ldr_00678c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 712u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067a4, text +0x006624.
extern "C" __value_in_regs Words resort_str_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 172u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067bc, text +0x00663c.
extern "C" __value_in_regs Words resort_add_0067bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 736u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067c8, text +0x006648.
extern "C" __value_in_regs Words resort_addne_0067c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg0 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067cc, text +0x00664c.
extern "C" __value_in_regs Words resort_str_0067cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 828u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00682c, text +0x0066ac.
extern "C" __value_in_regs Words resort_str_00682c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006864, text +0x0066e4.
extern "C" __value_in_regs Words gts_add_005574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00688c, text +0x00670c.
extern "C" __value_in_regs Words resort_str_00688c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 708u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006890, text +0x006710.
extern "C" __value_in_regs Words resort_str_006890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 712u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006894, text +0x006714.
extern "C" __value_in_regs Words resort_str_006894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 716u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006898, text +0x006718.
extern "C" __value_in_regs Words resort_str_006898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 720u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00689c, text +0x00671c.
extern "C" __value_in_regs Words resort_str_00689c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 724u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a0, text +0x006720.
extern "C" __value_in_regs Words resort_str_0068a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 728u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068c8, text +0x006748.
extern "C" __value_in_regs Words gts_mov_007a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068d4, text +0x006754.
extern "C" __value_in_regs Words resort_strb_0068d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 85u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006914, text +0x006794.
extern "C" __value_in_regs Words resort_add_006914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 112u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs Words resort_sub_006928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 892u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006930, text +0x0067b0.
extern "C" __value_in_regs Words resort_add_006930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 524u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006944, text +0x0067c4.
extern "C" __value_in_regs Words resort_add_006944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 404u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00699c, text +0x00681c.
extern "C" __value_in_regs Words resort_str_00699c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1440u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069a8, text +0x006828.
extern "C" __value_in_regs Words resort_str_0069a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1444u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b4, text +0x006834.
extern "C" __value_in_regs Words resort_str_0069b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1448u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069f0, text +0x006870.
extern "C" __value_in_regs Words resort_add_0069f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a14, text +0x006894.
extern "C" __value_in_regs Words gts_sub_00ca38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a1c, text +0x00689c.
extern "C" __value_in_regs Words resort_sub_006a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a68, text +0x0068e8.
extern "C" __value_in_regs Words resort_add_006a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b0c, text +0x00698c.
extern "C" __value_in_regs Words gts_movls_0094f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b10, text +0x006990.
extern "C" __value_in_regs Words gts_sub_010ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b24, text +0x0069a4.
extern "C" __value_in_regs Words resort_sub_006b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b28, text +0x0069a8.
extern "C" __value_in_regs Words box_add_012c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b44, text +0x0069c4.
extern "C" __value_in_regs Words resort_ldrne_006b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned *>(arg0 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b50, text +0x0069d0.
extern "C" __value_in_regs Words resort_sub_006b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b58, text +0x0069d8.
extern "C" __value_in_regs Words resort_subcs_006b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 >= arg3)
        temp = arg1 - arg2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b64, text +0x0069e4.
extern "C" __value_in_regs Words gts_sub_01a9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b6c, text +0x0069ec.
extern "C" __value_in_regs Words resort_movcc_006b6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b70, text +0x0069f0.
extern "C" __value_in_regs Words box_sub_025b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b9c, text +0x006a1c.
extern "C" __value_in_regs Words resort_sub_006b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ba0, text +0x006a20.
extern "C" __value_in_regs Words resort_add_006ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c2c, text +0x006aac.
extern "C" __value_in_regs Words resort_addeq_006c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = arg0 + 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c38, text +0x006ab8.
extern "C" __value_in_regs Words resort_add_006c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 1u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c60, text +0x006ae0.
extern "C" __value_in_regs Words resort_sub_006c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c90, text +0x006b10.
extern "C" __value_in_regs Words box_mov_005a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d04, text +0x006b84.
extern "C" __value_in_regs Words resort_ldrb_006d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d1c, text +0x006b9c.
extern "C" __value_in_regs Words box_ldrb_021a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d3c, text +0x006bbc.
extern "C" __value_in_regs Words resort_sub_006d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e20, text +0x006ca0.
extern "C" __value_in_regs Words resort_add_006e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e24, text +0x006ca4.
extern "C" __value_in_regs Words resort_add_006e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006edc, text +0x006d5c.
extern "C" __value_in_regs Words resort_str_006edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 232u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006efc, text +0x006d7c.
extern "C" __value_in_regs Words resort_str_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 236u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fcc, text +0x006e4c.
extern "C" __value_in_regs Words resort_sub_006fcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006fd0, text +0x006e50.
extern "C" __value_in_regs Words resort_sub_006fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007024, text +0x006ea4.
extern "C" __value_in_regs Words resort_mov_007024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 129u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007030, text +0x006eb0.
extern "C" __value_in_regs Words box_ldr_01a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007088, text +0x006f08.
extern "C" __value_in_regs Words box_sub_027600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070c8, text +0x006f48.
extern "C" __value_in_regs Words resort_ldrb_0070c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d0, text +0x006f50.
extern "C" __value_in_regs Words resort_ldreq_0084e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d8, text +0x006f58.
extern "C" __value_in_regs Words resort_ldreq_0070d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070dc, text +0x006f5c.
extern "C" __value_in_regs Words resort_strbne_0070dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007108, text +0x006f88.
extern "C" __value_in_regs Words resort_ldr_007170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007128, text +0x006fa8.
extern "C" __value_in_regs Words resort_str_007190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0071dc, text +0x00705c.
extern "C" __value_in_regs Words resort_strb_0071dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007214, text +0x007094.
extern "C" __value_in_regs Words resort_ldr_01e41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007250, text +0x0070d0.
extern "C" __value_in_regs Words resort_add_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007278, text +0x0070f8.
extern "C" __value_in_regs Words resort_strb_007300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 224u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00727c, text +0x0070fc.
extern "C" __value_in_regs Words box_ldr_01b234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073b4, text +0x007234.
extern "C" __value_in_regs Words resort_ldr_0073b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d0, text +0x007250.
extern "C" __value_in_regs Words resort_ldr_0073d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 236u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073e0, text +0x007260.
extern "C" __value_in_regs Words resort_ldr_0073e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073e4, text +0x007264.
extern "C" __value_in_regs Words box_str_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00740c, text +0x00728c.
extern "C" __value_in_regs Words resort_ldrbeq_00740c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 201u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007478, text +0x0072f8.
extern "C" __value_in_regs Words resort_strb_007478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 201u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00748c, text +0x00730c.
extern "C" __value_in_regs Words resort_ldrbeq_00748c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d0, text +0x007350.
extern "C" __value_in_regs Words resort_strb_0074d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 200u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007538, text +0x0073b8.
extern "C" __value_in_regs Words resort_add_007538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 136u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007550, text +0x0073d0.
extern "C" __value_in_regs Words resort_strb_007550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 200u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007554, text +0x0073d4.
extern "C" __value_in_regs Words resort_strb_007554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 201u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007558, text +0x0073d8.
extern "C" __value_in_regs Words resort_strb_007558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 224u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007574, text +0x0073f4.
extern "C" __value_in_regs Words resort_str_007574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 188u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00757c, text +0x0073fc.
extern "C" __value_in_regs Words box_str_00a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007588, text +0x007408.
extern "C" __value_in_regs Words resort_str_007588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 204u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007598, text +0x007418.
extern "C" __value_in_regs Words resort_str_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 220u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075b0, text +0x007430.
extern "C" __value_in_regs Words resort_strb_0075b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075c0, text +0x007440.
extern "C" __value_in_regs Words resort_strb_0075c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 201u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075ec, text +0x00746c.
extern "C" __value_in_regs Words resort_ldrb_0075ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075f4, text +0x007474.
extern "C" __value_in_regs Words resort_ldr_019f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 24u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007600, text +0x007480.
extern "C" __value_in_regs Words resort_add_01ee14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007608, text +0x007488.
extern "C" __value_in_regs Words resort_lsr_007608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 >> 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00760c, text +0x00748c.
extern "C" __value_in_regs Words resort_rsb_00760c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = 0u - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007610, text +0x007490.
extern "C" __value_in_regs Words box_add_01e07c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007614, text +0x007494.
extern "C" __value_in_regs Words box_add_0179d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00761c, text +0x00749c.
extern "C" __value_in_regs Words resort_add_019330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007680, text +0x007500.
extern "C" __value_in_regs Words resort_strb_022758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 228u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076a4, text +0x007524.
extern "C" __value_in_regs Words resort_subne_0076a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs Words resort_ldrb_007754(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 230u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007780, text +0x007600.
extern "C" __value_in_regs Words resort_strb_007780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 230u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007784, text +0x007604.
extern "C" __value_in_regs Words resort_strb_007784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 231u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077a4, text +0x007624.
extern "C" __value_in_regs Words resort_strb_0077a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 230u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0077d8, text +0x007658.
extern "C" __value_in_regs Words resort_strbne_0077d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 230u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007804, text +0x007684.
extern "C" __value_in_regs Words resort_ldrb_007804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007864, text +0x0076e4.
extern "C" __value_in_regs Words resort_streq_007864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 4u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007974, text +0x0077f4.
extern "C" __value_in_regs Words resort_sub_007974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aa8, text +0x007928.
extern "C" __value_in_regs Words resort_ldrb_016990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007aac, text +0x00792c.
extern "C" __value_in_regs Words resort_str_007aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 96u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab4, text +0x007934.
extern "C" __value_in_regs Words box_str_027090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bcc, text +0x007a4c.
extern "C" __value_in_regs Words resort_strb_007bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 80u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007be8, text +0x007a68.
extern "C" __value_in_regs Words resort_strbne_007be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 169u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c04, text +0x007a84.
extern "C" __value_in_regs Words resort_strb_01ee20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c44, text +0x007ac4.
extern "C" __value_in_regs Words resort_ldrb_007c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ce0, text +0x007b60.
extern "C" __value_in_regs Words resort_sub_007ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d28, text +0x007ba8.
extern "C" __value_in_regs Words resort_add_013938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words resort_ldrb_017b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d58, text +0x007bd8.
extern "C" __value_in_regs Words resort_mov_007d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 39u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d64, text +0x007be4.
extern "C" __value_in_regs Words resort_mov_007d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 178u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d98, text +0x007c18.
extern "C" __value_in_regs Words resort_movhi_007de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved8 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d9c, text +0x007c1c.
extern "C" __value_in_regs Words resort_movhi_007de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved6 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e04, text +0x007c84.
extern "C" __value_in_regs Words resort_and_007e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fb0, text +0x007e30.
extern "C" __value_in_regs Words resort_strbne_0224f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 72u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fd4, text +0x007e54.
extern "C" __value_in_regs Words resort_strb_02280c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 229u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fdc, text +0x007e5c.
extern "C" __value_in_regs Words resort_add_022814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fe4, text +0x007e64.
extern "C" __value_in_regs Words resort_add_02281c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ff4, text +0x007e74.
extern "C" __value_in_regs Words resort_ldrb_02282c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(arg0 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ffc, text +0x007e7c.
extern "C" __value_in_regs Words resort_strb_022834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 229u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008054, text +0x007ed4.
extern "C" __value_in_regs Words box_ldr_023a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008110, text +0x007f90.
extern "C" __value_in_regs Words resort_ldrb_008110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008154, text +0x007fd4.
extern "C" __value_in_regs Words resort_ldrb_008154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008174, text +0x007ff4.
extern "C" __value_in_regs Words resort_strbne_008174(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(arg2 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c4, text +0x008044.
extern "C" __value_in_regs Words resort_strb_0081c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 372u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081c8, text +0x008048.
extern "C" __value_in_regs Words resort_ldr_022064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 160u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081cc, text +0x00804c.
extern "C" __value_in_regs Words resort_strb_0081cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 110u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082c4, text +0x008144.
extern "C" __value_in_regs Words gts_str_012bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 160u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083f4, text +0x008274.
extern "C" __value_in_regs Words resort_ldrb_0087d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008430, text +0x0082b0.
extern "C" __value_in_regs Words box_mov_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008450, text +0x0082d0.
extern "C" __value_in_regs Words gts_mov_009fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008460, text +0x0082e0.
extern "C" __value_in_regs Words box_ldr_010068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008468, text +0x0082e8.
extern "C" __value_in_regs Words box_ldr_011780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008470, text +0x0082f0.
extern "C" __value_in_regs Words resort_ldr_008470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 128u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084c4, text +0x008344.
extern "C" __value_in_regs Words resort_movle_0084c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved7 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00858c, text +0x00840c.
extern "C" __value_in_regs Words resort_mov_00858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008870, text +0x0086f0.
extern "C" __value_in_regs Words resort_ldr_008870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008878, text +0x0086f8.
extern "C" __value_in_regs Words resort_ldrb_008878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 185u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008880, text +0x008700.
extern "C" __value_in_regs Words resort_ldr_008880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg3 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008918, text +0x008798.
extern "C" __value_in_regs Words resort_ldrb_008a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 185u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008920, text +0x0087a0.
extern "C" __value_in_regs Words resort_strb_008a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 185u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089a4, text +0x008824.
extern "C" __value_in_regs Words resort_add_0089a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089c4, text +0x008844.
extern "C" __value_in_regs Words resort_add_0089c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a28, text +0x0088a8.
extern "C" __value_in_regs Words resort_ldr_008a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a3c, text +0x0088bc.
extern "C" __value_in_regs Words resort_str_008a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a6c, text +0x0088ec.
extern "C" __value_in_regs Words resort_strb_008a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 185u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bf4, text +0x008a74.
extern "C" __value_in_regs Words resort_mov_008bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce0, text +0x008b60.
extern "C" __value_in_regs Words box_mov_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f18, text +0x008d98.
extern "C" __value_in_regs Words resort_strb_009c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 110u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f30, text +0x008db0.
extern "C" __value_in_regs Words resort_strb_009c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 372u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f40, text +0x008dc0.
extern "C" __value_in_regs Words resort_strb_009c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f70, text +0x008df0.
extern "C" __value_in_regs Words resort_strb_008f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009004, text +0x008e84.
extern "C" __value_in_regs Words resort_mov_009004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 604u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009154, text +0x008fd4.
extern "C" __value_in_regs Words resort_ldrb_009154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009208, text +0x009088.
extern "C" __value_in_regs Words resort_mov_01e2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 170u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00922c, text +0x0090ac.
extern "C" __value_in_regs Words resort_ldrb_00922c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 186u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009234, text +0x0090b4.
extern "C" __value_in_regs Words resort_strb_009234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 186u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00938c, text +0x00920c.
extern "C" __value_in_regs Words resort_mov_00938c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 65536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093bc, text +0x00923c.
extern "C" __value_in_regs Words resort_mov_0093bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 3014656u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093dc, text +0x00925c.
extern "C" __value_in_regs Words resort_mov_0093dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 614400u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00944c, text +0x0092cc.
extern "C" __value_in_regs Words resort_str_00944c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009644, text +0x0094c4.
extern "C" __value_in_regs Words resort_str_009644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 144u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096ec, text +0x00956c.
extern "C" __value_in_regs Words resort_str_0096ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009710, text +0x009590.
extern "C" __value_in_regs Words resort_str_009710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 176u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009730, text +0x0095b0.
extern "C" __value_in_regs Words resort_str_009730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 160u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009790, text +0x009610.
extern "C" __value_in_regs Words resort_ldr_009790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 208u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097a8, text +0x009628.
extern "C" __value_in_regs Words resort_str_0097a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 208u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097ac, text +0x00962c.
extern "C" __value_in_regs Words box_ldr_0176b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00981c, text +0x00969c.
extern "C" __value_in_regs Words resort_str_00981c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 52u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009838, text +0x0096b8.
extern "C" __value_in_regs Words resort_str_009838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 48u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a4, text +0x009824.
extern "C" __value_in_regs Words resort_strb_0099a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 228u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a8, text +0x009828.
extern "C" __value_in_regs Words resort_strb_0099a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099cc, text +0x00984c.
extern "C" __value_in_regs Words resort_ldrb_0099cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 229u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099d4, text +0x009854.
extern "C" __value_in_regs Words resort_strb_0099d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 229u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009af4, text +0x009974.
extern "C" __value_in_regs Words resort_add_009af4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved6 = base + 88u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b58, text +0x0099d8.
extern "C" __value_in_regs Words box_ldr_021d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b68, text +0x0099e8.
extern "C" __value_in_regs Words gts_ldr_00e224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b70, text +0x0099f0.
extern "C" __value_in_regs Words box_ldr_01d5f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b78, text +0x0099f8.
extern "C" __value_in_regs Words resort_ldr_009b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c08, text +0x009a88.
extern "C" __value_in_regs Words resort_add_009c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009c14, text +0x009a94.
extern "C" __value_in_regs Words resort_ldreq_0205a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cac, text +0x009b2c.
extern "C" __value_in_regs Words resort_ldr_009cac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cb0, text +0x009b30.
extern "C" __value_in_regs Words resort_strb_009cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 372u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cec, text +0x009b6c.
extern "C" __value_in_regs Words resort_add_009cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + 192u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cf0, text +0x009b70.
extern "C" __value_in_regs Words resort_add_009cf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009cf8, text +0x009b78.
extern "C" __value_in_regs Words resort_add_009cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 124u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d1c, text +0x009b9c.
extern "C" __value_in_regs Words resort_str_009d1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 136u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d2c, text +0x009bac.
extern "C" __value_in_regs Words resort_str_009d2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 152u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d30, text +0x009bb0.
extern "C" __value_in_regs Words resort_str_009d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 156u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d34, text +0x009bb4.
extern "C" __value_in_regs Words resort_strb_009d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d38, text +0x009bb8.
extern "C" __value_in_regs Words resort_strb_009d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 231u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d94, text +0x009c14.
extern "C" __value_in_regs Words resort_strb_009d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 74u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d98, text +0x009c18.
extern "C" __value_in_regs Words resort_strb_009d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 185u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d9c, text +0x009c1c.
extern "C" __value_in_regs Words resort_strb_009d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 186u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009da4, text +0x009c24.
extern "C" __value_in_regs Words resort_strb_009da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 230u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f28, text +0x009da8.
extern "C" __value_in_regs Words resort_add_009f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 33u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f2c, text +0x009dac.
extern "C" __value_in_regs Words resort_add_009f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 117u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a0bc, text +0x009f3c.
extern "C" __value_in_regs Words resort_cmpeq_00a0bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved5 == 0u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a108, text +0x009f88.
extern "C" __value_in_regs Words resort_ldrb_00a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a110, text +0x009f90.
extern "C" __value_in_regs Words resort_cmpeq_00a110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved5 == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1dc, text +0x00a05c.
extern "C" __value_in_regs Words resort_strb_00a1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 28u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1e0, text +0x00a060.
extern "C" __value_in_regs Words resort_strb_00a1e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(arg0 + 36u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1e4, text +0x00a064.
extern "C" __value_in_regs Words resort_strb_00a1e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a1fc, text +0x00a07c.
extern "C" __value_in_regs Words resort_add_00a224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2d4, text +0x00a154.
extern "C" __value_in_regs Words resort_sub_01f000(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a338, text +0x00a1b8.
extern "C" __value_in_regs Words resort_add_00a338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 484u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a33c, text +0x00a1bc.
extern "C" __value_in_regs Words resort_add_00a33c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 496u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3f4, text +0x00a274.
extern "C" __value_in_regs Words box_add_017984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3fc, text +0x00a27c.
extern "C" __value_in_regs Words resort_add_021c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a470, text +0x00a2f0.
extern "C" __value_in_regs Words resort_str_00a470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a484, text +0x00a304.
extern "C" __value_in_regs Words resort_ldr_01db24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a53c, text +0x00a3bc.
extern "C" __value_in_regs Words resort_ldrb_01472c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 373u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a54c, text +0x00a3cc.
extern "C" __value_in_regs Words resort_ldrb_014774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a550, text +0x00a3d0.
extern "C" __value_in_regs Words resort_add_00aa74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a558, text +0x00a3d8.
extern "C" __value_in_regs Words resort_add_00aa7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a55c, text +0x00a3dc.
extern "C" __value_in_regs Words resort_add_00aa80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a560, text +0x00a3e0.
extern "C" __value_in_regs Words resort_ldrb_019604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a564, text +0x00a3e4.
extern "C" __value_in_regs Words resort_ldrb_00aa88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a570, text +0x00a3f0.
extern "C" __value_in_regs Words resort_sub_00a570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a580, text +0x00a400.
extern "C" __value_in_regs Words resort_ldr_00aaa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 388u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a600, text +0x00a480.
extern "C" __value_in_regs Words resort_sub_00a600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a608, text +0x00a488.
extern "C" __value_in_regs Words resort_sub_00a608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a60c, text +0x00a48c.
extern "C" __value_in_regs Words resort_sub_00a60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 240u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a638, text +0x00a4b8.
extern "C" __value_in_regs Words resort_mov_00a638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a66c, text +0x00a4ec.
extern "C" __value_in_regs Words resort_lsl_01fb14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a680, text +0x00a500.
extern "C" __value_in_regs Words resort_bic_01f444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a684, text +0x00a504.
extern "C" __value_in_regs Words resort_lsl_01f448(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a68c, text +0x00a50c.
extern "C" __value_in_regs Words resort_and_020a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 & 65280u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a690, text +0x00a510.
extern "C" __value_in_regs Words box_bic_01d25c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a704, text +0x00a584.
extern "C" __value_in_regs Words resort_strb_022318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a70c, text +0x00a58c.
extern "C" __value_in_regs Words resort_ldrb_00ad28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 373u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a720, text +0x00a5a0.
extern "C" __value_in_regs Words resort_ldrb_00a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a760, text +0x00a5e0.
extern "C" __value_in_regs Words resort_mov_00a760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 161u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7a8, text +0x00a628.
extern "C" __value_in_regs Words resort_add_00a7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7bc, text +0x00a63c.
extern "C" __value_in_regs Words resort_lsl_00aae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 << 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7c0, text +0x00a640.
extern "C" __value_in_regs Words resort_mvn_00aae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = ~224u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7c8, text +0x00a648.
extern "C" __value_in_regs Words resort_strb_00a7c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7dc, text +0x00a65c.
extern "C" __value_in_regs Words resort_lsr_01352c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7e0, text +0x00a660.
extern "C" __value_in_regs Words resort_strb_00a7e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7e4, text +0x00a664.
extern "C" __value_in_regs Words resort_sub_00a7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 - (arg2 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7ec, text +0x00a66c.
extern "C" __value_in_regs Words resort_strb_00a7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7fc, text +0x00a67c.
extern "C" __value_in_regs Words resort_ldr_0147bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a800, text +0x00a680.
extern "C" __value_in_regs Words resort_ldr_00ab24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a81c, text +0x00a69c.
extern "C" __value_in_regs Words resort_strb_00a81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 1u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a83c, text +0x00a6bc.
extern "C" __value_in_regs Words resort_ldrb_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 371u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a884, text +0x00a704.
extern "C" __value_in_regs Words resort_ldrb_00a884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a88c, text +0x00a70c.
extern "C" __value_in_regs Words resort_add_00ad18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 23u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a898, text +0x00a718.
extern "C" __value_in_regs Words resort_ldrbne_00a898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved5 + 373u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8a0, text +0x00a720.
extern "C" __value_in_regs Words resort_strbne_00a8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 373u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8a4, text +0x00a724.
extern "C" __value_in_regs Words resort_ldrb_00a914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 373u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8a8, text +0x00a728.
extern "C" __value_in_regs Words resort_strb_00a8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 374u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a934, text +0x00a7b4.
extern "C" __value_in_regs Words resort_ldrb_00a934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 375u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a984, text +0x00a804.
extern "C" __value_in_regs Words resort_strb_00a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 371u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9b4, text +0x00a834.
extern "C" __value_in_regs Words resort_strb_00a9b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 373u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9bc, text +0x00a83c.
extern "C" __value_in_regs Words resort_strb_00a9bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 374u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9c0, text +0x00a840.
extern "C" __value_in_regs Words resort_strb_00a9c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 371u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9d4, text +0x00a854.
extern "C" __value_in_regs Words resort_ldrb_00a9d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 372u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9e0, text +0x00a860.
extern "C" __value_in_regs Words resort_ldr_00a9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9ec, text +0x00a86c.
extern "C" __value_in_regs Words resort_ldrb_00ad40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 373u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa34, text +0x00a8b4.
extern "C" __value_in_regs Words resort_ldr_00aa34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 380u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa38, text +0x00a8b8.
extern "C" __value_in_regs Words resort_ldr_020944(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa50, text +0x00a8d0.
extern "C" __value_in_regs Words resort_ldr_00aa50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa94, text +0x00a914.
extern "C" __value_in_regs Words resort_sub_00aa94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aacc, text +0x00a94c.
extern "C" __value_in_regs Words resort_add_00aacc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 368u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab00, text +0x00a980.
extern "C" __value_in_regs Words resort_lsr_01353c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab08, text +0x00a988.
extern "C" __value_in_regs Words resort_sub_013544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 - (arg1 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab68, text +0x00a9e8.
extern "C" __value_in_regs Words resort_add_00ab68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abc8, text +0x00aa48.
extern "C" __value_in_regs Words resort_add_00abc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abd0, text +0x00aa50.
extern "C" __value_in_regs Words resort_add_00abd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abf8, text +0x00aa78.
extern "C" __value_in_regs Words resort_strb_00abf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abfc, text +0x00aa7c.
extern "C" __value_in_regs Words resort_strb_00abfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac58, text +0x00aad8.
extern "C" __value_in_regs Words resort_ldr_00ac58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved11 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acfc, text +0x00ab7c.
extern "C" __value_in_regs Words resort_ldrb_00acfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 371u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad30, text +0x00abb0.
extern "C" __value_in_regs Words resort_strbne_00ad30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 373u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad54, text +0x00abd4.
extern "C" __value_in_regs Words resort_ldrb_00ad54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 374u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad9c, text +0x00ac1c.
extern "C" __value_in_regs Words resort_strb_00ad9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 371u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae2c, text +0x00acac.
extern "C" __value_in_regs Words resort_add_014d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae4c, text +0x00accc.
extern "C" __value_in_regs Words resort_sub_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae54, text +0x00acd4.
extern "C" __value_in_regs Words resort_strb_00ae54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 368u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae58, text +0x00acd8.
extern "C" __value_in_regs Words resort_strb_00ae58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 369u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae5c, text +0x00acdc.
extern "C" __value_in_regs Words resort_strb_00ae5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 370u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae64, text +0x00ace4.
extern "C" __value_in_regs Words resort_strb_00ae64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 371u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae68, text +0x00ace8.
extern "C" __value_in_regs Words resort_strb_00ae68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 373u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae6c, text +0x00acec.
extern "C" __value_in_regs Words resort_strb_00ae6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 374u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b010, text +0x00ae90.
extern "C" __value_in_regs Words box_add_0075c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b19c, text +0x00b01c.
extern "C" __value_in_regs Words resort_ldrb_00b19c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1ac, text +0x00b02c.
extern "C" __value_in_regs Words resort_add_020f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 21760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1b0, text +0x00b030.
extern "C" __value_in_regs Words resort_ldrh_020f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b1ec, text +0x00b06c.
extern "C" __value_in_regs Words resort_ldr_00b1ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b21c, text +0x00b09c.
extern "C" __value_in_regs Words resort_add_01fc58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = base + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b224, text +0x00b0a4.
extern "C" __value_in_regs Words resort_ldrb_013d08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b230, text +0x00b0b0.
extern "C" __value_in_regs Words resort_add_01fc74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b24c, text +0x00b0cc.
extern "C" __value_in_regs Words resort_rsb_021690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (arg2 << 4) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b258, text +0x00b0d8.
extern "C" __value_in_regs Words resort_rsb_00b418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (arg0 << 8) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b25c, text +0x00b0dc.
extern "C" __value_in_regs Words box_add_01dff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b270, text +0x00b0f0.
extern "C" __value_in_regs Words resort_movcc_00b430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b27c, text +0x00b0fc.
extern "C" __value_in_regs Words resort_movcc_00b43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b320, text +0x00b1a0.
extern "C" __value_in_regs Words resort_sub_00b320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b358, text +0x00b1d8.
extern "C" __value_in_regs Words box_orr_01d16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 | arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b35c, text +0x00b1dc.
extern "C" __value_in_regs Words resort_and_01fb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 & 65280u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b360, text +0x00b1e0.
extern "C" __value_in_regs Words resort_bic_01fb3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b364, text +0x00b1e4.
extern "C" __value_in_regs Words resort_orr_01fb40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp | saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4b8, text +0x00b338.
extern "C" __value_in_regs Words resort_add_01fe20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b4c4, text +0x00b344.
extern "C" __value_in_regs Words resort_strb_01fe2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 169u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b54c, text +0x00b3cc.
extern "C" __value_in_regs Words resort_add_0138e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b56c, text +0x00b3ec.
extern "C" __value_in_regs Words resort_subcs_00b56c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b570, text +0x00b3f0.
extern "C" __value_in_regs Words resort_andcs_00b570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 >= arg3)
        arg0 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5ac, text +0x00b42c.
extern "C" __value_in_regs Words box_mov_0273e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 205u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5b4, text +0x00b434.
extern "C" __value_in_regs Words resort_lsr_00b5b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b604, text +0x00b484.
extern "C" __value_in_regs Words resort_ldrb_00b604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6c4, text +0x00b544.
extern "C" __value_in_regs Words resort_ldrb_00b6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved5 + 5u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b6e4, text +0x00b564.
extern "C" __value_in_regs Words resort_ldrb_00b6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved5 + 6u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b7ec, text +0x00b66c.
extern "C" __value_in_regs Words resort_subne_00b7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b988, text +0x00b808.
extern "C" __value_in_regs Words resort_add_00b988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00baa0, text +0x00b920.
extern "C" __value_in_regs Words resort_sub_01ec74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00baa4, text +0x00b924.
extern "C" __value_in_regs Words resort_sub_01ec78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bad8, text +0x00b958.
extern "C" __value_in_regs Words resort_ldrb_0220b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb18, text +0x00b998.
extern "C" __value_in_regs Words resort_ldrb_00bb18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb1c, text +0x00b99c.
extern "C" __value_in_regs Words resort_strb_01ce08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 168u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bb3c, text +0x00b9bc.
extern "C" __value_in_regs Words resort_ldrb_00bb3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc18, text +0x00ba98.
extern "C" __value_in_regs Words resort_add_00bc18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc94, text +0x00bb14.
extern "C" __value_in_regs Words gts_add_013c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd14, text +0x00bb94.
extern "C" __value_in_regs Words resort_add_00bd14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd18, text +0x00bb98.
extern "C" __value_in_regs Words resort_strb_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 169u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdd4, text +0x00bc54.
extern "C" __value_in_regs Words box_and_01c680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bdd8, text +0x00bc58.
extern "C" __value_in_regs Words box_lsr_011c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be74, text +0x00bcf4.
extern "C" __value_in_regs Words resort_cmp_00c064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 18u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0a4, text +0x00bf24.
extern "C" __value_in_regs Words resort_moveq_00c0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0b8, text +0x00bf38.
extern "C" __value_in_regs Words resort_add_00c0b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0c0, text +0x00bf40.
extern "C" __value_in_regs Words resort_lsl_00c0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0cc, text +0x00bf4c.
extern "C" __value_in_regs Words resort_rsb_00c0e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = (arg3 << 4) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0d0, text +0x00bf50.
extern "C" __value_in_regs Words resort_lsl_00c0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c0dc, text +0x00bf5c.
extern "C" __value_in_regs Words box_rsb_01d6b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = (arg2 << 4) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c130, text +0x00bfb0.
extern "C" __value_in_regs Words resort_asr_00c1f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(saved5) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c138, text +0x00bfb8.
extern "C" __value_in_regs Words resort_sub_00c1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg1 - (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c234, text +0x00c0b4.
extern "C" __value_in_regs Words resort_add_00c234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 68u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c24c, text +0x00c0cc.
extern "C" __value_in_regs Words resort_ldrb_00c24c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c250, text +0x00c0d0.
extern "C" __value_in_regs Words resort_ldrb_00c250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved4 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c25c, text +0x00c0dc.
extern "C" __value_in_regs Words resort_add_01b36c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c260, text +0x00c0e0.
extern "C" __value_in_regs Words resort_add_00c260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (arg2 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c264, text +0x00c0e4.
extern "C" __value_in_regs Words resort_ldrh_00c264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c270, text +0x00c0f0.
extern "C" __value_in_regs Words resort_moveq_00c270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c294, text +0x00c114.
extern "C" __value_in_regs Words resort_asr_00c294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = static_cast<int>(saved5) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2b0, text +0x00c130.
extern "C" __value_in_regs Words resort_asr_00c2b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved7 = static_cast<int>(temp) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2b8, text +0x00c138.
extern "C" __value_in_regs Words resort_sub_00c2b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 - (arg3 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2bc, text +0x00c13c.
extern "C" __value_in_regs Words resort_asr_00c2bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<int>(saved6) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2c8, text +0x00c148.
extern "C" __value_in_regs Words resort_sub_00c2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 - (saved4 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2cc, text +0x00c14c.
extern "C" __value_in_regs Words resort_asr_00c2cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(saved8) >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2d0, text +0x00c150.
extern "C" __value_in_regs Words resort_add_00c2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = saved5 + (temp << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2d4, text +0x00c154.
extern "C" __value_in_regs Words resort_and_0146c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2dc, text +0x00c15c.
extern "C" __value_in_regs Words resort_and_014108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c314, text +0x00c194.
extern "C" __value_in_regs Words resort_ldrb_00c854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c338, text +0x00c1b8.
extern "C" __value_in_regs Words resort_lsl_00c338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 << 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c33c, text +0x00c1bc.
extern "C" __value_in_regs Words resort_sub_013538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 - (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c348, text +0x00c1c8.
extern "C" __value_in_regs Words resort_sub_00c348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c34c, text +0x00c1cc.
extern "C" __value_in_regs Words resort_lsr_00c34c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3cc, text +0x00c24c.
extern "C" __value_in_regs Words resort_add_0200e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 22016u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3d4, text +0x00c254.
extern "C" __value_in_regs Words resort_add_00c3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3d8, text +0x00c258.
extern "C" __value_in_regs Words resort_add_00c3d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3dc, text +0x00c25c.
extern "C" __value_in_regs Words resort_ldrb_00c3dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3e0, text +0x00c260.
extern "C" __value_in_regs Words resort_ldrb_00c3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3e4, text +0x00c264.
extern "C" __value_in_regs Words resort_ldr_00c410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3f4, text +0x00c274.
extern "C" __value_in_regs Words resort_ldrheq_00c3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned short *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c3f8, text +0x00c278.
extern "C" __value_in_regs Words resort_ldrhne_00c3f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = *reinterpret_cast<unsigned short *>(arg3 + 2u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c428, text +0x00c2a8.
extern "C" __value_in_regs Words resort_ldrheq_00c428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3)
        temp = *reinterpret_cast<unsigned short *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c42c, text +0x00c2ac.
extern "C" __value_in_regs Words resort_ldrhne_00c42c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 != arg3)
        temp = *reinterpret_cast<unsigned short *>(temp + 2u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c430, text +0x00c2b0.
extern "C" __value_in_regs Words resort_add_01281c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg1 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c52c, text +0x00c3ac.
extern "C" __value_in_regs Words resort_add_00c52c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 131u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c530, text +0x00c3b0.
extern "C" __value_in_regs Words resort_ldrb_01fd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c538, text +0x00c3b8.
extern "C" __value_in_regs Words resort_cmp_00c538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c53c, text +0x00c3bc.
extern "C" __value_in_regs Words resort_addlt_00c53c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = saved6 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c544, text +0x00c3c4.
extern "C" __value_in_regs Words resort_cmp_00c544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c548, text +0x00c3c8.
extern "C" __value_in_regs Words resort_addlt_00c548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved6 = saved6 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c54c, text +0x00c3cc.
extern "C" __value_in_regs Words resort_addge_00c54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved6 = saved6 + 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c60c, text +0x00c48c.
extern "C" __value_in_regs Words resort_ldrne_00c60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c61c, text +0x00c49c.
extern "C" __value_in_regs Words gts_add_014128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c63c, text +0x00c4bc.
extern "C" __value_in_regs Words box_ldr_00ea84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c64c, text +0x00c4cc.
extern "C" __value_in_regs Words resort_add_00c64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg0 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c650, text +0x00c4d0.
extern "C" __value_in_regs Words resort_ldrh_01420c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6f4, text +0x00c574.
extern "C" __value_in_regs Words resort_add_00c6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6f8, text +0x00c578.
extern "C" __value_in_regs Words resort_add_00c6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6fc, text +0x00c57c.
extern "C" __value_in_regs Words resort_ldrb_00f81c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c700, text +0x00c580.
extern "C" __value_in_regs Words resort_ldrb_00c700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c718, text +0x00c598.
extern "C" __value_in_regs Words resort_ldrb_00c718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c74c, text +0x00c5cc.
extern "C" __value_in_regs Words resort_add_00c74c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c764, text +0x00c5e4.
extern "C" __value_in_regs Words box_ldr_00a2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 76u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c774, text +0x00c5f4.
extern "C" __value_in_regs Words resort_ldrh_00c774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = *reinterpret_cast<unsigned short *>(temp + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c778, text +0x00c5f8.
extern "C" __value_in_regs Words resort_mul_00c778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 * arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c780, text +0x00c600.
extern "C" __value_in_regs Words resort_mul_00c780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 * arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c788, text +0x00c608.
extern "C" __value_in_regs Words resort_lsr_00c788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c790, text +0x00c610.
extern "C" __value_in_regs Words resort_sub_00c790(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - (arg3 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c794, text +0x00c614.
extern "C" __value_in_regs Words resort_lsr_00c794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 >> 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c79c, text +0x00c61c.
extern "C" __value_in_regs Words resort_lsr_01320c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp >> 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7a4, text +0x00c624.
extern "C" __value_in_regs Words resort_sub_0142a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp - (temp << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c874, text +0x00c6f4.
extern "C" __value_in_regs Words resort_lsr_00c874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 >> 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c880, text +0x00c700.
extern "C" __value_in_regs Words resort_lsr_00c880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c888, text +0x00c708.
extern "C" __value_in_regs Words resort_mul_00c888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 * saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c88c, text +0x00c70c.
extern "C" __value_in_regs Words resort_sub_00c88c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 - (saved6 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c8a8, text +0x00c728.
extern "C" __value_in_regs Words resort_lsr_013220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 >> 27u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c930, text +0x00c7b0.
extern "C" __value_in_regs Words box_add_021cf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c958, text +0x00c7d8.
extern "C" __value_in_regs Words resort_strb_00c958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + 136u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c980, text +0x00c800.
extern "C" __value_in_regs Words resort_add_0139c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 123u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca18, text +0x00c898.
extern "C" __value_in_regs Words resort_mov_00ca18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 1920u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca48, text +0x00c8c8.
extern "C" __value_in_regs Words resort_strb_00ca48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 120u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca54, text +0x00c8d4.
extern "C" __value_in_regs Words box_movlt_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca5c, text +0x00c8dc.
extern "C" __value_in_regs Words resort_cmp_00ca5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 90u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca60, text +0x00c8e0.
extern "C" __value_in_regs Words resort_movlt_01d4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca68, text +0x00c8e8.
extern "C" __value_in_regs Words resort_cmp_00ca68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 150u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca6c, text +0x00c8ec.
extern "C" __value_in_regs Words resort_movlt_01d538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca70, text +0x00c8f0.
extern "C" __value_in_regs Words resort_movge_00ca70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cac0, text +0x00c940.
extern "C" __value_in_regs Words resort_strb_00cac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 137u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb4c, text +0x00c9cc.
extern "C" __value_in_regs Words resort_mov_00cb4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 1048576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb78, text +0x00c9f8.
extern "C" __value_in_regs Words resort_mov_00cb78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 786432u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb9c, text +0x00ca1c.
extern "C" __value_in_regs Words resort_add_00cb9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 84u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd40, text +0x00cbc0.
extern "C" __value_in_regs Words resort_asr_00cd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<int>(saved4) >> 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd44, text +0x00cbc4.
extern "C" __value_in_regs Words resort_eor_00cd44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 ^ saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd48, text +0x00cbc8.
extern "C" __value_in_regs Words resort_eor_00cd48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 ^ 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd68, text +0x00cbe8.
extern "C" __value_in_regs Words resort_str_00cd68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 60u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cd7c, text +0x00cbfc.
extern "C" __value_in_regs Words resort_ldrb_00ce2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 55u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdc8, text +0x00cc48.
extern "C" __value_in_regs Words resort_strb_00ce34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 55u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cde0, text +0x00cc60.
extern "C" __value_in_regs Words resort_ldrb_00cde0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce0c, text +0x00cc8c.
extern "C" __value_in_regs Words box_strb_010c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 52u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce18, text +0x00cc98.
extern "C" __value_in_regs Words resort_ldrb_014b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce4c, text +0x00cccc.
extern "C" __value_in_regs Words resort_ldrb_00ce4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ce94, text +0x00cd14.
extern "C" __value_in_regs Words resort_strb_00ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cea8, text +0x00cd28.
extern "C" __value_in_regs Words resort_streq_00cea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 72u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ced8, text +0x00cd58.
extern "C" __value_in_regs Words gts_strb_01af30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cef4, text +0x00cd74.
extern "C" __value_in_regs Words gts_strb_014388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 64u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cfe4, text +0x00ce64.
extern "C" __value_in_regs Words resort_ldrb_014ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 53u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d050, text +0x00ced0.
extern "C" __value_in_regs Words resort_ldrb_00d050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0d8, text +0x00cf58.
extern "C" __value_in_regs Words resort_ldrb_00d0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0e0, text +0x00cf60.
extern "C" __value_in_regs Words resort_strb_00d230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 76u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0ec, text +0x00cf6c.
extern "C" __value_in_regs Words resort_strbeq_00d0ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 64u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d1fc, text +0x00d07c.
extern "C" __value_in_regs Words resort_strb_00d1fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 37u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d200, text +0x00d080.
extern "C" __value_in_regs Words resort_strb_00d200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 38u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d20c, text +0x00d08c.
extern "C" __value_in_regs Words resort_strb_00d20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d210, text +0x00d090.
extern "C" __value_in_regs Words resort_strb_00d210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 54u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d218, text +0x00d098.
extern "C" __value_in_regs Words resort_strb_00d218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 55u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d234, text +0x00d0b4.
extern "C" __value_in_regs Words resort_strb_00d234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 77u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d26c, text +0x00d0ec.
extern "C" __value_in_regs Words resort_mov_00d26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d280, text +0x00d100.
extern "C" __value_in_regs Words resort_movne_00d280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved8 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d28c, text +0x00d10c.
extern "C" __value_in_regs Words resort_ldr_01a820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d290, text +0x00d110.
extern "C" __value_in_regs Words box_ldr_022430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 780u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2ac, text +0x00d12c.
extern "C" __value_in_regs Words resort_ldr_01c0e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2b0, text +0x00d130.
extern "C" __value_in_regs Words resort_add_01c0e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 1728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d2d0, text +0x00d150.
extern "C" __value_in_regs Words resort_ldr_01c200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d32c, text +0x00d1ac.
extern "C" __value_in_regs Words resort_str_00d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 756u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d35c, text +0x00d1dc.
extern "C" __value_in_regs Words resort_str_00d35c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 752u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3c4, text +0x00d244.
extern "C" __value_in_regs Words box_str_021e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 776u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3d0, text +0x00d250.
extern "C" __value_in_regs Words resort_ldr_01c1a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3ec, text +0x00d26c.
extern "C" __value_in_regs Words resort_str_00d3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2480u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d3f0, text +0x00d270.
extern "C" __value_in_regs Words box_ldr_021f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d408, text +0x00d288.
extern "C" __value_in_regs Words resort_add_00d408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d458, text +0x00d2d8.
extern "C" __value_in_regs Words resort_str_00d458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2468u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d460, text +0x00d2e0.
extern "C" __value_in_regs Words resort_str_00d460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2472u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d468, text +0x00d2e8.
extern "C" __value_in_regs Words resort_str_00d468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2476u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d46c, text +0x00d2ec.
extern "C" __value_in_regs Words resort_ldr_00d46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d470, text +0x00d2f0.
extern "C" __value_in_regs Words resort_ldr_00d470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4ac, text +0x00d32c.
extern "C" __value_in_regs Words resort_ldr_01a9c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4c4, text +0x00d344.
extern "C" __value_in_regs Words resort_add_00d4c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 520u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d508, text +0x00d388.
extern "C" __value_in_regs Words resort_ldr_00d508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 756u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d578, text +0x00d3f8.
extern "C" __value_in_regs Words resort_str_00d578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 2568u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d5ec, text +0x00d46c.
extern "C" __value_in_regs Words resort_add_01bf40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d610, text +0x00d490.
extern "C" __value_in_regs Words resort_ldr_00d728(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d61c, text +0x00d49c.
extern "C" __value_in_regs Words resort_ldrne_00d61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d680, text +0x00d500.
extern "C" __value_in_regs Words resort_add_00d680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d69c, text +0x00d51c.
extern "C" __value_in_regs Words resort_ldr_01ae6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d730, text +0x00d5b0.
extern "C" __value_in_regs Words resort_ldr_00d730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d73c, text +0x00d5bc.
extern "C" __value_in_regs Words resort_ldrb_00d73c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 3364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d744, text +0x00d5c4.
extern "C" __value_in_regs Words resort_ldrne_00d744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d758, text +0x00d5d8.
extern "C" __value_in_regs Words resort_ldr_00d758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 2400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d764, text +0x00d5e4.
extern "C" __value_in_regs Words resort_ldr_00dbb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7e4, text +0x00d664.
extern "C" __value_in_regs Words resort_movne_01ace4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7ec, text +0x00d66c.
extern "C" __value_in_regs Words resort_addgt_00d7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved8 = saved6 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7f0, text +0x00d670.
extern "C" __value_in_regs Words resort_addgt_01acf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved8 = saved8 + 804u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7f8, text +0x00d678.
extern "C" __value_in_regs Words resort_ldr_00d7f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d82c, text +0x00d6ac.
extern "C" __value_in_regs Words resort_ldr_00d82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d874, text +0x00d6f4.
extern "C" __value_in_regs Words resort_ldr_01a234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d87c, text +0x00d6fc.
extern "C" __value_in_regs Words resort_ldrne_00d87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved6 + 840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d8e8, text +0x00d768.
extern "C" __value_in_regs Words resort_ldr_017648(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d938, text +0x00d7b8.
extern "C" __value_in_regs Words resort_ldr_011190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d984, text +0x00d804.
extern "C" __value_in_regs Words resort_ldrb_01928c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 1348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d990, text +0x00d810.
extern "C" __value_in_regs Words resort_ldr_019118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d9e8, text +0x00d868.
extern "C" __value_in_regs Words resort_ldr_01becc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da24, text +0x00d8a4.
extern "C" __value_in_regs Words resort_ldr_00da8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da6c, text +0x00d8ec.
extern "C" __value_in_regs Words resort_streq_00da6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved6 + 840u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da9c, text +0x00d91c.
extern "C" __value_in_regs Words resort_ldr_00da9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00daac, text +0x00d92c.
extern "C" __value_in_regs Words resort_str_01c1ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 840u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dabc, text +0x00d93c.
extern "C" __value_in_regs Words resort_ldr_00db18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1072u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dac0, text +0x00d940.
extern "C" __value_in_regs Words resort_add_00dac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 1072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db0c, text +0x00d98c.
extern "C" __value_in_regs Words resort_ldr_00db0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1080u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db30, text +0x00d9b0.
extern "C" __value_in_regs Words resort_str_00db30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1080u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db34, text +0x00d9b4.
extern "C" __value_in_regs Words resort_ldr_00dbf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db60, text +0x00d9e0.
extern "C" __value_in_regs Words resort_add_00db60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + (saved9 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db70, text +0x00d9f0.
extern "C" __value_in_regs Words box_add_0112a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dbc4, text +0x00da44.
extern "C" __value_in_regs Words resort_ldr_00dbe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dc54, text +0x00dad4.
extern "C" __value_in_regs Words resort_ldrb_00dc54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 3376u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dcd8, text +0x00db58.
extern "C" __value_in_regs Words resort_ldrb_00dcd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3417u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd20, text +0x00dba0.
extern "C" __value_in_regs Words resort_add_00dd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + 71u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd24, text +0x00dba4.
extern "C" __value_in_regs Words resort_add_00dd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + 72u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dde8, text +0x00dc68.
extern "C" __value_in_regs Words resort_moveq_00dde8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved5 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dee0, text +0x00dd60.
extern "C" __value_in_regs Words resort_str_00dee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 88u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df88, text +0x00de08.
extern "C" __value_in_regs Words resort_ldr_0192f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df94, text +0x00de14.
extern "C" __value_in_regs Words resort_ldreq_00df94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = *reinterpret_cast<unsigned *>(saved4 + 1880u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfa0, text +0x00de20.
extern "C" __value_in_regs Words resort_ldreq_00dfa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = *reinterpret_cast<unsigned *>(saved4 + 1876u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfac, text +0x00de2c.
extern "C" __value_in_regs Words resort_ldreq_00dfac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = *reinterpret_cast<unsigned *>(saved4 + 1884u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfb8, text +0x00de38.
extern "C" __value_in_regs Words resort_ldrne_00dfb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = *reinterpret_cast<unsigned *>(saved4 + 1868u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfbc, text +0x00de3c.
extern "C" __value_in_regs Words resort_ldreq_00dfbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = *reinterpret_cast<unsigned *>(saved4 + 1872u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfd0, text +0x00de50.
extern "C" __value_in_regs Words resort_add_0223ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfd8, text +0x00de58.
extern "C" __value_in_regs Words resort_ldrb_00dfd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e044, text +0x00dec4.
extern "C" __value_in_regs Words resort_mov_00e044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e050, text +0x00ded0.
extern "C" __value_in_regs Words resort_add_00e050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e054, text +0x00ded4.
extern "C" __value_in_regs Words resort_ldrh_00e054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e104, text +0x00df84.
extern "C" __value_in_regs Words resort_sub_01af0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e138, text +0x00dfb8.
extern "C" __value_in_regs Words resort_sub_01af20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e154, text +0x00dfd4.
extern "C" __value_in_regs Words resort_add_01762c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e170, text +0x00dff0.
extern "C" __value_in_regs Words box_ldrh_025470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(saved6 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1c0, text +0x00e040.
extern "C" __value_in_regs Words resort_add_017af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 21504u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1c4, text +0x00e044.
extern "C" __value_in_regs Words resort_add_017afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1c8, text +0x00e048.
extern "C" __value_in_regs Words resort_ldrb_00e1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e208, text +0x00e088.
extern "C" __value_in_regs Words resort_add_01c1c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e210, text +0x00e090.
extern "C" __value_in_regs Words resort_ldr_01879c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e214, text +0x00e094.
extern "C" __value_in_regs Words resort_add_01877c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e244, text +0x00e0c4.
extern "C" __value_in_regs Words resort_ldr_0187ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e368, text +0x00e1e8.
extern "C" __value_in_regs Words resort_str_00e368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e45c, text +0x00e2dc.
extern "C" __value_in_regs Words resort_str_00e45c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e550, text +0x00e3d0.
extern "C" __value_in_regs Words resort_str_00e550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 92u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e65c, text +0x00e4dc.
extern "C" __value_in_regs Words resort_add_00e65c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e660, text +0x00e4e0.
extern "C" __value_in_regs Words resort_ldr_00e684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e664, text +0x00e4e4.
extern "C" __value_in_regs Words resort_add_00e664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e694, text +0x00e514.
extern "C" __value_in_regs Words resort_ldr_00e694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e730, text +0x00e5b0.
extern "C" __value_in_regs Words gts_cmp_014848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e748, text +0x00e5c8.
extern "C" __value_in_regs Words resort_str_00e748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1080u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e860, text +0x00e6e0.
extern "C" __value_in_regs Words resort_str_00e860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e8f8, text +0x00e778.
extern "C" __value_in_regs Words resort_ldr_00e8f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e914, text +0x00e794.
extern "C" __value_in_regs Words resort_ldr_00e914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e984, text +0x00e804.
extern "C" __value_in_regs Words resort_str_00e984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 760u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ea14, text +0x00e894.
extern "C" __value_in_regs Words resort_ldr_00ea14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eab0, text +0x00e930.
extern "C" __value_in_regs Words resort_add_012a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb00, text +0x00e980.
extern "C" __value_in_regs Words resort_str_00eb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb24, text +0x00e9a4.
extern "C" __value_in_regs Words resort_ldr_00eb24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb8c, text +0x00ea0c.
extern "C" __value_in_regs Words resort_ldr_00eb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 288u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eba4, text +0x00ea24.
extern "C" __value_in_regs Words resort_str_00ec8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 764u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ebb4, text +0x00ea34.
extern "C" __value_in_regs Words resort_ldr_00ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 292u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec24, text +0x00eaa4.
extern "C" __value_in_regs Words resort_ldr_00ec24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec74, text +0x00eaf4.
extern "C" __value_in_regs Words resort_ldr_00ec74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 484u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ec98, text +0x00eb18.
extern "C" __value_in_regs Words resort_ldr_010e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eccc, text +0x00eb4c.
extern "C" __value_in_regs Words resort_ldr_00eccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ece0, text +0x00eb60.
extern "C" __value_in_regs Words resort_ldr_010e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed08, text +0x00eb88.
extern "C" __value_in_regs Words box_ldr_02239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ed84, text +0x00ec04.
extern "C" __value_in_regs Words resort_cmp_01ffe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 1184u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee8c, text +0x00ed0c.
extern "C" __value_in_regs Words resort_ldrb_00ee8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eee0, text +0x00ed60.
extern "C" __value_in_regs Words resort_add_00eee0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eee8, text +0x00ed68.
extern "C" __value_in_regs Words resort_addeq_00eee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0 + 468u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eef4, text +0x00ed74.
extern "C" __value_in_regs Words resort_addeq_00eef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef00, text +0x00ed80.
extern "C" __value_in_regs Words resort_addeq_00ef00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef04, text +0x00ed84.
extern "C" __value_in_regs Words resort_addeq_00ef04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved4 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ef54, text +0x00edd4.
extern "C" __value_in_regs Words resort_ldr_00ef54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved6 + 164u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f060, text +0x00eee0.
extern "C" __value_in_regs Words resort_addne_021a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f064, text +0x00eee4.
extern "C" __value_in_regs Words resort_andne_021a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved7 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f128, text +0x00efa8.
extern "C" __value_in_regs Words resort_lsl_00f128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f12c, text +0x00efac.
extern "C" __value_in_regs Words resort_cmp_00f12c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f134, text +0x00efb4.
extern "C" __value_in_regs Words resort_cmpeq_00f134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (arg2 == arg3 && temp == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f138, text +0x00efb8.
extern "C" __value_in_regs Words resort_lsr_00f138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f13c, text +0x00efbc.
extern "C" __value_in_regs Words resort_cmpeq_02167c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && arg1 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f148, text +0x00efc8.
extern "C" __value_in_regs Words resort_rsb_00f148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = (temp << 4) - temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f14c, text +0x00efcc.
extern "C" __value_in_regs Words resort_rsb_00f14c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = (saved4 << 5) - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f154, text +0x00efd4.
extern "C" __value_in_regs Words resort_rsb_00f154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (saved4 << 8) - saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f164, text +0x00efe4.
extern "C" __value_in_regs Words resort_ldr_00f164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f16c, text +0x00efec.
extern "C" __value_in_regs Words resort_str_00f16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f18c, text +0x00f00c.
extern "C" __value_in_regs Words resort_lsl_00f18c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1b0, text +0x00f030.
extern "C" __value_in_regs Words resort_rsb_00f1b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (arg3 << 5) - arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1c8, text +0x00f048.
extern "C" __value_in_regs Words resort_add_00f1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1dc, text +0x00f05c.
extern "C" __value_in_regs Words resort_ldr_00f1dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 1736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1f0, text +0x00f070.
extern "C" __value_in_regs Words resort_ldr_00f1f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1fc, text +0x00f07c.
extern "C" __value_in_regs Words box_mov_01b180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 152u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f238, text +0x00f0b8.
extern "C" __value_in_regs Words resort_add_00f238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f23c, text +0x00f0bc.
extern "C" __value_in_regs Words box_add_002d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f244, text +0x00f0c4.
extern "C" __value_in_regs Words resort_ldrh_01f548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg1 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f248, text +0x00f0c8.
extern "C" __value_in_regs Words resort_add_022298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f24c, text +0x00f0cc.
extern "C" __value_in_regs Words resort_add_01f87c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 512u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f254, text +0x00f0d4.
extern "C" __value_in_regs Words resort_strh_00f254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 108u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f258, text +0x00f0d8.
extern "C" __value_in_regs Words resort_add_00f258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f260, text +0x00f0e0.
extern "C" __value_in_regs Words resort_ldr_00f260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f288, text +0x00f108.
extern "C" __value_in_regs Words resort_add_00f288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f290, text +0x00f110.
extern "C" __value_in_regs Words resort_ldr_00f290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + 412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2a4, text +0x00f124.
extern "C" __value_in_regs Words resort_ldr_00f2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f2c0, text +0x00f140.
extern "C" __value_in_regs Words resort_ldr_00f2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 440u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f334, text +0x00f1b4.
extern "C" __value_in_regs Words resort_ldrh_00f334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 108u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3d4, text +0x00f254.
extern "C" __value_in_regs Words gts_ldrb_005788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3f8, text +0x00f278.
extern "C" __value_in_regs Words resort_ldrb_02218c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3fc, text +0x00f27c.
extern "C" __value_in_regs Words resort_add_00f3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f400, text +0x00f280.
extern "C" __value_in_regs Words resort_add_00f5ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f408, text +0x00f288.
extern "C" __value_in_regs Words resort_ldrb_00f408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned char *>(arg0 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f40c, text +0x00f28c.
extern "C" __value_in_regs Words resort_ldrb_00f40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f440, text +0x00f2c0.
extern "C" __value_in_regs Words resort_add_00f440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved7 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f450, text +0x00f2d0.
extern "C" __value_in_regs Words resort_cmpls_00f450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3 && arg2 == arg0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4f4, text +0x00f374.
extern "C" __value_in_regs Words resort_ldrb_00f814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f4f8, text +0x00f378.
extern "C" __value_in_regs Words resort_add_00f4f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f508, text +0x00f388.
extern "C" __value_in_regs Words resort_ldrb_00f508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f518, text +0x00f398.
extern "C" __value_in_regs Words resort_add_00f518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f59c, text +0x00f41c.
extern "C" __value_in_regs Words resort_ldrb_0221e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(saved4 + 177u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5c4, text +0x00f444.
extern "C" __value_in_regs Words box_ldr_016d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5c8, text +0x00f448.
extern "C" __value_in_regs Words gts_ldr_007008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5e8, text +0x00f468.
extern "C" __value_in_regs Words resort_add_00f5e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f5f8, text +0x00f478.
extern "C" __value_in_regs Words resort_ldrb_00f5f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f608, text +0x00f488.
extern "C" __value_in_regs Words resort_add_01b450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f680, text +0x00f500.
extern "C" __value_in_regs Words resort_cmp_00f680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 49u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f69c, text +0x00f51c.
extern "C" __value_in_regs Words resort_add_00f7a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 179u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6a8, text +0x00f528.
extern "C" __value_in_regs Words resort_ldrb_00f6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg1 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6b8, text +0x00f538.
extern "C" __value_in_regs Words resort_str_00f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7a8, text +0x00f628.
extern "C" __value_in_regs Words box_add_027fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 184u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7b0, text +0x00f630.
extern "C" __value_in_regs Words resort_ldrb_00f7b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7c0, text +0x00f640.
extern "C" __value_in_regs Words resort_add_00f7c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7cc, text +0x00f64c.
extern "C" __value_in_regs Words resort_strb_00f7cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 189u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f7e0, text +0x00f660.
extern "C" __value_in_regs Words box_add_025494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f84c, text +0x00f6cc.
extern "C" __value_in_regs Words gts_ldrb_019f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f85c, text +0x00f6dc.
extern "C" __value_in_regs Words resort_strb_00f85c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 20u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f860, text +0x00f6e0.
extern "C" __value_in_regs Words gts_ldrb_019890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 196u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f86c, text +0x00f6ec.
extern "C" __value_in_regs Words resort_lsl_00f86c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 << 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa14, text +0x00f894.
extern "C" __value_in_regs Words resort_and_00fa14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa1c, text +0x00f89c.
extern "C" __value_in_regs Words resort_orr_00fa1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 | arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa20, text +0x00f8a0.
extern "C" __value_in_regs Words box_and_01d26c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 & 16711680u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa2c, text +0x00f8ac.
extern "C" __value_in_regs Words box_bic_005704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa30, text +0x00f8b0.
extern "C" __value_in_regs Words resort_add_00fa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa4c, text +0x00f8cc.
extern "C" __value_in_regs Words resort_ldr_00fa4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 20u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa5c, text +0x00f8dc.
extern "C" __value_in_regs Words resort_lsl_00fa5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa68, text +0x00f8e8.
extern "C" __value_in_regs Words resort_add_00fa68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa6c, text +0x00f8ec.
extern "C" __value_in_regs Words resort_sub_00fa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa8c, text +0x00f90c.
extern "C" __value_in_regs Words box_and_01d260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa98, text +0x00f918.
extern "C" __value_in_regs Words resort_orr_00fa98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00faa4, text +0x00f924.
extern "C" __value_in_regs Words gts_lsr_018214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 >> 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00faa8, text +0x00f928.
extern "C" __value_in_regs Words resort_lsl_0203d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fab0, text +0x00f930.
extern "C" __value_in_regs Words resort_orr_00fab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fac8, text +0x00f948.
extern "C" __value_in_regs Words box_orr_011de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 | arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fad8, text +0x00f958.
extern "C" __value_in_regs Words resort_ldr_00fad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 212u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb5c, text +0x00f9dc.
extern "C" __value_in_regs Words resort_lsr_00fb5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 >> 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb8c, text +0x00fa0c.
extern "C" __value_in_regs Words resort_add_00fb8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbcc, text +0x00fa4c.
extern "C" __value_in_regs Words resort_str_00fbcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbdc, text +0x00fa5c.
extern "C" __value_in_regs Words resort_ldr_01e200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbf0, text +0x00fa70.
extern "C" __value_in_regs Words resort_str_00fc70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc5c, text +0x00fadc.
extern "C" __value_in_regs Words resort_ldr_00fc8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd20, text +0x00fba0.
extern "C" __value_in_regs Words resort_eor_00fd20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd24, text +0x00fba4.
extern "C" __value_in_regs Words resort_strb_00fd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3365u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd2c, text +0x00fbac.
extern "C" __value_in_regs Words box_mov_0019c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd38, text +0x00fbb8.
extern "C" __value_in_regs Words resort_movne_01c3a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd54, text +0x00fbd4.
extern "C" __value_in_regs Words resort_ldr_0186d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fd84, text +0x00fc04.
extern "C" __value_in_regs Words resort_ldr_011c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe58, text +0x00fcd8.
extern "C" __value_in_regs Words resort_ldrb_00fe58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe80, text +0x00fd00.
extern "C" __value_in_regs Words resort_strb_00fe80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + arg0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe84, text +0x00fd04.
extern "C" __value_in_regs Words resort_add_00fe84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010140, text +0x00ffc0.
extern "C" __value_in_regs Words resort_subhi_010140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = arg1 - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01022c, text +0x0100ac.
extern "C" __value_in_regs Words resort_ldr_01022c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 108u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010260, text +0x0100e0.
extern "C" __value_in_regs Words resort_lsl_010260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010268, text +0x0100e8.
extern "C" __value_in_regs Words resort_lslne_010268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010270, text +0x0100f0.
extern "C" __value_in_regs Words resort_lsrne_010270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = arg3 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01027c, text +0x0100fc.
extern "C" __value_in_regs Words resort_ldrb_010830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 516u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010288, text +0x010108.
extern "C" __value_in_regs Words resort_add_01cdbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010290, text +0x010110.
extern "C" __value_in_regs Words resort_ldrh_010290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102cc, text +0x01014c.
extern "C" __value_in_regs Words resort_ldrb_01d0cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 572u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010318, text +0x010198.
extern "C" __value_in_regs Words resort_strh_010318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 248u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010330, text +0x0101b0.
extern "C" __value_in_regs Words resort_strb_01081c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 572u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104c0, text +0x010340.
extern "C" __value_in_regs Words resort_lsl_0104c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 << 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104c4, text +0x010344.
extern "C" __value_in_regs Words resort_lsl_0104c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104c8, text +0x010348.
extern "C" __value_in_regs Words resort_lsr_0104c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104cc, text +0x01034c.
extern "C" __value_in_regs Words resort_lsr_0104cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104d0, text +0x010350.
extern "C" __value_in_regs Words resort_add_0104d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104dc, text +0x01035c.
extern "C" __value_in_regs Words resort_strh_0104dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 228u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0104e0, text +0x010360.
extern "C" __value_in_regs Words resort_add_0104e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010500, text +0x010380.
extern "C" __value_in_regs Words resort_ldr_010500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010568, text +0x0103e8.
extern "C" __value_in_regs Words resort_ldr_010568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01057c, text +0x0103fc.
extern "C" __value_in_regs Words resort_uxth_01057c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<unsigned short>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010588, text +0x010408.
extern "C" __value_in_regs Words resort_ldr_010588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved6 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01058c, text +0x01040c.
extern "C" __value_in_regs Words resort_ldr_0105f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105a4, text +0x010424.
extern "C" __value_in_regs Words resort_add_0105a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105cc, text +0x01044c.
extern "C" __value_in_regs Words resort_cmp_010a68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 67u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105ec, text +0x01046c.
extern "C" __value_in_regs Words resort_ldr_0105ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 428u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010628, text +0x0104a8.
extern "C" __value_in_regs Words resort_add_010628(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010678, text +0x0104f8.
extern "C" __value_in_regs Words box_ldr_01e64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01069c, text +0x01051c.
extern "C" __value_in_regs Words resort_mov_01069c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01072c, text +0x0105ac.
extern "C" __value_in_regs Words resort_strb_01072c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 16u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107fc, text +0x01067c.
extern "C" __value_in_regs Words resort_ldrh_01cde4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010810, text +0x010690.
extern "C" __value_in_regs Words resort_strh_010810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 248u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010844, text +0x0106c4.
extern "C" __value_in_regs Words resort_ldrh_010844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned short *>(arg1 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010850, text +0x0106d0.
extern "C" __value_in_regs Words resort_add_010850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved4 + (saved5 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010854, text +0x0106d4.
extern "C" __value_in_regs Words resort_add_01d36c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 256u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01085c, text +0x0106dc.
extern "C" __value_in_regs Words resort_strh_01085c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 248u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010860, text +0x0106e0.
extern "C" __value_in_regs Words resort_strh_010860(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 248u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010918, text +0x010798.
extern "C" __value_in_regs Words resort_add_010918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 484u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010970, text +0x0107f0.
extern "C" __value_in_regs Words resort_mov_01cfcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 340u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010974, text +0x0107f4.
extern "C" __value_in_regs Words resort_orr_010974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 | (arg2 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010990, text +0x010810.
extern "C" __value_in_regs Words resort_mov_010990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0109d0, text +0x010850.
extern "C" __value_in_regs Words resort_ldr_0109d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a04, text +0x010884.
extern "C" __value_in_regs Words resort_add_010a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a0c, text +0x01088c.
extern "C" __value_in_regs Words resort_ldrh_010a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(arg0 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a24, text +0x0108a4.
extern "C" __value_in_regs Words resort_ldr_010a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a3c, text +0x0108bc.
extern "C" __value_in_regs Words resort_add_010a3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a78, text +0x0108f8.
extern "C" __value_in_regs Words resort_ldr_010a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 524u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ab4, text +0x010934.
extern "C" __value_in_regs Words resort_ldrb_01cd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 516u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ac0, text +0x010940.
extern "C" __value_in_regs Words resort_add_01f878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ac8, text +0x010948.
extern "C" __value_in_regs Words resort_ldrh_010ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ad8, text +0x010958.
extern "C" __value_in_regs Words resort_add_010afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b38, text +0x0109b8.
extern "C" __value_in_regs Words resort_add_010b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b60, text +0x0109e0.
extern "C" __value_in_regs Words resort_ldr_010b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bac, text +0x010a2c.
extern "C" __value_in_regs Words resort_ldr_01c01c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c00, text +0x010a80.
extern "C" __value_in_regs Words resort_ldr_01ac24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c74, text +0x010af4.
extern "C" __value_in_regs Words resort_streq_010c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 840u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c80, text +0x010b00.
extern "C" __value_in_regs Words resort_ldr_010c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cb4, text +0x010b34.
extern "C" __value_in_regs Words resort_str_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 840u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d14, text +0x010b94.
extern "C" __value_in_regs Words resort_str_010d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1636u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d24, text +0x010ba4.
extern "C" __value_in_regs Words resort_ldr_010d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d3c, text +0x010bbc.
extern "C" __value_in_regs Words resort_str_010d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 652u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d40, text +0x010bc0.
extern "C" __value_in_regs Words resort_ldr_010d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d58, text +0x010bd8.
extern "C" __value_in_regs Words resort_str_010d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 648u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d5c, text +0x010bdc.
extern "C" __value_in_regs Words resort_ldr_010d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 644u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d74, text +0x010bf4.
extern "C" __value_in_regs Words resort_str_010d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 644u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d88, text +0x010c08.
extern "C" __value_in_regs Words resort_ldr_010d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dac, text +0x010c2c.
extern "C" __value_in_regs Words resort_ldr_010dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dc4, text +0x010c44.
extern "C" __value_in_regs Words resort_str_010dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1624u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dc8, text +0x010c48.
extern "C" __value_in_regs Words resort_ldr_010dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de0, text +0x010c60.
extern "C" __value_in_regs Words resort_str_010de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 672u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de4, text +0x010c64.
extern "C" __value_in_regs Words resort_ldr_010de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dfc, text +0x010c7c.
extern "C" __value_in_regs Words resort_str_010dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 668u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e10, text +0x010c90.
extern "C" __value_in_regs Words resort_ldr_010e10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e70, text +0x010cf0.
extern "C" __value_in_regs Words resort_str_010e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 820u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ea8, text +0x010d28.
extern "C" __value_in_regs Words resort_str_010ea8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 764u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010eac, text +0x010d2c.
extern "C" __value_in_regs Words resort_ldr_010eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 680u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ec4, text +0x010d44.
extern "C" __value_in_regs Words resort_str_010ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 680u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ee4, text +0x010d64.
extern "C" __value_in_regs Words box_str_021c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 824u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ee8, text +0x010d68.
extern "C" __value_in_regs Words resort_ldr_010ee8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 760u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f00, text +0x010d80.
extern "C" __value_in_regs Words resort_str_010f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 760u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f1c, text +0x010d9c.
extern "C" __value_in_regs Words box_str_021c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 816u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f3c, text +0x010dbc.
extern "C" __value_in_regs Words resort_ldr_010f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 676u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f54, text +0x010dd4.
extern "C" __value_in_regs Words resort_str_010f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 676u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fa4, text +0x010e24.
extern "C" __value_in_regs Words resort_add_010fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fa8, text +0x010e28.
extern "C" __value_in_regs Words resort_ldr_010fa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fc0, text +0x010e40.
extern "C" __value_in_regs Words resort_str_010fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1336u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fd0, text +0x010e50.
extern "C" __value_in_regs Words resort_ldr_010fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fe8, text +0x010e68.
extern "C" __value_in_regs Words resort_str_010fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 736u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010fec, text +0x010e6c.
extern "C" __value_in_regs Words resort_ldr_010fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 740u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011004, text +0x010e84.
extern "C" __value_in_regs Words resort_str_011004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 740u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011008, text +0x010e88.
extern "C" __value_in_regs Words resort_ldr_011008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011020, text +0x010ea0.
extern "C" __value_in_regs Words resort_str_011020(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 732u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01103c, text +0x010ebc.
extern "C" __value_in_regs Words resort_str_01103c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 728u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011044, text +0x010ec4.
extern "C" __value_in_regs Words resort_strb_011044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3378u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110b4, text +0x010f34.
extern "C" __value_in_regs Words resort_str_0110b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 832u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110dc, text +0x010f5c.
extern "C" __value_in_regs Words resort_str_0110dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 700u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110e0, text +0x010f60.
extern "C" __value_in_regs Words resort_ldr_0110e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 696u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110f8, text +0x010f78.
extern "C" __value_in_regs Words resort_str_0110f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 696u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110fc, text +0x010f7c.
extern "C" __value_in_regs Words resort_ldr_0110fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 692u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011134, text +0x010fb4.
extern "C" __value_in_regs Words resort_ldr_011134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01114c, text +0x010fcc.
extern "C" __value_in_regs Words resort_str_01114c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 684u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111a8, text +0x011028.
extern "C" __value_in_regs Words resort_str_0111a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1684u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111b8, text +0x011038.
extern "C" __value_in_regs Words resort_ldr_0111b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 640u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111d0, text +0x011050.
extern "C" __value_in_regs Words resort_str_0111d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 640u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111d4, text +0x011054.
extern "C" __value_in_regs Words resort_ldr_0111d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0111ec, text +0x01106c.
extern "C" __value_in_regs Words resort_str_0111ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 636u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011200, text +0x011080.
extern "C" __value_in_regs Words resort_ldr_011200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1072u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01123c, text +0x0110bc.
extern "C" __value_in_regs Words resort_str_01123c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1072u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011278, text +0x0110f8.
extern "C" __value_in_regs Words resort_ldr_011278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011290, text +0x011110.
extern "C" __value_in_regs Words resort_str_011290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 704u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112a4, text +0x011124.
extern "C" __value_in_regs Words resort_ldr_0187f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112f0, text +0x011170.
extern "C" __value_in_regs Words gts_cmp_0131d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112f8, text +0x011178.
extern "C" __value_in_regs Words resort_ldr_0112f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011314, text +0x011194.
extern "C" __value_in_regs Words resort_str_011314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2480u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01131c, text +0x01119c.
extern "C" __value_in_regs Words resort_add_01e02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved6 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011320, text +0x0111a0.
extern "C" __value_in_regs Words resort_add_011320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011324, text +0x0111a4.
extern "C" __value_in_regs Words resort_ldr_011324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011328, text +0x0111a8.
extern "C" __value_in_regs Words resort_add_011328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011338, text +0x0111b8.
extern "C" __value_in_regs Words gts_str_010a38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01133c, text +0x0111bc.
extern "C" __value_in_regs Words resort_ldr_01133c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011340, text +0x0111c0.
extern "C" __value_in_regs Words resort_add_011340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 3088u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011354, text +0x0111d4.
extern "C" __value_in_regs Words resort_ldr_011354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01136c, text +0x0111ec.
extern "C" __value_in_regs Words resort_str_01136c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2836u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011370, text +0x0111f0.
extern "C" __value_in_regs Words resort_ldr_011370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011388, text +0x011208.
extern "C" __value_in_regs Words resort_str_011388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2920u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01138c, text +0x01120c.
extern "C" __value_in_regs Words resort_ldr_018fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113a4, text +0x011224.
extern "C" __value_in_regs Words resort_str_0113a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2752u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113ac, text +0x01122c.
extern "C" __value_in_regs Words resort_cmp_019dc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113b4, text +0x011234.
extern "C" __value_in_regs Words resort_ldr_0113b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113cc, text +0x01124c.
extern "C" __value_in_regs Words resort_str_0113cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 752u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113d0, text +0x011250.
extern "C" __value_in_regs Words resort_ldr_0113d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 756u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113e8, text +0x011268.
extern "C" __value_in_regs Words resort_str_0113e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 756u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0113ec, text +0x01126c.
extern "C" __value_in_regs Words resort_ldr_0113ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011404, text +0x011284.
extern "C" __value_in_regs Words resort_str_011404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 772u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011408, text +0x011288.
extern "C" __value_in_regs Words resort_ldr_011408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 776u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011420, text +0x0112a0.
extern "C" __value_in_regs Words resort_str_011420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 776u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011424, text +0x0112a4.
extern "C" __value_in_regs Words resort_ldr_011424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01143c, text +0x0112bc.
extern "C" __value_in_regs Words resort_str_01143c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 744u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011440, text +0x0112c0.
extern "C" __value_in_regs Words resort_ldr_011440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 748u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011458, text +0x0112d8.
extern "C" __value_in_regs Words resort_str_011458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 748u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115bc, text +0x01143c.
extern "C" __value_in_regs Words resort_add_0115e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011640, text +0x0114c0.
extern "C" __value_in_regs Words resort_sub_011640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01169c, text +0x01151c.
extern "C" __value_in_regs Words resort_add_01b2d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 2560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116a8, text +0x011528.
extern "C" __value_in_regs Words resort_ldrb_01b3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 2745u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116b8, text +0x011538.
extern "C" __value_in_regs Words resort_ldr_011708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116bc, text +0x01153c.
extern "C" __value_in_regs Words gts_add_005e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116c8, text +0x011548.
extern "C" __value_in_regs Words resort_add_0116c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 868u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116cc, text +0x01154c.
extern "C" __value_in_regs Words resort_add_0116cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + (arg1 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116dc, text +0x01155c.
extern "C" __value_in_regs Words resort_ldrh_0116dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116e8, text +0x011568.
extern "C" __value_in_regs Words resort_add_0116e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved7 + (arg1 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116ec, text +0x01156c.
extern "C" __value_in_regs Words resort_ldrb_0116ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg0 + 2742u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116f0, text +0x011570.
extern "C" __value_in_regs Words resort_ldrh_0116f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(arg2 + saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01170c, text +0x01158c.
extern "C" __value_in_regs Words resort_ldr_01170c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + (arg1 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011734, text +0x0115b4.
extern "C" __value_in_regs Words resort_cmp_01b4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 600u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011784, text +0x011604.
extern "C" __value_in_regs Words resort_add_011784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011794, text +0x011614.
extern "C" __value_in_regs Words resort_ldr_01b460(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117ec, text +0x01166c.
extern "C" __value_in_regs Words resort_add_01a310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011844, text +0x0116c4.
extern "C" __value_in_regs Words resort_add_019484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 2448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011894, text +0x011714.
extern "C" __value_in_regs Words resort_ldr_011894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118bc, text +0x01173c.
extern "C" __value_in_regs Words resort_ldr_01a030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118c0, text +0x011740.
extern "C" __value_in_regs Words resort_ldr_0118c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 2448u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118c4, text +0x011744.
extern "C" __value_in_regs Words resort_add_01a984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118d8, text +0x011758.
extern "C" __value_in_regs Words resort_ldr_0118d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 2452u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118dc, text +0x01175c.
extern "C" __value_in_regs Words resort_add_01a994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 276u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118e4, text +0x011764.
extern "C" __value_in_regs Words resort_ldr_0118e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118f4, text +0x011774.
extern "C" __value_in_regs Words resort_ldr_01a014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011960, text +0x0117e0.
extern "C" __value_in_regs Words resort_ldr_01a9b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a84, text +0x011904.
extern "C" __value_in_regs Words resort_ldr_011b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a88, text +0x011908.
extern "C" __value_in_regs Words resort_sub_017c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a94, text +0x011914.
extern "C" __value_in_regs Words resort_ldr_011a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (saved4 << 5));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a98, text +0x011918.
extern "C" __value_in_regs Words resort_add_011a98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a9c, text +0x01191c.
extern "C" __value_in_regs Words resort_add_011a9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011aa0, text +0x011920.
extern "C" __value_in_regs Words resort_str_011aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2424u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011aa8, text +0x011928.
extern "C" __value_in_regs Words resort_add_011aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (saved4 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ab0, text +0x011930.
extern "C" __value_in_regs Words resort_str_011ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2428u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ab8, text +0x011938.
extern "C" __value_in_regs Words resort_add_011ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011abc, text +0x01193c.
extern "C" __value_in_regs Words resort_add_011abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + saved6;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ac4, text +0x011944.
extern "C" __value_in_regs Words resort_str_011ac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2432u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ac8, text +0x011948.
extern "C" __value_in_regs Words resort_add_011ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011acc, text +0x01194c.
extern "C" __value_in_regs Words box_add_00a8bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ad4, text +0x011954.
extern "C" __value_in_regs Words resort_add_01c310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011af8, text +0x011978.
extern "C" __value_in_regs Words resort_add_011af8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b00, text +0x011980.
extern "C" __value_in_regs Words resort_add_01c630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b0c, text +0x01198c.
extern "C" __value_in_regs Words resort_ldr_011b0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b14, text +0x011994.
extern "C" __value_in_regs Words box_add_00a8d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b1c, text +0x01199c.
extern "C" __value_in_regs Words resort_ldr_011b1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b20, text +0x0119a0.
extern "C" __value_in_regs Words resort_add_01bfa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b60, text +0x0119e0.
extern "C" __value_in_regs Words resort_ldr_011b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b70, text +0x0119f0.
extern "C" __value_in_regs Words resort_add_011b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved5 = base + 448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b8c, text +0x011a0c.
extern "C" __value_in_regs Words box_mov_012548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b9c, text +0x011a1c.
extern "C" __value_in_regs Words resort_add_011b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011bec, text +0x011a6c.
extern "C" __value_in_regs Words resort_add_0127e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + (arg0 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c10, text +0x011a90.
extern "C" __value_in_regs Words resort_movcc_011c10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg1 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c24, text +0x011aa4.
extern "C" __value_in_regs Words resort_addne_011c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = arg2 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c60, text +0x011ae0.
extern "C" __value_in_regs Words resort_add_017d40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 660u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011c90, text +0x011b10.
extern "C" __value_in_regs Words resort_ldr_011c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 640u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d24, text +0x011ba4.
extern "C" __value_in_regs Words resort_add_012344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d34, text +0x011bb4.
extern "C" __value_in_regs Words resort_ldr_0215f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d78, text +0x011bf8.
extern "C" __value_in_regs Words resort_add_011d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved7 = base + 136u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011d7c, text +0x011bfc.
extern "C" __value_in_regs Words resort_add_011d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved4 = base + 200u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011da4, text +0x011c24.
extern "C" __value_in_regs Words resort_ldr_011da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dac, text +0x011c2c.
extern "C" __value_in_regs Words resort_ldr_011dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = *reinterpret_cast<unsigned *>(base + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f20, text +0x011da0.
extern "C" __value_in_regs Words resort_str_011f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 704u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f9c, text +0x011e1c.
extern "C" __value_in_regs Words resort_ldr_011f9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011fc8, text +0x011e48.
extern "C" __value_in_regs Words resort_ldr_011fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011fe4, text +0x011e64.
extern "C" __value_in_regs Words resort_ldr_011fe4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 712u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012104, text +0x011f84.
extern "C" __value_in_regs Words resort_ldr_012104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 708u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0121d4, text +0x012054.
extern "C" __value_in_regs Words resort_sub_0121d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123a0, text +0x012220.
extern "C" __value_in_regs Words resort_ldr_0123a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0123fc, text +0x01227c.
extern "C" __value_in_regs Words resort_ldr_0123fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved8 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012408, text +0x012288.
extern "C" __value_in_regs Words resort_ldr_012408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + (saved10 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012434, text +0x0122b4.
extern "C" __value_in_regs Words gts_add_00c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01246c, text +0x0122ec.
extern "C" __value_in_regs Words resort_ldr_01246c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + (saved10 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012478, text +0x0122f8.
extern "C" __value_in_regs Words resort_ldr_012478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved8 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012480, text +0x012300.
extern "C" __value_in_regs Words resort_ldr_012480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124a4, text +0x012324.
extern "C" __value_in_regs Words gts_add_007bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124e4, text +0x012364.
extern "C" __value_in_regs Words resort_ldr_0124e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01250c, text +0x01238c.
extern "C" __value_in_regs Words resort_ldr_012528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved8 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01253c, text +0x0123bc.
extern "C" __value_in_regs Words resort_add_01253c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved10 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012554, text +0x0123d4.
extern "C" __value_in_regs Words resort_ldrb_012554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + 3365u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125a8, text +0x012428.
extern "C" __value_in_regs Words resort_ldr_0125a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125ac, text +0x01242c.
extern "C" __value_in_regs Words resort_ldr_0125ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0125fc, text +0x01247c.
extern "C" __value_in_regs Words resort_ldr_0125fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 256u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012604, text +0x012484.
extern "C" __value_in_regs Words resort_add_012604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved4 << 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012610, text +0x012490.
extern "C" __value_in_regs Words resort_ldr_012610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(arg0 + 264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127b0, text +0x012630.
extern "C" __value_in_regs Words resort_add_0127b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 235u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127b8, text +0x012638.
extern "C" __value_in_regs Words resort_ldrb_0127b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127e0, text +0x012660.
extern "C" __value_in_regs Words resort_mov_0127e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127f8, text +0x012678.
extern "C" __value_in_regs Words resort_add_0127f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved7 + (arg0 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01280c, text +0x01268c.
extern "C" __value_in_regs Words resort_add_01280c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved11 + (arg0 << 3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012810, text +0x012690.
extern "C" __value_in_regs Words resort_addeq_012810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = saved8 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012818, text +0x012698.
extern "C" __value_in_regs Words resort_ldrheq_012818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned short *>(arg2 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012830, text +0x0126b0.
extern "C" __value_in_regs Words resort_ldr_012830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 84u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01283c, text +0x0126bc.
extern "C" __value_in_regs Words resort_ldrh_01283c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg2 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012888, text +0x012708.
extern "C" __value_in_regs Words gts_add_00b840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128a4, text +0x012724.
extern "C" __value_in_regs Words resort_add_0128a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128a8, text +0x012728.
extern "C" __value_in_regs Words resort_add_0128a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128ac, text +0x01272c.
extern "C" __value_in_regs Words resort_ldrh_0128ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128b8, text +0x012738.
extern "C" __value_in_regs Words resort_add_0128b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128bc, text +0x01273c.
extern "C" __value_in_regs Words resort_ldrh_0128d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg2 + saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128c0, text +0x012740.
extern "C" __value_in_regs Words resort_cmp_018e5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == saved4)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128c8, text +0x012748.
extern "C" __value_in_regs Words resort_add_0128c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved11 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0128d8, text +0x012758.
extern "C" __value_in_regs Words resort_add_0128d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012914, text +0x012794.
extern "C" __value_in_regs Words resort_add_012914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012918, text +0x012798.
extern "C" __value_in_regs Words resort_ldrh_012918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned short *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01291c, text +0x01279c.
extern "C" __value_in_regs Words resort_add_01291c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012960, text +0x0127e0.
extern "C" __value_in_regs Words resort_ldreq_012960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01296c, text +0x0127ec.
extern "C" __value_in_regs Words resort_strb_01296c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 137u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012990, text +0x012810.
extern "C" __value_in_regs Words box_mov_02289c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012998, text +0x012818.
extern "C" __value_in_regs Words resort_add_012998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 20480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01299c, text +0x01281c.
extern "C" __value_in_regs Words resort_add_01299c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 1632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129a4, text +0x012824.
extern "C" __value_in_regs Words box_sub_009674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0129cc, text +0x01284c.
extern "C" __value_in_regs Words resort_ldrh_017444(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a10, text +0x012890.
extern "C" __value_in_regs Words resort_add_012a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a30, text +0x0128b0.
extern "C" __value_in_regs Words box_add_018824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a38, text +0x0128b8.
extern "C" __value_in_regs Words resort_add_0173fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a64, text +0x0128e4.
extern "C" __value_in_regs Words resort_add_012a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 98u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a84, text +0x012904.
extern "C" __value_in_regs Words resort_add_012a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012a94, text +0x012914.
extern "C" __value_in_regs Words box_ldrb_012f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b50, text +0x0129d0.
extern "C" __value_in_regs Words resort_add_012b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b58, text +0x0129d8.
extern "C" __value_in_regs Words resort_add_012b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved8 + (saved9 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012b98, text +0x012a18.
extern "C" __value_in_regs Words resort_ldr_012cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved7 + 72u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ba0, text +0x012a20.
extern "C" __value_in_regs Words resort_ldr_012ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ba8, text +0x012a28.
extern "C" __value_in_regs Words resort_ldrh_012ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + saved11);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bac, text +0x012a2c.
extern "C" __value_in_regs Words resort_add_012bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bb8, text +0x012a38.
extern "C" __value_in_regs Words resort_ldrh_012bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + saved11);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012bc8, text +0x012a48.
extern "C" __value_in_regs Words resort_ldrh_012bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned short *>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c20, text +0x012aa0.
extern "C" __value_in_regs Words resort_mov_012c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 58u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cf4, text +0x012b74.
extern "C" __value_in_regs Words resort_asr_012cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg2) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d00, text +0x012b80.
extern "C" __value_in_regs Words resort_sub_012d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 - (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d04, text +0x012b84.
extern "C" __value_in_regs Words resort_add_012d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (saved4 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d20, text +0x012ba0.
extern "C" __value_in_regs Words resort_asr_012d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg3) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d34, text +0x012bb4.
extern "C" __value_in_regs Words resort_asr_012d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg2) >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d40, text +0x012bc0.
extern "C" __value_in_regs Words resort_asr_012ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(arg3) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e88, text +0x012d08.
extern "C" __value_in_regs Words resort_asr_0130cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = static_cast<int>(arg0) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e90, text +0x012d10.
extern "C" __value_in_regs Words resort_asr_012e90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = static_cast<int>(arg2) >> 5u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012eac, text +0x012d2c.
extern "C" __value_in_regs Words resort_sub_0130dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ec4, text +0x012d44.
extern "C" __value_in_regs Words resort_asr_0130e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg3) >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fd0, text +0x012e50.
extern "C" __value_in_regs Words resort_asr_012fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(saved10) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fe0, text +0x012e60.
extern "C" __value_in_regs Words resort_asr_012fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(arg0) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013004, text +0x012e84.
extern "C" __value_in_regs Words resort_add_013004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg0 = temp + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130b8, text +0x012f38.
extern "C" __value_in_regs Words resort_asr_0130b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = static_cast<int>(arg2) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013120, text +0x012fa0.
extern "C" __value_in_regs Words resort_movcc_013120(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 61u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01312c, text +0x012fac.
extern "C" __value_in_regs Words box_cmp_01314c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131a4, text +0x013024.
extern "C" __value_in_regs Words resort_add_0131a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131a8, text +0x013028.
extern "C" __value_in_regs Words box_add_012904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved10 = base + 4u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131b0, text +0x013030.
extern "C" __value_in_regs Words resort_sub_0131b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131cc, text +0x01304c.
extern "C" __value_in_regs Words resort_ldr_013250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131d8, text +0x013058.
extern "C" __value_in_regs Words resort_str_013258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved10 + (saved4 << 2)) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131e8, text +0x013068.
extern "C" __value_in_regs Words resort_mul_0131e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 * arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0131f0, text +0x013070.
extern "C" __value_in_regs Words resort_lsr_0131f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 >> 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132b0, text +0x013130.
extern "C" __value_in_regs Words resort_add_0132b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (saved7 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132c0, text +0x013140.
extern "C" __value_in_regs Words resort_ldr_01337c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013334, text +0x0131b4.
extern "C" __value_in_regs Words resort_ldrh_013334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01336c, text +0x0131ec.
extern "C" __value_in_regs Words resort_movhi_01336c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg0 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013398, text +0x013218.
extern "C" __value_in_regs Words resort_ldrh_013398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133a8, text +0x013228.
extern "C" __value_in_regs Words resort_rsbeq_0133a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 0u - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133c0, text +0x013240.
extern "C" __value_in_regs Words resort_sxtb_0133c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<signed char>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133dc, text +0x01325c.
extern "C" __value_in_regs Words resort_movcc_0133dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        arg0 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013504, text +0x013384.
extern "C" __value_in_regs Words resort_sub_013504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013520, text +0x0133a0.
extern "C" __value_in_regs Words resort_ldr_013520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + (saved9 << 3));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013534, text +0x0133b4.
extern "C" __value_in_regs Words resort_lsl_013534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 << 13u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01354c, text +0x0133cc.
extern "C" __value_in_regs Words resort_lsr_01354c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013560, text +0x0133e0.
extern "C" __value_in_regs Words resort_ldr_013560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved5 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0135d4, text +0x013454.
extern "C" __value_in_regs Words resort_ldr_0135d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0135e0, text +0x013460.
extern "C" __value_in_regs Words resort_movls_0135e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        saved4 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013614, text +0x013494.
extern "C" __value_in_regs Words resort_add_013660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01367c, text +0x0134fc.
extern "C" __value_in_regs Words gts_add_00c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 48u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013698, text +0x013518.
extern "C" __value_in_regs Words resort_ldrh_013698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned short *>(arg3 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01369c, text +0x01351c.
extern "C" __value_in_regs Words resort_add_01369c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + (arg2 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136a0, text +0x013520.
extern "C" __value_in_regs Words box_add_024a34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136a8, text +0x013528.
extern "C" __value_in_regs Words resort_add_0136a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 131u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136ac, text +0x01352c.
extern "C" __value_in_regs Words resort_ldrh_0136ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136c4, text +0x013544.
extern "C" __value_in_regs Words resort_add_0136c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + 4096u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136c8, text +0x013548.
extern "C" __value_in_regs Words resort_add_0136c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136d8, text +0x013558.
extern "C" __value_in_regs Words resort_movne_0136d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 49u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136f0, text +0x013570.
extern "C" __value_in_regs Words resort_movne_0136f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 37u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013708, text +0x013588.
extern "C" __value_in_regs Words resort_movne_013708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013720, text +0x0135a0.
extern "C" __value_in_regs Words resort_movne_013720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013734, text +0x0135b4.
extern "C" __value_in_regs Words resort_add_013734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013760, text +0x0135e0.
extern "C" __value_in_regs Words resort_uxth_0222c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<unsigned short>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013828, text +0x0136a8.
extern "C" __value_in_regs Words resort_strb_013828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 136u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013890, text +0x013710.
extern "C" __value_in_regs Words resort_ldrb_013890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned char *>(arg1 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138a0, text +0x013720.
extern "C" __value_in_regs Words resort_add_013ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138b0, text +0x013730.
extern "C" __value_in_regs Words resort_addne_0138b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138b4, text +0x013734.
extern "C" __value_in_regs Words resort_andne_0138b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved6 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138d8, text +0x013758.
extern "C" __value_in_regs Words resort_cmp_0138d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved10 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138fc, text +0x01377c.
extern "C" __value_in_regs Words resort_add_0138fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013918, text +0x013798.
extern "C" __value_in_regs Words resort_cmp_013918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013940, text +0x0137c0.
extern "C" __value_in_regs Words box_cmp_00465c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 15u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013974, text +0x0137f4.
extern "C" __value_in_regs Words resort_add_013974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved8 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01397c, text +0x0137fc.
extern "C" __value_in_regs Words resort_strbne_01397c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved11 + saved5) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013980, text +0x013800.
extern "C" __value_in_regs Words box_add_0217e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013984, text +0x013804.
extern "C" __value_in_regs Words resort_add_013984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013990, text +0x013810.
extern "C" __value_in_regs Words resort_and_013990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg1 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0139b8, text +0x013838.
extern "C" __value_in_regs Words resort_sub_0139b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved10 - saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a54, text +0x0138d4.
extern "C" __value_in_regs Words resort_addne_013a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg3 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a58, text +0x0138d8.
extern "C" __value_in_regs Words resort_andne_013a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved4 = arg3 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013aa8, text +0x013928.
extern "C" __value_in_regs Words resort_moveq_013b74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 14u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013afc, text +0x01397c.
extern "C" __value_in_regs Words resort_strbne_013afc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved6 + saved4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b3c, text +0x0139bc.
extern "C" __value_in_regs Words resort_moveq_013b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b78, text +0x0139f8.
extern "C" __value_in_regs Words resort_movne_013b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bac, text +0x013a2c.
extern "C" __value_in_regs Words box_moveq_00bd18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bb0, text +0x013a30.
extern "C" __value_in_regs Words resort_movne_013bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013be8, text +0x013a68.
extern "C" __value_in_regs Words gts_movne_00a2d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013cc8, text +0x013b48.
extern "C" __value_in_regs Words resort_add_01fd70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 157u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d30, text +0x013bb0.
extern "C" __value_in_regs Words resort_rsb_020e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg1 << 8) - arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d90, text +0x013c10.
extern "C" __value_in_regs Words resort_add_0213b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d94, text +0x013c14.
extern "C" __value_in_regs Words resort_add_0213b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dc0, text +0x013c40.
extern "C" __value_in_regs Words resort_rsb_02168c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = (arg0 << 5) - arg0;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dcc, text +0x013c4c.
extern "C" __value_in_regs Words resort_add_021698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f68, text +0x013de8.
extern "C" __value_in_regs Words gts_add_008fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved9 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fb8, text +0x013e38.
extern "C" __value_in_regs Words resort_add_013fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014004, text +0x013e84.
extern "C" __value_in_regs Words resort_sub_014004(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140d0, text +0x013f50.
extern "C" __value_in_regs Words resort_ldr_014ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 124u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0140fc, text +0x013f7c.
extern "C" __value_in_regs Words resort_lsl_0140fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014100, text +0x013f80.
extern "C" __value_in_regs Words resort_lsl_014100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014104, text +0x013f84.
extern "C" __value_in_regs Words resort_lsr_014104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01410c, text +0x013f8c.
extern "C" __value_in_regs Words resort_lsr_01410c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 >> 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014110, text +0x013f90.
extern "C" __value_in_regs Words resort_rsb_014110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = (saved7 << 4) - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014114, text +0x013f94.
extern "C" __value_in_regs Words resort_rsb_014114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg2 << 5) - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014118, text +0x013f98.
extern "C" __value_in_regs Words resort_rsb_014118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg2 << 8) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141e8, text +0x014068.
extern "C" __value_in_regs Words resort_ldrb_0141e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned char *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141ec, text +0x01406c.
extern "C" __value_in_regs Words resort_ldrb_0141ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned char *>(temp + arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141f4, text +0x014074.
extern "C" __value_in_regs Words resort_add_0141f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 242u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014200, text +0x014080.
extern "C" __value_in_regs Words resort_add_014200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = saved5 + (temp << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014208, text +0x014088.
extern "C" __value_in_regs Words gts_ldrh_0120f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014220, text +0x0140a0.
extern "C" __value_in_regs Words resort_subgt_014220(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg3 = arg3 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014224, text +0x0140a4.
extern "C" __value_in_regs Words box_movle_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014228, text +0x0140a8.
extern "C" __value_in_regs Words resort_mulgt_014228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved5 = arg2 * arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014238, text +0x0140b8.
extern "C" __value_in_regs Words resort_ldrb_014238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01423c, text +0x0140bc.
extern "C" __value_in_regs Words resort_ldrb_01423c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014240, text +0x0140c0.
extern "C" __value_in_regs Words resort_mov_014240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = 3600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014244, text +0x0140c4.
extern "C" __value_in_regs Words resort_ldrb_014244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(saved4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014278, text +0x0140f8.
extern "C" __value_in_regs Words resort_asr_014278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = static_cast<int>(arg2) >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142a0, text +0x014120.
extern "C" __value_in_regs Words resort_asr_0142a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = static_cast<int>(temp) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142ac, text +0x01412c.
extern "C" __value_in_regs Words resort_add_0142ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = arg3 + (temp << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142b8, text +0x014138.
extern "C" __value_in_regs Words resort_strb_0142b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014340, text +0x0141c0.
extern "C" __value_in_regs Words box_str_01cc44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 156u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014698, text +0x014518.
extern "C" __value_in_regs Words resort_add_01d05c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 21760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01469c, text +0x01451c.
extern "C" __value_in_regs Words resort_strh_01469c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 220u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146ac, text +0x01452c.
extern "C" __value_in_regs Words resort_asr_0146d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(saved8) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146e8, text +0x014568.
extern "C" __value_in_regs Words resort_asr_0146e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = static_cast<int>(saved10) >> 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146f4, text +0x014574.
extern "C" __value_in_regs Words resort_asr_0146f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = static_cast<int>(saved8) >> 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01474c, text +0x0145cc.
extern "C" __value_in_regs Words resort_ldr_0147d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0148bc, text +0x01473c.
extern "C" __value_in_regs Words resort_strb_014a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 54u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0148c0, text +0x014740.
extern "C" __value_in_regs Words resort_strb_0148c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0148cc, text +0x01474c.
extern "C" __value_in_regs Words resort_ldrb_014bd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 54u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01492c, text +0x0147ac.
extern "C" __value_in_regs Words resort_strb_014be0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 54u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014994, text +0x014814.
extern "C" __value_in_regs Words resort_add_014bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014998, text +0x014818.
extern "C" __value_in_regs Words resort_ldrb_014bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 36u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149cc, text +0x01484c.
extern "C" __value_in_regs Words resort_cmneq_014a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && (arg0 + 1u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a5c, text +0x0148dc.
extern "C" __value_in_regs Words resort_strb_014a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a78, text +0x0148f8.
extern "C" __value_in_regs Words resort_strb_014a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a80, text +0x014900.
extern "C" __value_in_regs Words resort_ldrb_014a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 77u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014a90, text +0x014910.
extern "C" __value_in_regs Words resort_strbeq_014a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014b20, text +0x0149a0.
extern "C" __value_in_regs Words resort_strb_014b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 77u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014b84, text +0x014a04.
extern "C" __value_in_regs Words resort_strbeq_014b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 53u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014b88, text +0x014a08.
extern "C" __value_in_regs Words resort_strbeq_014b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 54u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c70, text +0x014af0.
extern "C" __value_in_regs Words box_ldrb_02290c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014c8c, text +0x014b0c.
extern "C" __value_in_regs Words resort_add_014c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cbc, text +0x014b3c.
extern "C" __value_in_regs Words box_strb_0229a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 168u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e00, text +0x014c80.
extern "C" __value_in_regs Words resort_add_014e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved10 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f70, text +0x014df0.
extern "C" __value_in_regs Words resort_ldrb_014f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f8c, text +0x014e0c.
extern "C" __value_in_regs Words resort_mov_014f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fb4, text +0x014e34.
extern "C" __value_in_regs Words resort_str_014fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 204u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fc0, text +0x014e40.
extern "C" __value_in_regs Words resort_strb_014fc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 180u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015048, text +0x014ec8.
extern "C" __value_in_regs Words resort_ldr_015284(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0150f0, text +0x014f70.
extern "C" __value_in_regs Words resort_ldr_01518c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 232u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0153d4, text +0x015254.
extern "C" __value_in_regs Words resort_ldr_0226cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 740u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0153dc, text +0x01525c.
extern "C" __value_in_regs Words resort_ldr_0226d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0154c0, text +0x015340.
extern "C" __value_in_regs Words resort_ldr_0154c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 700u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0154f4, text +0x015374.
extern "C" __value_in_regs Words resort_ldr_0154f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 1624u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0154f8, text +0x015378.
extern "C" __value_in_regs Words resort_add_0154f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0154fc, text +0x01537c.
extern "C" __value_in_regs Words resort_add_017650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015518, text +0x015398.
extern "C" __value_in_regs Words resort_ldr_015518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015550, text +0x0153d0.
extern "C" __value_in_regs Words resort_ldr_015550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015554, text +0x0153d4.
extern "C" __value_in_regs Words resort_ldr_015554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015560, text +0x0153e0.
extern "C" __value_in_regs Words resort_ldr_015560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015570, text +0x0153f0.
extern "C" __value_in_regs Words resort_ldr_0156fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01557c, text +0x0153fc.
extern "C" __value_in_regs Words resort_ldr_01557c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 1072u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0155a0, text +0x015420.
extern "C" __value_in_regs Words resort_add_0156b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0155a4, text +0x015424.
extern "C" __value_in_regs Words resort_ldr_019b8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0155d8, text +0x015458.
extern "C" __value_in_regs Words resort_ldr_019a74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015608, text +0x015488.
extern "C" __value_in_regs Words resort_add_015608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01560c, text +0x01548c.
extern "C" __value_in_regs Words resort_ldrb_01560c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 1348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01561c, text +0x01549c.
extern "C" __value_in_regs Words resort_ldr_01561c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01562c, text +0x0154ac.
extern "C" __value_in_regs Words resort_strb_01562c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 1348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015640, text +0x0154c0.
extern "C" __value_in_regs Words resort_strb_015640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 3378u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015644, text +0x0154c4.
extern "C" __value_in_regs Words resort_ldr_015644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015668, text +0x0154e8.
extern "C" __value_in_regs Words resort_ldr_019da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015690, text +0x015510.
extern "C" __value_in_regs Words resort_ldr_015690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0156b8, text +0x015538.
extern "C" __value_in_regs Words resort_ldr_019e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0156ec, text +0x01556c.
extern "C" __value_in_regs Words resort_ldr_019e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015734, text +0x0155b4.
extern "C" __value_in_regs Words resort_strne_015734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 116u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015760, text +0x0155e0.
extern "C" __value_in_regs Words box_mov_010664(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015780, text +0x015600.
extern "C" __value_in_regs Words resort_movcc_015780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved10 = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015784, text +0x015604.
extern "C" __value_in_regs Words resort_movcc_015784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved9 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015974, text +0x0157f4.
extern "C" __value_in_regs Words resort_add_015974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015990, text +0x015810.
extern "C" __value_in_regs Words resort_ldr_015990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + (arg0 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a6c, text +0x0158ec.
extern "C" __value_in_regs Words resort_addne_015a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved11 = arg0 + 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a8c, text +0x01590c.
extern "C" __value_in_regs Words box_ldr_025b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a9c, text +0x01591c.
extern "C" __value_in_regs Words box_add_025b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015ab4, text +0x015934.
extern "C" __value_in_regs Words resort_movhi_015ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved5 = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015abc, text +0x01593c.
extern "C" __value_in_regs Words resort_movhi_015abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        saved9 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b08, text +0x015988.
extern "C" __value_in_regs Words resort_ldr_015b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b48, text +0x0159c8.
extern "C" __value_in_regs Words box_add_020ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b4c, text +0x0159cc.
extern "C" __value_in_regs Words resort_ldrb_015b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 88u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b58, text +0x0159d8.
extern "C" __value_in_regs Words box_cmp_015c24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 5u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b78, text +0x0159f8.
extern "C" __value_in_regs Words resort_ldrb_015b78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015b7c, text +0x0159fc.
extern "C" __value_in_regs Words resort_cmp_015b7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c28, text +0x015aa8.
extern "C" __value_in_regs Words resort_add_015c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cb4, text +0x015b34.
extern "C" __value_in_regs Words resort_mov_01e184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 99u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cb8, text +0x015b38.
extern "C" __value_in_regs Words resort_mov_015cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cd4, text +0x015b54.
extern "C" __value_in_regs Words resort_strb_015cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d14, text +0x015b94.
extern "C" __value_in_regs Words gts_ldrb_003d20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d30, text +0x015bb0.
extern "C" __value_in_regs Words gts_strb_003fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 136u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d98, text +0x015c18.
extern "C" __value_in_regs Words resort_add_015d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015da4, text +0x015c24.
extern "C" __value_in_regs Words resort_ldr_015da4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015db0, text +0x015c30.
extern "C" __value_in_regs Words resort_add_015db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f34, text +0x015db4.
extern "C" __value_in_regs Words resort_strb_015f34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 100u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f80, text +0x015e00.
extern "C" __value_in_regs Words box_cmp_01af00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 17u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01608c, text +0x015f0c.
extern "C" __value_in_regs Words resort_strbeq_01608c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 102u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016148, text +0x015fc8.
extern "C" __value_in_regs Words resort_lsl_016148(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 25u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016150, text +0x015fd0.
extern "C" __value_in_regs Words resort_add_016150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01615c, text +0x015fdc.
extern "C" __value_in_regs Words resort_ldrhi_01615c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg2 = *reinterpret_cast<unsigned *>(saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0161a0, text +0x016020.
extern "C" __value_in_regs Words box_mov_01c8b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 245u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0161e4, text +0x016064.
extern "C" __value_in_regs Words resort_bic_0161e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0161e8, text +0x016068.
extern "C" __value_in_regs Words resort_orr_0161e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 | arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016290, text +0x016110.
extern "C" __value_in_regs Words resort_lsl_016290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016298, text +0x016118.
extern "C" __value_in_regs Words resort_bic_016298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 & ~65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016310, text +0x016190.
extern "C" __value_in_regs Words box_strb_01c704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 102u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016318, text +0x016198.
extern "C" __value_in_regs Words resort_ldrb_016318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016320, text +0x0161a0.
extern "C" __value_in_regs Words box_ldrb_012bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016328, text +0x0161a8.
extern "C" __value_in_regs Words resort_strbeq_016328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(arg0 + 101u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016348, text +0x0161c8.
extern "C" __value_in_regs Words resort_strb_016348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 101u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0163ec, text +0x01626c.
extern "C" __value_in_regs Words resort_strb_0163ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 100u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016474, text +0x0162f4.
extern "C" __value_in_regs Words resort_str_016474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 124u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016478, text +0x0162f8.
extern "C" __value_in_regs Words box_str_00ad50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 128u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016584, text +0x016404.
extern "C" __value_in_regs Words resort_add_01659c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016588, text +0x016408.
extern "C" __value_in_regs Words resort_add_016588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 + (arg0 << 8);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01658c, text +0x01640c.
extern "C" __value_in_regs Words resort_add_01658c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016594, text +0x016414.
extern "C" __value_in_regs Words resort_strh_016594(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(saved6) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016598, text +0x016418.
extern "C" __value_in_regs Words resort_ldr_016598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 104u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165a0, text +0x016420.
extern "C" __value_in_regs Words resort_add_0165a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165a4, text +0x016424.
extern "C" __value_in_regs Words resort_add_0165a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (saved6 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165a8, text +0x016428.
extern "C" __value_in_regs Words resort_add_0165a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165ac, text +0x01642c.
extern "C" __value_in_regs Words box_cmpcc_014450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3 && arg3 == 30u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165b4, text +0x016434.
extern "C" __value_in_regs Words resort_strh_0165b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165c4, text +0x016444.
extern "C" __value_in_regs Words resort_add_0165c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 30u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165d0, text +0x016450.
extern "C" __value_in_regs Words resort_mov_0165dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 960u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165ec, text +0x01646c.
extern "C" __value_in_regs Words resort_cmp_01682c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 960u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0165f0, text +0x016470.
extern "C" __value_in_regs Words resort_add_0165f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016600, text +0x016480.
extern "C" __value_in_regs Words resort_strh_016600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01660c, text +0x01648c.
extern "C" __value_in_regs Words resort_strh_01660c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016638, text +0x0164b8.
extern "C" __value_in_regs Words resort_lsr_016638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01667c, text +0x0164fc.
extern "C" __value_in_regs Words resort_add_020eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01668c, text +0x01650c.
extern "C" __value_in_regs Words box_lsr_0235b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166c8, text +0x016548.
extern "C" __value_in_regs Words resort_add_0166c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166d4, text +0x016554.
extern "C" __value_in_regs Words resort_add_0166d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166e8, text +0x016568.
extern "C" __value_in_regs Words resort_add_0166e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 22016u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166f0, text +0x016570.
extern "C" __value_in_regs Words resort_add_0166f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + 97u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166f8, text +0x016578.
extern "C" __value_in_regs Words resort_ldrb_0166f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved10 = *reinterpret_cast<unsigned char *>(temp);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166fc, text +0x01657c.
extern "C" __value_in_regs Words resort_add_0166fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 20480u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016700, text +0x016580.
extern "C" __value_in_regs Words resort_add_016700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 1632u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016704, text +0x016584.
extern "C" __value_in_regs Words resort_ldr_016704(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + (arg3 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016708, text +0x016588.
extern "C" __value_in_regs Words resort_ldrb_016708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01670c, text +0x01658c.
extern "C" __value_in_regs Words resort_ldr_01670c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg1 + (saved10 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016718, text +0x016598.
extern "C" __value_in_regs Words resort_add_016718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016724, text +0x0165a4.
extern "C" __value_in_regs Words resort_sub_016724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp - (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016754, text +0x0165d4.
extern "C" __value_in_regs Words resort_add_0167f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016998, text +0x016818.
extern "C" __value_in_regs Words resort_add_016998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0169a0, text +0x016820.
extern "C" __value_in_regs Words resort_add_0169a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a08, text +0x016888.
extern "C" __value_in_regs Words resort_addeq_016a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = saved7 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a0c, text +0x01688c.
extern "C" __value_in_regs Words resort_andeq_016a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved7 = arg0 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a64, text +0x0168e4.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a6c, text +0x0168ec.
extern "C" __value_in_regs Words resort_add_016a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a78, text +0x0168f8.
extern "C" __value_in_regs Words resort_add_016a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016aa4, text +0x016924.
extern "C" __value_in_regs Words resort_ldr_016aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved10 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016aac, text +0x01692c.
extern "C" __value_in_regs Words resort_add_016aac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 76u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ad8, text +0x016958.
extern "C" __value_in_regs Words resort_add_016ad8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016af0, text +0x016970.
extern "C" __value_in_regs Words resort_ldreq_016af0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b00, text +0x016980.
extern "C" __value_in_regs Words resort_ldr_016b00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016b04, text +0x016984.
extern "C" __value_in_regs Words resort_ldr_016b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg3 = *reinterpret_cast<unsigned *>(temp + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016bc4, text +0x016a44.
extern "C" __value_in_regs Words resort_ldrb_016bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 100u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c5c, text +0x016adc.
extern "C" __value_in_regs Words resort_strbeq_016c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 29u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c6c, text +0x016aec.
extern "C" __value_in_regs Words resort_strbeq_016c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 29u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c80, text +0x016b00.
extern "C" __value_in_regs Words resort_ldreq_016c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c8c, text +0x016b0c.
extern "C" __value_in_regs Words resort_ldreq_016c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 16u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016c98, text +0x016b18.
extern "C" __value_in_regs Words resort_strb_016c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 28u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d0c, text +0x016b8c.
extern "C" __value_in_regs Words resort_strb_016d0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 36u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d24, text +0x016ba4.
extern "C" __value_in_regs Words resort_add_016d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 504u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d28, text +0x016ba8.
extern "C" __value_in_regs Words resort_add_016d28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 536u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d88, text +0x016c08.
extern "C" __value_in_regs Words resort_add_016d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 568u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d8c, text +0x016c0c.
extern "C" __value_in_regs Words resort_add_016d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016dec, text +0x016c6c.
extern "C" __value_in_regs Words resort_add_016dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 440u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016df0, text +0x016c70.
extern "C" __value_in_regs Words resort_add_016df0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 472u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ed0, text +0x016d50.
extern "C" __value_in_regs Words resort_str_016ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + (arg0 << 2)) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ed4, text +0x016d54.
extern "C" __value_in_regs Words resort_and_016fb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 & 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016efc, text +0x016d7c.
extern "C" __value_in_regs Words resort_sub_020024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 - 7u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f04, text +0x016d84.
extern "C" __value_in_regs Words resort_ldrls_016f04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f08, text +0x016d88.
extern "C" __value_in_regs Words resort_ldrhi_016f08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f14, text +0x016d94.
extern "C" __value_in_regs Words resort_strls_016f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 <= arg3)
        *reinterpret_cast<unsigned *>(saved5 + 4u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016f18, text +0x016d98.
extern "C" __value_in_regs Words resort_strhi_016f18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 > arg3)
        *reinterpret_cast<unsigned *>(saved5) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01707c, text +0x016efc.
extern "C" __value_in_regs Words box_lsl_005690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 << 16u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0170d8, text +0x016f58.
extern "C" __value_in_regs Words gts_strb_0060d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017134, text +0x016fb4.
extern "C" __value_in_regs Words resort_ldr_017134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved8 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017200, text +0x017080.
extern "C" __value_in_regs Words resort_str_017200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 736u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017250, text +0x0170d0.
extern "C" __value_in_regs Words resort_add_017250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017254, text +0x0170d4.
extern "C" __value_in_regs Words resort_str_017254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1336u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017260, text +0x0170e0.
extern "C" __value_in_regs Words resort_ldr_017260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017310, text +0x017190.
extern "C" __value_in_regs Words resort_add_017310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017314, text +0x017194.
extern "C" __value_in_regs Words resort_ldr_017314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1856u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01731c, text +0x01719c.
extern "C" __value_in_regs Words resort_add_01731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved8 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017328, text +0x0171a8.
extern "C" __value_in_regs Words resort_add_017328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0173f4, text +0x017274.
extern "C" __value_in_regs Words resort_add_0173f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017418, text +0x017298.
extern "C" __value_in_regs Words resort_ldr_01a27c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017538, text +0x0173b8.
extern "C" __value_in_regs Words resort_add_017538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01753c, text +0x0173bc.
extern "C" __value_in_regs Words resort_ldr_01c2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017548, text +0x0173c8.
extern "C" __value_in_regs Words resort_ldr_017548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017554, text +0x0173d4.
extern "C" __value_in_regs Words resort_ldr_017554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + 844u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017560, text +0x0173e0.
extern "C" __value_in_regs Words resort_ldr_017560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 852u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01766c, text +0x0174ec.
extern "C" __value_in_regs Words resort_ldr_01766c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 672u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0176ec, text +0x01756c.
extern "C" __value_in_regs Words resort_ldrb_0176ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 3418u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017700, text +0x017580.
extern "C" __value_in_regs Words resort_ldr_01858c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01773c, text +0x0175bc.
extern "C" __value_in_regs Words resort_str_01773c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 336u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017744, text +0x0175c4.
extern "C" __value_in_regs Words resort_strb_017744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3418u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017750, text +0x0175d0.
extern "C" __value_in_regs Words resort_add_017750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017778, text +0x0175f8.
extern "C" __value_in_regs Words resort_ldr_0185d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2412u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017790, text +0x017610.
extern "C" __value_in_regs Words resort_ldr_0185e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3420u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0177b8, text +0x017638.
extern "C" __value_in_regs Words resort_add_01a880(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017818, text +0x017698.
extern "C" __value_in_regs Words resort_ldrb_018734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017860, text +0x0176e0.
extern "C" __value_in_regs Words resort_add_019650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01786c, text +0x0176ec.
extern "C" __value_in_regs Words resort_str_01786c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 644u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017894, text +0x017714.
extern "C" __value_in_regs Words resort_str_017894(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 648u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178cc, text +0x01774c.
extern "C" __value_in_regs Words resort_str_0178cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0178fc, text +0x01777c.
extern "C" __value_in_regs Words resort_str_0178fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1636u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017908, text +0x017788.
extern "C" __value_in_regs Words resort_ldr_017908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 644u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017934, text +0x0177b4.
extern "C" __value_in_regs Words resort_ldreq_019724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1880u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017940, text +0x0177c0.
extern "C" __value_in_regs Words resort_ldreq_019730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1876u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01794c, text +0x0177cc.
extern "C" __value_in_regs Words resort_ldreq_01973c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1884u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017958, text +0x0177d8.
extern "C" __value_in_regs Words resort_ldrne_019748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1868u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01795c, text +0x0177dc.
extern "C" __value_in_regs Words resort_ldreq_01974c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1872u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017978, text +0x0177f8.
extern "C" __value_in_regs Words resort_add_019768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg2 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01797c, text +0x0177fc.
extern "C" __value_in_regs Words resort_ldrh_01976c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg3 + 12u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017980, text +0x017800.
extern "C" __value_in_regs Words resort_cmp_0197d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 6u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0179e4, text +0x017864.
extern "C" __value_in_regs Words resort_ldrh_0197d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned short *>(arg3 + 14u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0179f4, text +0x017874.
extern "C" __value_in_regs Words resort_cmp_0197e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a5c, text +0x0178dc.
extern "C" __value_in_regs Words resort_add_01e6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 612u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ba0, text +0x017a20.
extern "C" __value_in_regs Words resort_rsb_017ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1u - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017bac, text +0x017a2c.
extern "C" __value_in_regs Words resort_ldr_017bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017bec, text +0x017a6c.
extern "C" __value_in_regs Words resort_ldrb_017bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 3417u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c30, text +0x017ab0.
extern "C" __value_in_regs Words box_ldr_022198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c40, text +0x017ac0.
extern "C" __value_in_regs Words resort_add_017c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c54, text +0x017ad4.
extern "C" __value_in_regs Words resort_add_017c54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (saved5 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c5c, text +0x017adc.
extern "C" __value_in_regs Words resort_add_017c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = arg1 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c70, text +0x017af0.
extern "C" __value_in_regs Words resort_strb_017c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3416u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c74, text +0x017af4.
extern "C" __value_in_regs Words resort_ldr_017c74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + (saved5 << 5));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c80, text +0x017b00.
extern "C" __value_in_regs Words resort_str_017c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2424u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c88, text +0x017b08.
extern "C" __value_in_regs Words resort_add_017c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c90, text +0x017b10.
extern "C" __value_in_regs Words resort_str_017c90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2428u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017c94, text +0x017b14.
extern "C" __value_in_regs Words resort_ldr_017c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg1 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ca0, text +0x017b20.
extern "C" __value_in_regs Words resort_str_017ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2432u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017cdc, text +0x017b5c.
extern "C" __value_in_regs Words gts_add_013110(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (saved5 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ce4, text +0x017b64.
extern "C" __value_in_regs Words resort_ldr_017ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ce8, text +0x017b68.
extern "C" __value_in_regs Words resort_add_017ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d34, text +0x017bb4.
extern "C" __value_in_regs Words resort_add_017d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + (arg0 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d38, text +0x017bb8.
extern "C" __value_in_regs Words resort_add_017d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved6 = temp + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d4c, text +0x017bcc.
extern "C" __value_in_regs Words resort_ldr_017d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d58, text +0x017bd8.
extern "C" __value_in_regs Words resort_ldreq_017d58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1880u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d64, text +0x017be4.
extern "C" __value_in_regs Words resort_ldreq_017d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1876u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d70, text +0x017bf0.
extern "C" __value_in_regs Words resort_ldreq_017d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1884u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d7c, text +0x017bfc.
extern "C" __value_in_regs Words resort_ldrne_017d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1868u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d80, text +0x017c00.
extern "C" __value_in_regs Words resort_ldreq_017d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 1872u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017da0, text +0x017c20.
extern "C" __value_in_regs Words resort_ldrh_017da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(arg3 + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e08, text +0x017c88.
extern "C" __value_in_regs Words resort_ldrh_017e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(arg3 + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e28, text +0x017ca8.
extern "C" __value_in_regs Words box_cmpeq_009810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved4 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e9c, text +0x017d1c.
extern "C" __value_in_regs Words resort_tst_018824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 & 255u) == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017eb8, text +0x017d38.
extern "C" __value_in_regs Words box_sub_00933c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ec0, text +0x017d40.
extern "C" __value_in_regs Words resort_add_017ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ecc, text +0x017d4c.
extern "C" __value_in_regs Words resort_add_017ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f14, text +0x017d94.
extern "C" __value_in_regs Words resort_str_017f14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 668u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f44, text +0x017dc4.
extern "C" __value_in_regs Words resort_str_017f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 672u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f60, text +0x017de0.
extern "C" __value_in_regs Words resort_str_017f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f7c, text +0x017dfc.
extern "C" __value_in_regs Words resort_ldr_017f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f80, text +0x017e00.
extern "C" __value_in_regs Words resort_add_017f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ff0, text +0x017e70.
extern "C" __value_in_regs Words resort_sub_017ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01802c, text +0x017eac.
extern "C" __value_in_regs Words resort_str_01802c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 636u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018058, text +0x017ed8.
extern "C" __value_in_regs Words resort_mov_018058(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = 31u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018064, text +0x017ee4.
extern "C" __value_in_regs Words resort_str_018064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 640u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01809c, text +0x017f1c.
extern "C" __value_in_regs Words resort_ldr_01809c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0180b8, text +0x017f38.
extern "C" __value_in_regs Words resort_ldr_0180b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 640u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181a8, text +0x018028.
extern "C" __value_in_regs Words resort_cmp_0181a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 4u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181ac, text +0x01802c.
extern "C" __value_in_regs Words resort_cmpeq_0181ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3 && saved5 == 2u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0181dc, text +0x01805c.
extern "C" __value_in_regs Words resort_ldr_0181dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018234, text +0x0180b4.
extern "C" __value_in_regs Words resort_ldrb_018234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 3417u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018240, text +0x0180c0.
extern "C" __value_in_regs Words resort_ldrb_018240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg0 + 3416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018244, text +0x0180c4.
extern "C" __value_in_regs Words resort_add_018244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018248, text +0x0180c8.
extern "C" __value_in_regs Words resort_add_018248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01827c, text +0x0180fc.
extern "C" __value_in_regs Words resort_add_01c6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018290, text +0x018110.
extern "C" __value_in_regs Words resort_add_01c68c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182a0, text +0x018120.
extern "C" __value_in_regs Words resort_ldr_01900c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182bc, text +0x01813c.
extern "C" __value_in_regs Words resort_ldrb_0182bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned char *>(arg3);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182c0, text +0x018140.
extern "C" __value_in_regs Words resort_ldr_0182c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182cc, text +0x01814c.
extern "C" __value_in_regs Words resort_mov_01b3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = 20u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182d0, text +0x018150.
extern "C" __value_in_regs Words resort_add_0182d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    arg2 = temp + (arg2 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182d4, text +0x018154.
extern "C" __value_in_regs Words resort_add_0182d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182e0, text +0x018160.
extern "C" __value_in_regs Words resort_str_0182e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 336u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182e4, text +0x018164.
extern "C" __value_in_regs Words resort_strb_0182e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3417u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018314, text +0x018194.
extern "C" __value_in_regs Words resort_add_018314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01831c, text +0x01819c.
extern "C" __value_in_regs Words resort_str_01831c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018348, text +0x0181c8.
extern "C" __value_in_regs Words resort_ldr_018370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01835c, text +0x0181dc.
extern "C" __value_in_regs Words resort_ldr_01835c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 156u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183e4, text +0x018264.
extern "C" __value_in_regs Words resort_str_0183e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2400u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018430, text +0x0182b0.
extern "C" __value_in_regs Words resort_str_018430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 616u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01844c, text +0x0182cc.
extern "C" __value_in_regs Words resort_str_01844c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 620u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018468, text +0x0182e8.
extern "C" __value_in_regs Words resort_str_018468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 624u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018484, text +0x018304.
extern "C" __value_in_regs Words resort_str_018484(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 628u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0184a0, text +0x018320.
extern "C" __value_in_regs Words resort_str_0184a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 632u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0184e8, text +0x018368.
extern "C" __value_in_regs Words resort_add_0184e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 3328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0184f4, text +0x018374.
extern "C" __value_in_regs Words resort_ldrb_0184f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 89u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018500, text +0x018380.
extern "C" __value_in_regs Words resort_ldrb_018500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg0 + 90u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018510, text +0x018390.
extern "C" __value_in_regs Words resort_add_018510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018514, text +0x018394.
extern "C" __value_in_regs Words resort_add_018514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018528, text +0x0183a8.
extern "C" __value_in_regs Words resort_str_018528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3420u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018530, text +0x0183b0.
extern "C" __value_in_regs Words resort_strh_018530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 96u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018534, text +0x0183b4.
extern "C" __value_in_regs Words resort_strh_018534(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 98u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018544, text +0x0183c4.
extern "C" __value_in_regs Words resort_ldrsh_018544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<short *>(arg0 + 98u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018548, text +0x0183c8.
extern "C" __value_in_regs Words box_ldrh_020aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg0 + 96u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018560, text +0x0183e0.
extern "C" __value_in_regs Words resort_strh_018560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 96u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018564, text +0x0183e4.
extern "C" __value_in_regs Words resort_ldr_018564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(saved4 + 3420u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01856c, text +0x0183ec.
extern "C" __value_in_regs Words resort_add_01856c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018570, text +0x0183f0.
extern "C" __value_in_regs Words resort_rsblt_018570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg1 = 0u - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01857c, text +0x0183fc.
extern "C" __value_in_regs Words resort_cmp_01857c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 120u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018580, text +0x018400.
extern "C" __value_in_regs Words resort_rsbge_018580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg1 = 0u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018584, text +0x018404.
extern "C" __value_in_regs Words resort_strhge_018584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        *reinterpret_cast<unsigned short *>(arg0 + 98u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018660, text +0x0184e0.
extern "C" __value_in_regs Words resort_ldr_0186a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01867c, text +0x0184fc.
extern "C" __value_in_regs Words resort_ldr_0186c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 812u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018680, text +0x018500.
extern "C" __value_in_regs Words resort_ldrb_018680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 137u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018690, text +0x018510.
extern "C" __value_in_regs Words resort_ldr_018690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0186cc, text +0x01854c.
extern "C" __value_in_regs Words resort_strb_0186cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 137u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187fc, text +0x01867c.
extern "C" __value_in_regs Words resort_ldr_018814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018834, text +0x0186b4.
extern "C" __value_in_regs Words resort_addgt_018834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = saved9 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018838, text +0x0186b8.
extern "C" __value_in_regs Words resort_addgt_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        arg0 = arg0 + 804u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018844, text +0x0186c4.
extern "C" __value_in_regs Words box_add_024258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (saved8 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018850, text +0x0186d0.
extern "C" __value_in_regs Words resort_ldrsb_018850(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg0 + 65u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018858, text +0x0186d8.
extern "C" __value_in_regs Words resort_ldrheq_018858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned short *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018868, text +0x0186e8.
extern "C" __value_in_regs Words resort_add_018868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved9 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01886c, text +0x0186ec.
extern "C" __value_in_regs Words resort_ldrheq_01886c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned short *>(arg0 + 60u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018874, text +0x0186f4.
extern "C" __value_in_regs Words resort_ldr_018874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 2568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018888, text +0x018708.
extern "C" __value_in_regs Words resort_ldr_018eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188a4, text +0x018724.
extern "C" __value_in_regs Words resort_str_018d18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2568u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188c0, text +0x018740.
extern "C" __value_in_regs Words resort_ldr_018f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188d0, text +0x018750.
extern "C" __value_in_regs Words resort_ldr_0188d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 3004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188d4, text +0x018754.
extern "C" __value_in_regs Words resort_add_0188d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved11 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188d8, text +0x018758.
extern "C" __value_in_regs Words resort_add_0188d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 956u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188f0, text +0x018770.
extern "C" __value_in_regs Words resort_ldr_0188f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 3088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0188f4, text +0x018774.
extern "C" __value_in_regs Words resort_add_018a7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved11 + 3088u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01890c, text +0x01878c.
extern "C" __value_in_regs Words resort_ldr_01890c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 2836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018928, text +0x0187a8.
extern "C" __value_in_regs Words resort_str_018928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2836u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01892c, text +0x0187ac.
extern "C" __value_in_regs Words resort_ldr_01892c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved11 + 2920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018948, text +0x0187c8.
extern "C" __value_in_regs Words resort_str_018948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2920u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01894c, text +0x0187cc.
extern "C" __value_in_regs Words resort_ldr_018ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01896c, text +0x0187ec.
extern "C" __value_in_regs Words resort_add_01896c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (saved8 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018978, text +0x0187f8.
extern "C" __value_in_regs Words resort_ldr_018978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 3176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018980, text +0x018800.
extern "C" __value_in_regs Words resort_ldr_018a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved9 + 3172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a00, text +0x018880.
extern "C" __value_in_regs Words resort_sub_018a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 - arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018a78, text +0x0188f8.
extern "C" __value_in_regs Words resort_ldr_018a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 3180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b24, text +0x0189a4.
extern "C" __value_in_regs Words resort_add_018b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b88, text +0x018a08.
extern "C" __value_in_regs Words resort_ldr_018b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + 3004u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b98, text +0x018a18.
extern "C" __value_in_regs Words resort_ldr_018c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(saved9 + 3368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c3c, text +0x018abc.
extern "C" __value_in_regs Words resort_str_018c3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2836u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018c40, text +0x018ac0.
extern "C" __value_in_regs Words resort_ldr_018c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + 3088u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d04, text +0x018b84.
extern "C" __value_in_regs Words resort_str_018d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2920u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d3c, text +0x018bbc.
extern "C" __value_in_regs Words resort_strne_018d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved11 + 2568u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d4c, text +0x018bcc.
extern "C" __value_in_regs Words resort_ldr_018df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved9 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d60, text +0x018be0.
extern "C" __value_in_regs Words resort_ldr_018e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(arg0 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018dbc, text +0x018c3c.
extern "C" __value_in_regs Words resort_add_018e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018dc0, text +0x018c40.
extern "C" __value_in_regs Words resort_ldr_018dc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 2836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018dc4, text +0x018c44.
extern "C" __value_in_regs Words resort_add_018e70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + 784u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018de0, text +0x018c60.
extern "C" __value_in_regs Words resort_strb_018e8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 488u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018e6c, text +0x018cec.
extern "C" __value_in_regs Words resort_ldr_018e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 2920u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018eb4, text +0x018d34.
extern "C" __value_in_regs Words resort_ldr_018eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + 752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018eb8, text +0x018d38.
extern "C" __value_in_regs Words resort_add_018eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved11 + 2752u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ed4, text +0x018d54.
extern "C" __value_in_regs Words resort_str_018f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved11 + 2652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ed8, text +0x018d58.
extern "C" __value_in_regs Words resort_ldr_018ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved11 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f74, text +0x018df4.
extern "C" __value_in_regs Words resort_add_018f74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved9 + (saved8 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018f78, text +0x018df8.
extern "C" __value_in_regs Words resort_ldr_018f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018fd4, text +0x018e54.
extern "C" __value_in_regs Words resort_str_018fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2568u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019010, text +0x018e90.
extern "C" __value_in_regs Words resort_ldr_019010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019018, text +0x018e98.
extern "C" __value_in_regs Words resort_ldreq_019018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1880u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019024, text +0x018ea4.
extern "C" __value_in_regs Words resort_ldreq_019024(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1876u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019030, text +0x018eb0.
extern "C" __value_in_regs Words resort_ldreq_019030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1884u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01903c, text +0x018ebc.
extern "C" __value_in_regs Words resort_ldrne_01903c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1868u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019040, text +0x018ec0.
extern "C" __value_in_regs Words resort_ldreq_019040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg0 = *reinterpret_cast<unsigned *>(arg0 + 1872u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01905c, text +0x018edc.
extern "C" __value_in_regs Words resort_add_01905c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg3 << 4);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019060, text +0x018ee0.
extern "C" __value_in_regs Words resort_ldrh_019060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned short *>(temp + 12u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190c8, text +0x018f48.
extern "C" __value_in_regs Words resort_ldrh_0190c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = *reinterpret_cast<unsigned short *>(temp + 14u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190d8, text +0x018f58.
extern "C" __value_in_regs Words resort_cmp_0190d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 == 100u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190ec, text +0x018f6c.
extern "C" __value_in_regs Words resort_ldr_0190ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + (arg3 << 4));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019124, text +0x018fa4.
extern "C" __value_in_regs Words resort_ldrb_019124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 3378u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019150, text +0x018fd0.
extern "C" __value_in_regs Words resort_ldrh_019150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01915c, text +0x018fdc.
extern "C" __value_in_regs Words resort_add_01915c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019160, text +0x018fe0.
extern "C" __value_in_regs Words resort_ldrb_019160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 1348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019178, text +0x018ff8.
extern "C" __value_in_regs Words resort_strb_019178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 1348u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019188, text +0x019008.
extern "C" __value_in_regs Words resort_ldr_019188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019190, text +0x019010.
extern "C" __value_in_regs Words resort_add_01ab74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 312u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191a0, text +0x019020.
extern "C" __value_in_regs Words resort_ldr_0191a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1856u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191a8, text +0x019028.
extern "C" __value_in_regs Words resort_add_0191a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191ac, text +0x01902c.
extern "C" __value_in_regs Words resort_add_0191ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + (arg1 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0191d8, text +0x019058.
extern "C" __value_in_regs Words resort_ldr_0191d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019248, text +0x0190c8.
extern "C" __value_in_regs Words resort_ldr_019248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 740u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01927c, text +0x0190fc.
extern "C" __value_in_regs Words resort_str_01927c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1340u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019280, text +0x019100.
extern "C" __value_in_regs Words resort_strb_019280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved7 + 1349u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019298, text +0x019118.
extern "C" __value_in_regs Words resort_strb_019298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 1348u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01929c, text +0x01911c.
extern "C" __value_in_regs Words resort_ldr_01929c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192ec, text +0x01916c.
extern "C" __value_in_regs Words resort_str_0192ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3388u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0192f4, text +0x019174.
extern "C" __value_in_regs Words resort_ldr_0192f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019300, text +0x019180.
extern "C" __value_in_regs Words resort_ldr_019300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019308, text +0x019188.
extern "C" __value_in_regs Words resort_ldr_019308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019318, text +0x019198.
extern "C" __value_in_regs Words resort_add_019318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019324, text +0x0191a4.
extern "C" __value_in_regs Words resort_add_019324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved5 = temp + (saved5 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01932c, text +0x0191ac.
extern "C" __value_in_regs Words resort_ldrb_019efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 2745u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019344, text +0x0191c4.
extern "C" __value_in_regs Words resort_add_019344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 2560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019348, text +0x0191c8.
extern "C" __value_in_regs Words resort_add_01a7a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019350, text +0x0191d0.
extern "C" __value_in_regs Words resort_ldr_019350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1892u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019360, text +0x0191e0.
extern "C" __value_in_regs Words resort_ldrh_019360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg1 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01936c, text +0x0191ec.
extern "C" __value_in_regs Words resort_ldrh_01936c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg2 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019378, text +0x0191f8.
extern "C" __value_in_regs Words resort_add_019378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved6 + (arg0 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01937c, text +0x0191fc.
extern "C" __value_in_regs Words resort_ldrb_01937c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned char *>(saved4 + 2742u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019380, text +0x019200.
extern "C" __value_in_regs Words resort_ldrh_019380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg1 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019394, text +0x019214.
extern "C" __value_in_regs Words resort_add_019394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved4 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193a8, text +0x019228.
extern "C" __value_in_regs Words resort_add_019410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 5120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193ac, text +0x01922c.
extern "C" __value_in_regs Words resort_add_019414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0193e8, text +0x019268.
extern "C" __value_in_regs Words resort_cmp_0193e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 600u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019458, text +0x0192d8.
extern "C" __value_in_regs Words resort_strb_019458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019474, text +0x0192f4.
extern "C" __value_in_regs Words gts_add_0025fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019490, text +0x019310.
extern "C" __value_in_regs Words resort_strb_019490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3379u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194cc, text +0x01934c.
extern "C" __value_in_regs Words resort_str_0194cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 792u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194d0, text +0x019350.
extern "C" __value_in_regs Words resort_ldr_0194d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194e4, text +0x019364.
extern "C" __value_in_regs Words resort_ldr_0194e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194fc, text +0x01937c.
extern "C" __value_in_regs Words resort_add_0194fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019510, text +0x019390.
extern "C" __value_in_regs Words resort_add_019510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019518, text +0x019398.
extern "C" __value_in_regs Words resort_add_019518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01951c, text +0x01939c.
extern "C" __value_in_regs Words resort_add_01951c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (arg0 << 5);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019520, text +0x0193a0.
extern "C" __value_in_regs Words resort_str_019520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 360u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019524, text +0x0193a4.
extern "C" __value_in_regs Words resort_ldr_019524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg1 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019528, text +0x0193a8.
extern "C" __value_in_regs Words resort_add_019528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01953c, text +0x0193bc.
extern "C" __value_in_regs Words resort_str_01953c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 376u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019544, text +0x0193c4.
extern "C" __value_in_regs Words resort_str_019544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 380u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019548, text +0x0193c8.
extern "C" __value_in_regs Words resort_ldr_019548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg1 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01954c, text +0x0193cc.
extern "C" __value_in_regs Words resort_str_01954c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 384u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019568, text +0x0193e8.
extern "C" __value_in_regs Words resort_strb_019568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3377u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019594, text +0x019414.
extern "C" __value_in_regs Words resort_addgt_01c3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019598, text +0x019418.
extern "C" __value_in_regs Words resort_addgt_01c3ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = saved7 + 804u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195a0, text +0x019420.
extern "C" __value_in_regs Words resort_ldr_01c3b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01965c, text +0x0194dc.
extern "C" __value_in_regs Words resort_str_01965c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 656u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019684, text +0x019504.
extern "C" __value_in_regs Words resort_str_019684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 660u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196bc, text +0x01953c.
extern "C" __value_in_regs Words resort_str_0196bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 664u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196ec, text +0x01956c.
extern "C" __value_in_regs Words resort_str_0196ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1660u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196f8, text +0x019578.
extern "C" __value_in_regs Words resort_ldr_0196f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196fc, text +0x01957c.
extern "C" __value_in_regs Words resort_add_01993c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 636u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197ec, text +0x01966c.
extern "C" __value_in_regs Words resort_ldr_019954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198a4, text +0x019724.
extern "C" __value_in_regs Words resort_str_0198a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 1660u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198b4, text +0x019734.
extern "C" __value_in_regs Words resort_ldr_0198b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 664u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198cc, text +0x01974c.
extern "C" __value_in_regs Words resort_str_0198cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 664u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198d0, text +0x019750.
extern "C" __value_in_regs Words resort_ldr_0198d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 656u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198e8, text +0x019768.
extern "C" __value_in_regs Words resort_str_0198e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 656u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198ec, text +0x01976c.
extern "C" __value_in_regs Words resort_ldr_0198ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019904, text +0x019784.
extern "C" __value_in_regs Words resort_str_019904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 660u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01997c, text +0x0197fc.
extern "C" __value_in_regs Words resort_rsb_01997c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 1u - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019988, text +0x019808.
extern "C" __value_in_regs Words resort_ldr_019988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199bc, text +0x01983c.
extern "C" __value_in_regs Words resort_ldr_0199bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 3360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a1c, text +0x01989c.
extern "C" __value_in_regs Words resort_ldr_019d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 2480u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019a94, text +0x019914.
extern "C" __value_in_regs Words resort_cmp_022304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 20u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019aec, text +0x01996c.
extern "C" __value_in_regs Words resort_ldr_019ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b44, text +0x0199c4.
extern "C" __value_in_regs Words resort_add_019bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + (saved5 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b48, text +0x0199c8.
extern "C" __value_in_regs Words resort_ldrb_019bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 1348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b58, text +0x0199d8.
extern "C" __value_in_regs Words resort_ldr_019bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b68, text +0x0199e8.
extern "C" __value_in_regs Words resort_strb_019bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 1348u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019b80, text +0x019a00.
extern "C" __value_in_regs Words resort_strb_019bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3378u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c2c, text +0x019aac.
extern "C" __value_in_regs Words resort_str_019c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3392u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c34, text +0x019ab4.
extern "C" __value_in_regs Words resort_ldr_019c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3392u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c38, text +0x019ab8.
extern "C" __value_in_regs Words resort_add_019c38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 3392u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019c40, text +0x019ac0.
extern "C" __value_in_regs Words resort_str_019c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3392u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019cc0, text +0x019b40.
extern "C" __value_in_regs Words resort_ldrb_019cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3377u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019d3c, text +0x019bbc.
extern "C" __value_in_regs Words resort_strb_019d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3377u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ddc, text +0x019c5c.
extern "C" __value_in_regs Words resort_ldr_019ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019de4, text +0x019c64.
extern "C" __value_in_regs Words resort_ldrne_019de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0 + 832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ecc, text +0x019d4c.
extern "C" __value_in_regs Words resort_strb_019ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3378u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019f08, text +0x019d88.
extern "C" __value_in_regs Words resort_ldr_01b5c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019f90, text +0x019e10.
extern "C" __value_in_regs Words resort_ldr_019f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2464u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fac, text +0x019e2c.
extern "C" __value_in_regs Words resort_ldr_01a9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fc8, text +0x019e48.
extern "C" __value_in_regs Words resort_ldr_019fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 3348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019fe8, text +0x019e68.
extern "C" __value_in_regs Words resort_str_019fe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2464u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a02c, text +0x019eac.
extern "C" __value_in_regs Words resort_str_01a02c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3348u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a03c, text +0x019ebc.
extern "C" __value_in_regs Words resort_strb_01a03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3364u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a040, text +0x019ec0.
extern "C" __value_in_regs Words resort_ldr_01a888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 3360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a050, text +0x019ed0.
extern "C" __value_in_regs Words resort_str_01a050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2464u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a0a8, text +0x019f28.
extern "C" __value_in_regs Words resort_ldr_01a0a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a100, text +0x019f80.
extern "C" __value_in_regs Words resort_sub_01a100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a108, text +0x019f88.
extern "C" __value_in_regs Words resort_addlt_01a108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a114, text +0x019f94.
extern "C" __value_in_regs Words resort_sub_01a114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a11c, text +0x019f9c.
extern "C" __value_in_regs Words resort_addlt_01a11c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg1 + 10u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a188, text +0x01a008.
extern "C" __value_in_regs Words resort_ldr_01a21c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 688u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a2c8, text +0x01a148.
extern "C" __value_in_regs Words resort_add_01a2c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a2d8, text +0x01a158.
extern "C" __value_in_regs Words resort_ldr_01a2d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 3344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a2ec, text +0x01a16c.
extern "C" __value_in_regs Words resort_add_01a2ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a300, text +0x01a180.
extern "C" __value_in_regs Words resort_ldr_01a300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a304, text +0x01a184.
extern "C" __value_in_regs Words resort_add_01a304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 376u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a328, text +0x01a1a8.
extern "C" __value_in_regs Words resort_add_01a328(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 840u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a338, text +0x01a1b8.
extern "C" __value_in_regs Words resort_ldr_01a338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg3 + arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a33c, text +0x01a1bc.
extern "C" __value_in_regs Words resort_str_01a33c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2420u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a40c, text +0x01a28c.
extern "C" __value_in_regs Words resort_ldr_01a40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1864u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a418, text +0x01a298.
extern "C" __value_in_regs Words resort_add_01a490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a61c, text +0x01a49c.
extern "C" __value_in_regs Words resort_ldr_01a61c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved4 + 1908u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6c0, text +0x01a540.
extern "C" __value_in_regs Words resort_strb_01a6c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3376u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a6f8, text +0x01a578.
extern "C" __value_in_regs Words resort_ldr_01a750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a708, text +0x01a588.
extern "C" __value_in_regs Words resort_ldr_01a708(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 2568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a784, text +0x01a604.
extern "C" __value_in_regs Words resort_ldr_01a784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 2460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a78c, text +0x01a60c.
extern "C" __value_in_regs Words resort_streq_01a78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2460u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a7d8, text +0x01a658.
extern "C" __value_in_regs Words resort_strne_01a7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved4 + 2460u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a83c, text +0x01a6bc.
extern "C" __value_in_regs Words resort_add_01a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a840, text +0x01a6c0.
extern "C" __value_in_regs Words resort_strh_01a840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a84c, text +0x01a6cc.
extern "C" __value_in_regs Words resort_strb_01a84c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2742u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a858, text +0x01a6d8.
extern "C" __value_in_regs Words resort_strb_01a858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2743u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a864, text +0x01a6e4.
extern "C" __value_in_regs Words resort_strb_01a864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2744u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a870, text +0x01a6f0.
extern "C" __value_in_regs Words resort_str_01a870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2748u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a884, text +0x01a704.
extern "C" __value_in_regs Words resort_strb_01a884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 2745u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a890, text +0x01a710.
extern "C" __value_in_regs Words resort_add_01c690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 692u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a898, text +0x01a718.
extern "C" __value_in_regs Words resort_str_01a898(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3344u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a89c, text +0x01a71c.
extern "C" __value_in_regs Words resort_ldrb_01a89c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 185u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8b0, text +0x01a730.
extern "C" __value_in_regs Words resort_ldrb_01a8b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(saved4 + 2742u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8b4, text +0x01a734.
extern "C" __value_in_regs Words resort_ldrh_01a8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8c4, text +0x01a744.
extern "C" __value_in_regs Words resort_str_01a8c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2460u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a8e4, text +0x01a764.
extern "C" __value_in_regs Words resort_strb_01a8e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 3364u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a928, text +0x01a7a8.
extern "C" __value_in_regs Words resort_ldr_01a928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 2396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a934, text +0x01a7b4.
extern "C" __value_in_regs Words resort_ldrb_01a934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 3364u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a93c, text +0x01a7bc.
extern "C" __value_in_regs Words resort_ldrne_01a93c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned *>(saved4 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a950, text +0x01a7d0.
extern "C" __value_in_regs Words resort_ldr_01a950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 2400u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a978, text +0x01a7f8.
extern "C" __value_in_regs Words resort_str_01a978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 3348u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a988, text +0x01a808.
extern "C" __value_in_regs Words resort_ldr_01a988(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a9c4, text +0x01a844.
extern "C" __value_in_regs Words resort_str_01a9c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2460u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a9e0, text +0x01a860.
extern "C" __value_in_regs Words resort_str_01a9e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 2460u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa20, text +0x01a8a0.
extern "C" __value_in_regs Words resort_add_01aa20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa24, text +0x01a8a4.
extern "C" __value_in_regs Words resort_add_01aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + 1280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa30, text +0x01a8b0.
extern "C" __value_in_regs Words resort_ldrb_01aa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 1348u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa44, text +0x01a8c4.
extern "C" __value_in_regs Words resort_ldr_01aa44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa68, text +0x01a8e8.
extern "C" __value_in_regs Words resort_add_01aa68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa6c, text +0x01a8ec.
extern "C" __value_in_regs Words resort_ldr_01aa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 552u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa74, text +0x01a8f4.
extern "C" __value_in_regs Words resort_add_01aa74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 + 316u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa84, text +0x01a904.
extern "C" __value_in_regs Words resort_ldr_01aa84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1340u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aab4, text +0x01a934.
extern "C" __value_in_regs Words resort_strcc_01aab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned *>(saved4 + 1340u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aab8, text +0x01a938.
extern "C" __value_in_regs Words resort_strbcc_01aab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        *reinterpret_cast<unsigned char *>(saved4 + 1349u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aad0, text +0x01a950.
extern "C" __value_in_regs Words resort_str_01aae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 1340u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aad4, text +0x01a954.
extern "C" __value_in_regs Words resort_strb_01ab54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1349u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab10, text +0x01a990.
extern "C" __value_in_regs Words resort_uxth_01ab10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = static_cast<unsigned short>(saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab38, text +0x01a9b8.
extern "C" __value_in_regs Words resort_cmp_01ab38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved5 == 82u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab58, text +0x01a9d8.
extern "C" __value_in_regs Words box_ldrb_012354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + 69u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab64, text +0x01a9e4.
extern "C" __value_in_regs Words resort_add_01ab64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + (saved7 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab6c, text +0x01a9ec.
extern "C" __value_in_regs Words resort_ldr_01ab6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01abf4, text +0x01aa74.
extern "C" __value_in_regs Words resort_ldr_01ac18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + (arg1 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ac3c, text +0x01aabc.
extern "C" __value_in_regs Words resort_strb_01ac3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 1349u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01acc8, text +0x01ab48.
extern "C" __value_in_regs Words resort_ldrge_01acc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        arg0 = *reinterpret_cast<unsigned *>(saved5 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01acec, text +0x01ab6c.
extern "C" __value_in_regs Words resort_addgt_01acec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved8 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01acf0, text +0x01ab70.
extern "C" __value_in_regs Words resort_addgt_01acf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved11 = saved5 + 3328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad00, text +0x01ab80.
extern "C" __value_in_regs Words resort_ldr_01ad00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad34, text +0x01abb4.
extern "C" __value_in_regs Words resort_ldr_01ad34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad40, text +0x01abc0.
extern "C" __value_in_regs Words resort_ldr_01ad90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 2752u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad44, text +0x01abc4.
extern "C" __value_in_regs Words resort_add_01ad44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6 + 2752u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad50, text +0x01abd0.
extern "C" __value_in_regs Words resort_ldr_01ad50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 2652u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad5c, text +0x01abdc.
extern "C" __value_in_regs Words resort_ldrb_01ad5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved11 + 37u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad7c, text +0x01abfc.
extern "C" __value_in_regs Words resort_str_01ade0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 2652u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ad94, text +0x01ac14.
extern "C" __value_in_regs Words resort_ldr_01ad94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved9 = *reinterpret_cast<unsigned *>(base + (saved9 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae68, text +0x01ace8.
extern "C" __value_in_regs Words resort_add_01ae68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + 2048u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ae90, text +0x01ad10.
extern "C" __value_in_regs Words resort_ldr_01ae90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 2568u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af14, text +0x01ad94.
extern "C" __value_in_regs Words resort_addlt_01af14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg0 + 15u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af28, text +0x01ada8.
extern "C" __value_in_regs Words resort_addlt_01af28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        arg0 = arg1 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af80, text +0x01ae00.
extern "C" __value_in_regs Words resort_movcc_01af80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 < arg3)
        saved7 = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af9c, text +0x01ae1c.
extern "C" __value_in_regs Words resort_str_01af9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 2736u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aff8, text +0x01ae78.
extern "C" __value_in_regs Words resort_ldr_01aff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 2736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b04c, text +0x01aecc.
extern "C" __value_in_regs Words resort_ldr_01b04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1928u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2e0, text +0x01b160.
extern "C" __value_in_regs Words resort_ldr_01b2e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg0 + 1896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b2f4, text +0x01b174.
extern "C" __value_in_regs Words resort_add_01b2f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 872u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b300, text +0x01b180.
extern "C" __value_in_regs Words resort_ldr_01b300(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg3 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b30c, text +0x01b18c.
extern "C" __value_in_regs Words resort_ldr_01b30c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg0 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b310, text +0x01b190.
extern "C" __value_in_regs Words resort_add_01b310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved7 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b314, text +0x01b194.
extern "C" __value_in_regs Words resort_ldrh_01b314(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned short *>(arg3 + saved10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b318, text +0x01b198.
extern "C" __value_in_regs Words resort_ldr_01b318(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved9 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b324, text +0x01b1a4.
extern "C" __value_in_regs Words resort_ldrh_01b324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(saved6 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b330, text +0x01b1b0.
extern "C" __value_in_regs Words resort_add_01b330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b334, text +0x01b1b4.
extern "C" __value_in_regs Words resort_ldrb_01b438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg0 + 2742u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b338, text +0x01b1b8.
extern "C" __value_in_regs Words resort_ldrh_01b338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg3 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b35c, text +0x01b1dc.
extern "C" __value_in_regs Words resort_ldr_01b35c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b360, text +0x01b1e0.
extern "C" __value_in_regs Words resort_add_01b360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + (arg2 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b368, text +0x01b1e8.
extern "C" __value_in_regs Words resort_add_01b368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = arg1 + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b370, text +0x01b1f0.
extern "C" __value_in_regs Words resort_ldr_01b370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b378, text +0x01b1f8.
extern "C" __value_in_regs Words resort_ldr_01b378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3d4, text +0x01b254.
extern "C" __value_in_regs Words resort_add_01b3d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 2560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3ec, text +0x01b26c.
extern "C" __value_in_regs Words resort_ldr_01b3ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 1896u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3f0, text +0x01b270.
extern "C" __value_in_regs Words resort_mov_01b3f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 26u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b3fc, text +0x01b27c.
extern "C" __value_in_regs Words resort_rsb_01b3fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = (arg1 << 3) - arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b400, text +0x01b280.
extern "C" __value_in_regs Words resort_add_01b400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b404, text +0x01b284.
extern "C" __value_in_regs Words resort_ldr_01b404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg2 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b410, text +0x01b290.
extern "C" __value_in_regs Words resort_ldr_01b410(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(arg0 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b414, text +0x01b294.
extern "C" __value_in_regs Words resort_add_01b414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved6 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b418, text +0x01b298.
extern "C" __value_in_regs Words resort_ldrh_01b418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned short *>(arg2 + saved9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b41c, text +0x01b29c.
extern "C" __value_in_regs Words resort_ldr_01b41c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved8 + 44u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b428, text +0x01b2a8.
extern "C" __value_in_regs Words resort_ldrh_01b428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned short *>(saved5 + 180u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b434, text +0x01b2b4.
extern "C" __value_in_regs Words resort_add_01b434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved7 + (arg3 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b458, text +0x01b2d8.
extern "C" __value_in_regs Words resort_add_01b458(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 3344u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b46c, text +0x01b2ec.
extern "C" __value_in_regs Words resort_add_01b46c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg1 + 5120u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b470, text +0x01b2f0.
extern "C" __value_in_regs Words resort_add_01b470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 396u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b54c, text +0x01b3cc.
extern "C" __value_in_regs Words resort_add_01b54c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b558, text +0x01b3d8.
extern "C" __value_in_regs Words resort_ldr_01b558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 2736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b56c, text +0x01b3ec.
extern "C" __value_in_regs Words resort_cmp_01bd1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved7 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b668, text +0x01b4e8.
extern "C" __value_in_regs Words resort_ldr_01b688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved4 + 1660u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b6c4, text +0x01b544.
extern "C" __value_in_regs Words resort_add_01b6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 3360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b6e8, text +0x01b568.
extern "C" __value_in_regs Words resort_ldr_01b6e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 2460u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b728, text +0x01b5a8.
extern "C" __value_in_regs Words resort_ldr_01b7d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b740, text +0x01b5c0.
extern "C" __value_in_regs Words resort_ldr_01b77c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 3360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7a0, text +0x01b620.
extern "C" __value_in_regs Words resort_str_01b7a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 3360u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b7c0, text +0x01b640.
extern "C" __value_in_regs Words resort_ldrb_01b7c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 28u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b958, text +0x01b7d8.
extern "C" __value_in_regs Words resort_ldrsb_01b958(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<signed char *>(arg1 + saved7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b960, text +0x01b7e0.
extern "C" __value_in_regs Words resort_ldr_01b960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b978, text +0x01b7f8.
extern "C" __value_in_regs Words resort_str_01b978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 616u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b97c, text +0x01b7fc.
extern "C" __value_in_regs Words resort_ldr_01b97c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b994, text +0x01b814.
extern "C" __value_in_regs Words resort_str_01b994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 620u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b998, text +0x01b818.
extern "C" __value_in_regs Words resort_ldr_01b998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9b0, text +0x01b830.
extern "C" __value_in_regs Words resort_str_01b9b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 624u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9b4, text +0x01b834.
extern "C" __value_in_regs Words resort_ldr_01b9b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9cc, text +0x01b84c.
extern "C" __value_in_regs Words resort_str_01b9cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 628u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9d0, text +0x01b850.
extern "C" __value_in_regs Words resort_ldr_01b9d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 632u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9e8, text +0x01b868.
extern "C" __value_in_regs Words resort_str_01b9e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 632u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9ec, text +0x01b86c.
extern "C" __value_in_regs Words resort_add_01b9ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9f8, text +0x01b878.
extern "C" __value_in_regs Words resort_add_01b9f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b9fc, text +0x01b87c.
extern "C" __value_in_regs Words resort_ldr_01ba30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1732u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba00, text +0x01b880.
extern "C" __value_in_regs Words resort_ldr_01ba00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 2396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba04, text +0x01b884.
extern "C" __value_in_regs Words resort_add_01bbf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 708u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba14, text +0x01b894.
extern "C" __value_in_regs Words resort_ldr_01ba14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 2396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba2c, text +0x01b8ac.
extern "C" __value_in_regs Words resort_str_01ba2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 2396u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba60, text +0x01b8e0.
extern "C" __value_in_regs Words resort_add_01ba60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba68, text +0x01b8e8.
extern "C" __value_in_regs Words resort_ldr_01ba68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba70, text +0x01b8f0.
extern "C" __value_in_regs Words resort_add_01ba70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ba90, text +0x01b910.
extern "C" __value_in_regs Words resort_ldr_01ba90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1828u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01baa8, text +0x01b928.
extern "C" __value_in_regs Words resort_str_01baa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1828u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01baac, text +0x01b92c.
extern "C" __value_in_regs Words resort_ldr_01baac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1720u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bac4, text +0x01b944.
extern "C" __value_in_regs Words resort_str_01bac4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1720u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bac8, text +0x01b948.
extern "C" __value_in_regs Words resort_ldr_01bac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bae0, text +0x01b960.
extern "C" __value_in_regs Words resort_str_01bae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1824u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bae4, text +0x01b964.
extern "C" __value_in_regs Words resort_ldr_01bae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 1724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bafc, text +0x01b97c.
extern "C" __value_in_regs Words resort_str_01bafc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 1724u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb00, text +0x01b980.
extern "C" __value_in_regs Words resort_ldr_01bb00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb18, text +0x01b998.
extern "C" __value_in_regs Words resort_str_01bb18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 724u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb1c, text +0x01b99c.
extern "C" __value_in_regs Words resort_ldr_01bb1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 720u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb34, text +0x01b9b4.
extern "C" __value_in_regs Words resort_str_01bb34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 720u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb40, text +0x01b9c0.
extern "C" __value_in_regs Words resort_add_01bb40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + (saved8 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb6c, text +0x01b9ec.
extern "C" __value_in_regs Words resort_cmp_01bb6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 21u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb74, text +0x01b9f4.
extern "C" __value_in_regs Words resort_ldr_01bb74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 3172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb78, text +0x01b9f8.
extern "C" __value_in_regs Words resort_add_01bb78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 + 3072u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb7c, text +0x01b9fc.
extern "C" __value_in_regs Words resort_add_01bb7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 100u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb90, text +0x01ba10.
extern "C" __value_in_regs Words resort_ldr_01bb90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 3368u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bba8, text +0x01ba28.
extern "C" __value_in_regs Words resort_str_01bba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 3368u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bbec, text +0x01ba6c.
extern "C" __value_in_regs Words resort_add_01bbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 3360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bc64, text +0x01bae4.
extern "C" __value_in_regs Words resort_str_01bc64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 3368u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bc90, text +0x01bb10.
extern "C" __value_in_regs Words resort_str_01bc90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1828u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bca4, text +0x01bb24.
extern "C" __value_in_regs Words resort_strb_01bca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3380u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcc4, text +0x01bb44.
extern "C" __value_in_regs Words resort_mov_01bcc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 223232u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcdc, text +0x01bb5c.
extern "C" __value_in_regs Words resort_str_01bcdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 3172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bce4, text +0x01bb64.
extern "C" __value_in_regs Words resort_add_01bce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + (saved7 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bcf0, text +0x01bb70.
extern "C" __value_in_regs Words resort_ldr_01bcf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 3172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd10, text +0x01bb90.
extern "C" __value_in_regs Words resort_str_01bd10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 3176u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd40, text +0x01bbc0.
extern "C" __value_in_regs Words resort_strbne_01bd40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned char *>(saved5 + 28u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd44, text +0x01bbc4.
extern "C" __value_in_regs Words resort_strne_01bdb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved5 + 4u) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bd88, text +0x01bc08.
extern "C" __value_in_regs Words resort_strb_01bd88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 28u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01be9c, text +0x01bd1c.
extern "C" __value_in_regs Words resort_ldr_01be9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1728u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bea0, text +0x01bd20.
extern "C" __value_in_regs Words resort_add_01bea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved5 + 1728u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01beac, text +0x01bd2c.
extern "C" __value_in_regs Words resort_str_01beac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 720u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bec0, text +0x01bd40.
extern "C" __value_in_regs Words resort_add_01bec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bec8, text +0x01bd48.
extern "C" __value_in_regs Words resort_str_01bec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1724u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bed0, text +0x01bd50.
extern "C" __value_in_regs Words resort_add_01bed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bf28, text +0x01bda8.
extern "C" __value_in_regs Words resort_str_01bf28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 724u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bf50, text +0x01bdd0.
extern "C" __value_in_regs Words resort_ldr_01bf50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 724u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bf8c, text +0x01be0c.
extern "C" __value_in_regs Words resort_add_01bf8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 1024u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bf94, text +0x01be14.
extern "C" __value_in_regs Words resort_add_01bf94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 1824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bf98, text +0x01be18.
extern "C" __value_in_regs Words resort_add_01bf98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bfa0, text +0x01be20.
extern "C" __value_in_regs Words resort_ldr_01bfa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 1824u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bffc, text +0x01be7c.
extern "C" __value_in_regs Words resort_ldr_01c080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 800u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c014, text +0x01be94.
extern "C" __value_in_regs Words resort_str_01c014(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 3360u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c03c, text +0x01bebc.
extern "C" __value_in_regs Words resort_ldr_01c050(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 3360u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c054, text +0x01bed4.
extern "C" __value_in_regs Words resort_ldr_01c054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 804u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c08c, text +0x01bf0c.
extern "C" __value_in_regs Words box_str_010118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 4u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c144, text +0x01bfc4.
extern "C" __value_in_regs Words resort_str_01c144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 692u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c16c, text +0x01bfec.
extern "C" __value_in_regs Words resort_str_01c16c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 696u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c1a0, text +0x01c020.
extern "C" __value_in_regs Words resort_str_01c1a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 700u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c1c8, text +0x01c048.
extern "C" __value_in_regs Words resort_str_01c1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 832u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c1d4, text +0x01c054.
extern "C" __value_in_regs Words resort_ldr_01c1d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 684u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c210, text +0x01c090.
extern "C" __value_in_regs Words resort_add_01c210(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 137u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c228, text +0x01c0a8.
extern "C" __value_in_regs Words resort_str_01c228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg2 + 840u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c308, text +0x01c188.
extern "C" __value_in_regs Words resort_ldr_01c308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1888u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c350, text +0x01c1d0.
extern "C" __value_in_regs Words resort_str_01c350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 808u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c354, text +0x01c1d4.
extern "C" __value_in_regs Words resort_str_01c354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 1732u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c358, text +0x01c1d8.
extern "C" __value_in_regs Words resort_str_01c358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 780u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c368, text +0x01c1e8.
extern "C" __value_in_regs Words resort_str_01c368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(arg0 + 1728u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c37c, text +0x01c1fc.
extern "C" __value_in_regs Words resort_strb_01c37c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3417u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c488, text +0x01c308.
extern "C" __value_in_regs Words resort_ldr_01c488(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1848u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c490, text +0x01c310.
extern "C" __value_in_regs Words resort_ldr_01c490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1844u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c498, text +0x01c318.
extern "C" __value_in_regs Words resort_ldr_01c498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1840u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c4a0, text +0x01c320.
extern "C" __value_in_regs Words resort_ldr_01c4a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1852u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c4a4, text +0x01c324.
extern "C" __value_in_regs Words resort_str_021114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1832u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c4ac, text +0x01c32c.
extern "C" __value_in_regs Words resort_ldr_01c4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 1836u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c574, text +0x01c3f4.
extern "C" __value_in_regs Words resort_add_01c574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 784u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c580, text +0x01c400.
extern "C" __value_in_regs Words resort_str_01c580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 796u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c590, text +0x01c410.
extern "C" __value_in_regs Words box_add_01745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c59c, text +0x01c41c.
extern "C" __value_in_regs Words resort_sub_01c59c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c5d4, text +0x01c454.
extern "C" __value_in_regs Words resort_strb_01c5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c614, text +0x01c494.
extern "C" __value_in_regs Words gts_add_01013c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + 164u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c618, text +0x01c498.
extern "C" __value_in_regs Words resort_str_01c618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 88u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c624, text +0x01c4a4.
extern "C" __value_in_regs Words resort_sub_01c624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 876u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c634, text +0x01c4b4.
extern "C" __value_in_regs Words resort_str_01c634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2396u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c638, text +0x01c4b8.
extern "C" __value_in_regs Words resort_str_01c638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2400u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c64c, text +0x01c4cc.
extern "C" __value_in_regs Words resort_add_01c64c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c660, text +0x01c4e0.
extern "C" __value_in_regs Words resort_add_01c660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 2448u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c678, text +0x01c4f8.
extern "C" __value_in_regs Words resort_add_01c678(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 420u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c694, text +0x01c514.
extern "C" __value_in_regs Words resort_strh_01c694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c698, text +0x01c518.
extern "C" __value_in_regs Words resort_strb_01c698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2742u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c69c, text +0x01c51c.
extern "C" __value_in_regs Words resort_strb_01c69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2743u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6a0, text +0x01c520.
extern "C" __value_in_regs Words resort_strb_01c6a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2744u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6a8, text +0x01c528.
extern "C" __value_in_regs Words resort_strb_01c6a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 2745u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6ac, text +0x01c52c.
extern "C" __value_in_regs Words resort_add_01c6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 324u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6b0, text +0x01c530.
extern "C" __value_in_regs Words resort_str_01c6b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2748u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6b4, text +0x01c534.
extern "C" __value_in_regs Words resort_strb_01c6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3364u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6c4, text +0x01c544.
extern "C" __value_in_regs Words resort_strb_01c6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3417u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6c8, text +0x01c548.
extern "C" __value_in_regs Words resort_add_01c6c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 3328u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6cc, text +0x01c54c.
extern "C" __value_in_regs Words resort_strb_01c6cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3418u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6d0, text +0x01c550.
extern "C" __value_in_regs Words resort_str_01c6d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3420u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6d4, text +0x01c554.
extern "C" __value_in_regs Words resort_strh_01c6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 96u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6d8, text +0x01c558.
extern "C" __value_in_regs Words resort_strh_01c6d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg1 + 98u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6e4, text +0x01c564.
extern "C" __value_in_regs Words resort_str_01c6e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2460u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6ec, text +0x01c56c.
extern "C" __value_in_regs Words resort_str_01c6ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 2464u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6f4, text +0x01c574.
extern "C" __value_in_regs Words resort_strb_01c6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3376u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6f8, text +0x01c578.
extern "C" __value_in_regs Words resort_strb_01c6f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3377u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c6fc, text +0x01c57c.
extern "C" __value_in_regs Words resort_strb_01c6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3378u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c700, text +0x01c580.
extern "C" __value_in_regs Words resort_strb_01c700(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3365u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c70c, text +0x01c58c.
extern "C" __value_in_regs Words resort_str_01c70c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 3172u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c710, text +0x01c590.
extern "C" __value_in_regs Words resort_add_01c710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + (arg1 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c718, text +0x01c598.
extern "C" __value_in_regs Words resort_str_01c718(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 3176u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c720, text +0x01c5a0.
extern "C" __value_in_regs Words resort_str_01c720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 3180u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c798, text +0x01c618.
extern "C" __value_in_regs Words gts_mov_0130c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 4278190080u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c7ec, text +0x01c66c.
extern "C" __value_in_regs Words resort_sub_01c7ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c82c, text +0x01c6ac.
extern "C" __value_in_regs Words resort_sub_01c82c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c88c, text +0x01c70c.
extern "C" __value_in_regs Words resort_add_01f068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved9 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8a0, text +0x01c720.
extern "C" __value_in_regs Words resort_add_01c8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved5 + (saved6 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8b4, text +0x01c734.
extern "C" __value_in_regs Words resort_mov_01c8b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 119u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8d4, text +0x01c754.
extern "C" __value_in_regs Words resort_add_01c8d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 220u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8dc, text +0x01c75c.
extern "C" __value_in_regs Words box_ldr_024c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved10 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c8e8, text +0x01c768.
extern "C" __value_in_regs Words resort_add_01c8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + 5u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c908, text +0x01c788.
extern "C" __value_in_regs Words resort_str_01c908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 428u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c94c, text +0x01c7cc.
extern "C" __value_in_regs Words resort_add_01c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved5 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c950, text +0x01c7d0.
extern "C" __value_in_regs Words resort_add_01c950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c95c, text +0x01c7dc.
extern "C" __value_in_regs Words resort_str_01c95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 200u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c998, text +0x01c818.
extern "C" __value_in_regs Words resort_add_01c998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c99c, text +0x01c81c.
extern "C" __value_in_regs Words resort_add_01c99c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 868u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ca80, text +0x01c900.
extern "C" __value_in_regs Words box_mov_025450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 144u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ca90, text +0x01c910.
extern "C" __value_in_regs Words resort_str_01ca90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 548u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ca98, text +0x01c918.
extern "C" __value_in_regs Words resort_mov_01ca98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 142u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01caa0, text +0x01c920.
extern "C" __value_in_regs Words resort_str_01caa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 524u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cb38, text +0x01c9b8.
extern "C" __value_in_regs Words resort_mov_01cb38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 59u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cb80, text +0x01ca00.
extern "C" __value_in_regs Words resort_ldr_01cb80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cb90, text +0x01ca10.
extern "C" __value_in_regs Words box_str_027070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cbb4, text +0x01ca34.
extern "C" __value_in_regs Words resort_sub_01cbb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cbbc, text +0x01ca3c.
extern "C" __value_in_regs Words resort_sub_01cbbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cbc0, text +0x01ca40.
extern "C" __value_in_regs Words resort_sub_01cbc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 600u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cbd0, text +0x01ca50.
extern "C" __value_in_regs Words resort_bic_01cbd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cbec, text +0x01ca6c.
extern "C" __value_in_regs Words resort_bic_01cbec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg1 & ~255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc04, text +0x01ca84.
extern "C" __value_in_regs Words resort_ldr_01cc04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 136u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc40, text +0x01cac0.
extern "C" __value_in_regs Words resort_add_01cc40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc54, text +0x01cad4.
extern "C" __value_in_regs Words resort_cmp_01d2a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved4 == 67u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc88, text +0x01cb08.
extern "C" __value_in_regs Words resort_ldr_01cc88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved5 + 140u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc8c, text +0x01cb0c.
extern "C" __value_in_regs Words resort_ldr_01cc8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cc98, text +0x01cb18.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cd6c, text +0x01cbec.
extern "C" __value_in_regs Words resort_strh_01cd6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(saved6 + 248u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cda8, text +0x01cc28.
extern "C" __value_in_regs Words resort_ldrh_01cda8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(saved6 + 248u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cdcc, text +0x01cc4c.
extern "C" __value_in_regs Words box_ldr_0253e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 20u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cdd4, text +0x01cc54.
extern "C" __value_in_regs Words resort_ldrb_01cdd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 192u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cdf4, text +0x01cc74.
extern "C" __value_in_regs Words resort_strb_01cdf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 192u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ce28, text +0x01cca8.
extern "C" __value_in_regs Words resort_sub_01ce28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 9u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ce94, text +0x01cd14.
extern "C" __value_in_regs Words resort_ldrh_01ce94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 228u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ce9c, text +0x01cd1c.
extern "C" __value_in_regs Words resort_ldr_01ce9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg0 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cea0, text +0x01cd20.
extern "C" __value_in_regs Words box_add_019fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cfd0, text +0x01ce50.
extern "C" __value_in_regs Words resort_orr_01cfd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg2 | (arg2 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cfec, text +0x01ce6c.
extern "C" __value_in_regs Words resort_mov_01cfec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d008, text +0x01ce88.
extern "C" __value_in_regs Words resort_add_01d008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 204u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d03c, text +0x01cebc.
extern "C" __value_in_regs Words resort_strb_01d03c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 572u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d048, text +0x01cec8.
extern "C" __value_in_regs Words resort_add_01d048(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (arg0 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d04c, text +0x01cecc.
extern "C" __value_in_regs Words resort_add_01d04c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d054, text +0x01ced4.
extern "C" __value_in_regs Words box_add_0207d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d064, text +0x01cee4.
extern "C" __value_in_regs Words resort_ldrh_01d064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned short *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d070, text +0x01cef0.
extern "C" __value_in_regs Words resort_strh_01d070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg3 + 248u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d080, text +0x01cf00.
extern "C" __value_in_regs Words resort_strb_01d080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg2 + 516u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d180, text +0x01d000.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d1e0, text +0x01d060.
extern "C" __value_in_regs Words resort_add_01d1e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d21c, text +0x01d09c.
extern "C" __value_in_regs Words resort_strh_01d21c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 228u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d308, text +0x01d188.
extern "C" __value_in_regs Words resort_str_01d308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 200u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d324, text +0x01d1a4.
extern "C" __value_in_regs Words resort_add_01d324(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg2 + 156u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d32c, text +0x01d1ac.
extern "C" __value_in_regs Words resort_add_01d32c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg3 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d338, text +0x01d1b8.
extern "C" __value_in_regs Words resort_str_01d338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d344, text +0x01d1c4.
extern "C" __value_in_regs Words resort_strb_01d344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 184u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d34c, text +0x01d1cc.
extern "C" __value_in_regs Words gts_strb_006f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 192u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d358, text +0x01d1d8.
extern "C" __value_in_regs Words resort_str_01d358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 500u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d360, text +0x01d1e0.
extern "C" __value_in_regs Words resort_strb_01d360(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 572u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d368, text +0x01d1e8.
extern "C" __value_in_regs Words resort_add_01d368(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 + (arg2 << 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d370, text +0x01d1f0.
extern "C" __value_in_regs Words resort_str_01d370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 428u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d378, text +0x01d1f8.
extern "C" __value_in_regs Words resort_str_01d378(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg3 + 456u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d380, text +0x01d200.
extern "C" __value_in_regs Words resort_strh_01d380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned short *>(temp + 228u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d39c, text +0x01d21c.
extern "C" __value_in_regs Words resort_add_01d39c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d3a8, text +0x01d228.
extern "C" __value_in_regs Words resort_strb_01d3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned char *>(saved4 + 516u) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d3b4, text +0x01d234.
extern "C" __value_in_regs Words resort_str_01d3b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 524u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d4b4, text +0x01d334.
extern "C" __value_in_regs Words resort_strb_01d4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3376u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d7cc, text +0x01d64c.
extern "C" __value_in_regs Words resort_strb_01d9e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 3376u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dafc, text +0x01d97c.
extern "C" __value_in_regs Words gts_str_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db1c, text +0x01d99c.
extern "C" __value_in_regs Words gts_mov_01911c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 284u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db54, text +0x01d9d4.
extern "C" __value_in_regs Words resort_add_01db54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01db60, text +0x01d9e0.
extern "C" __value_in_regs Words box_str_008d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddb4, text +0x01dc34.
extern "C" __value_in_regs Words resort_strb_01ddb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 184u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ddfc, text +0x01dc7c.
extern "C" __value_in_regs Words resort_ldr_01ddfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved9 + (saved4 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df14, text +0x01dd94.
extern "C" __value_in_regs Words resort_ldr_01dfd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df24, text +0x01dda4.
extern "C" __value_in_regs Words resort_ldr_01dfe8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 224u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df34, text +0x01ddb4.
extern "C" __value_in_regs Words resort_ldrb_01df34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved6 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df58, text +0x01ddd8.
extern "C" __value_in_regs Words resort_add_01df58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 824u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01df60, text +0x01dde0.
extern "C" __value_in_regs Words resort_str_01e028(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e0a0, text +0x01df20.
extern "C" __value_in_regs Words resort_add_01e0a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 744u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e0a4, text +0x01df24.
extern "C" __value_in_regs Words resort_add_01e0a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 756u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e158, text +0x01dfd8.
extern "C" __value_in_regs Words resort_ldr_01e158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e180, text +0x01e000.
extern "C" __value_in_regs Words resort_ldr_01e180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1ac, text +0x01e02c.
extern "C" __value_in_regs Words resort_add_01e1ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (saved6 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1c0, text +0x01e040.
extern "C" __value_in_regs Words resort_ldreq_01e1c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg2 = *reinterpret_cast<unsigned *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e20c, text +0x01e08c.
extern "C" __value_in_regs Words resort_add_01e20c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e29c, text +0x01e11c.
extern "C" __value_in_regs Words resort_mov_01e29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 193u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e2c4, text +0x01e144.
extern "C" __value_in_regs Words resort_mov_01e2c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 147u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e334, text +0x01e1b4.
extern "C" __value_in_regs Words resort_mov_01e334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 149u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3a4, text +0x01e224.
extern "C" __value_in_regs Words resort_ldr_01e3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved7 + 132u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3b4, text +0x01e234.
extern "C" __value_in_regs Words resort_str_01e3b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 164u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3d8, text +0x01e258.
extern "C" __value_in_regs Words resort_sub_01e3d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3e0, text +0x01e260.
extern "C" __value_in_regs Words resort_sub_01e3e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 56u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3e4, text +0x01e264.
extern "C" __value_in_regs Words resort_sub_01e3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 560u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e3f8, text +0x01e278.
extern "C" __value_in_regs Words box_mov_00519c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e400, text +0x01e280.
extern "C" __value_in_regs Words resort_sub_01e400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved9 - 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e428, text +0x01e2a8.
extern "C" __value_in_regs Words resort_strb_01e428(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 4u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e430, text +0x01e2b0.
extern "C" __value_in_regs Words resort_str_01e430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 12u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e434, text +0x01e2b4.
extern "C" __value_in_regs Words resort_add_01e434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 688u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e438, text +0x01e2b8.
extern "C" __value_in_regs Words resort_str_01e438(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 16u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e43c, text +0x01e2bc.
extern "C" __value_in_regs Words resort_str_01e43c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 20u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e450, text +0x01e2d0.
extern "C" __value_in_regs Words resort_ldr_01e450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved11 + (saved6 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e4a0, text +0x01e320.
extern "C" __value_in_regs Words resort_add_01e4a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + 700u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e544, text +0x01e3c4.
extern "C" __value_in_regs Words resort_streq_01e544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        *reinterpret_cast<unsigned *>(saved6 + 188u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e548, text +0x01e3c8.
extern "C" __value_in_regs Words resort_strne_01e548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        *reinterpret_cast<unsigned *>(saved6 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e550, text +0x01e3d0.
extern "C" __value_in_regs Words resort_str_01e550(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e558, text +0x01e3d8.
extern "C" __value_in_regs Words resort_str_01e558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 196u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e578, text +0x01e3f8.
extern "C" __value_in_regs Words resort_add_01e578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved8 + (saved4 << 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e650, text +0x01e4d0.
extern "C" __value_in_regs Words resort_sub_01e650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - 2u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6b0, text +0x01e530.
extern "C" __value_in_regs Words resort_add_01e6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e730, text +0x01e5b0.
extern "C" __value_in_regs Words resort_mov_01e730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 55u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e908, text +0x01e788.
extern "C" __value_in_regs Words resort_add_01e908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e990, text +0x01e810.
extern "C" __value_in_regs Words resort_str_01e990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea78, text +0x01e8f8.
extern "C" __value_in_regs Words resort_add_01ea78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 348u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ea7c, text +0x01e8fc.
extern "C" __value_in_regs Words resort_add_01ea7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 360u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ebb4, text +0x01ea34.
extern "C" __value_in_regs Words resort_mov_01ebb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 238u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ebd4, text +0x01ea54.
extern "C" __value_in_regs Words resort_mov_01ebd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 211u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ece8, text +0x01eb68.
extern "C" __value_in_regs Words resort_ldrbeq_022194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = *reinterpret_cast<unsigned char *>(saved4 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ecec, text +0x01eb6c.
extern "C" __value_in_regs Words resort_subeq_022198(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        arg1 = arg1 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ed04, text +0x01eb84.
extern "C" __value_in_regs Words resort_strb_0221b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ed40, text +0x01ebc0.
extern "C" __value_in_regs Words resort_ldrb_0221ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ed58, text +0x01ebd8.
extern "C" __value_in_regs Words gts_strb_01ad78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ed9c, text +0x01ec1c.
extern "C" __value_in_regs Words resort_strb_01ed9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 177u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01eda0, text +0x01ec20.
extern "C" __value_in_regs Words resort_ldrb_01ee54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01edc4, text +0x01ec44.
extern "C" __value_in_regs Words resort_moveq_01edc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved4 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ede4, text +0x01ec64.
extern "C" __value_in_regs Words resort_strb_01ede4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 186u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ee10, text +0x01ec90.
extern "C" __value_in_regs Words resort_add_01ee10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ee18, text +0x01ec98.
extern "C" __value_in_regs Words resort_strb_01ee18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 179u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ee34, text +0x01ecb4.
extern "C" __value_in_regs Words resort_strb_01ee34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved6 + 178u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ee60, text +0x01ece0.
extern "C" __value_in_regs Words resort_ldr_01ee60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved6 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01eeac, text +0x01ed2c.
extern "C" __value_in_regs Words resort_ldrb_01eeac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved6 + 178u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ef9c, text +0x01ee1c.
extern "C" __value_in_regs Words resort_strb_01ef9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01efac, text +0x01ee2c.
extern "C" __value_in_regs Words resort_strb_01efac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 177u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01efb0, text +0x01ee30.
extern "C" __value_in_regs Words resort_strb_01efb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 178u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01efbc, text +0x01ee3c.
extern "C" __value_in_regs Words resort_str_01efbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 192u) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f06c, text +0x01eeec.
extern "C" __value_in_regs Words resort_add_01f06c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved10 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f078, text +0x01eef8.
extern "C" __value_in_regs Words resort_add_01f078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved6 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f098, text +0x01ef18.
extern "C" __value_in_regs Words resort_str_01f098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 192u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0ac, text +0x01ef2c.
extern "C" __value_in_regs Words resort_add_01f0ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 196u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0c0, text +0x01ef40.
extern "C" __value_in_regs Words resort_str_01f0c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 204u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0c8, text +0x01ef48.
extern "C" __value_in_regs Words box_str_006e00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 208u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0d0, text +0x01ef50.
extern "C" __value_in_regs Words resort_str_01f0d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 212u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0d8, text +0x01ef58.
extern "C" __value_in_regs Words resort_str_01f0d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 216u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f0f4, text +0x01ef74.
extern "C" __value_in_regs Words resort_str_01f0f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 412u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f108, text +0x01ef88.
extern "C" __value_in_regs Words resort_str_01f108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 440u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f14c, text +0x01efcc.
extern "C" __value_in_regs Words resort_add_01f14c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved6 + 176u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f150, text +0x01efd0.
extern "C" __value_in_regs Words resort_add_01f150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f15c, text +0x01efdc.
extern "C" __value_in_regs Words resort_str_01f15c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 184u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f1a8, text +0x01f028.
extern "C" __value_in_regs Words resort_add_01f1a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f29c, text +0x01f11c.
extern "C" __value_in_regs Words resort_mov_01f29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 992u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2b4, text +0x01f134.
extern "C" __value_in_regs Words resort_add_01f2b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 89u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f2c0, text +0x01f140.
extern "C" __value_in_regs Words resort_orr_01f2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 | (arg2 << 16);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f414, text +0x01f294.
extern "C" __value_in_regs Words resort_sub_01f414(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f418, text +0x01f298.
extern "C" __value_in_regs Words resort_sub_01f418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - 320u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f450, text +0x01f2d0.
extern "C" __value_in_regs Words resort_and_01f450(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 & 65280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f45c, text +0x01f2dc.
extern "C" __value_in_regs Words box_orr_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f4ac, text +0x01f32c.
extern "C" __value_in_regs Words resort_ldr_01f4ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 184u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f538, text +0x01f3b8.
extern "C" __value_in_regs Words box_add_0131cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved4 + (saved5 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f544, text +0x01f3c4.
extern "C" __value_in_regs Words resort_ldr_01f544(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg0 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f5ac, text +0x01f42c.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f69c, text +0x01f51c.
extern "C" __value_in_regs Words resort_str_01f69c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 504u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6b4, text +0x01f534.
extern "C" __value_in_regs Words resort_str_01f6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 528u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6b8, text +0x01f538.
extern "C" __value_in_regs Words resort_str_01f6b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 532u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6c4, text +0x01f544.
extern "C" __value_in_regs Words resort_add_01f6c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6f0, text +0x01f570.
extern "C" __value_in_regs Words resort_add_01f724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 256u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f6f4, text +0x01f574.
extern "C" __value_in_regs Words resort_ldrh_01f6f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f704, text +0x01f584.
extern "C" __value_in_regs Words resort_ldr_01f730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f70c, text +0x01f58c.
extern "C" __value_in_regs Words resort_str_01f73c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 540u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f720, text +0x01f5a0.
extern "C" __value_in_regs Words resort_add_01f720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 + (saved6 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f72c, text +0x01f5ac.
extern "C" __value_in_regs Words resort_strh_01f72c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg2 + 244u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f750, text +0x01f5d0.
extern "C" __value_in_regs Words resort_str_01f750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved4 + 496u) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7e0, text +0x01f660.
extern "C" __value_in_regs Words resort_add_01f7e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + (arg0 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7e4, text +0x01f664.
extern "C" __value_in_regs Words resort_ldr_01f7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f7f8, text +0x01f678.
extern "C" __value_in_regs Words resort_ldr_01f7f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f808, text +0x01f688.
extern "C" __value_in_regs Words gts_add_003cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 + 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f814, text +0x01f694.
extern "C" __value_in_regs Words resort_ldrb_01f814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg3 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f820, text +0x01f6a0.
extern "C" __value_in_regs Words resort_strb_01f820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg3 + 68u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f848, text +0x01f6c8.
extern "C" __value_in_regs Words resort_add_01f848(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved4 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f884, text +0x01f704.
extern "C" __value_in_regs Words resort_strh_01f884(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 108u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f954, text +0x01f7d4.
extern "C" __value_in_regs Words resort_add_01f954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 156u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f95c, text +0x01f7dc.
extern "C" __value_in_regs Words resort_add_01f95c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f964, text +0x01f7e4.
extern "C" __value_in_regs Words resort_add_01f964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    saved4 = temp + 60u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb70, text +0x01f9f0.
extern "C" __value_in_regs Words resort_sub_01fb70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb74, text +0x01f9f4.
extern "C" __value_in_regs Words resort_rsb_01fb74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 120u - arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fca0, text +0x01fb20.
extern "C" __value_in_regs Words resort_rsb_01fca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 120u - saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fca4, text +0x01fb24.
extern "C" __value_in_regs Words resort_sub_01fca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fcec, text +0x01fb6c.
extern "C" __value_in_regs Words resort_ldrh_01fcec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fd60, text +0x01fbe0.
extern "C" __value_in_regs Words resort_strh_01fd60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned short *>(arg0 + 220u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fd80, text +0x01fc00.
extern "C" __value_in_regs Words resort_ldrb_01fd80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 169u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fda0, text +0x01fc20.
extern "C" __value_in_regs Words resort_strb_01fda0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 169u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fe80, text +0x01fd00.
extern "C" __value_in_regs Words resort_cmp_01fe80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 == 55u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fed8, text +0x01fd58.
extern "C" __value_in_regs Words resort_strb_01fed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 3u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0200fc, text +0x01ff7c.
extern "C" __value_in_regs Words resort_ldrb_0200fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned char *>(arg2 + arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02012c, text +0x01ffac.
extern "C" __value_in_regs Words resort_add_02012c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2 + 776u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020140, text +0x01ffc0.
extern "C" __value_in_regs Words resort_ldr_020140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg2 + 812u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020144, text +0x01ffc4.
extern "C" __value_in_regs Words resort_ldr_020144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02018c, text +0x02000c.
extern "C" __value_in_regs Words resort_add_02018c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 + 444u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020190, text +0x020010.
extern "C" __value_in_regs Words resort_add_020190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 456u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020228, text +0x0200a8.
extern "C" __value_in_regs Words resort_moveq_020228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 18u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020234, text +0x0200b4.
extern "C" __value_in_regs Words box_moveq_010ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved6 = 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020254, text +0x0200d4.
extern "C" __value_in_regs Words resort_add_020254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg2 = base + 6u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02026c, text +0x0200ec.
extern "C" __value_in_regs Words resort_ldr_0202fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 148u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020274, text +0x0200f4.
extern "C" __value_in_regs Words resort_ldrh_020274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned short *>(temp + arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202a0, text +0x020120.
extern "C" __value_in_regs Words resort_ldr_020334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved7 + 144u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202c0, text +0x020140.
extern "C" __value_in_regs Words resort_orr_02034c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | (arg1 << 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020300, text +0x020180.
extern "C" __value_in_regs Words box_add_026668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (arg1 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020304, text +0x020184.
extern "C" __value_in_regs Words resort_add_020304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 21760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020308, text +0x020188.
extern "C" __value_in_regs Words resort_ldrh_020308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned short *>(arg2 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020314, text +0x020194.
extern "C" __value_in_regs Words resort_add_020338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved11 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020354, text +0x0201d4.
extern "C" __value_in_regs Words resort_and_020354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0 & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020358, text +0x0201d8.
extern "C" __value_in_regs Words resort_cmp_020358(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    if (temp == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02039c, text +0x02021c.
extern "C" __value_in_regs Words resort_rsb_02039c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = (temp << 8) - arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0203c0, text +0x020240.
extern "C" __value_in_regs Words resort_cmp_0203d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == 255u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020440, text +0x0202c0.
extern "C" __value_in_regs Words resort_moveq_020440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved8 = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020490, text +0x020310.
extern "C" __value_in_regs Words resort_add_020490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 508u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020498, text +0x020318.
extern "C" __value_in_regs Words resort_add_020498(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 540u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0204a8, text +0x020328.
extern "C" __value_in_regs Words resort_add_020584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020504, text +0x020384.
extern "C" __value_in_regs Words resort_str_020504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1736u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02050c, text +0x02038c.
extern "C" __value_in_regs Words resort_add_02050c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 856u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020524, text +0x0203a4.
extern "C" __value_in_regs Words resort_add_020524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 888u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020574, text +0x0203f4.
extern "C" __value_in_regs Words resort_add_020574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 776u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02058c, text +0x02040c.
extern "C" __value_in_regs Words resort_add_02058c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 + 808u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205ec, text +0x02046c.
extern "C" __value_in_regs Words resort_strb_0205ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205f4, text +0x020474.
extern "C" __value_in_regs Words resort_ldr_0205f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1748u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0205fc, text +0x02047c.
extern "C" __value_in_regs Words resort_ldrb_0205fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved5 + 176u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02060c, text +0x02048c.
extern "C" __value_in_regs Words resort_ldr_02060c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020638, text +0x0204b8.
extern "C" __value_in_regs Words resort_add_020638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 20u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02068c, text +0x02050c.
extern "C" __value_in_regs Words resort_ldr_020798(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(saved6 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0206b0, text +0x020530.
extern "C" __value_in_regs Words resort_add_0206b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved6 + 36u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0206ec, text +0x02056c.
extern "C" __value_in_regs Words resort_add_0206ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved7 + 32u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02072c, text +0x0205ac.
extern "C" __value_in_regs Words resort_ldr_02072c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 576u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020750, text +0x0205d0.
extern "C" __value_in_regs Words resort_ldr_020750(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1152u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020774, text +0x0205f4.
extern "C" __value_in_regs Words resort_ldr_020774(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1768u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02079c, text +0x02061c.
extern "C" __value_in_regs Words resort_ldr_02079c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 1788u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207b4, text +0x020634.
extern "C" __value_in_regs Words resort_ldr_0207b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1800u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207e4, text +0x020664.
extern "C" __value_in_regs Words resort_mov_02137c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = 255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020834, text +0x0206b4.
extern "C" __value_in_regs Words box_ldrb_013068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 23u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02087c, text +0x0206fc.
extern "C" __value_in_regs Words resort_ldr_020940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1832u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02088c, text +0x02070c.
extern "C" __value_in_regs Words resort_ldr_02088c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1796u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020890, text +0x020710.
extern "C" __value_in_regs Words resort_eor_020890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020974, text +0x0207f4.
extern "C" __value_in_regs Words resort_ldr_020974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1616u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a08, text +0x020888.
extern "C" __value_in_regs Words resort_bic_020a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved6 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a0c, text +0x02088c.
extern "C" __value_in_regs Words box_orr_00567c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 | saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a10, text +0x020890.
extern "C" __value_in_regs Words box_lsl_005680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a28, text +0x0208a8.
extern "C" __value_in_regs Words box_bic_01d208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 & ~255u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020a2c, text +0x0208ac.
extern "C" __value_in_regs Words box_lsl_011ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 << 8u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b40, text +0x0209c0.
extern "C" __value_in_regs Words resort_add_020b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved5 + (saved4 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b50, text +0x0209d0.
extern "C" __value_in_regs Words resort_add_020b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved8 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b98, text +0x020a18.
extern "C" __value_in_regs Words resort_add_020b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5 + (arg0 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b9c, text +0x020a1c.
extern "C" __value_in_regs Words resort_add_020b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved9 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020bb4, text +0x020a34.
extern "C" __value_in_regs Words resort_add_020bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 3u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020bc0, text +0x020a40.
extern "C" __value_in_regs Words resort_add_020bc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = saved8 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020bcc, text +0x020a4c.
extern "C" __value_in_regs Words resort_ldr_020bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved11 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020be4, text +0x020a64.
extern "C" __value_in_regs Words resort_ldr_020be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 396u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020c30, text +0x020ab0.
extern "C" __value_in_regs Words resort_add_020c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020c58, text +0x020ad8.
extern "C" __value_in_regs Words resort_eor_020c68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved11 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020c70, text +0x020af0.
extern "C" __value_in_regs Words resort_ldrb_020c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved9 + 183u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020cb0, text +0x020b30.
extern "C" __value_in_regs Words resort_eor_020cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020cc4, text +0x020b44.
extern "C" __value_in_regs Words resort_add_020cc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (saved4 << 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020cd0, text +0x020b50.
extern "C" __value_in_regs Words resort_add_020cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + 180u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020cd4, text +0x020b54.
extern "C" __value_in_regs Words resort_add_020cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = saved5 + (saved4 << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020ce4, text +0x020b64.
extern "C" __value_in_regs Words resort_str_020ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    *reinterpret_cast<unsigned *>(temp + 396u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d48, text +0x020bc8.
extern "C" __value_in_regs Words gts_ldr_01a430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(saved4 + 172u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d4c, text +0x020bcc.
extern "C" __value_in_regs Words box_add_00e40c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e20, text +0x020ca0.
extern "C" __value_in_regs Words resort_ldr_020e58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1744u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e30, text +0x020cb0.
extern "C" __value_in_regs Words resort_ldr_020e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1772u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e6c, text +0x020cec.
extern "C" __value_in_regs Words resort_ldr_020e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1608u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020e9c, text +0x020d1c.
extern "C" __value_in_regs Words box_ldr_02573c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved9 + (saved5 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020eb4, text +0x020d34.
extern "C" __value_in_regs Words resort_ldrh_020eb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned short *>(arg0 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f2c, text +0x020dac.
extern "C" __value_in_regs Words resort_ldr_020f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved4 + 1804u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f58, text +0x020dd8.
extern "C" __value_in_regs Words resort_ldr_020f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1808u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f70, text +0x020df0.
extern "C" __value_in_regs Words resort_ldr_020f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1812u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f80, text +0x020e00.
extern "C" __value_in_regs Words resort_ldr_020fac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1624u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021060, text +0x020ee0.
extern "C" __value_in_regs Words resort_ldr_021094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1764u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0210a8, text +0x020f28.
extern "C" __value_in_regs Words resort_ldr_0210a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1620u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0210d0, text +0x020f50.
extern "C" __value_in_regs Words resort_add_0210d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 564u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021100, text +0x020f80.
extern "C" __value_in_regs Words resort_str_021100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1780u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021128, text +0x020fa8.
extern "C" __value_in_regs Words resort_str_021128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1796u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0211c8, text +0x021048.
extern "C" __value_in_regs Words resort_add_0211c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0211e0, text +0x021060.
extern "C" __value_in_regs Words resort_addeq_0211e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3)
        saved11 = saved4 + 21u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021230, text +0x0210b0.
extern "C" __value_in_regs Words resort_ldr_02192c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(saved9 + 8u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212a8, text +0x021128.
extern "C" __value_in_regs Words resort_eor_0212b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 ^ 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021450, text +0x0212d0.
extern "C" __value_in_regs Words resort_strb_021ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 176u) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021458, text +0x0212d8.
extern "C" __value_in_regs Words resort_ldr_021cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1748u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021464, text +0x0212e4.
extern "C" __value_in_regs Words resort_ldr_021464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1792u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0214cc, text +0x02134c.
extern "C" __value_in_regs Words resort_ldr_0214cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1776u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021508, text +0x021388.
extern "C" __value_in_regs Words resort_ldr_021508(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1612u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021538, text +0x0213b8.
extern "C" __value_in_regs Words resort_add_021538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021568, text +0x0213e8.
extern "C" __value_in_regs Words resort_str_021568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1784u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02158c, text +0x02140c.
extern "C" __value_in_regs Words resort_ldr_02158c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1816u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021590, text +0x021410.
extern "C" __value_in_regs Words gts_mov_00fea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 63u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02159c, text +0x02141c.
extern "C" __value_in_regs Words resort_ldrb_02159c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0215b4, text +0x021434.
extern "C" __value_in_regs Words resort_ldr_0215b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 1820u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021610, text +0x021490.
extern "C" __value_in_regs Words box_mov_0177a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 151u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0216a8, text +0x021528.
extern "C" __value_in_regs Words resort_ldr_0216c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1736u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0216bc, text +0x02153c.
extern "C" __value_in_regs Words resort_ldr_0216dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1604u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02170c, text +0x02158c.
extern "C" __value_in_regs Words resort_ldr_02170c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg0 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021814, text +0x021694.
extern "C" __value_in_regs Words resort_add_021814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved4 + (saved7 << 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02181c, text +0x02169c.
extern "C" __value_in_regs Words resort_add_02191c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved8 + 468u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021868, text +0x0216e8.
extern "C" __value_in_regs Words resort_ldr_021868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved8 + 492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0218d4, text +0x021754.
extern "C" __value_in_regs Words resort_cmp_0218d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved9 == 25u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021908, text +0x021788.
extern "C" __value_in_regs Words resort_ldr_021908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 496u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021964, text +0x0217e4.
extern "C" __value_in_regs Words resort_ldr_021964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(arg1 + (saved7 << 2));
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0219d4, text +0x021854.
extern "C" __value_in_regs Words resort_ldr_0219d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved8 + 468u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021aa0, text +0x021920.
extern "C" __value_in_regs Words resort_ldr_021aa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021b90, text +0x021a10.
extern "C" __value_in_regs Words resort_str_021b90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1776u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021b9c, text +0x021a1c.
extern "C" __value_in_regs Words resort_mov_021b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 696u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021bac, text +0x021a2c.
extern "C" __value_in_regs Words resort_str_021bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1816u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021bcc, text +0x021a4c.
extern "C" __value_in_regs Words resort_str_021bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 1824u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021be4, text +0x021a64.
extern "C" __value_in_regs Words resort_str_021be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1792u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021bf8, text +0x021a78.
extern "C" __value_in_regs Words resort_str_021bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1820u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c2c, text +0x021aac.
extern "C" __value_in_regs Words resort_add_021c2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 468u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c5c, text +0x021adc.
extern "C" __value_in_regs Words resort_str_021c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1768u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021c70, text +0x021af0.
extern "C" __value_in_regs Words resort_str_021c70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 1800u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cc8, text +0x021b48.
extern "C" __value_in_regs Words resort_ldr_021cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + 1628u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021d48, text +0x021bc8.
extern "C" __value_in_regs Words resort_add_021d48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 576u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021d54, text +0x021bd4.
extern "C" __value_in_regs Words resort_sub_021d54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 116u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021fec, text +0x021e6c.
extern "C" __value_in_regs Words resort_rsb_021fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (saved5 << 3) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021ff8, text +0x021e78.
extern "C" __value_in_regs Words resort_add_021ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 41u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02209c, text +0x021f1c.
extern "C" __value_in_regs Words resort_sub_02209c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220f8, text +0x021f78.
extern "C" __value_in_regs Words resort_ldrb_0220f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved4 + saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022100, text +0x021f80.
extern "C" __value_in_regs Words resort_strb_022100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 168u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02213c, text +0x021fbc.
extern "C" __value_in_regs Words resort_sub_022244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 128u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0222a4, text +0x022124.
extern "C" __value_in_regs Words resort_ldr_0222a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(arg1 + 540u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0222a8, text +0x022128.
extern "C" __value_in_regs Words resort_ldrh_0222a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned short *>(arg0 + 244u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02236c, text +0x0221ec.
extern "C" __value_in_regs Words resort_sub_02238c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223ac, text +0x02222c.
extern "C" __value_in_regs Words gts_sub_002adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223b0, text +0x022230.
extern "C" __value_in_regs Words resort_ldrb_0223b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned char *>(arg0 + 204u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223d0, text +0x022250.
extern "C" __value_in_regs Words resort_lsr_0223d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp >> 2u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223d4, text +0x022254.
extern "C" __value_in_regs Words resort_rsb_0223d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = 0u - temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223d8, text +0x022258.
extern "C" __value_in_regs Words resort_add_0223d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223e4, text +0x022264.
extern "C" __value_in_regs Words resort_add_0223e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022468, text +0x0222e8.
extern "C" __value_in_regs Words resort_subne_022468(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02251c, text +0x02239c.
extern "C" __value_in_regs Words gts_sub_00a6bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 28u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022620, text +0x0224a0.
extern "C" __value_in_regs Words resort_ldr_022620(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 1416u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0226e4, text +0x022564.
extern "C" __value_in_regs Words resort_ldr_022854(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 4294967264u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022794, text +0x022614.
extern "C" __value_in_regs Words resort_ldrb_022794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(arg1 + 110u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0228d4, text +0x022754.
extern "C" __value_in_regs Words resort_ldr_0228d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 704u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
