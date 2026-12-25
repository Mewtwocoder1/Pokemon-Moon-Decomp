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

// File 0x0045c4, text +0x004444.
extern "C" __value_in_regs Words gts_guard_0045c4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg0 != 20u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009294, text +0x009114.
extern "C" __value_in_regs Words gts_guard_009294_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 144);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2fc, text +0x00a17c.
extern "C" __value_in_regs Words gts_guard_00c2a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && (arg0 = arg0 - 86u) != 0)
        saved11 = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00df3c, text +0x00ddbc.
extern "C" __value_in_regs Words gts_guard_00df3c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && arg2 != 2u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc84, text +0x00fb04.
extern "C" __value_in_regs Words gts_guard_00fc84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg1 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 26);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc8c, text +0x00fb0c.
extern "C" __value_in_regs Words gts_guard_00fc8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg0 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 24);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e50, text +0x010cd0.
extern "C" __value_in_regs Words gts_guard_010e50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 52);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e5c, text +0x010cdc.
extern "C" __value_in_regs Words gts_guard_010e5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 53);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e68, text +0x010ce8.
extern "C" __value_in_regs Words gts_guard_010e68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 60);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e70, text +0x010cf0.
extern "C" __value_in_regs Words gts_guard_010e70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 61);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e78, text +0x010cf8.
extern "C" __value_in_regs Words gts_guard_010e78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 62);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e80, text +0x010d00.
extern "C" __value_in_regs Words gts_guard_010e80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 63);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ea0, text +0x010d20.
extern "C" __value_in_regs Words gts_guard_010ea0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(reinterpret_cast<unsigned>(&frame) + 80);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ea8, text +0x010d28.
extern "C" __value_in_regs Words gts_guard_010ea8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(reinterpret_cast<unsigned>(&frame) + 82);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120dc, text +0x011f5c.
extern "C" __value_in_regs Words gts_guard_0120dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved6 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012178, text +0x011ff8.
extern "C" __value_in_regs Words gts_guard_012178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved7 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0137b0, text +0x013630.
extern "C" __value_in_regs Words gts_guard_0137b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1)
        saved4 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01405c, text +0x013edc.
extern "C" __value_in_regs Words gts_guard_01405c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) > static_cast<int>(arg1))
        saved8 = 0x1234567u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017758, text +0x0175d8.
extern "C" __value_in_regs Words gts_guard_017e70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved7 = reinterpret_cast<unsigned>(&frame) + 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017950, text +0x0177d0.
extern "C" __value_in_regs Words gts_guard_017d54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    if (arg0 == arg1)
        saved7 = reinterpret_cast<unsigned>(&frame) + 68;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017f48, text +0x017dc8.
extern "C" __value_in_regs Words gts_guard_017f48_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved4 != arg1)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023f88, text +0x023e08.
extern "C" __value_in_regs Words gts_guard_0240a0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != arg1 && saved9 != 1u)
        arg1 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
