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

// File 0x000978, text +0x0007f8.
extern "C" __value_in_regs Words teamselect_guard_000978_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1) && static_cast<int>(arg2) >= static_cast<int>(saved5))
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b24, text +0x0009a4.
extern "C" __value_in_regs Words teamselect_guard_000b24_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 15u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b28, text +0x0009a8.
extern "C" __value_in_regs Words teamselect_guard_000b28_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 16u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b30, text +0x0009b0.
extern "C" __value_in_regs Words teamselect_guard_000b30_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 17u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003678, text +0x0034f8.
extern "C" __value_in_regs Words teamselect_guard_003678_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved11 = reinterpret_cast<unsigned>(&frame) + 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d10, text +0x004b90.
extern "C" __value_in_regs Words fieldmenu_guard_00a6ec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d2c, text +0x006bac.
extern "C" __value_in_regs Words teamselect_guard_006d2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 & ~saved6) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d5c, text +0x006bdc.
extern "C" __value_in_regs Words teamselect_guard_006d5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 100);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d74, text +0x006bf4.
extern "C" __value_in_regs Words teamselect_guard_006d74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 101);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d90, text +0x006c10.
extern "C" __value_in_regs Words teamselect_guard_006d90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 102);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006dac, text +0x006c2c.
extern "C" __value_in_regs Words teamselect_guard_006dac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 103);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e20, text +0x006ca0.
extern "C" __value_in_regs Words teamselect_guard_006e20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 104);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e94, text +0x006d14.
extern "C" __value_in_regs Words teamselect_guard_006e94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 105);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f08, text +0x006d88.
extern "C" __value_in_regs Words teamselect_guard_006f08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 106);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f7c, text +0x006dfc.
extern "C" __value_in_regs Words teamselect_guard_006f7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 107);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007008, text +0x006e88.
extern "C" __value_in_regs Words teamselect_guard_007008_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 108);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007094, text +0x006f14.
extern "C" __value_in_regs Words teamselect_guard_007094_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 109);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070b0, text +0x006f30.
extern "C" __value_in_regs Words teamselect_guard_0070b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 110);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070cc, text +0x006f4c.
extern "C" __value_in_regs Words teamselect_guard_0070cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 111);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
