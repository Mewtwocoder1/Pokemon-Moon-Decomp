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

// File 0x000668, text +0x0004e8.
extern "C" __value_in_regs Words strinput_guard_00205c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 32u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words bag_guard_013958_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed4, text +0x000d54.
extern "C" __value_in_regs Words box_guard_01aa98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs Words resort_guard_019f54_3_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 != arg0 && arg0 != 8u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00177c, text +0x0015fc.
extern "C" __value_in_regs Words strinput_guard_00177c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e8, text +0x001768.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c60, text +0x001ae0.
extern "C" __value_in_regs Words kawaigari_guard_00b6fc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 15u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c64, text +0x001ae4.
extern "C" __value_in_regs Words strinput_guard_0034b8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 16u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003944, text +0x0037c4.
extern "C" __value_in_regs Words strinput_guard_003944_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg0 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e08, text +0x003c88.
extern "C" __value_in_regs Words strinput_guard_003e08_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved11 != saved6)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004644, text +0x0044c4.
extern "C" __value_in_regs Words strinput_guard_00205c_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && arg2 != 32u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048e8, text +0x004768.
extern "C" __value_in_regs Words strinput_guard_0048e8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1 && saved8 >= saved4)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00525c, text +0x0050dc.
extern "C" __value_in_regs Words strinput_guard_00525c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 < arg1)
        saved7 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006674, text +0x0064f4.
extern "C" __value_in_regs Words bag_guard_006f6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved8 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e38, text +0x006cb8.
extern "C" __value_in_regs Words strinput_guard_006e38_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 268435465u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
