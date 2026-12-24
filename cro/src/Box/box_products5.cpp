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

// File 0x0133ac, text +0x01322c.
extern "C" __value_in_regs Words box_product_0133ac_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved8);
    long long product = static_cast<long long>(static_cast<int>(temp)) * static_cast<int>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg2;
    arg2 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = product;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
