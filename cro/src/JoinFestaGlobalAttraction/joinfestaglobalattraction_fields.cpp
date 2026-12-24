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

// File 0x0007e0, text +0x000660.
extern "C" __value_in_regs Words bag_fields_009da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 0u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000818, text +0x000698.
extern "C" __value_in_regs Words sequenceplayer_fields_002ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a34, text +0x0018b4.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_001a34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + (arg0 << 3);
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001aa8, text +0x001928.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0047bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + (arg1 << 3);
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b30, text +0x0019b0.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_004844_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + (arg1 << 3);
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d68, text +0x001be8.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_001d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 196;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b1c, text +0x00299c.
extern "C" __value_in_regs Words qrreader_fields_00745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 6) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b2c, text +0x0029ac.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_002b2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 27) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b3c, text +0x0029bc.
extern "C" __value_in_regs Words sequenceplayer_fields_002ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b44, text +0x0029c4.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_002b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b50, text +0x0029d0.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_002b50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 31) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c2c, text +0x002aac.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_002c2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 - saved6;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c38, text +0x002ab8.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_003270_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - saved4;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003264, text +0x0030e4.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_003264_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved4 - saved8;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a8, text +0x004728.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0049a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    arg0 -= 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048f8, text +0x004778.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0049f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 -= 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004920, text +0x0047a0.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0049a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 -= 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004970, text +0x0047f0.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0049f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    arg0 -= 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004998, text +0x004818.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_004998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 -= 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049ec, text +0x00486c.
extern "C" __value_in_regs Words joinfestaglobalattraction_fields_0049ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    arg0 -= 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
