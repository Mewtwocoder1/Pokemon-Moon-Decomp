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
extern "C" void update();
extern "C" void write_word(unsigned);
extern "C" void pass_pair(unsigned, unsigned);

// File 0x00488c, text +0x00470c.
extern "C" __value_in_regs Words object_retained_00488c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 496u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00510c, text +0x004f8c.
extern "C" __value_in_regs Words object_retained_00510c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 >> 7u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005110, text +0x004f90.
extern "C" __value_in_regs Words object_retained_005110_4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    arg0 = other | (arg2 << 25);
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f4, text +0x005374.
extern "C" __value_in_regs Words object_retained_0054f4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 308u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073bc, text +0x00723c.
extern "C" __value_in_regs Words live_retained_0079fc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 48u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
