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

// File 0x008400, text +0x008280.
extern "C" void gts_product_00ceb0_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    long long product = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg2;
    arg0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg0;
}

// File 0x00a958, text +0x00a7d8.
extern "C" void gts_product_00bb54_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    long long product = static_cast<long long>(static_cast<int>(saved11)) * static_cast<int>(arg0);
    *reinterpret_cast<volatile unsigned *>(saved10) = saved11;
    arg0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg0;
}
#endif
