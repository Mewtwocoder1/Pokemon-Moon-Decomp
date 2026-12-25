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

// File 0x000fa4, text +0x000e24.
extern "C" __value_in_regs Words boxsearch_guard_000fa4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 5u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001530, text +0x0013b0.
extern "C" __value_in_regs Words bag_guard_006f70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == arg1)
        saved7 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001548, text +0x0013c8.
extern "C" __value_in_regs Words gts_guard_012178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved7 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words boxsearch_guard_002148_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg2 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 72);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003248, text +0x0030c8.
extern "C" __value_in_regs Words boxsearch_guard_003248_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 28;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004564, text +0x0043e4.
extern "C" __value_in_regs Words gts_guard_0137b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved4 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052c4, text +0x005144.
extern "C" __value_in_regs Words boxsearch_guard_0052c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052d0, text +0x005150.
extern "C" __value_in_regs Words boxsearch_guard_0052d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052dc, text +0x00515c.
extern "C" __value_in_regs Words boxsearch_guard_0052dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e8, text +0x005168.
extern "C" __value_in_regs Words boxsearch_guard_0052e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 11);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052f4, text +0x005174.
extern "C" __value_in_regs Words resort_guard_0164b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00530c, text +0x00518c.
extern "C" __value_in_regs Words resort_guard_020c74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 19);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
