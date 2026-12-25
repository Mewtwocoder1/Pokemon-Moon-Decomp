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

// File 0x0001e0, text +0x000060.
extern "C" __value_in_regs Words box_fields_010c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 26) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a4c, text +0x0008cc.
extern "C" __value_in_regs Words dendoudemo_fields_000a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 92;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00125c, text +0x0010dc.
extern "C" __value_in_regs Words dendoudemo_fields_00125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 36;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017dc, text +0x00165c.
extern "C" __value_in_regs Words fieldmenu_fields_0059b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc4, text +0x001a44.
extern "C" __value_in_regs Words dendoudemo_fields_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 132;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs Words box_fields_01aa20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c38, text +0x001ab8.
extern "C" __value_in_regs Words box_fields_010c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c40, text +0x001ac0.
extern "C" __value_in_regs Words box_fields_010c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c44, text +0x001ac4.
extern "C" __value_in_regs Words box_fields_010c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 5) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d34, text +0x001bb4.
extern "C" __value_in_regs Words gts_fields_013f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e14, text +0x001c94.
extern "C" __value_in_regs Words resort_fields_0213a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e18, text +0x001c98.
extern "C" __value_in_regs Words kawaigari_fields_001db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025d4, text +0x002454.
extern "C" __value_in_regs Words kawaigari_fields_019a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff0, text +0x002e70.
extern "C" __value_in_regs Words dendoudemo_fields_002ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + (static_cast<int>(arg2) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030c0, text +0x002f40.
extern "C" __value_in_regs Words kawaigari_fields_021144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 24;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00346c, text +0x0032ec.
extern "C" __value_in_regs Words dendoudemo_fields_00346c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 20;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00355c, text +0x0033dc.
extern "C" __value_in_regs Words kawaigari_fields_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003828, text +0x0036a8.
extern "C" __value_in_regs Words resort_fields_0213a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004050, text +0x003ed0.
extern "C" __value_in_regs Words teamselect_fields_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004054, text +0x003ed4.
extern "C" __value_in_regs Words dendoudemo_fields_004094(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 61) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004064, text +0x003ee4.
extern "C" __value_in_regs Words dendoudemo_fields_0040a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 62) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00408c, text +0x003f0c.
extern "C" __value_in_regs Words dendoudemo_fields_00408c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004098, text +0x003f18.
extern "C" __value_in_regs Words resort_fields_02138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00409c, text +0x003f1c.
extern "C" __value_in_regs Words dendoudemo_fields_00409c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040a8, text +0x003f28.
extern "C" __value_in_regs Words dendoudemo_fields_0040a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040ac, text +0x003f2c.
extern "C" __value_in_regs Words box_fields_011f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c0, text +0x003f40.
extern "C" __value_in_regs Words kawaigari_fields_001d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c4, text +0x003f44.
extern "C" __value_in_regs Words kawaigari_fields_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040cc, text +0x003f4c.
extern "C" __value_in_regs Words gts_fields_00b748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
