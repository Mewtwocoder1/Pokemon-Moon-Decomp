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

// File 0x000ea4, text +0x000d24.
extern "C" __value_in_regs Words movielib_guard_000ea4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        saved8 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002260, text +0x0020e0.
extern "C" __value_in_regs Words movielib_guard_002260_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 36);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00233c, text +0x0021bc.
extern "C" __value_in_regs Words movielib_guard_00233c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 80);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030d4, text +0x002f54.
extern "C" __value_in_regs Words box_guard_018e1c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != saved4)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003500, text +0x003380.
extern "C" __value_in_regs Words movielib_guard_00656c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg1 = arg0 & ~1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e0, text +0x003560.
extern "C" __value_in_regs Words movielib_guard_0036e0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg0) >= static_cast<int>(saved5))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d4, text +0x003854.
extern "C" __value_in_regs Words resort_guard_014840_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved5 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f84, text +0x004e04.
extern "C" __value_in_regs Words movielib_guard_004f84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg1 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 84);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f94, text +0x004e14.
extern "C" __value_in_regs Words movielib_guard_004f94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 84);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs Words movielib_guard_005068_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        saved4 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 124);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051bc, text +0x00503c.
extern "C" __value_in_regs Words movielib_guard_0051bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = reinterpret_cast<unsigned>(&frame) + 80;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057ac, text +0x00562c.
extern "C" __value_in_regs Words movielib_guard_0057ac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved11 != 3u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007240, text +0x0070c0.
extern "C" __value_in_regs Words movielib_guard_007240_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved5 = arg2 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007470, text +0x0072f0.
extern "C" __value_in_regs Words movielib_guard_007470_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg2 = saved8 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
