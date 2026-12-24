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
extern "C" __value_in_regs Words findermenu_fields_0014e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 60;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001adc, text +0x00195c.
extern "C" __value_in_regs Words findermenu_fields_001adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d78, text +0x002bf8.
extern "C" __value_in_regs Words kawaigari_fields_01a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003118, text +0x002f98.
extern "C" __value_in_regs Words findermenu_fields_003118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00351c, text +0x00339c.
extern "C" __value_in_regs Words findermenu_fields_00351c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp = *reinterpret_cast<volatile unsigned short *>(arg2 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    arg2 += 2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ce4, text +0x003b64.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dfc, text +0x003c7c.
extern "C" __value_in_regs Words kawaigari_fields_00d0ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 16;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e0, text +0x004660.
extern "C" __value_in_regs Words qrreader_fields_008950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 14) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050fc, text +0x004f7c.
extern "C" __value_in_regs Words findermenu_fields_0050fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005100, text +0x004f80.
extern "C" __value_in_regs Words findermenu_fields_005100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 12) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005104, text +0x004f84.
extern "C" __value_in_regs Words findermenu_fields_005104(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 6) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005108, text +0x004f88.
extern "C" __value_in_regs Words findermenu_fields_005108(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 14) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005124, text +0x004fa4.
extern "C" __value_in_regs Words findermenu_fields_005124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057f0, text +0x005670.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064d0, text +0x006350.
extern "C" __value_in_regs Words findermenu_fields_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064d4, text +0x006354.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064ec, text +0x00636c.
extern "C" __value_in_regs Words findermenu_fields_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064f0, text +0x006370.
extern "C" __value_in_regs Words findermenu_fields_0064f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0064f4, text +0x006374.
extern "C" __value_in_regs Words findermenu_fields_0064f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 120) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
