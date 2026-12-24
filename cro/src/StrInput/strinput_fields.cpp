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

// File 0x000e64, text +0x000ce4.
extern "C" __value_in_regs Words strinput_fields_000e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 > arg3)
        *reinterpret_cast<volatile unsigned short *>(base + 4) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e68, text +0x000ce8.
extern "C" __value_in_regs Words strinput_fields_000e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 > arg3)
        *reinterpret_cast<volatile unsigned short *>(base + 8) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029c0, text +0x002840.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003828, text +0x0036a8.
extern "C" __value_in_regs Words box_fields_0259e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 - 1u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b30, text +0x0039b0.
extern "C" __value_in_regs Words strinput_fields_003b30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 112;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c34, text +0x003ab4.
extern "C" __value_in_regs Words strinput_fields_003c34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 96;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f9c, text +0x003e1c.
extern "C" __value_in_regs Words strinput_fields_003f9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 155u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fac, text +0x003e2c.
extern "C" __value_in_regs Words strinput_fields_003fac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 156u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004800, text +0x004680.
extern "C" __value_in_regs Words strinput_fields_004800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 40;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004990, text +0x004810.
extern "C" __value_in_regs Words strinput_fields_004990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 32) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004998, text +0x004818.
extern "C" __value_in_regs Words strinput_fields_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 34) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005068, text +0x004ee8.
extern "C" __value_in_regs Words strinput_fields_005068(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 88;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005194, text +0x005014.
extern "C" __value_in_regs Words strinput_fields_005194(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 6) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005318, text +0x005198.
extern "C" __value_in_regs Words kawaigari_fields_01124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f24, text +0x005da4.
extern "C" __value_in_regs Words strinput_fields_005f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 108) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a4c, text +0x0068cc.
extern "C" __value_in_regs Words strinput_fields_006b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007224, text +0x0070a4.
extern "C" __value_in_regs Words kawaigari_fields_0190d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007228, text +0x0070a8.
extern "C" __value_in_regs Words kawaigari_fields_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007474, text +0x0072f4.
extern "C" __value_in_regs Words strinput_fields_007474(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp += 2;
    saved7 = *reinterpret_cast<volatile unsigned short *>(temp + 0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0075c0, text +0x007440.
extern "C" __value_in_regs Words strinput_fields_0075c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 2;
    saved9 = *reinterpret_cast<volatile unsigned short *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
