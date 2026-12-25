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
extern "C" void use_value(unsigned);

// File 0x00f158, text +0x00efd8.
extern "C" __value_in_regs Words resort_condition_00f158_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 + (temp << 4);
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010264, text +0x0100e4.
extern "C" __value_in_regs Words resort_condition_010264_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 >> 22u;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01079c, text +0x01061c.
extern "C" __value_in_regs Words resort_condition_015394_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg2;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016728, text +0x0165a8.
extern "C" __value_in_regs Words resort_condition_016728_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 + temp;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0203a4, text +0x020224.
extern "C" __value_in_regs Words resort_condition_0203a4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg2 + (temp << 4);
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0203f8, text +0x020278.
extern "C" __value_in_regs Words resort_condition_0203f8_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    arg1 = arg1 + (other << 4);
    if (arg1 != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved9) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
