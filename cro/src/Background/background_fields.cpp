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

// File 0x000930, text +0x0007b0.
extern "C" __value_in_regs Words qrreader_fields_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000940, text +0x0007c0.
extern "C" __value_in_regs Words qrreader_fields_0015b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 25) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022f8, text +0x002178.
extern "C" __value_in_regs Words background_fields_002384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 >= arg3)
        *reinterpret_cast<volatile unsigned *>(base + 8) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
