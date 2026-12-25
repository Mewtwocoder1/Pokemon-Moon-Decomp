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

// File 0x01dc5c, text +0x01dadc.
extern "C" unsigned box_scale_01dcdc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    long long product = static_cast<long long>(static_cast<int>(saved9)) * static_cast<int>(saved4);
    return product >> 32;
}

// File 0x025634, text +0x0254b4.
extern "C" unsigned box_scale_025634_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    long long product = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(saved7);
    return product >> 32;
}
#endif
