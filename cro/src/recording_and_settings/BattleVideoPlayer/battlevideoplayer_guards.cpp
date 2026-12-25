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

// File 0x001ab8, text +0x001938.
extern "C" __value_in_regs Words battlevideoplayer_guard_001ab8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg1 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002da8, text +0x002c28.
extern "C" __value_in_regs Words box_guard_010f3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        arg0 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045cc, text +0x00444c.
extern "C" __value_in_regs Words battlevideoplayer_guard_0045cc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved9 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045e0, text +0x004460.
extern "C" __value_in_regs Words battlevideoplayer_guard_0045e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved9 != 10u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045ec, text +0x00446c.
extern "C" __value_in_regs Words battlevideoplayer_guard_0045ec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved9 != 6u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f8, text +0x004478.
extern "C" __value_in_regs Words box_guard_018bc8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b54, text +0x0049d4.
extern "C" __value_in_regs Words battlevideoplayer_guard_008b80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = saved4 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0063cc, text +0x00624c.
extern "C" __value_in_regs Words gts_guard_00df3c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006ca0, text +0x006b20.
extern "C" __value_in_regs Words battlevideoplayer_guard_006ca0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != saved6)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007120, text +0x006fa0.
extern "C" __value_in_regs Words battlevideoplayer_guard_007120_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved5 = arg1 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008668, text +0x0084e8.
extern "C" __value_in_regs Words battlevideoplayer_guard_008668_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved8 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00866c, text +0x0084ec.
extern "C" __value_in_regs Words resort_guard_017e14_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved8 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a9b0, text +0x00a830.
extern "C" __value_in_regs Words battlevideoplayer_guard_00a9b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 32;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
