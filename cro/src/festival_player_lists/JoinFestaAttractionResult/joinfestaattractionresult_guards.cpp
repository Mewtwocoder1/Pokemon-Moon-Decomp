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

// File 0x000a38, text +0x0008b8.
extern "C" __value_in_regs Words joinfestaattractionresult_guard_000a38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 10);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c40, text +0x000ac0.
extern "C" __value_in_regs Words joinfestaattractionresult_guard_000c40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    saved4 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
