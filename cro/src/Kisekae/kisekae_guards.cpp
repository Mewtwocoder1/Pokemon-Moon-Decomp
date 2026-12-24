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

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words battlespot_guard_00b9f0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved8 != 0u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e24, text +0x006ca4.
extern "C" __value_in_regs Words kisekae_guard_006e24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 < arg1)
        arg2 = reinterpret_cast<unsigned>(&frame) + 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d00, text +0x007b80.
extern "C" __value_in_regs Words kisekae_guard_007d00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008034, text +0x007eb4.
extern "C" __value_in_regs Words kisekae_guard_008034_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 36u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008164, text +0x007fe4.
extern "C" __value_in_regs Words resort_guard_0202c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved11 = reinterpret_cast<unsigned>(&frame) + 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00923c, text +0x0090bc.
extern "C" __value_in_regs Words kisekae_guard_00923c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        arg3 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
