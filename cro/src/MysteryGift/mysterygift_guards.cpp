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
extern "C" void when_selected(unsigned);

// File 0x00418c, text +0x00400c.
extern "C" __value_in_regs Words mysterygift_guard_004254_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 = arg1 | arg2) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004238, text +0x0040b8.
extern "C" __value_in_regs Words mysterygift_guard_0042f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved5 = arg0 & 1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b60, text +0x0079e0.
extern "C" __value_in_regs Words mysterygift_guard_00f1a8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 13u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a68, text +0x0088e8.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009908, text +0x009788.
extern "C" __value_in_regs Words mysterygift_guard_009908_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved8 = reinterpret_cast<unsigned>(&frame) + 96;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b18, text +0x009998.
extern "C" __value_in_regs Words mysterygift_guard_009b18_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 24u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aec4, text +0x00ad44.
extern "C" __value_in_regs Words box_guard_004104_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 & 1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b738, text +0x00b5b8.
extern "C" __value_in_regs Words mysterygift_guard_00b738_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b754, text +0x00b5d4.
extern "C" __value_in_regs Words mysterygift_guard_00b754_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 37);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b758, text +0x00b5d8.
extern "C" __value_in_regs Words mysterygift_guard_00b758_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 36);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b75c, text +0x00b5dc.
extern "C" __value_in_regs Words mysterygift_guard_00b75c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 34);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b770, text +0x00b5f0.
extern "C" __value_in_regs Words mysterygift_guard_00b770_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 38);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b794, text +0x00b614.
extern "C" __value_in_regs Words mysterygift_guard_00b794_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 25);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b838, text +0x00b6b8.
extern "C" __value_in_regs Words mysterygift_guard_00b838_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bc9c, text +0x00bb1c.
extern "C" __value_in_regs Words mysterygift_guard_00bc9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 = arg1 & 2u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca18, text +0x00c898.
extern "C" __value_in_regs Words mysterygift_guard_00ca18_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != 43u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1dc, text +0x00f05c.
extern "C" __value_in_regs Words mysterygift_guard_00f1dc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != saved5)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
