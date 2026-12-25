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

// File 0x00396c, text +0x0037ec.
extern "C" __value_in_regs Words kawaigari_retained_00396c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 - 2048u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003988, text +0x003808.
extern "C" __value_in_regs Words kawaigari_retained_0039a4_4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    arg0 = other + 3072u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039d0, text +0x003850.
extern "C" __value_in_regs Words kawaigari_retained_0039d0_4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    arg0 = other + 3392u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a78, text +0x0038f8.
extern "C" __value_in_regs Words kawaigari_retained_003af8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + (arg2 << 2);
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a98, text +0x003918.
extern "C" __value_in_regs Words kawaigari_retained_003ac4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + (arg1 << 2);
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013828, text +0x0136a8.
extern "C" void overlay_guard_positive_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg1) >= 0)
        return;
    update();
    update();
}

// File 0x016b64, text +0x0169e4.
extern "C" void overlay_pass_pair_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 4);
    pass_pair(p[0], p[1]);
}

// File 0x018a24, text +0x0188a4.
extern "C" __value_in_regs Words kawaigari_retained_018a24_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg1 + 1168u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018ca8, text +0x018b28.
extern "C" __value_in_regs Words kawaigari_retained_018ca8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved6 + 1168u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194e0, text +0x019360.
extern "C" __value_in_regs Words kawaigari_retained_0194e0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 144u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195f0, text +0x019470.
extern "C" __value_in_regs Words kawaigari_retained_0195f0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved8 + 1264u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0195fc, text +0x01947c.
extern "C" __value_in_regs Words kawaigari_retained_0195fc_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    saved9 = other + 16u;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019668, text +0x0194e8.
extern "C" __value_in_regs Words kawaigari_retained_019668_4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    arg2 = other + 32u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
