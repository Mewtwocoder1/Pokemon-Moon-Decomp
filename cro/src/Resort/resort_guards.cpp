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

// File 0x001454, text +0x0012d4.
extern "C" __value_in_regs Words resort_guard_001454_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != arg2)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001850, text +0x0016d0.
extern "C" __value_in_regs Words resort_guard_0160b0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 24u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b20, text +0x0019a0.
extern "C" __value_in_regs Words resort_guard_001b3c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved5) < static_cast<int>(arg1))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b24, text +0x0019a4.
extern "C" __value_in_regs Words resort_guard_001b24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1))
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b28, text +0x0019a8.
extern "C" __value_in_regs Words resort_guard_001b28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1))
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002034, text +0x001eb4.
extern "C" __value_in_regs Words resort_guard_002034_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 4u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004370, text +0x0041f0.
extern "C" __value_in_regs Words resort_guard_020de8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004378, text +0x0041f8.
extern "C" __value_in_regs Words resort_guard_020df0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004384, text +0x004204.
extern "C" __value_in_regs Words resort_guard_004384_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004388, text +0x004208.
extern "C" __value_in_regs Words resort_guard_020e00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006818, text +0x006698.
extern "C" __value_in_regs Words box_guard_010f3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00681c, text +0x00669c.
extern "C" __value_in_regs Words box_guard_009508_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1)
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a24, text +0x0098a4.
extern "C" __value_in_regs Words resort_guard_009a24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abd8, text +0x00aa58.
extern "C" __value_in_regs Words resort_guard_00abd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 29);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac4c, text +0x00aacc.
extern "C" __value_in_regs Words resort_guard_00ac4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 27);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f44c, text +0x00f2cc.
extern "C" __value_in_regs Words resort_guard_00f44c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 <= arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011bd0, text +0x011a50.
extern "C" __value_in_regs Words resort_guard_011bd0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        arg3 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012228, text +0x0120a8.
extern "C" __value_in_regs Words resort_guard_012228_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d1c, text +0x013b9c.
extern "C" __value_in_regs Words resort_guard_021498_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013da4, text +0x013c24.
extern "C" __value_in_regs Words resort_guard_021670_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dac, text +0x013c2c.
extern "C" __value_in_regs Words resort_guard_021678_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dd4, text +0x013c54.
extern "C" __value_in_regs Words resort_guard_014840_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved5 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f5c, text +0x015ddc.
extern "C" __value_in_regs Words resort_guard_015f5c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 24u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f84, text +0x015e04.
extern "C" __value_in_regs Words resort_guard_015f84_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 18u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f88, text +0x015e08.
extern "C" __value_in_regs Words resort_guard_015f88_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 16u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0164b0, text +0x016330.
extern "C" __value_in_regs Words resort_guard_0164b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017e14, text +0x017c94.
extern "C" __value_in_regs Words resort_guard_017e14_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved8 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018368, text +0x0181e8.
extern "C" __value_in_regs Words gts_guard_01405c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved8 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019ce0, text +0x019b60.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a10c, text +0x019f8c.
extern "C" __value_in_regs Words resort_guard_01a10c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved7) < static_cast<int>(arg0))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a120, text +0x019fa0.
extern "C" __value_in_regs Words resort_guard_01a120_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved8) < static_cast<int>(arg0))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aaac, text +0x01a92c.
extern "C" __value_in_regs Words resort_guard_01aaf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aafc, text +0x01a97c.
extern "C" __value_in_regs Words resort_guard_01aafc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ab04, text +0x01a984.
extern "C" __value_in_regs Words resort_guard_01ab04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af18, text +0x01ad98.
extern "C" __value_in_regs Words resort_guard_01af18_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved6) < static_cast<int>(arg0))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01af2c, text +0x01adac.
extern "C" __value_in_regs Words resort_guard_01af2c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1) && static_cast<int>(saved10) < static_cast<int>(arg0))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e540, text +0x01e3c0.
extern "C" __value_in_regs Words box_guard_005498_0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 38u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202c8, text +0x020148.
extern "C" __value_in_regs Words resort_guard_0202c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved11 = reinterpret_cast<unsigned>(&frame) + 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202cc, text +0x02014c.
extern "C" __value_in_regs Words resort_guard_0202cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved9 = reinterpret_cast<unsigned>(&frame) + 10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020344, text +0x0201c4.
extern "C" __value_in_regs Words resort_guard_020344_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02042c, text +0x0202ac.
extern "C" __value_in_regs Words resort_guard_02042c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020c74, text +0x020af4.
extern "C" __value_in_regs Words resort_guard_020c74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 19);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d68, text +0x020be8.
extern "C" __value_in_regs Words resort_guard_021484_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020d70, text +0x020bf0.
extern "C" __value_in_regs Words resort_guard_02148c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
