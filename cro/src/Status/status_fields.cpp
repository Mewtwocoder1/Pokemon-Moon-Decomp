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

// File 0x000a94, text +0x000914.
extern "C" __value_in_regs Words status_fields_000a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 12;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
extern "C" __value_in_regs Words status_fields_00b3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 112;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003090, text +0x002f10.
extern "C" __value_in_regs Words status_fields_003090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030b4, text +0x002f34.
extern "C" __value_in_regs Words status_fields_0032f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 59u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00329c, text +0x00311c.
extern "C" __value_in_regs Words status_fields_00329c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    saved6 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003314, text +0x003194.
extern "C" __value_in_regs Words status_fields_003314_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 49u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f88, text +0x003e08.
extern "C" __value_in_regs Words status_fields_003f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 += 40;
    *reinterpret_cast<volatile unsigned *>(arg3 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003fd4, text +0x003e54.
extern "C" __value_in_regs Words box_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005894, text +0x005714.
extern "C" __value_in_regs Words status_fields_00b054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 188;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005bf4, text +0x005a74.
extern "C" __value_in_regs Words status_fields_005bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 36) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c04, text +0x005a84.
extern "C" __value_in_regs Words status_fields_005c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 44) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c08, text +0x005a88.
extern "C" __value_in_regs Words status_fields_005c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 42) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c0c, text +0x005a8c.
extern "C" __value_in_regs Words status_fields_005c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 46) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c14, text +0x005a94.
extern "C" __value_in_regs Words status_fields_005c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 40) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c2c, text +0x005aac.
extern "C" __value_in_regs Words joinfesta_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 56) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c30, text +0x005ab0.
extern "C" __value_in_regs Words status_fields_005c30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 58) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c40, text +0x005ac0.
extern "C" __value_in_regs Words status_fields_005c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 76) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c48, text +0x005ac8.
extern "C" __value_in_regs Words status_fields_005c48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 68) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c50, text +0x005ad0.
extern "C" __value_in_regs Words status_fields_005c50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 78) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060b0, text +0x005f30.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008458, text +0x0082d8.
extern "C" __value_in_regs Words fieldmenu_fields_00c380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 136;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088b0, text +0x008730.
extern "C" __value_in_regs Words status_fields_0088b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 308) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088b8, text +0x008738.
extern "C" __value_in_regs Words status_fields_0088b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 304) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00910c, text +0x008f8c.
extern "C" __value_in_regs Words status_fields_00910c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009218, text +0x009098.
extern "C" __value_in_regs Words status_fields_009218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 -= 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e0, text +0x009360.
extern "C" __value_in_regs Words gts_fields_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094e4, text +0x009364.
extern "C" __value_in_regs Words status_fields_0094e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a044, text +0x009ec4.
extern "C" __value_in_regs Words status_fields_00a044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a718, text +0x00a598.
extern "C" __value_in_regs Words kawaigari_fields_001d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a720, text +0x00a5a0.
extern "C" __value_in_regs Words kawaigari_fields_001d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
