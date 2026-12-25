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
extern "C" void use_frame(unsigned *);

// File 0x00129c, text +0x00111c.
extern "C" __value_in_regs Words resort_fields_001650_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + arg1;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019d0, text +0x001850.
extern "C" __value_in_regs Words joinfestaattractionresult_fields_0019d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 64;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
