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

// File 0x002c30, text +0x002ab0.
extern "C" __value_in_regs Words overlay_borrow_5_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long x = (static_cast<unsigned long long>(saved5) << 32) | arg0;
    unsigned long long y = (static_cast<unsigned long long>(saved9) << 32) | arg1;
    if (x < y)
        arg0 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003268, text +0x0030e8.
extern "C" __value_in_regs Words overlay_borrow_7_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long x = (static_cast<unsigned long long>(saved7) << 32) | arg0;
    unsigned long long y = (static_cast<unsigned long long>(saved9) << 32) | arg1;
    if (x < y)
        arg0 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
