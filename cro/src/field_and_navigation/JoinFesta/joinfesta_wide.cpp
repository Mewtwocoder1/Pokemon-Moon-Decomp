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

// File 0x0073d0, text +0x007250.
extern "C" __value_in_regs Words joinfesta_wide_0073d0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved8)) * static_cast<unsigned>(saved4);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
