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

// File 0x000948, text +0x0007c8.
extern "C" __value_in_regs Words battleroyalresult_fields_000948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 100;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011e0, text +0x001060.
extern "C" __value_in_regs Words battleroyalresult_fields_0011e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f0, text +0x001070.
extern "C" __value_in_regs Words battleroyalresult_fields_0011f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f8, text +0x001078.
extern "C" __value_in_regs Words battleroyalresult_fields_0011f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002168, text +0x001fe8.
extern "C" __value_in_regs Words battleroyalresult_fields_002168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 40;
    saved4 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00226c, text +0x0020ec.
extern "C" __value_in_regs Words qrreader_fields_004840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
