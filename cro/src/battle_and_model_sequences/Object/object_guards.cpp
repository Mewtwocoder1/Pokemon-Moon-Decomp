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

// File 0x001b40, text +0x0019c0.
extern "C" __value_in_regs Words object_guard_001c48_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 19u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b44, text +0x0019c4.
extern "C" __value_in_regs Words object_guard_001c4c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 20u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b68, text +0x0019e8.
extern "C" __value_in_regs Words resort_guard_015f88_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 16u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b6c, text +0x0019ec.
extern "C" __value_in_regs Words object_guard_001c74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 17u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b80, text +0x001a00.
extern "C" __value_in_regs Words object_guard_001c88_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != 14u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea0, text +0x001d20.
extern "C" __value_in_regs Words object_guard_007a84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = saved5 + 276u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words object_guard_00268c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 > arg1 && arg0 > 35u)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
