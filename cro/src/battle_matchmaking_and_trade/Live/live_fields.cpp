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

// File 0x000eb8, text +0x000d38.
extern "C" __value_in_regs Words status_fields_0094e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ecc, text +0x000d4c.
extern "C" __value_in_regs Words live_fields_000ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed4, text +0x000d54.
extern "C" __value_in_regs Words live_fields_000ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ed8, text +0x000d58.
extern "C" __value_in_regs Words sequenceplayer_fields_004f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee4, text +0x000d64.
extern "C" __value_in_regs Words qrreader_fields_0015a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e7c, text +0x001cfc.
extern "C" __value_in_regs Words live_fields_001e7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    saved4 -= 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002374, text +0x0021f4.
extern "C" __value_in_regs Words mysterygift_fields_00d820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00237c, text +0x0021fc.
extern "C" __value_in_regs Words gts_fields_013440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002380, text +0x002200.
extern "C" __value_in_regs Words live_fields_002380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 80) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002384, text +0x002204.
extern "C" __value_in_regs Words live_fields_002384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 84) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00238c, text +0x00220c.
extern "C" __value_in_regs Words gts_fields_00c980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 88) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ec, text +0x00256c.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words live_fields_00853c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 120;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words live_fields_00854c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a60, text +0x0028e0.
extern "C" __value_in_regs Words live_fields_002a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004674, text +0x0044f4.
extern "C" __value_in_regs Words live_fields_004674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved4 -= 320;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f4, text +0x004674.
extern "C" __value_in_regs Words kawaigari_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004804, text +0x004684.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004890, text +0x004710.
extern "C" __value_in_regs Words kawaigari_fields_014ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048a0, text +0x004720.
extern "C" __value_in_regs Words kisekae_fields_0024ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb4, text +0x004a34.
extern "C" __value_in_regs Words live_fields_004bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 84) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb8, text +0x004a38.
extern "C" __value_in_regs Words live_fields_004bb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 88) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc4, text +0x004a44.
extern "C" __value_in_regs Words live_fields_004bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 86) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bc8, text +0x004a48.
extern "C" __value_in_regs Words live_fields_004bc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 90) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bcc, text +0x004a4c.
extern "C" __value_in_regs Words live_fields_004bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 92) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d48, text +0x004bc8.
extern "C" __value_in_regs Words joinfesta_fields_0053e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d4c, text +0x004bcc.
extern "C" __value_in_regs Words joinfesta_fields_0053e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d60, text +0x004be0.
extern "C" __value_in_regs Words live_fields_004d60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d68, text +0x004be8.
extern "C" __value_in_regs Words live_fields_004d68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 96) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00611c, text +0x005f9c.
extern "C" __value_in_regs Words battlespot_fields_00c29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 20;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00765c, text +0x0074dc.
extern "C" __value_in_regs Words qrreader_fields_002f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008144, text +0x007fc4.
extern "C" __value_in_regs Words live_fields_008144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 160;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00891c, text +0x00879c.
extern "C" __value_in_regs Words live_fields_008b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 -= 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
