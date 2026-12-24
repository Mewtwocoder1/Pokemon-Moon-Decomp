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

// File 0x003f0c, text +0x003d8c.
extern "C" __value_in_regs Words gts_condition_014058_0_5(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg0 - 0u;
    if (temp == 0)
        arg0 = 5;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c14, text +0x007a94.
extern "C" __value_in_regs Words battlespot_condition_007c14_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg0 - 0u;
    if (static_cast<int>(arg2) >= 0)
        arg3 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dec, text +0x010c6c.
extern "C" __value_in_regs Words battlespot_condition_010dec_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved9 = saved5 - 0u;
    if (static_cast<int>(saved9) >= 0)
        arg3 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
