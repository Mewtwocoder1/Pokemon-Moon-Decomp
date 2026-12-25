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

// File 0x001934, text +0x0017b4.
extern "C" __value_in_regs Words box_guard_025f80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if ((arg0 = arg0 | saved5) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023ac, text +0x00222c.
extern "C" __value_in_regs Words gts_guard_00df3c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
