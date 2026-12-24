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

// File 0x009130, text +0x008fb0.
extern "C" __value_in_regs Words gts_next_value_0_0_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned extra, unsigned second)
{
    unsigned a = extra;
    unsigned b = second;
    arg2 += a;
    *reinterpret_cast<volatile unsigned *>(saved11) = arg2;
    arg2 = b;
    if (arg2 != 0)
        saved7 = arg2;
    *reinterpret_cast<volatile unsigned *>(saved6) = a;
    *reinterpret_cast<volatile unsigned *>(saved7) = b;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
