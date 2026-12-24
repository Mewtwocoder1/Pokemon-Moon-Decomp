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

// File 0x002038, text +0x001eb8.
extern "C" __value_in_regs Words langselect_guard_002038_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1 && saved7 >= saved5)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00249c, text +0x00231c.
extern "C" __value_in_regs Words strinput_guard_0048e8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 >= arg1 && saved8 >= saved4)
        saved5 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002590, text +0x002410.
extern "C" __value_in_regs Words status_guard_007b68_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != saved5)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs Words langselect_guard_002788_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) < static_cast<int>(arg1))
        saved4 = reinterpret_cast<unsigned>(&frame) + 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002818, text +0x002698.
extern "C" __value_in_regs Words langselect_guard_002818_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (static_cast<int>(arg0) >= static_cast<int>(arg1))
        arg3 = reinterpret_cast<unsigned>(&frame) + 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
