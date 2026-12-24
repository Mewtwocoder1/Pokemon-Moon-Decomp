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

// File 0x004ed4, text +0x004d54.
extern "C" __value_in_regs Words nbr_guard_004ed4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved7 = reinterpret_cast<unsigned>(&frame) + 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056e0, text +0x005560.
extern "C" __value_in_regs Words nbr_guard_009e58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved5 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 60);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00685c, text +0x0066dc.
extern "C" __value_in_regs Words nbr_guard_00685c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006868, text +0x0066e8.
extern "C" __value_in_regs Words resort_guard_020e00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006874, text +0x0066f4.
extern "C" __value_in_regs Words kawaigari_guard_001e80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d2c, text +0x006bac.
extern "C" __value_in_regs Words nbr_guard_006d2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved7 = reinterpret_cast<unsigned>(&frame) + 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009030, text +0x008eb0.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
