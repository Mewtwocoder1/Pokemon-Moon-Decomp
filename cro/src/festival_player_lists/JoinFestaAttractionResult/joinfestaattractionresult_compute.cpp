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

// File 0x0021e0, text +0x002060.
extern "C" __value_in_regs Words joinfestaattractionresult_compute_0021e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved5 * arg0 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e8, text +0x002068.
extern "C" __value_in_regs Words joinfestaattractionresult_compute_0021e8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = saved4 * arg0 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
