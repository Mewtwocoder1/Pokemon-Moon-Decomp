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
extern "C" void update();
extern "C" void write_word(unsigned);
extern "C" void pass_pair(unsigned, unsigned);

// File 0x00078c, text +0x00060c.
extern "C" void overlay_pass_pair_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 16);
    pass_pair(p[0], p[1]);
}

// File 0x000c8c, text +0x000b0c.
extern "C" void overlay_guard_negative_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < 0)
        return;
    update();
    update();
}

// File 0x00320c, text +0x00308c.
extern "C" __value_in_regs Words movielib_retained_00320c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 344u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00321c, text +0x00309c.
extern "C" __value_in_regs Words movielib_retained_00321c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 328u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003864, text +0x0036e4.
extern "C" __value_in_regs Words movielib_retained_0038f8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = static_cast<int>(arg1) >> 31u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cbc, text +0x005b3c.
extern "C" __value_in_regs Words movielib_retained_005cbc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 2048u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008750, text +0x0085d0.
extern "C" void overlay_pass_pair_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 8);
    pass_pair(p[0], p[1]);
}
#endif
