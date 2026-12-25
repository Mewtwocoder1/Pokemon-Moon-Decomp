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

// File 0x002b38, text +0x0029b8.
extern "C" __value_in_regs Words mysterygift_retained_00b004_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 128u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00333c, text +0x0031bc.
extern "C" void overlay_pass_pair_3_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 12);
    pass_pair(p[0], p[1]);
}

// File 0x005b58, text +0x0059d8.
extern "C" void overlay_pass_pair_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 8);
    pass_pair(p[0], p[1]);
}

// File 0x005cd0, text +0x005b50.
extern "C" void overlay_pass_pair_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 16);
    pass_pair(p[0], p[1]);
}

// File 0x0079fc, text +0x00787c.
extern "C" __value_in_regs Words live_retained_0079fc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
