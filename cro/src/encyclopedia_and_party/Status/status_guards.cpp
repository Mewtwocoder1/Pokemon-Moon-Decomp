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

// File 0x001448, text +0x0012c8.
extern "C" __value_in_regs Words status_guard_001448_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg3 = arg3 & 255u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c5c, text +0x002adc.
extern "C" __value_in_regs Words status_guard_002c5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 24;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002db4, text +0x002c34.
extern "C" __value_in_regs Words resort_guard_009a24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005130, text +0x004fb0.
extern "C" __value_in_regs Words status_guard_00acf0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 7u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00513c, text +0x004fbc.
extern "C" __value_in_regs Words status_guard_00acfc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 9u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dac, text +0x005c2c.
extern "C" __value_in_regs Words status_guard_005dac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 38u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005efc, text +0x005d7c.
extern "C" __value_in_regs Words bag_guard_004a90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == arg1)
        saved6 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f00, text +0x005d80.
extern "C" __value_in_regs Words bag_guard_004a94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved6 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ffc, text +0x005e7c.
extern "C" __value_in_regs Words status_guard_005ffc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg3 = arg3 - 35u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c28, text +0x006aa8.
extern "C" __value_in_regs Words status_guard_006c28_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1 && arg0 >= 6u)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007870, text +0x0076f0.
extern "C" __value_in_regs Words mysterygift_guard_00f1dc_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && arg1 != saved5)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b68, text +0x0079e8.
extern "C" __value_in_regs Words status_guard_007b68_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != saved5)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a448, text +0x00a2c8.
extern "C" __value_in_regs Words box_guard_018e1c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != saved4)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a778, text +0x00a5f8.
extern "C" __value_in_regs Words box_guard_01201c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg1 = reinterpret_cast<unsigned>(&frame) + 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
