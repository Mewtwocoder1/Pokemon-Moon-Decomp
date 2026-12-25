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

// File 0x002300, text +0x002180.
extern "C" __value_in_regs Words gts_guard_00df3c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003588, text +0x003408.
extern "C" __value_in_regs Words live_guard_003588_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg3 != arg0)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00439c, text +0x00421c.
extern "C" __value_in_regs Words live_guard_008668_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg1 != 26u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051a0, text +0x005020.
extern "C" __value_in_regs Words battlespot_guard_00c3fc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != arg0)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005394, text +0x005214.
extern "C" __value_in_regs Words live_guard_005394_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved9 = reinterpret_cast<unsigned>(&frame) + 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005398, text +0x005218.
extern "C" __value_in_regs Words live_guard_005398_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved10 = reinterpret_cast<unsigned>(&frame) + 72;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a90, text +0x005910.
extern "C" __value_in_regs Words kawaigari_guard_0216a4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != arg0)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062c8, text +0x006148.
extern "C" __value_in_regs Words resort_guard_001454_0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved7 != arg2)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006448, text +0x0062c8.
extern "C" __value_in_regs Words battlespot_guard_00e3e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != arg2)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006510, text +0x006390.
extern "C" __value_in_regs Words gts_guard_017f48_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && saved4 != arg1)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0065c0, text +0x006440.
extern "C" __value_in_regs Words battlespot_guard_00c3fc_3_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 != arg0 && saved5 != arg0)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
