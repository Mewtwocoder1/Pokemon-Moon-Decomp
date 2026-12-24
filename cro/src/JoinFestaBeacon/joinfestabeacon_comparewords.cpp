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

// File 0x000c28, text +0x000aa8.
extern "C" void overlay_unsigned_pair_0_0_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long first = (static_cast<unsigned long long>(saved7) << 32) | saved7;
    unsigned long long second = (static_cast<unsigned long long>(arg1) << 32) | saved10;
    if (first < second)
        saved4 = 1;
}

// File 0x0016e4, text +0x001564.
extern "C" void overlay_unsigned_pair_0_3_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long first = (static_cast<unsigned long long>(0u) << 32) | saved7;
    unsigned long long second = (static_cast<unsigned long long>(0u) << 32) | saved10;
    if (first < second)
        saved4 = 1;
}
#endif
