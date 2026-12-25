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

// File 0x00503c, text +0x004ebc.
extern "C" __value_in_regs Words sequenceplayer_compute_00503c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp - (static_cast<int>(arg3) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005048, text +0x004ec8.
extern "C" __value_in_regs Words sequenceplayer_compute_005048_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg2 - (static_cast<int>(arg0) >> 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fda4, text +0x00fc24.
extern "C" __value_in_regs Words sequenceplayer_compute_00fda4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = saved5 * arg2 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fda8, text +0x00fc28.
extern "C" __value_in_regs Words sequenceplayer_compute_00fda8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg1 * temp + saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
