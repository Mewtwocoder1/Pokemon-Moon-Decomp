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

// File 0x00146c, text +0x0012ec.
extern "C" void resort_product_004b88_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg1;
    arg0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg0;
}

// File 0x002520, text +0x0023a0.
extern "C" __value_in_regs Words joinfestasubscreen_product_0031b4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg2);
    arg0 = static_cast<unsigned>(product >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
