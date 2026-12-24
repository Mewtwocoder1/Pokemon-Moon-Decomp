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
extern "C" void use_value(unsigned);

// File 0x00067c, text +0x0004fc.
extern "C" __value_in_regs Words resort_condition_015394_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg2;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fbc, text +0x001e3c.
extern "C" __value_in_regs Words gts_condition_00902c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg1;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
