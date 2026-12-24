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

// File 0x0008ac, text +0x00072c.
extern "C" __value_in_regs Words trainerpass_fields_0008ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 12582912u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001400, text +0x001280.
extern "C" __value_in_regs Words kawaigari_fields_0190d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001408, text +0x001288.
extern "C" __value_in_regs Words mysterygift_fields_00d820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001410, text +0x001290.
extern "C" __value_in_regs Words kawaigari_fields_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001418, text +0x001298.
extern "C" __value_in_regs Words box_fields_026588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 88) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016dc, text +0x00155c.
extern "C" __value_in_regs Words trainerpass_fields_0016dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 204;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words wazaomoidasi_fields_002c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 36;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be8, text +0x001a68.
extern "C" __value_in_regs Words wazaomoidasi_fields_002cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
