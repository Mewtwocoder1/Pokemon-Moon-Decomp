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

// File 0x001fb4, text +0x001e34.
extern "C" __value_in_regs Words mysterygift_compute_001fb4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg0 * arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f28, text +0x003da8.
extern "C" __value_in_regs Words mysterygift_compute_004110_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg2 * arg0 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f8c, text +0x003e0c.
extern "C" __value_in_regs Words mysterygift_compute_004078_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg0 * arg1 + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004604, text +0x004484.
extern "C" __value_in_regs Words mysterygift_compute_00f4c8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg1 * arg2 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
