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

// File 0x0014e0, text +0x001360.
extern "C" __value_in_regs Words gts_fields_014dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e4, text +0x001364.
extern "C" __value_in_regs Words gts_fields_014dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ec, text +0x00136c.
extern "C" __value_in_regs Words gts_fields_014dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f0, text +0x001370.
extern "C" __value_in_regs Words gts_fields_014dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f4, text +0x001374.
extern "C" __value_in_regs Words gts_fields_014ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c3c, text +0x001abc.
extern "C" __value_in_regs Words resort_fields_005cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 40;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e40, text +0x002cc0.
extern "C" __value_in_regs Words quickmatch_fields_002e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    arg3 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
