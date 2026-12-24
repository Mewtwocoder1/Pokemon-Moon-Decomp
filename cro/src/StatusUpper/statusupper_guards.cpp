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

// File 0x0013f0, text +0x001270.
extern "C" __value_in_regs Words statusupper_guard_0013f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 48);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001420, text +0x0012a0.
extern "C" __value_in_regs Words statusupper_guard_001420_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 40);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
