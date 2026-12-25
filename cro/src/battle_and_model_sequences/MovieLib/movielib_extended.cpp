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

// File 0x001d7c, text +0x001bfc.
extern "C" __value_in_regs Words object_extended_00507c_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg2);
    saved8 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003844, text +0x0036c4.
extern "C" __value_in_regs Words movielib_extended_003844_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved8);
    arg3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
