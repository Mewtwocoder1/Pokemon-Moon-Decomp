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

// File 0x000a50, text +0x0008d0.
extern "C" __value_in_regs Words box_fields_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a54, text +0x0008d4.
extern "C" __value_in_regs Words box_fields_010558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a60, text +0x0008e0.
extern "C" __value_in_regs Words box_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ba0, text +0x000a20.
extern "C" __value_in_regs Words joinfestabeacon_fields_000ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 64;
    *reinterpret_cast<volatile unsigned *>(arg2 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c24, text +0x000aa4.
extern "C" __value_in_regs Words joinfestabeacon_fields_000c24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 - arg0;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c0, text +0x001440.
extern "C" __value_in_regs Words resort_fields_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words kawaigari_fields_019170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001614, text +0x001494.
extern "C" __value_in_regs Words resort_fields_016abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 72) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs Words joinfestabeacon_fields_001670_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 - arg0;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d8, text +0x001558.
extern "C" __value_in_regs Words kawaigari_fields_0011fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 8;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016e0, text +0x001560.
extern "C" __value_in_regs Words joinfestabeacon_fields_0016e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved9 - arg1;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a6c, text +0x0018ec.
extern "C" __value_in_regs Words joinfestabeacon_fields_001a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 92) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words gts_fields_006cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 84) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca0, text +0x001b20.
extern "C" __value_in_regs Words joinfestabeacon_fields_001ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    arg0 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002678, text +0x0024f8.
extern "C" __value_in_regs Words resort_fields_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 44;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00279c, text +0x00261c.
extern "C" __value_in_regs Words fieldmenu_fields_0059b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a4, text +0x002624.
extern "C" __value_in_regs Words nbr_fields_0078b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e18, text +0x002c98.
extern "C" __value_in_regs Words gts_fields_014dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e1c, text +0x002c9c.
extern "C" __value_in_regs Words gts_fields_014dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e24, text +0x002ca4.
extern "C" __value_in_regs Words gts_fields_014dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e28, text +0x002ca8.
extern "C" __value_in_regs Words gts_fields_014dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e2c, text +0x002cac.
extern "C" __value_in_regs Words gts_fields_014ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
