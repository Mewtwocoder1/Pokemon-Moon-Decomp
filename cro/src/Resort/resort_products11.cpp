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
extern unsigned saved11;

// File 0x012f98, text +0x012e18.
extern "C" __value_in_regs Words resort_product_01671c_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved8);
    long long product = static_cast<long long>(static_cast<int>(saved9)) * static_cast<int>(arg1);
    *reinterpret_cast<volatile unsigned *>(saved10) = saved9;
    temp = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = product;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01671c, text +0x01659c.
extern "C" __value_in_regs Words resort_product_01671c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    long long product = static_cast<long long>(static_cast<int>(saved9)) * static_cast<int>(arg1);
    temp = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
