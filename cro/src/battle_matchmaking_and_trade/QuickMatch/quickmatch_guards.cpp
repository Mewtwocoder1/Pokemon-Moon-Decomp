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

// File 0x001cf4, text +0x001b74.
extern "C" __value_in_regs Words quickmatch_guard_001cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cf8, text +0x001b78.
extern "C" __value_in_regs Words sequenceplayer_guard_015ca8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d30, text +0x001bb0.
extern "C" __value_in_regs Words findermenu_guard_003160_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d34, text +0x001bb4.
extern "C" __value_in_regs Words quickmatch_guard_001d34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d70, text +0x001bf0.
extern "C" __value_in_regs Words quickmatch_guard_001d70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d74, text +0x001bf4.
extern "C" __value_in_regs Words quickmatch_guard_001d74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
