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

// File 0x000b20, text +0x0009a0.
extern "C" __value_in_regs Words mysterygift_compute_00f4c8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg1 * arg2 + arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005084, text +0x004f04.
extern "C" __value_in_regs Words object_compute_005084_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved6 * arg2 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00508c, text +0x004f0c.
extern "C" __value_in_regs Words object_compute_00508c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * temp + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ac, text +0x004f2c.
extern "C" __value_in_regs Words object_compute_0050ac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = arg3 * temp + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050b8, text +0x004f38.
extern "C" __value_in_regs Words object_compute_0050b8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg2 * temp + saved11;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050bc, text +0x004f3c.
extern "C" __value_in_regs Words object_compute_0050bc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = arg0 * other + saved7;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050c0, text +0x004f40.
extern "C" __value_in_regs Words object_compute_0050c0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = arg1 * arg3 + temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050d8, text +0x004f58.
extern "C" __value_in_regs Words object_compute_0050d8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg3 * saved9 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050e0, text +0x004f60.
extern "C" __value_in_regs Words object_compute_0050e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 * saved10 + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050ec, text +0x004f6c.
extern "C" __value_in_regs Words object_compute_0050ec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg2 * saved9 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050f4, text +0x004f74.
extern "C" __value_in_regs Words object_compute_0050f4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = arg1 * saved10 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
