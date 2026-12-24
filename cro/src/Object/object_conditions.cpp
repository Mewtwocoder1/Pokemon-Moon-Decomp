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

// File 0x00411c, text +0x003f9c.
extern "C" __value_in_regs Words mysterygift_condition_003398_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = temp + (arg0 << 4);
    if (saved5 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005074, text +0x004ef4.
extern "C" __value_in_regs Words object_condition_005074_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = temp + saved7;
    if (saved5 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c4, text +0x004f44.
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

// File 0x0050dc, text +0x004f5c.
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

// File 0x009100, text +0x008f80.
extern "C" __value_in_regs Words object_condition_009100_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved4 = temp + (arg0 << 4);
    if (saved4 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
