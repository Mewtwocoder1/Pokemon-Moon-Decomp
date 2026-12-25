#ifdef NON_MATCHING
// Preserve the caller's four live argument words around each update.
// Saved values belong to the enclosing function. The placement manifest
// selects only the matched expression, leaving its caller's frame intact.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x001054, text +0x000ed4.
extern "C" __value_in_regs LiveWords zukan_write_at_001054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00106c, text +0x000eec.
extern "C" __value_in_regs LiveWords zukan_write_at_00106c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 132) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001074, text +0x000ef4.
extern "C" __value_in_regs LiveWords zukan_write_at_001074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 160) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001098, text +0x000f18.
extern "C" __value_in_regs LiveWords zukan_write_at_001098(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 160) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0011e4, text +0x001064.
extern "C" __value_in_regs LiveWords zukan_write_at_0011e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00130c, text +0x00118c.
extern "C" __value_in_regs LiveWords zukan_write_at_00130c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001484, text +0x001304.
extern "C" __value_in_regs LiveWords zukan_write_at_001484(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs LiveWords zukan_write_at_001618(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + (arg_2 << 4)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001624, text +0x0014a4.
extern "C" __value_in_regs LiveWords zukan_write_at_001624(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 348) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001788, text +0x001608.
extern "C" __value_in_regs LiveWords zukan_write_at_001788(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + (arg_1 << 4)) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001798, text +0x001618.
extern "C" __value_in_regs LiveWords zukan_write_at_001798(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + arg_1) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs LiveWords zukan_write_at_001858(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 344) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00187c, text +0x0016fc.
extern "C" __value_in_regs LiveWords zukan_write_at_00187c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 368) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001934, text +0x0017b4.
extern "C" __value_in_regs LiveWords zukan_write_at_001934(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 324) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001988, text +0x001808.
extern "C" __value_in_regs LiveWords zukan_write_at_001988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a30, text +0x0018b0.
extern "C" __value_in_regs LiveWords zukan_write_at_001a30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a38, text +0x0018b8.
extern "C" __value_in_regs LiveWords zukan_write_at_001a38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 352) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a40, text +0x0018c0.
extern "C" __value_in_regs LiveWords zukan_write_at_001a40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 356) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a5c, text +0x0018dc.
extern "C" __value_in_regs LiveWords zukan_write_at_001a5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 360) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001a60, text +0x0018e0.
extern "C" __value_in_regs LiveWords zukan_write_at_001a60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 364) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001aa0, text +0x001920.
extern "C" __value_in_regs LiveWords zukan_write_at_001aa0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 368) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ae0, text +0x001960.
extern "C" __value_in_regs LiveWords zukan_write_at_001ae0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001b8c, text +0x001a0c.
extern "C" __value_in_regs LiveWords zukan_write_at_001b8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 360) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001b90, text +0x001a10.
extern "C" __value_in_regs LiveWords zukan_write_at_001b90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 364) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c20, text +0x001aa0.
extern "C" __value_in_regs LiveWords zukan_write_at_001c20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 212) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs LiveWords zukan_write_at_001c34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c3c, text +0x001abc.
extern "C" __value_in_regs LiveWords zukan_write_at_001c3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 72) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c40, text +0x001ac0.
extern "C" __value_in_regs LiveWords zukan_write_at_001c40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 76) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c44, text +0x001ac4.
extern "C" __value_in_regs LiveWords zukan_write_at_001c44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 88) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c48, text +0x001ac8.
extern "C" __value_in_regs LiveWords zukan_write_at_001c48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 92) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c4c, text +0x001acc.
extern "C" __value_in_regs LiveWords zukan_write_at_001c4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 96) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c50, text +0x001ad0.
extern "C" __value_in_regs LiveWords zukan_write_at_001c50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 100) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c54, text +0x001ad4.
extern "C" __value_in_regs LiveWords zukan_write_at_001c54(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 104) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c58, text +0x001ad8.
extern "C" __value_in_regs LiveWords zukan_write_at_001c58(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 108) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c5c, text +0x001adc.
extern "C" __value_in_regs LiveWords zukan_write_at_001c5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 112) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c60, text +0x001ae0.
extern "C" __value_in_regs LiveWords zukan_write_at_001c60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 116) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c64, text +0x001ae4.
extern "C" __value_in_regs LiveWords zukan_write_at_001c64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 120) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c68, text +0x001ae8.
extern "C" __value_in_regs LiveWords zukan_write_at_001c68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 124) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c6c, text +0x001aec.
extern "C" __value_in_regs LiveWords zukan_write_at_001c6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 128) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c70, text +0x001af0.
extern "C" __value_in_regs LiveWords zukan_write_at_001c70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 140) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c74, text +0x001af4.
extern "C" __value_in_regs LiveWords zukan_write_at_001c74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 144) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c7c, text +0x001afc.
extern "C" __value_in_regs LiveWords zukan_write_at_001c7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 148) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c84, text +0x001b04.
extern "C" __value_in_regs LiveWords zukan_write_at_001c84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 352) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001c88, text +0x001b08.
extern "C" __value_in_regs LiveWords zukan_write_at_001c88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 356) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001cb4, text +0x001b34.
extern "C" __value_in_regs LiveWords zukan_write_at_001cb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 292) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001d60, text +0x001be0.
extern "C" __value_in_regs LiveWords zukan_write_at_001d60(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001d64, text +0x001be4.
extern "C" __value_in_regs LiveWords zukan_write_at_001d64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 12) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001d68, text +0x001be8.
extern "C" __value_in_regs LiveWords zukan_write_at_001d68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 328) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001d98, text +0x001c18.
extern "C" __value_in_regs LiveWords zukan_write_at_001d98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 332) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001dc8, text +0x001c48.
extern "C" __value_in_regs LiveWords zukan_write_at_001dc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 336) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e04, text +0x001c84.
extern "C" __value_in_regs LiveWords zukan_write_at_001e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 324) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e34, text +0x001cb4.
extern "C" __value_in_regs LiveWords zukan_write_at_001e34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 320) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e48, text +0x001cc8.
extern "C" __value_in_regs LiveWords zukan_write_at_001e48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 340) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e6c, text +0x001cec.
extern "C" __value_in_regs LiveWords zukan_write_at_001e6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e70, text +0x001cf0.
extern "C" __value_in_regs LiveWords zukan_write_at_001e70(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs LiveWords zukan_write_at_001e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs LiveWords zukan_write_at_001fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 296) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001fcc, text +0x001e4c.
extern "C" __value_in_regs LiveWords zukan_write_at_001fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 300) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001fdc, text +0x001e5c.
extern "C" __value_in_regs LiveWords zukan_write_at_001fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 304) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001fec, text +0x001e6c.
extern "C" __value_in_regs LiveWords zukan_write_at_001fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 308) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x001ffc, text +0x001e7c.
extern "C" __value_in_regs LiveWords zukan_write_at_001ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 312) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002020, text +0x001ea0.
extern "C" __value_in_regs LiveWords zukan_write_at_002020(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 316) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00208c, text +0x001f0c.
extern "C" __value_in_regs LiveWords zukan_write_at_00208c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 352) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002094, text +0x001f14.
extern "C" __value_in_regs LiveWords zukan_write_at_002094(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 356) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0020b0, text +0x001f30.
extern "C" __value_in_regs LiveWords zukan_write_at_0020b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 364) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002184, text +0x002004.
extern "C" __value_in_regs LiveWords zukan_write_at_002184(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002198, text +0x002018.
extern "C" __value_in_regs LiveWords zukan_write_at_002198(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 340) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0021b4, text +0x002034.
extern "C" __value_in_regs LiveWords zukan_write_at_0021b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 320) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0021d0, text +0x002050.
extern "C" __value_in_regs LiveWords zukan_write_at_0021d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 336) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0021ec, text +0x00206c.
extern "C" __value_in_regs LiveWords zukan_write_at_0021ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 332) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002208, text +0x002088.
extern "C" __value_in_regs LiveWords zukan_write_at_002208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 328) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002224, text +0x0020a4.
extern "C" __value_in_regs LiveWords zukan_write_at_002224(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 292) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0022d0, text +0x002150.
extern "C" __value_in_regs LiveWords zukan_write_at_0022d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + (saved_4 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002398, text +0x002218.
extern "C" __value_in_regs LiveWords zukan_write_at_002398(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 16) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00239c, text +0x00221c.
extern "C" __value_in_regs LiveWords zukan_write_at_00239c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 17) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023a0, text +0x002220.
extern "C" __value_in_regs LiveWords zukan_write_at_0023a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 158) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023a4, text +0x002224.
extern "C" __value_in_regs LiveWords zukan_write_at_0023a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 160) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023a8, text +0x002228.
extern "C" __value_in_regs LiveWords zukan_write_at_0023a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 162) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023ac, text +0x00222c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023ac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 164) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023b0, text +0x002230.
extern "C" __value_in_regs LiveWords zukan_write_at_0023b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 168) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023b4, text +0x002234.
extern "C" __value_in_regs LiveWords zukan_write_at_0023b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 172) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023b8, text +0x002238.
extern "C" __value_in_regs LiveWords zukan_write_at_0023b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 176) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023bc, text +0x00223c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 180) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023c4, text +0x002244.
extern "C" __value_in_regs LiveWords zukan_write_at_0023c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 116) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023c8, text +0x002248.
extern "C" __value_in_regs LiveWords zukan_write_at_0023c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 122) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023cc, text +0x00224c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023d0, text +0x002250.
extern "C" __value_in_regs LiveWords zukan_write_at_0023d0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 138) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023d4, text +0x002254.
extern "C" __value_in_regs LiveWords zukan_write_at_0023d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 148) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023d8, text +0x002258.
extern "C" __value_in_regs LiveWords zukan_write_at_0023d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 117) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023dc, text +0x00225c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 124) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023e0, text +0x002260.
extern "C" __value_in_regs LiveWords zukan_write_at_0023e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 133) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023e4, text +0x002264.
extern "C" __value_in_regs LiveWords zukan_write_at_0023e4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 140) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023e8, text +0x002268.
extern "C" __value_in_regs LiveWords zukan_write_at_0023e8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 149) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023ec, text +0x00226c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 118) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023f0, text +0x002270.
extern "C" __value_in_regs LiveWords zukan_write_at_0023f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 126) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023f4, text +0x002274.
extern "C" __value_in_regs LiveWords zukan_write_at_0023f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 134) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023f8, text +0x002278.
extern "C" __value_in_regs LiveWords zukan_write_at_0023f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 142) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0023fc, text +0x00227c.
extern "C" __value_in_regs LiveWords zukan_write_at_0023fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 150) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002400, text +0x002280.
extern "C" __value_in_regs LiveWords zukan_write_at_002400(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 119) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002404, text +0x002284.
extern "C" __value_in_regs LiveWords zukan_write_at_002404(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 128) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002408, text +0x002288.
extern "C" __value_in_regs LiveWords zukan_write_at_002408(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 135) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00240c, text +0x00228c.
extern "C" __value_in_regs LiveWords zukan_write_at_00240c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 144) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002410, text +0x002290.
extern "C" __value_in_regs LiveWords zukan_write_at_002410(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 151) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002414, text +0x002294.
extern "C" __value_in_regs LiveWords zukan_write_at_002414(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 120) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002418, text +0x002298.
extern "C" __value_in_regs LiveWords zukan_write_at_002418(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 130) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00241c, text +0x00229c.
extern "C" __value_in_regs LiveWords zukan_write_at_00241c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 136) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002420, text +0x0022a0.
extern "C" __value_in_regs LiveWords zukan_write_at_002420(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 146) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002424, text +0x0022a4.
extern "C" __value_in_regs LiveWords zukan_write_at_002424(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 152) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002428, text +0x0022a8.
extern "C" __value_in_regs LiveWords zukan_write_at_002428(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 154) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002434, text +0x0022b4.
extern "C" __value_in_regs LiveWords zukan_write_at_002434(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 156) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002444, text +0x0022c4.
extern "C" __value_in_regs LiveWords zukan_write_at_002444(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002448, text +0x0022c8.
extern "C" __value_in_regs LiveWords zukan_write_at_002448(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3392) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00244c, text +0x0022cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00244c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 3393) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002450, text +0x0022d0.
extern "C" __value_in_regs LiveWords zukan_write_at_002450(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3396) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002458, text +0x0022d8.
extern "C" __value_in_regs LiveWords zukan_write_at_002458(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3400) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00245c, text +0x0022dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00245c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 3404) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002460, text +0x0022e0.
extern "C" __value_in_regs LiveWords zukan_write_at_002460(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1 + saved_4) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002570, text +0x0023f0.
extern "C" __value_in_regs LiveWords zukan_write_at_002570(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_9 + saved_4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002574, text +0x0023f4.
extern "C" __value_in_regs LiveWords zukan_write_at_002574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025a8, text +0x002428.
extern "C" __value_in_regs LiveWords zukan_write_at_0025a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0025b8, text +0x002438.
extern "C" __value_in_regs LiveWords zukan_write_at_0025b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002740, text +0x0025c0.
extern "C" __value_in_regs LiveWords zukan_write_at_002740(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + (saved_4 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a48, text +0x0028c8.
extern "C" __value_in_regs LiveWords zukan_write_at_002a48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_2 + saved_9) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a4c, text +0x0028cc.
extern "C" __value_in_regs LiveWords zukan_write_at_002a4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_1) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002a68, text +0x0028e8.
extern "C" __value_in_regs LiveWords zukan_write_at_002a68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002b6c, text +0x0029ec.
extern "C" __value_in_regs LiveWords zukan_write_at_002b6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(arg_0 + 172) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bc0, text +0x002a40.
extern "C" __value_in_regs LiveWords zukan_write_at_002bc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_8 + saved_5) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002bd4, text +0x002a54.
extern "C" __value_in_regs LiveWords zukan_write_at_002bd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_8) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002be8, text +0x002a68.
extern "C" __value_in_regs LiveWords zukan_write_at_002be8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_8 + saved_5) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002cac, text +0x002b2c.
extern "C" __value_in_regs LiveWords zukan_write_at_002cac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e20, text +0x002ca0.
extern "C" __value_in_regs LiveWords zukan_write_at_002e20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002e88, text +0x002d08.
extern "C" __value_in_regs LiveWords zukan_write_at_002e88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 180) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f34, text +0x002db4.
extern "C" __value_in_regs LiveWords zukan_write_at_002f34(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f38, text +0x002db8.
extern "C" __value_in_regs LiveWords zukan_write_at_002f38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f3c, text +0x002dbc.
extern "C" __value_in_regs LiveWords zukan_write_at_002f3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f40, text +0x002dc0.
extern "C" __value_in_regs LiveWords zukan_write_at_002f40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 6) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f44, text +0x002dc4.
extern "C" __value_in_regs LiveWords zukan_write_at_002f44(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs LiveWords zukan_write_at_002f48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 10) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs LiveWords zukan_write_at_002f50(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 12) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs LiveWords zukan_write_at_003074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 172) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003088, text +0x002f08.
extern "C" __value_in_regs LiveWords zukan_write_at_003088(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_5 + 180) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0030b0, text +0x002f30.
extern "C" __value_in_regs LiveWords zukan_write_at_0030b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0035b0, text +0x003430.
extern "C" __value_in_regs LiveWords zukan_write_at_0035b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 220) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003680, text +0x003500.
extern "C" __value_in_regs LiveWords zukan_write_at_003680(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + (arg_1 << 2)) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003794, text +0x003614.
extern "C" __value_in_regs LiveWords zukan_write_at_003794(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 244) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00379c, text +0x00361c.
extern "C" __value_in_regs LiveWords zukan_write_at_00379c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 248) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003be8, text +0x003a68.
extern "C" __value_in_regs LiveWords zukan_write_at_003be8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 488) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003bfc, text +0x003a7c.
extern "C" __value_in_regs LiveWords zukan_write_at_003bfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 492) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003c10, text +0x003a90.
extern "C" __value_in_regs LiveWords zukan_write_at_003c10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 496) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003c1c, text +0x003a9c.
extern "C" __value_in_regs LiveWords zukan_write_at_003c1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 88) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003c2c, text +0x003aac.
extern "C" __value_in_regs LiveWords zukan_write_at_003c2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003c30, text +0x003ab0.
extern "C" __value_in_regs LiveWords zukan_write_at_003c30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 236) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003dec, text +0x003c6c.
extern "C" __value_in_regs LiveWords zukan_write_at_003dec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 220) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e04, text +0x003c84.
extern "C" __value_in_regs LiveWords zukan_write_at_003e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 240) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e14, text +0x003c94.
extern "C" __value_in_regs LiveWords zukan_write_at_003e14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 88) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e5c, text +0x003cdc.
extern "C" __value_in_regs LiveWords zukan_write_at_003e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 241) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e64, text +0x003ce4.
extern "C" __value_in_regs LiveWords zukan_write_at_003e64(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 241) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e7c, text +0x003cfc.
extern "C" __value_in_regs LiveWords zukan_write_at_003e7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 224) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003e94, text +0x003d14.
extern "C" __value_in_regs LiveWords zukan_write_at_003e94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003f98, text +0x003e18.
extern "C" __value_in_regs LiveWords zukan_write_at_003f98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 212) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003f9c, text +0x003e1c.
extern "C" __value_in_regs LiveWords zukan_write_at_003f9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fa4, text +0x003e24.
extern "C" __value_in_regs LiveWords zukan_write_at_003fa4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 232) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fac, text +0x003e2c.
extern "C" __value_in_regs LiveWords zukan_write_at_003fac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 240) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fb4, text +0x003e34.
extern "C" __value_in_regs LiveWords zukan_write_at_003fb4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 242) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fb8, text +0x003e38.
extern "C" __value_in_regs LiveWords zukan_write_at_003fb8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 243) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fbc, text +0x003e3c.
extern "C" __value_in_regs LiveWords zukan_write_at_003fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 244) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fc0, text +0x003e40.
extern "C" __value_in_regs LiveWords zukan_write_at_003fc0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 248) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fc4, text +0x003e44.
extern "C" __value_in_regs LiveWords zukan_write_at_003fc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 252) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fc8, text +0x003e48.
extern "C" __value_in_regs LiveWords zukan_write_at_003fc8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 256) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fcc, text +0x003e4c.
extern "C" __value_in_regs LiveWords zukan_write_at_003fcc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 260) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fd0, text +0x003e50.
extern "C" __value_in_regs LiveWords zukan_write_at_003fd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 264) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fd4, text +0x003e54.
extern "C" __value_in_regs LiveWords zukan_write_at_003fd4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 268) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fd8, text +0x003e58.
extern "C" __value_in_regs LiveWords zukan_write_at_003fd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 272) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fdc, text +0x003e5c.
extern "C" __value_in_regs LiveWords zukan_write_at_003fdc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 276) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fe0, text +0x003e60.
extern "C" __value_in_regs LiveWords zukan_write_at_003fe0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 280) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fe4, text +0x003e64.
extern "C" __value_in_regs LiveWords zukan_write_at_003fe4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 284) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fe8, text +0x003e68.
extern "C" __value_in_regs LiveWords zukan_write_at_003fe8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 288) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003fec, text +0x003e6c.
extern "C" __value_in_regs LiveWords zukan_write_at_003fec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 292) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ff0, text +0x003e70.
extern "C" __value_in_regs LiveWords zukan_write_at_003ff0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 296) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs LiveWords zukan_write_at_003ff4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 300) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ff8, text +0x003e78.
extern "C" __value_in_regs LiveWords zukan_write_at_003ff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 304) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x003ffc, text +0x003e7c.
extern "C" __value_in_regs LiveWords zukan_write_at_003ffc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 308) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004000, text +0x003e80.
extern "C" __value_in_regs LiveWords zukan_write_at_004000(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 312) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004004, text +0x003e84.
extern "C" __value_in_regs LiveWords zukan_write_at_004004(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 316) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004008, text +0x003e88.
extern "C" __value_in_regs LiveWords zukan_write_at_004008(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 320) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00400c, text +0x003e8c.
extern "C" __value_in_regs LiveWords zukan_write_at_00400c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 324) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004010, text +0x003e90.
extern "C" __value_in_regs LiveWords zukan_write_at_004010(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 328) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004014, text +0x003e94.
extern "C" __value_in_regs LiveWords zukan_write_at_004014(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 332) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004018, text +0x003e98.
extern "C" __value_in_regs LiveWords zukan_write_at_004018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 336) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00401c, text +0x003e9c.
extern "C" __value_in_regs LiveWords zukan_write_at_00401c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 340) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004028, text +0x003ea8.
extern "C" __value_in_regs LiveWords zukan_write_at_004028(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 344) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004030, text +0x003eb0.
extern "C" __value_in_regs LiveWords zukan_write_at_004030(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 132) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004034, text +0x003eb4.
extern "C" __value_in_regs LiveWords zukan_write_at_004034(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 136) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004038, text +0x003eb8.
extern "C" __value_in_regs LiveWords zukan_write_at_004038(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 140) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00403c, text +0x003ebc.
extern "C" __value_in_regs LiveWords zukan_write_at_00403c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 144) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004044, text +0x003ec4.
extern "C" __value_in_regs LiveWords zukan_write_at_004044(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 148) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004054, text +0x003ed4.
extern "C" __value_in_regs LiveWords zukan_write_at_004054(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 224) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004058, text +0x003ed8.
extern "C" __value_in_regs LiveWords zukan_write_at_004058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 228) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004074, text +0x003ef4.
extern "C" __value_in_regs LiveWords zukan_write_at_004074(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 212) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00408c, text +0x003f0c.
extern "C" __value_in_regs LiveWords zukan_write_at_00408c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 243) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0040e0, text +0x003f60.
extern "C" __value_in_regs LiveWords zukan_write_at_0040e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 252) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004108, text +0x003f88.
extern "C" __value_in_regs LiveWords zukan_write_at_004108(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004240, text +0x0040c0.
extern "C" __value_in_regs LiveWords zukan_write_at_004240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 480) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004314, text +0x004194.
extern "C" __value_in_regs LiveWords zukan_write_at_004314(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 256) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004470, text +0x0042f0.
extern "C" __value_in_regs LiveWords zukan_write_at_004470(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 88) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004494, text +0x004314.
extern "C" __value_in_regs LiveWords zukan_write_at_004494(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 256) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0044b0, text +0x004330.
extern "C" __value_in_regs LiveWords zukan_write_at_0044b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 220) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0044cc, text +0x00434c.
extern "C" __value_in_regs LiveWords zukan_write_at_0044cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 480) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00450c, text +0x00438c.
extern "C" __value_in_regs LiveWords zukan_write_at_00450c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 252) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004510, text +0x004390.
extern "C" __value_in_regs LiveWords zukan_write_at_004510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 488) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004514, text +0x004394.
extern "C" __value_in_regs LiveWords zukan_write_at_004514(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 492) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004518, text +0x004398.
extern "C" __value_in_regs LiveWords zukan_write_at_004518(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 496) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004528, text +0x0043a8.
extern "C" __value_in_regs LiveWords zukan_write_at_004528(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 212) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045c0, text +0x004440.
extern "C" __value_in_regs LiveWords zukan_write_at_0045c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 112) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045c4, text +0x004444.
extern "C" __value_in_regs LiveWords zukan_write_at_0045c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 116) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045dc, text +0x00445c.
extern "C" __value_in_regs LiveWords zukan_write_at_0045dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_9 + 20) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045ec, text +0x00446c.
extern "C" __value_in_regs LiveWords zukan_write_at_0045ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 132) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045f8, text +0x004478.
extern "C" __value_in_regs LiveWords zukan_write_at_0045f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 160) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0045fc, text +0x00447c.
extern "C" __value_in_regs LiveWords zukan_write_at_0045fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 161) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004600, text +0x004480.
extern "C" __value_in_regs LiveWords zukan_write_at_004600(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 162) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004730, text +0x0045b0.
extern "C" __value_in_regs LiveWords zukan_write_at_004730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 161) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004744, text +0x0045c4.
extern "C" __value_in_regs LiveWords zukan_write_at_004744(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 12) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00492c, text +0x0047ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00492c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 162) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004960, text +0x0047e0.
extern "C" __value_in_regs LiveWords zukan_write_at_004960(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_7 + 20) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004984, text +0x004804.
extern "C" __value_in_regs LiveWords zukan_write_at_004984(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 161) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004988, text +0x004808.
extern "C" __value_in_regs LiveWords zukan_write_at_004988(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 162) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0049b4, text +0x004834.
extern "C" __value_in_regs LiveWords zukan_write_at_0049b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 112) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0049b8, text +0x004838.
extern "C" __value_in_regs LiveWords zukan_write_at_0049b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 116) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0049fc, text +0x00487c.
extern "C" __value_in_regs LiveWords zukan_write_at_0049fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 162) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004a78, text +0x0048f8.
extern "C" __value_in_regs LiveWords zukan_write_at_004a78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 162) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004acc, text +0x00494c.
extern "C" __value_in_regs LiveWords zukan_write_at_004acc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 132) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004b48, text +0x0049c8.
extern "C" __value_in_regs LiveWords zukan_write_at_004b48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 161) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004b7c, text +0x0049fc.
extern "C" __value_in_regs LiveWords zukan_write_at_004b7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c3c, text +0x004abc.
extern "C" __value_in_regs LiveWords zukan_write_at_004c3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 12) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c80, text +0x004b00.
extern "C" __value_in_regs LiveWords zukan_write_at_004c80(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_6 + 20) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c90, text +0x004b10.
extern "C" __value_in_regs LiveWords zukan_write_at_004c90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 132) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c98, text +0x004b18.
extern "C" __value_in_regs LiveWords zukan_write_at_004c98(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 160) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004c9c, text +0x004b1c.
extern "C" __value_in_regs LiveWords zukan_write_at_004c9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 161) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ca0, text +0x004b20.
extern "C" __value_in_regs LiveWords zukan_write_at_004ca0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 162) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004cbc, text +0x004b3c.
extern "C" __value_in_regs LiveWords zukan_write_at_004cbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 161) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004cd0, text +0x004b50.
extern "C" __value_in_regs LiveWords zukan_write_at_004cd0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 12) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d04, text +0x004b84.
extern "C" __value_in_regs LiveWords zukan_write_at_004d04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 68) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs LiveWords zukan_write_at_004d38(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 72) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d3c, text +0x004bbc.
extern "C" __value_in_regs LiveWords zukan_write_at_004d3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 4) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d4c, text +0x004bcc.
extern "C" __value_in_regs LiveWords zukan_write_at_004d4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 76) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d5c, text +0x004bdc.
extern "C" __value_in_regs LiveWords zukan_write_at_004d5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 80) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d6c, text +0x004bec.
extern "C" __value_in_regs LiveWords zukan_write_at_004d6c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 84) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d74, text +0x004bf4.
extern "C" __value_in_regs LiveWords zukan_write_at_004d74(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 88) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d7c, text +0x004bfc.
extern "C" __value_in_regs LiveWords zukan_write_at_004d7c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 92) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs LiveWords zukan_write_at_004d84(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 96) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d8c, text +0x004c0c.
extern "C" __value_in_regs LiveWords zukan_write_at_004d8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 100) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d94, text +0x004c14.
extern "C" __value_in_regs LiveWords zukan_write_at_004d94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 104) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004d9c, text +0x004c1c.
extern "C" __value_in_regs LiveWords zukan_write_at_004d9c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 108) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004da4, text +0x004c24.
extern "C" __value_in_regs LiveWords zukan_write_at_004da4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 112) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dac, text +0x004c2c.
extern "C" __value_in_regs LiveWords zukan_write_at_004dac(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 116) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004db0, text +0x004c30.
extern "C" __value_in_regs LiveWords zukan_write_at_004db0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004db4, text +0x004c34.
extern "C" __value_in_regs LiveWords zukan_write_at_004db4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 120) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dbc, text +0x004c3c.
extern "C" __value_in_regs LiveWords zukan_write_at_004dbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 128) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs LiveWords zukan_write_at_004dc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 132) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004df4, text +0x004c74.
extern "C" __value_in_regs LiveWords zukan_write_at_004df4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 160) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004df8, text +0x004c78.
extern "C" __value_in_regs LiveWords zukan_write_at_004df8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 161) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e04, text +0x004c84.
extern "C" __value_in_regs LiveWords zukan_write_at_004e04(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e2c, text +0x004cac.
extern "C" __value_in_regs LiveWords zukan_write_at_004e2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 160) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004e30, text +0x004cb0.
extern "C" __value_in_regs LiveWords zukan_write_at_004e30(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 161) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ed8, text +0x004d58.
extern "C" __value_in_regs LiveWords zukan_write_at_004ed8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 144) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f00, text +0x004d80.
extern "C" __value_in_regs LiveWords zukan_write_at_004f00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 200) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f08, text +0x004d88.
extern "C" __value_in_regs LiveWords zukan_write_at_004f08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 202) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f10, text +0x004d90.
extern "C" __value_in_regs LiveWords zukan_write_at_004f10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 203) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f1c, text +0x004d9c.
extern "C" __value_in_regs LiveWords zukan_write_at_004f1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 204) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f20, text +0x004da0.
extern "C" __value_in_regs LiveWords zukan_write_at_004f20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 205) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004f8c, text +0x004e0c.
extern "C" __value_in_regs LiveWords zukan_write_at_004f8c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + arg_2) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fc4, text +0x004e44.
extern "C" __value_in_regs LiveWords zukan_write_at_004fc4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + saved_7) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004fd8, text +0x004e58.
extern "C" __value_in_regs LiveWords zukan_write_at_004fd8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_3 + saved_7) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x004ff8, text +0x004e78.
extern "C" __value_in_regs LiveWords zukan_write_at_004ff8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 168) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005018, text +0x004e98.
extern "C" __value_in_regs LiveWords zukan_write_at_005018(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 172) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005038, text +0x004eb8.
extern "C" __value_in_regs LiveWords zukan_write_at_005038(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 176) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005058, text +0x004ed8.
extern "C" __value_in_regs LiveWords zukan_write_at_005058(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 180) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00507c, text +0x004efc.
extern "C" __value_in_regs LiveWords zukan_write_at_00507c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 140) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00508c, text +0x004f0c.
extern "C" __value_in_regs LiveWords zukan_write_at_00508c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005120, text +0x004fa0.
extern "C" __value_in_regs LiveWords zukan_write_at_005120(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 13) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005124, text +0x004fa4.
extern "C" __value_in_regs LiveWords zukan_write_at_005124(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 16) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005130, text +0x004fb0.
extern "C" __value_in_regs LiveWords zukan_write_at_005130(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 28) = arg_3;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005170, text +0x004ff0.
extern "C" __value_in_regs LiveWords zukan_write_at_005170(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 140) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005178, text +0x004ff8.
extern "C" __value_in_regs LiveWords zukan_write_at_005178(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 144) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00518c, text +0x00500c.
extern "C" __value_in_regs LiveWords zukan_write_at_00518c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 200) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0051d8, text +0x005058.
extern "C" __value_in_regs LiveWords zukan_write_at_0051d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 124) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005208, text +0x005088.
extern "C" __value_in_regs LiveWords zukan_write_at_005208(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 13) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005224, text +0x0050a4.
extern "C" __value_in_regs LiveWords zukan_write_at_005224(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005230, text +0x0050b0.
extern "C" __value_in_regs LiveWords zukan_write_at_005230(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 12) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005234, text +0x0050b4.
extern "C" __value_in_regs LiveWords zukan_write_at_005234(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 13) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00523c, text +0x0050bc.
extern "C" __value_in_regs LiveWords zukan_write_at_00523c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 20) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005240, text +0x0050c0.
extern "C" __value_in_regs LiveWords zukan_write_at_005240(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 22) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005244, text +0x0050c4.
extern "C" __value_in_regs LiveWords zukan_write_at_005244(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 23) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005248, text +0x0050c8.
extern "C" __value_in_regs LiveWords zukan_write_at_005248(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 24) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00524c, text +0x0050cc.
extern "C" __value_in_regs LiveWords zukan_write_at_00524c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 25) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005250, text +0x0050d0.
extern "C" __value_in_regs LiveWords zukan_write_at_005250(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 28) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005254, text +0x0050d4.
extern "C" __value_in_regs LiveWords zukan_write_at_005254(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 140) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005258, text +0x0050d8.
extern "C" __value_in_regs LiveWords zukan_write_at_005258(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 144) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00525c, text +0x0050dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00525c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned short *>(saved_4 + 148) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005260, text +0x0050e0.
extern "C" __value_in_regs LiveWords zukan_write_at_005260(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 150) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005264, text +0x0050e4.
extern "C" __value_in_regs LiveWords zukan_write_at_005264(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 151) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005268, text +0x0050e8.
extern "C" __value_in_regs LiveWords zukan_write_at_005268(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 152) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00526c, text +0x0050ec.
extern "C" __value_in_regs LiveWords zukan_write_at_00526c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 153) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005270, text +0x0050f0.
extern "C" __value_in_regs LiveWords zukan_write_at_005270(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 156) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053b0, text +0x005230.
extern "C" __value_in_regs LiveWords zukan_write_at_0053b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 28) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053c0, text +0x005240.
extern "C" __value_in_regs LiveWords zukan_write_at_0053c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 32) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs LiveWords zukan_write_at_0053d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 36) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0053f4, text +0x005274.
extern "C" __value_in_regs LiveWords zukan_write_at_0053f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 40) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005440, text +0x0052c0.
extern "C" __value_in_regs LiveWords zukan_write_at_005440(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 56) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005474, text +0x0052f4.
extern "C" __value_in_regs LiveWords zukan_write_at_005474(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + (saved_4 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0054c0, text +0x005340.
extern "C" __value_in_regs LiveWords zukan_write_at_0054c0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + (saved_7 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005510, text +0x005390.
extern "C" __value_in_regs LiveWords zukan_write_at_005510(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + arg_2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00558c, text +0x00540c.
extern "C" __value_in_regs LiveWords zukan_write_at_00558c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00565c, text +0x0054dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00565c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 108) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00569c, text +0x00551c.
extern "C" __value_in_regs LiveWords zukan_write_at_00569c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 - 4) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056a8, text +0x005528.
extern "C" __value_in_regs LiveWords zukan_write_at_0056a8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 - 8) = saved_10;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0056d8, text +0x005558.
extern "C" __value_in_regs LiveWords zukan_write_at_0056d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1) = saved_11;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005704, text +0x005584.
extern "C" __value_in_regs LiveWords zukan_write_at_005704(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 112) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005718, text +0x005598.
extern "C" __value_in_regs LiveWords zukan_write_at_005718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 116) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005804, text +0x005684.
extern "C" __value_in_regs LiveWords zukan_write_at_005804(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 68) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0059fc, text +0x00587c.
extern "C" __value_in_regs LiveWords zukan_write_at_0059fc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + (saved_5 << 2)) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x005a48, text +0x0058c8.
extern "C" __value_in_regs LiveWords zukan_write_at_005a48(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + arg_2) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0060ec, text +0x005f6c.
extern "C" __value_in_regs LiveWords zukan_write_at_0060ec(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006164, text +0x005fe4.
extern "C" __value_in_regs LiveWords zukan_write_at_006164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 60) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00618c, text +0x00600c.
extern "C" __value_in_regs LiveWords zukan_write_at_00618c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 24) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006194, text +0x006014.
extern "C" __value_in_regs LiveWords zukan_write_at_006194(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 64) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006198, text +0x006018.
extern "C" __value_in_regs LiveWords zukan_write_at_006198(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 61) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0061c8, text +0x006048.
extern "C" __value_in_regs LiveWords zukan_write_at_0061c8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 88) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0061e0, text +0x006060.
extern "C" __value_in_regs LiveWords zukan_write_at_0061e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 92) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006204, text +0x006084.
extern "C" __value_in_regs LiveWords zukan_write_at_006204(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + arg_0) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006214, text +0x006094.
extern "C" __value_in_regs LiveWords zukan_write_at_006214(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 96) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006238, text +0x0060b8.
extern "C" __value_in_regs LiveWords zukan_write_at_006238(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00628c, text +0x00610c.
extern "C" __value_in_regs LiveWords zukan_write_at_00628c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 60) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006294, text +0x006114.
extern "C" __value_in_regs LiveWords zukan_write_at_006294(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 61) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0062a0, text +0x006120.
extern "C" __value_in_regs LiveWords zukan_write_at_0062a0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 92) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0062b4, text +0x006134.
extern "C" __value_in_regs LiveWords zukan_write_at_0062b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 88) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0063b0, text +0x006230.
extern "C" __value_in_regs LiveWords zukan_write_at_0063b0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 4) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00640c, text +0x00628c.
extern "C" __value_in_regs LiveWords zukan_write_at_00640c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 6) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0064b8, text +0x006338.
extern "C" __value_in_regs LiveWords zukan_write_at_0064b8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 8) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00657c, text +0x0063fc.
extern "C" __value_in_regs LiveWords zukan_write_at_00657c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00658c, text +0x00640c.
extern "C" __value_in_regs LiveWords zukan_write_at_00658c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_7 + 68) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0066d8, text +0x006558.
extern "C" __value_in_regs LiveWords zukan_write_at_0066d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 380) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0066f0, text +0x006570.
extern "C" __value_in_regs LiveWords zukan_write_at_0066f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 384) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006708, text +0x006588.
extern "C" __value_in_regs LiveWords zukan_write_at_006708(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 388) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006720, text +0x0065a0.
extern "C" __value_in_regs LiveWords zukan_write_at_006720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 392) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00677c, text +0x0065fc.
extern "C" __value_in_regs LiveWords zukan_write_at_00677c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 376) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0069f8, text +0x006878.
extern "C" __value_in_regs LiveWords zukan_write_at_0069f8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 308) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006a00, text +0x006880.
extern "C" __value_in_regs LiveWords zukan_write_at_006a00(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 312) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006a10, text +0x006890.
extern "C" __value_in_regs LiveWords zukan_write_at_006a10(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_2 + 316) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006a94, text +0x006914.
extern "C" __value_in_regs LiveWords zukan_write_at_006a94(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 356) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006ab8, text +0x006938.
extern "C" __value_in_regs LiveWords zukan_write_at_006ab8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 360) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006ae8, text +0x006968.
extern "C" __value_in_regs LiveWords zukan_write_at_006ae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 401) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006b08, text +0x006988.
extern "C" __value_in_regs LiveWords zukan_write_at_006b08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 409) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006b18, text +0x006998.
extern "C" __value_in_regs LiveWords zukan_write_at_006b18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 360) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006b68, text +0x0069e8.
extern "C" __value_in_regs LiveWords zukan_write_at_006b68(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 412) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006bb0, text +0x006a30.
extern "C" __value_in_regs LiveWords zukan_write_at_006bb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 409) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006c08, text +0x006a88.
extern "C" __value_in_regs LiveWords zukan_write_at_006c08(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 8) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d3c, text +0x006bbc.
extern "C" __value_in_regs LiveWords zukan_write_at_006d3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 409) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006d40, text +0x006bc0.
extern "C" __value_in_regs LiveWords zukan_write_at_006d40(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 412) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006e88, text +0x006d08.
extern "C" __value_in_regs LiveWords zukan_write_at_006e88(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 400) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006fb0, text +0x006e30.
extern "C" __value_in_regs LiveWords zukan_write_at_006fb0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 212) = saved_8;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x006fbc, text +0x006e3c.
extern "C" __value_in_regs LiveWords zukan_write_at_006fbc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 409) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00705c, text +0x006edc.
extern "C" __value_in_regs LiveWords zukan_write_at_00705c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 412) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007324, text +0x0071a4.
extern "C" __value_in_regs LiveWords zukan_write_at_007324(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 412) = saved_6;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007390, text +0x007210.
extern "C" __value_in_regs LiveWords zukan_write_at_007390(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_1 + 17) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007550, text +0x0073d0.
extern "C" __value_in_regs LiveWords zukan_write_at_007550(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_5 + 412) = saved_4;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007574, text +0x0073f4.
extern "C" __value_in_regs LiveWords zukan_write_at_007574(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_5 + 400) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007584, text +0x007404.
extern "C" __value_in_regs LiveWords zukan_write_at_007584(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 8) = saved_9;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0076dc, text +0x00755c.
extern "C" __value_in_regs LiveWords zukan_write_at_0076dc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 212) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0076f0, text +0x007570.
extern "C" __value_in_regs LiveWords zukan_write_at_0076f0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 216) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00770c, text +0x00758c.
extern "C" __value_in_regs LiveWords zukan_write_at_00770c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 304) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007710, text +0x007590.
extern "C" __value_in_regs LiveWords zukan_write_at_007710(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 372) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007714, text +0x007594.
extern "C" __value_in_regs LiveWords zukan_write_at_007714(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 380) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007718, text +0x007598.
extern "C" __value_in_regs LiveWords zukan_write_at_007718(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 392) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00771c, text +0x00759c.
extern "C" __value_in_regs LiveWords zukan_write_at_00771c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 396) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007720, text +0x0075a0.
extern "C" __value_in_regs LiveWords zukan_write_at_007720(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 400) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007724, text +0x0075a4.
extern "C" __value_in_regs LiveWords zukan_write_at_007724(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 401) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007728, text +0x0075a8.
extern "C" __value_in_regs LiveWords zukan_write_at_007728(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 404) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00772c, text +0x0075ac.
extern "C" __value_in_regs LiveWords zukan_write_at_00772c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 408) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007730, text +0x0075b0.
extern "C" __value_in_regs LiveWords zukan_write_at_007730(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 409) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007738, text +0x0075b8.
extern "C" __value_in_regs LiveWords zukan_write_at_007738(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 356) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00773c, text +0x0075bc.
extern "C" __value_in_regs LiveWords zukan_write_at_00773c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 360) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007748, text +0x0075c8.
extern "C" __value_in_regs LiveWords zukan_write_at_007748(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 368) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00775c, text +0x0075dc.
extern "C" __value_in_regs LiveWords zukan_write_at_00775c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 220) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007760, text +0x0075e0.
extern "C" __value_in_regs LiveWords zukan_write_at_007760(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 224) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007764, text +0x0075e4.
extern "C" __value_in_regs LiveWords zukan_write_at_007764(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_1 + 228) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00776c, text +0x0075ec.
extern "C" __value_in_regs LiveWords zukan_write_at_00776c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 376) = arg_2;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007770, text +0x0075f0.
extern "C" __value_in_regs LiveWords zukan_write_at_007770(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 384) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007774, text +0x0075f4.
extern "C" __value_in_regs LiveWords zukan_write_at_007774(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 388) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0077a4, text +0x007624.
extern "C" __value_in_regs LiveWords zukan_write_at_0077a4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 396) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0077cc, text +0x00764c.
extern "C" __value_in_regs LiveWords zukan_write_at_0077cc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 8) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a14, text +0x007894.
extern "C" __value_in_regs LiveWords zukan_write_at_007a14(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 4) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a18, text +0x007898.
extern "C" __value_in_regs LiveWords zukan_write_at_007a18(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 5) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a20, text +0x0078a0.
extern "C" __value_in_regs LiveWords zukan_write_at_007a20(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(arg_0 + 6) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a24, text +0x0078a4.
extern "C" __value_in_regs LiveWords zukan_write_at_007a24(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 8) = saved_7;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a28, text +0x0078a8.
extern "C" __value_in_regs LiveWords zukan_write_at_007a28(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 404) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007a90, text +0x007910.
extern "C" __value_in_regs LiveWords zukan_write_at_007a90(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 404) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007ae8, text +0x007968.
extern "C" __value_in_regs LiveWords zukan_write_at_007ae8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 396) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007c78, text +0x007af8.
extern "C" __value_in_regs LiveWords zukan_write_at_007c78(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1084) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007dfc, text +0x007c7c.
extern "C" __value_in_regs LiveWords zukan_write_at_007dfc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 800) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e0c, text +0x007c8c.
extern "C" __value_in_regs LiveWords zukan_write_at_007e0c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 804) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e1c, text +0x007c9c.
extern "C" __value_in_regs LiveWords zukan_write_at_007e1c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 808) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e2c, text +0x007cac.
extern "C" __value_in_regs LiveWords zukan_write_at_007e2c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 812) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e3c, text +0x007cbc.
extern "C" __value_in_regs LiveWords zukan_write_at_007e3c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 816) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e4c, text +0x007ccc.
extern "C" __value_in_regs LiveWords zukan_write_at_007e4c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 820) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x007e5c, text +0x007cdc.
extern "C" __value_in_regs LiveWords zukan_write_at_007e5c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 824) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0080b4, text +0x007f34.
extern "C" __value_in_regs LiveWords zukan_write_at_0080b4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(arg_0 + 880) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x00811c, text +0x007f9c.
extern "C" __value_in_regs LiveWords zukan_write_at_00811c(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 1085) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008164, text +0x007fe4.
extern "C" __value_in_regs LiveWords zukan_write_at_008164(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 748) = arg_1;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0081d4, text +0x008054.
extern "C" __value_in_regs LiveWords zukan_write_at_0081d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 856) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0081d8, text +0x008058.
extern "C" __value_in_regs LiveWords zukan_write_at_0081d8(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 860) = saved_5;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008228, text +0x0080a8.
extern "C" __value_in_regs LiveWords zukan_write_at_008228(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 852) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008298, text +0x008118.
extern "C" __value_in_regs LiveWords zukan_write_at_008298(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned char *>(saved_4 + 220) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008394, text +0x008214.
extern "C" __value_in_regs LiveWords zukan_write_at_008394(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 828) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0083c4, text +0x008244.
extern "C" __value_in_regs LiveWords zukan_write_at_0083c4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 836) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0083f4, text +0x008274.
extern "C" __value_in_regs LiveWords zukan_write_at_0083f4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 840) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x008424, text +0x0082a4.
extern "C" __value_in_regs LiveWords zukan_write_at_008424(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 844) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0085bc, text +0x00843c.
extern "C" __value_in_regs LiveWords zukan_write_at_0085bc(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 288) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0086e0, text +0x008560.
extern "C" __value_in_regs LiveWords zukan_write_at_0086e0(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 284) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}

// File 0x0089d4, text +0x008854.
extern "C" __value_in_regs LiveWords zukan_write_at_0089d4(
    unsigned arg_0, unsigned arg_1, unsigned arg_2, unsigned arg_3)
{
    *reinterpret_cast<unsigned *>(saved_4 + 1072) = arg_0;
    LiveWords result = { arg_0, arg_1, arg_2, arg_3 };
    return result;
}
#endif
