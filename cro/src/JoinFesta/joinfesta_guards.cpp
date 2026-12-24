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

// File 0x000f54, text +0x000dd4.
extern "C" __value_in_regs Words joinfesta_guard_000f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 256u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words joinfesta_guard_000f58_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 512u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b4, text +0x000f34.
extern "C" __value_in_regs Words joinfesta_guard_001c28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg1 = arg1 - 62u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d54, text +0x001bd4.
extern "C" __value_in_regs Words joinfesta_guard_001d54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg1 = arg1 - 187u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002068, text +0x001ee8.
extern "C" __value_in_regs Words joinfesta_guard_002068_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((saved4 = arg0 ^ 1u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045f4, text +0x004474.
extern "C" __value_in_regs Words joinfesta_guard_0045f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved5 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00460c, text +0x00448c.
extern "C" __value_in_regs Words joinfesta_guard_00460c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved5 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d50, text +0x007bd0.
extern "C" __value_in_regs Words joinfesta_guard_007d50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg2 = arg2 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009664, text +0x0094e4.
extern "C" __value_in_regs Words joinfesta_guard_009664_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 532u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c614, text +0x00c494.
extern "C" __value_in_regs Words joinfesta_guard_00c614_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = saved7 & saved6) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dda8, text +0x00dc28.
extern "C" __value_in_regs Words gts_guard_012178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved7 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
