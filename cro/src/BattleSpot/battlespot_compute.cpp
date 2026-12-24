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

// File 0x002548, text +0x0023c8.
extern "C" __value_in_regs Words battlespot_compute_002548_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved8 | (static_cast<int>(saved8) >> 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words battlespot_compute_003224_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved10 = arg1 | (static_cast<int>(arg1) >> 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003228, text +0x0030a8.
extern "C" __value_in_regs Words battlespot_compute_003228_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved11 = arg1 | (static_cast<int>(arg1) >> 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003548, text +0x0033c8.
extern "C" __value_in_regs Words battlespot_compute_003548_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved8 = arg1 | (static_cast<int>(arg1) >> 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
