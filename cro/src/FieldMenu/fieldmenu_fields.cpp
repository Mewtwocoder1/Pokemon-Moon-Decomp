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

// File 0x005588, text +0x005408.
extern "C" __value_in_regs Words box_fields_010cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00558c, text +0x00540c.
extern "C" __value_in_regs Words box_fields_026584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005590, text +0x005410.
extern "C" __value_in_regs Words mysterygift_fields_00d820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00559c, text +0x00541c.
extern "C" __value_in_regs Words fieldmenu_fields_00559c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 88) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005768, text +0x0055e8.
extern "C" __value_in_regs Words fieldmenu_fields_005768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 24;
    saved8 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00596c, text +0x0057ec.
extern "C" __value_in_regs Words fieldmenu_fields_0059b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006224, text +0x0060a4.
extern "C" __value_in_regs Words fieldmenu_fields_006224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 188;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c9c, text +0x006b1c.
extern "C" __value_in_regs Words fieldmenu_fields_006c9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg0 + arg1;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007580, text +0x007400.
extern "C" __value_in_regs Words fieldmenu_fields_007580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c11c, text +0x00bf9c.
extern "C" __value_in_regs Words fieldmenu_fields_00c11c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 232783872u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c380, text +0x00c200.
extern "C" __value_in_regs Words fieldmenu_fields_00c380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 136;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c954, text +0x00c7d4.
extern "C" __value_in_regs Words fieldmenu_fields_00c954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 128;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f0d4, text +0x00ef54.
extern "C" void gts_fields_00c8b0_4(
    )
{
    unsigned frame[85];
    use_frame(frame);
}
#endif
