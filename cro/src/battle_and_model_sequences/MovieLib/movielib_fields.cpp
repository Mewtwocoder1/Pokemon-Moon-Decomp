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

// File 0x0007d8, text +0x000658.
extern "C" __value_in_regs Words movielib_fields_0007d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - saved5;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000878, text +0x0006f8.
extern "C" __value_in_regs Words movielib_fields_000878_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - arg2;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00088c, text +0x00070c.
extern "C" __value_in_regs Words sequenceplayer_fields_00fc6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - arg2;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009a4, text +0x000824.
extern "C" __value_in_regs Words movielib_fields_0009a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + arg1;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009b8, text +0x000838.
extern "C" __value_in_regs Words movielib_fields_0009b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg2 + arg1;
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bf4, text +0x000a74.
extern "C" __value_in_regs Words resort_fields_0201d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 20) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e58, text +0x000cd8.
extern "C" __value_in_regs Words movielib_fields_000e58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + saved10;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f3c, text +0x000dbc.
extern "C" __value_in_regs Words movielib_fields_000f3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + arg0;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010f4, text +0x000f74.
extern "C" __value_in_regs Words movielib_fields_0010f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - arg2;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001298, text +0x001118.
extern "C" __value_in_regs Words gts_fields_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a8, text +0x001128.
extern "C" __value_in_regs Words movielib_fields_0012a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 += 40;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015e8, text +0x001468.
extern "C" __value_in_regs Words movielib_fields_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg3;
    arg0 += 2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ec, text +0x00146c.
extern "C" __value_in_regs Words movielib_fields_0015ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 4;
    arg3 = *reinterpret_cast<volatile unsigned short *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001678, text +0x0014f8.
extern "C" __value_in_regs Words movielib_fields_001690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = temp;
    arg0 += 2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001684, text +0x001504.
extern "C" __value_in_regs Words movielib_fields_001684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg1 += 4;
    temp = *reinterpret_cast<volatile unsigned short *>(arg1 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00168c, text +0x00150c.
extern "C" __value_in_regs Words movielib_fields_00168c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg2 += 4;
    temp = *reinterpret_cast<volatile unsigned short *>(arg2 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001758, text +0x0015d8.
extern "C" __value_in_regs Words movielib_fields_001758_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - arg0;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001784, text +0x001604.
extern "C" __value_in_regs Words movielib_fields_001784_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + arg0;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words movielib_fields_0017c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + saved5;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c8, text +0x001648.
extern "C" __value_in_regs Words movielib_fields_0017c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 24;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words resort_fields_015778_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 - arg0;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dfc, text +0x001c7c.
extern "C" __value_in_regs Words object_fields_005114_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + arg3;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e1c, text +0x001c9c.
extern "C" __value_in_regs Words movielib_fields_001e1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + arg1;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e38, text +0x001cb8.
extern "C" __value_in_regs Words movielib_fields_001e38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + arg0;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e88, text +0x001d08.
extern "C" __value_in_regs Words movielib_fields_0036f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 1148;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb8, text +0x001d38.
extern "C" __value_in_regs Words movielib_fields_002d18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 796u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe0, text +0x001e60.
extern "C" __value_in_regs Words movielib_fields_003e14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 796u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002088, text +0x001f08.
extern "C" __value_in_regs Words movielib_fields_002088(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 16) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022dc, text +0x00215c.
extern "C" __value_in_regs Words movielib_fields_0022dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 < arg3)
        *reinterpret_cast<volatile unsigned *>(base + 12) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002670, text +0x0024f0.
extern "C" __value_in_regs Words movielib_fields_004374_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 + 796u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003014, text +0x002e94.
extern "C" __value_in_regs Words movielib_fields_003014_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - arg1;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003464, text +0x0032e4.
extern "C" __value_in_regs Words movielib_fields_003464(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 2096;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00347c, text +0x0032fc.
extern "C" __value_in_regs Words movielib_fields_00347c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 -= 4;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034b4, text +0x003334.
extern "C" __value_in_regs Words movielib_fields_0034b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 -= 56;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034d0, text +0x003350.
extern "C" __value_in_regs Words resort_fields_01c918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 456;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003858, text +0x0036d8.
extern "C" __value_in_regs Words movielib_fields_003858_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + saved9;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038a0, text +0x003720.
extern "C" __value_in_regs Words movielib_fields_0038a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + saved6;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038d8, text +0x003758.
extern "C" __value_in_regs Words movielib_fields_0038d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - arg1;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00390c, text +0x00378c.
extern "C" __value_in_regs Words movielib_fields_00390c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved9;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d4, text +0x004254.
extern "C" __value_in_regs Words movielib_fields_0043d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + arg3;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0043d8, text +0x004258.
extern "C" __value_in_regs Words movielib_fields_0043d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 328;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0044c8, text +0x004348.
extern "C" __value_in_regs Words movielib_fields_0044c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - arg1;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aa8, text +0x004928.
extern "C" __value_in_regs Words movielib_fields_004aa8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 24;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words movielib_fields_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 32) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fdc, text +0x004e5c.
extern "C" __value_in_regs Words movielib_fields_004fdc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg0 - arg1;
    if (saved8 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005530, text +0x0053b0.
extern "C" __value_in_regs Words movielib_fields_005530_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - arg2;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d74, text +0x006bf4.
extern "C" __value_in_regs Words status_fields_00910c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007008, text +0x006e88.
extern "C" __value_in_regs Words movielib_fields_007008(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007018, text +0x006e98.
extern "C" __value_in_regs Words movielib_fields_007018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 2176;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007430, text +0x0072b0.
extern "C" __value_in_regs Words sequenceplayer_fields_0088c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 68;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007828, text +0x0076a8.
extern "C" __value_in_regs Words movielib_fields_007828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 -= 60;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078a0, text +0x007720.
extern "C" __value_in_regs Words resort_fields_0127c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 12) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081d4, text +0x008054.
extern "C" __value_in_regs Words movielib_fields_0081d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 188) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081d8, text +0x008058.
extern "C" __value_in_regs Words movielib_fields_0081d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f0, text +0x008070.
extern "C" __value_in_regs Words sequenceplayer_fields_002578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f4, text +0x008074.
extern "C" __value_in_regs Words gts_fields_00b580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 208) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081f8, text +0x008078.
extern "C" __value_in_regs Words movielib_fields_0081f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 212) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008268, text +0x0080e8.
extern "C" __value_in_regs Words gts_fields_00b55c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 200) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00826c, text +0x0080ec.
extern "C" __value_in_regs Words gts_fields_00b57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 204) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
