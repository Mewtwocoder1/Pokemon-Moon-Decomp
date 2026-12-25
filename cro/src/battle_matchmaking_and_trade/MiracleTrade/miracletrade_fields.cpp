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

// File 0x000ba8, text +0x000a28.
extern "C" __value_in_regs Words miracletrade_fields_000ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 80) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e4, text +0x001164.
extern "C" void miracletrade_fields_004340_0(
    )
{
    unsigned frame[217];
    use_frame(frame);
}

// File 0x001330, text +0x0011b0.
extern "C" __value_in_regs Words miracletrade_fields_00438c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 88;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001604, text +0x001484.
extern "C" __value_in_regs Words miracletrade_fields_001604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba4, text +0x001a24.
extern "C" __value_in_regs Words miracletrade_fields_001bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 872;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002264, text +0x0020e4.
extern "C" __value_in_regs Words sequenceplayer_fields_006200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 16) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002284, text +0x002104.
extern "C" __value_in_regs Words gts_fields_00b748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs Words miracletrade_fields_002288(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 37) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs Words miracletrade_fields_002294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs Words gts_fields_00e420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad4, text +0x002954.
extern "C" __value_in_regs Words gts_fields_00e928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b84, text +0x002a04.
extern "C" __value_in_regs Words miracletrade_fields_002b84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 132;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003874, text +0x0036f4.
extern "C" __value_in_regs Words miracletrade_fields_003874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 48;
    saved5 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003924, text +0x0037a4.
extern "C" __value_in_regs Words miracletrade_fields_003924(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003928, text +0x0037a8.
extern "C" __value_in_regs Words miracletrade_fields_003928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003930, text +0x0037b0.
extern "C" __value_in_regs Words miracletrade_fields_003930(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003934, text +0x0037b4.
extern "C" __value_in_regs Words miracletrade_fields_003934(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003938, text +0x0037b8.
extern "C" __value_in_regs Words miracletrade_fields_003938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004000, text +0x003e80.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004008, text +0x003e88.
extern "C" __value_in_regs Words miracletrade_fields_004034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
