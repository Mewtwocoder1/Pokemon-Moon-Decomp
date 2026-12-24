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
extern "C" void when_selected(unsigned);

// File 0x001560, text +0x0013e0.
extern "C" __value_in_regs Words qrreader_guard_001560_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != 4u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00156c, text +0x0013ec.
extern "C" __value_in_regs Words kawaigari_guard_00aae0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved6 != 6u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001620, text +0x0014a0.
extern "C" __value_in_regs Words sequenceplayer_guard_016f88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile signed char *>(reinterpret_cast<unsigned>(&frame) + 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017e4, text +0x001664.
extern "C" __value_in_regs Words resort_guard_019f54_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 8u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c90, text +0x002b10.
extern "C" __value_in_regs Words qrreader_guard_002d90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 16);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003db8, text +0x003c38.
extern "C" __value_in_regs Words box_guard_0033a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc0, text +0x003c40.
extern "C" __value_in_regs Words qrreader_guard_003dc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc4, text +0x003c44.
extern "C" __value_in_regs Words kisekae_guard_007d00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046c8, text +0x004548.
extern "C" __value_in_regs Words qrreader_guard_0046c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 46);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046cc, text +0x00454c.
extern "C" __value_in_regs Words qrreader_guard_0046cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 40);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046d4, text +0x004554.
extern "C" __value_in_regs Words qrreader_guard_0046d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 != arg1)
        arg2 = *reinterpret_cast<volatile unsigned *>(reinterpret_cast<unsigned>(&frame) + 128);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046d8, text +0x004558.
extern "C" __value_in_regs Words qrreader_guard_0046d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 42);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs Words qrreader_guard_004da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = arg0 - 5u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e08, text +0x005c88.
extern "C" __value_in_regs Words resort_guard_01aaf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007720, text +0x0075a0.
extern "C" __value_in_regs Words mysterygift_guard_00f1dc_1_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg1 != arg2 && arg1 != saved5)
        when_selected(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f2c, text +0x007dac.
extern "C" __value_in_regs Words qrreader_guard_007f2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f38, text +0x007db8.
extern "C" __value_in_regs Words qrreader_guard_007f38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 20);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
