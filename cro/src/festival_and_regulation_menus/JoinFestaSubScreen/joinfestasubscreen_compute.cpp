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
extern "C" void take_word(unsigned);

// File 0x0017c0, text +0x001640.
extern "C" __value_in_regs Words kawaigari_compute_016d14_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved6 | (static_cast<int>(saved6) >> 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031d0, text +0x003050.
extern "C" __value_in_regs Words joinfestasubscreen_compute_0031d0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = temp - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035c4, text +0x003444.
extern "C" __value_in_regs Words joinfestasubscreen_compute_0035c4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved5 | (static_cast<int>(saved5) >> 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
