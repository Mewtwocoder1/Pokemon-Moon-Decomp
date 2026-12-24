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
extern "C" void take_word(unsigned);

// File 0x0010b0, text +0x000f30.
extern "C" __value_in_regs Words qrreader_compute_007178_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 | (static_cast<int>(arg0) >> 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ea8, text +0x001d28.
extern "C" __value_in_regs Words qrreader_compute_001ea8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved8 = arg2 | (static_cast<int>(arg2) >> 9);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ecc, text +0x001d4c.
extern "C" __value_in_regs Words qrreader_compute_00753c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg1 | (static_cast<int>(arg1) >> 7);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b5c, text +0x0059dc.
extern "C" __value_in_regs Words qrreader_compute_005bc0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = saved4 * saved7 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b8c, text +0x005a0c.
extern "C" __value_in_regs Words qrreader_compute_005bbc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = saved4 * saved8 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c98, text +0x005b18.
extern "C" __value_in_regs Words qrreader_compute_005c98_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb0, text +0x005b30.
extern "C" __value_in_regs Words qrreader_compute_005d4c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 * saved5 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb4, text +0x005b34.
extern "C" __value_in_regs Words qrreader_compute_005d10_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = saved4 * saved9 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cb8, text +0x005b38.
extern "C" __value_in_regs Words qrreader_compute_005d58_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = saved4 * arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cd8, text +0x005b58.
extern "C" __value_in_regs Words qrreader_compute_005d0c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = saved4 * saved5 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d30, text +0x005bb0.
extern "C" __value_in_regs Words qrreader_compute_005c98_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 * arg1 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007544, text +0x0073c4.
extern "C" __value_in_regs Words qrreader_compute_007544_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved4 = arg1 | (static_cast<int>(arg1) >> 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008468, text +0x0082e8.
extern "C" __value_in_regs Words qrreader_compute_008518_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved4 = saved9 * arg0 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d4, text +0x008354.
extern "C" __value_in_regs Words qrreader_compute_0084d4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg2 * arg3 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008500, text +0x008380.
extern "C" __value_in_regs Words movielib_compute_001db4_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = saved5 * arg0 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008584, text +0x008404.
extern "C" __value_in_regs Words qrreader_compute_008584_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg2 * temp + arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085e0, text +0x008460.
extern "C" __value_in_regs Words qrreader_compute_0085e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 * saved4 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008600, text +0x008480.
extern "C" __value_in_regs Words qrreader_compute_008600_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * arg3 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b60, text +0x0089e0.
extern "C" __value_in_regs Words qrreader_compute_008b60_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved8 = saved9 * arg0 + saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
