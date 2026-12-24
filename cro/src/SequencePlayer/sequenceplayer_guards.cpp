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

// File 0x001528, text +0x0013a8.
extern "C" __value_in_regs Words sequenceplayer_guard_001528_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved8 = reinterpret_cast<unsigned>(&frame) + 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00152c, text +0x0013ac.
extern "C" __value_in_regs Words sequenceplayer_guard_00152c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved6 = reinterpret_cast<unsigned>(&frame) + 72;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d10, text +0x006b90.
extern "C" __value_in_regs Words sequenceplayer_guard_0117b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved11 = reinterpret_cast<unsigned>(&frame) + 24;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007510, text +0x007390.
extern "C" __value_in_regs Words sequenceplayer_guard_017954_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != saved6)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008290, text +0x008110.
extern "C" __value_in_regs Words sequenceplayer_guard_008290_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0095e8, text +0x009468.
extern "C" __value_in_regs Words sequenceplayer_guard_011a68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved11 = reinterpret_cast<unsigned>(&frame) + 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009690, text +0x009510.
extern "C" __value_in_regs Words sequenceplayer_guard_017604_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != saved9)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c024, text +0x00bea4.
extern "C" __value_in_regs Words sequenceplayer_guard_010c80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved11 = reinterpret_cast<unsigned>(&frame) + 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c048, text +0x00bec8.
extern "C" __value_in_regs Words sequenceplayer_guard_00c048_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 92);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c6dc, text +0x00c55c.
extern "C" __value_in_regs Words sequenceplayer_guard_016a90_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != saved7)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e284, text +0x00e104.
extern "C" __value_in_regs Words resort_guard_002034_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 4u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cdc, text +0x010b5c.
extern "C" __value_in_regs Words sequenceplayer_guard_011b10_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != saved9)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e90, text +0x010d10.
extern "C" __value_in_regs Words sequenceplayer_guard_010e90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011950, text +0x0117d0.
extern "C" __value_in_regs Words sequenceplayer_guard_011950_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != saved8)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cb0, text +0x011b30.
extern "C" __value_in_regs Words sequenceplayer_guard_018024_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 40);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cb4, text +0x011b34.
extern "C" __value_in_regs Words sequenceplayer_guard_018028_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 60);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011cc4, text +0x011b44.
extern "C" __value_in_regs Words sequenceplayer_guard_018038_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149d0, text +0x014850.
extern "C" __value_in_regs Words sequenceplayer_guard_016f88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149d4, text +0x014854.
extern "C" __value_in_regs Words sequenceplayer_guard_016f8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0149e4, text +0x014864.
extern "C" __value_in_regs Words sequenceplayer_guard_016f9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 108);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01574c, text +0x0155cc.
extern "C" __value_in_regs Words sequenceplayer_guard_01574c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved10 = reinterpret_cast<unsigned>(&frame) + 56;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a84, text +0x015904.
extern "C" __value_in_regs Words sequenceplayer_guard_015ca8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a88, text +0x015908.
extern "C" __value_in_regs Words sequenceplayer_guard_015cac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a98, text +0x015918.
extern "C" __value_in_regs Words sequenceplayer_guard_015a98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 112);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cbc, text +0x015b3c.
extern "C" __value_in_regs Words sequenceplayer_guard_015cbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 116);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016180, text +0x016000.
extern "C" __value_in_regs Words sequenceplayer_guard_016180_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved11 = reinterpret_cast<unsigned>(&frame) + 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016518, text +0x016398.
extern "C" __value_in_regs Words sequenceplayer_guard_0175a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved11 = reinterpret_cast<unsigned>(&frame) + 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016520, text +0x0163a0.
extern "C" __value_in_regs Words sequenceplayer_guard_016520_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016a3c, text +0x0168bc.
extern "C" __value_in_regs Words resort_guard_01aaf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01743c, text +0x0172bc.
extern "C" __value_in_regs Words sequenceplayer_guard_01743c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 28);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018208, text +0x018088.
extern "C" __value_in_regs Words sequenceplayer_guard_018208_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 44);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018970, text +0x0187f0.
extern "C" __value_in_regs Words sequenceplayer_guard_018970_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != saved7)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d44, text +0x018bc4.
extern "C" __value_in_regs Words sequenceplayer_guard_018d44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg3 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 44);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d48, text +0x018bc8.
extern "C" __value_in_regs Words sequenceplayer_guard_018d48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved5 = reinterpret_cast<unsigned>(&frame) + 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018d5c, text +0x018bdc.
extern "C" __value_in_regs Words sequenceplayer_guard_018d5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg3 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 60);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019628, text +0x0194a8.
extern "C" __value_in_regs Words sequenceplayer_guard_019628_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 28u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0196bc, text +0x01953c.
extern "C" __value_in_regs Words sequenceplayer_guard_0196bc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 39u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0197d4, text +0x019654.
extern "C" __value_in_regs Words sequenceplayer_guard_0197d4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 114u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a404, text +0x01a284.
extern "C" __value_in_regs Words sequenceplayer_guard_01a404_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 104u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a408, text +0x01a288.
extern "C" __value_in_regs Words sequenceplayer_guard_01a408_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 105u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
