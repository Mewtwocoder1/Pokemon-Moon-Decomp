#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern unsigned saved5;

// File 0x007604, text +0x007484.
extern "C" __value_in_regs Words resort_product_007604_4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(temp)) * static_cast<unsigned>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    saved4 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013524, text +0x0133a4.
extern "C" __value_in_regs Words resort_product_00c328_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    arg2 = static_cast<unsigned>(product >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013528, text +0x0133a8.
extern "C" __value_in_regs Words resort_product_00c32c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg3)) * static_cast<unsigned>(arg0);
    arg3 = static_cast<unsigned>(product >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0223cc, text +0x02224c.
extern "C" __value_in_regs Words resort_product_0223cc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg3)) * static_cast<unsigned>(arg0);
    temp = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
