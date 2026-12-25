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
extern "C" void when_selected(unsigned);

// File 0x001144, text +0x000fc4.
extern "C" __value_in_regs Words joinfestabeacon_guard_001144_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 | saved11) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words joinfestabeacon_guard_001784_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 72);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a58, text +0x0018d8.
extern "C" __value_in_regs Words joinfestabeacon_guard_001a58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 92);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b48, text +0x0019c8.
extern "C" __value_in_regs Words joinfestabeacon_guard_001b48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 68);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd0, text +0x001a50.
extern "C" __value_in_regs Words joinfestabeacon_guard_001bd0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        arg0 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 64);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
