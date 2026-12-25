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

// File 0x000834, text +0x0006b4.
extern "C" __value_in_regs Words movielib_condition_00565c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 >> 31u;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00098c, text +0x00080c.
extern "C" __value_in_regs Words movielib_condition_00098c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = temp - arg2;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000994, text +0x000814.
extern "C" __value_in_regs Words movielib_condition_000994_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = temp - arg1;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d74, text +0x001bf4.
extern "C" __value_in_regs Words object_condition_005074_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = temp + saved7;
    if (saved5 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc0, text +0x001c40.
extern "C" __value_in_regs Words object_condition_0050c4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = saved8 + saved7;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd8, text +0x001c58.
extern "C" __value_in_regs Words object_condition_0050dc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = temp + saved6;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs Words object_condition_00509c_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    arg0 = other + saved5;
    if (arg0 != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved9) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00599c, text +0x00581c.
extern "C" __value_in_regs Words movielib_condition_008784_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg0 >> 31u;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
