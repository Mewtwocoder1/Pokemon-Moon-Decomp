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

// File 0x000abc, text +0x00093c.
extern "C" __value_in_regs Words numberinput_compute_000abc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = saved8 * saved7 + other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ac4, text +0x000944.
extern "C" __value_in_regs Words numberinput_compute_000ac4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved4 = saved4 * saved9 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000aec, text +0x00096c.
extern "C" __value_in_regs Words numberinput_compute_000aec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved4 * arg2 + saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b04, text +0x000984.
extern "C" __value_in_regs Words numberinput_compute_000b04_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp * saved7 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
