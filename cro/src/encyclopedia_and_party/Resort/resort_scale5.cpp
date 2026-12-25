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

// File 0x00c32c, text +0x00c1ac.
extern "C" __value_in_regs Words resort_scale_00c32c_3_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved10);
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg3)) * static_cast<unsigned>(arg0);
    arg3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c334, text +0x00c1b4.
extern "C" __value_in_regs Words resort_scale_00c334_3_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved10);
    unsigned long long product = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg2);
    arg1 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
