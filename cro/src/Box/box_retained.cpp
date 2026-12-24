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

// File 0x001f9c, text +0x001e1c.
extern "C" void overlay_pass_pair_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 16);
    pass_pair(p[0], p[1]);
}

// File 0x007160, text +0x006fe0.
extern "C" __value_in_regs Words box_retained_007160_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 212u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad40, text +0x00abc0.
extern "C" __value_in_regs Words box_retained_00ad40_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 132u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01440c, text +0x01428c.
extern "C" __value_in_regs Words box_retained_01440c_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        saved7 = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014424, text +0x0142a4.
extern "C" __value_in_regs Words box_retained_014424_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    saved9 = saved11 - other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016398, text +0x016218.
extern "C" void overlay_guard_set_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != 0)
        return;
    update();
    update();
}

// File 0x0172e0, text +0x017160.
extern "C" void overlay_guard_negative_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < 0)
        return;
    update();
    update();
}

// File 0x01b22c, text +0x01b0ac.
extern "C" void overlay_pass_pair_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 8);
    pass_pair(p[0], p[1]);
}
#endif
