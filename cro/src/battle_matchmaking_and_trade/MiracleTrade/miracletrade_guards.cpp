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

// File 0x001300, text +0x001180.
extern "C" __value_in_regs Words miracletrade_guard_00435c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 > arg1)
        saved8 = reinterpret_cast<unsigned>(&frame) + 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039fc, text +0x00387c.
extern "C" __value_in_regs Words box_guard_016474_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved5 != 10u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ebc, text +0x003d3c.
extern "C" __value_in_regs Words mysterygift_guard_009b18_3_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg3 != arg0 && arg0 != 24u)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
