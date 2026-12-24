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

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words gts_fields_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs Words gts_fields_0138d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 96;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011a4, text +0x001024.
extern "C" __value_in_regs Words gts_fields_013e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 24;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00126c, text +0x0010ec.
extern "C" __value_in_regs Words gts_fields_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002250, text +0x0020d0.
extern "C" void gts_fields_002250_12(
    )
{
    unsigned frame[1085];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x0026c8, text +0x002548.
extern "C" __value_in_regs Words gts_fields_002710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 4;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026cc, text +0x00254c.
extern "C" __value_in_regs Words gts_fields_0026cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 8;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c50, text +0x003ad0.
extern "C" __value_in_regs Words gts_fields_003f90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 80;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f44, text +0x004dc4.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f58, text +0x004dd8.
extern "C" __value_in_regs Words gts_fields_006310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c0, text +0x005f40.
extern "C" __value_in_regs Words gts_fields_0060c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 120;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006cf4, text +0x006b74.
extern "C" __value_in_regs Words gts_fields_006cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 84) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00702c, text +0x006eac.
extern "C" __value_in_regs Words gts_fields_00702c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bb4, text +0x007a34.
extern "C" __value_in_regs Words gts_fields_007bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 244;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fb4, text +0x007e34.
extern "C" __value_in_regs Words gts_fields_00cdc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0080cc, text +0x007f4c.
extern "C" __value_in_regs Words gts_fields_00816c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0081ec, text +0x00806c.
extern "C" __value_in_regs Words gts_fields_0081ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 -= 8;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082dc, text +0x00815c.
extern "C" __value_in_regs Words gts_fields_00cd94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 += 4;
    *reinterpret_cast<volatile unsigned *>(saved8 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082e4, text +0x008164.
extern "C" __value_in_regs Words gts_fields_00cd9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 += 8;
    *reinterpret_cast<volatile unsigned *>(saved8 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083e8, text +0x008268.
extern "C" __value_in_regs Words gts_fields_00cea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 172;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008408, text +0x008288.
extern "C" __value_in_regs Words gts_fields_00ceb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084c8, text +0x008348.
extern "C" __value_in_regs Words gts_fields_0084c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 1;
    arg2 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084cc, text +0x00834c.
extern "C" __value_in_regs Words gts_fields_0084cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 1;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084e4, text +0x008364.
extern "C" __value_in_regs Words gts_fields_010294(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 2;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084e8, text +0x008368.
extern "C" __value_in_regs Words gts_fields_010298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 2;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084fc, text +0x00837c.
extern "C" __value_in_regs Words gts_fields_00b160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(saved8 + 0);
    saved8 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008504, text +0x008384.
extern "C" __value_in_regs Words gts_fields_00b168(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg1;
    arg0 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008510, text +0x008390.
extern "C" __value_in_regs Words gts_fields_00b174_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved4;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085c4, text +0x008444.
extern "C" __value_in_regs Words gts_fields_00b228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<volatile unsigned char *>(saved8 + 0);
    saved8 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0085cc, text +0x00844c.
extern "C" __value_in_regs Words gts_fields_00b230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg2;
    arg0 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008718, text +0x008598.
extern "C" __value_in_regs Words gts_fields_01aa70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 19u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088cc, text +0x00874c.
extern "C" __value_in_regs Words gts_fields_0088cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 104) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088d8, text +0x008758.
extern "C" __value_in_regs Words gts_fields_0088d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 108) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088dc, text +0x00875c.
extern "C" __value_in_regs Words gts_fields_0088dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 128) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008900, text +0x008780.
extern "C" __value_in_regs Words gts_fields_008900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089bc, text +0x00883c.
extern "C" __value_in_regs Words gts_fields_0089bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved8 + (static_cast<int>(arg1) >> 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a20, text +0x0088a0.
extern "C" __value_in_regs Words gts_fields_008a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 4;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a24, text +0x0088a4.
extern "C" __value_in_regs Words gts_fields_008a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a90, text +0x008910.
extern "C" __value_in_regs Words gts_fields_008a90(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 200;
    arg0 = *reinterpret_cast<volatile unsigned *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c0c, text +0x008a8c.
extern "C" __value_in_regs Words gts_fields_008c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved8 + (static_cast<int>(arg0) >> 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c98, text +0x008b18.
extern "C" __value_in_regs Words gts_fields_008c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 164) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c9c, text +0x008b1c.
extern "C" __value_in_regs Words gts_fields_008c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 168) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ca0, text +0x008b20.
extern "C" __value_in_regs Words gts_fields_008ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 160) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008cdc, text +0x008b5c.
extern "C" __value_in_regs Words gts_fields_008cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 252) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce4, text +0x008b64.
extern "C" __value_in_regs Words gts_fields_008ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 256) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ce8, text +0x008b68.
extern "C" __value_in_regs Words gts_fields_008ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 248) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d30, text +0x008bb0.
extern "C" __value_in_regs Words gts_fields_008d30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d38, text +0x008bb8.
extern "C" __value_in_regs Words gts_fields_008d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 196) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d3c, text +0x008bbc.
extern "C" __value_in_regs Words gts_fields_008d3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 208) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e74, text +0x008cf4.
extern "C" __value_in_regs Words gts_fields_008e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 312) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ec8, text +0x008d48.
extern "C" __value_in_regs Words gts_fields_008ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 220;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f48, text +0x008dc8.
extern "C" __value_in_regs Words gts_fields_008f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 316) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f54, text +0x008dd4.
extern "C" __value_in_regs Words gts_fields_01671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 344) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f8c, text +0x008e0c.
extern "C" __value_in_regs Words gts_fields_008f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00905c, text +0x008edc.
extern "C" __value_in_regs Words gts_fields_00905c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 -= 1;
    arg1 = *reinterpret_cast<volatile unsigned char *>(saved10 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009060, text +0x008ee0.
extern "C" __value_in_regs Words gts_fields_009060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 -= 1;
    *reinterpret_cast<volatile unsigned char *>(arg3 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009078, text +0x008ef8.
extern "C" __value_in_regs Words gts_fields_009078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 -= 2;
    arg1 = *reinterpret_cast<volatile unsigned char *>(saved10 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00907c, text +0x008efc.
extern "C" __value_in_regs Words gts_fields_00907c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 -= 2;
    *reinterpret_cast<volatile unsigned char *>(arg3 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090a4, text +0x008f24.
extern "C" __value_in_regs Words gts_fields_0090a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - saved6;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009160, text +0x008fe0.
extern "C" __value_in_regs Words gts_fields_009160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg2;
    arg1 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c0, text +0x009140.
extern "C" __value_in_regs Words gts_fields_0092c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 324) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d4, text +0x009154.
extern "C" __value_in_regs Words gts_fields_0092d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 328) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092d8, text +0x009158.
extern "C" __value_in_regs Words gts_fields_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009300, text +0x009180.
extern "C" __value_in_regs Words gts_fields_00c920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 336) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093d0, text +0x009250.
extern "C" __value_in_regs Words gts_fields_0093d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 -= 1;
    arg0 = *reinterpret_cast<volatile unsigned char *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093d4, text +0x009254.
extern "C" __value_in_regs Words gts_fields_0093d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 1;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093ec, text +0x00926c.
extern "C" __value_in_regs Words gts_fields_0093ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 -= 2;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093f0, text +0x009270.
extern "C" __value_in_regs Words gts_fields_00f3a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 2;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009414, text +0x009294.
extern "C" __value_in_regs Words gts_fields_00f3cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00942c, text +0x0092ac.
extern "C" __value_in_regs Words gts_fields_00f490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 2;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009430, text +0x0092b0.
extern "C" __value_in_regs Words gts_fields_00f494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 2;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094bc, text +0x00933c.
extern "C" __value_in_regs Words gts_fields_00f478(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009600, text +0x009480.
extern "C" __value_in_regs Words gts_fields_009600(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 240) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096e0, text +0x009560.
extern "C" void gts_fields_0096e0_0(
    )
{
    unsigned frame[89];
    use_frame(frame);
}

// File 0x0096f8, text +0x009578.
extern "C" __value_in_regs Words gts_fields_0096f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + (arg0 << 8);
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a2f0, text +0x00a170.
extern "C" __value_in_regs Words gts_fields_00c298_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 788u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a39c, text +0x00a21c.
extern "C" void box_fields_02589c_0(
    )
{
    unsigned frame[165];
    use_frame(frame);
}

// File 0x00a3e4, text +0x00a264.
extern "C" __value_in_regs Words gts_fields_00a3e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 652) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a400, text +0x00a280.
extern "C" __value_in_regs Words gts_fields_00b4b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 304) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a404, text +0x00a284.
extern "C" __value_in_regs Words gts_fields_00b4b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 305) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a40c, text +0x00a28c.
extern "C" __value_in_regs Words gts_fields_00b4bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 306) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a418, text +0x00a298.
extern "C" __value_in_regs Words gts_fields_00b4c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 307) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4a4, text +0x00a324.
extern "C" __value_in_regs Words gts_fields_00b554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4a8, text +0x00a328.
extern "C" __value_in_regs Words gts_fields_00b558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4ac, text +0x00a32c.
extern "C" __value_in_regs Words gts_fields_00b55c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 200) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4cc, text +0x00a34c.
extern "C" __value_in_regs Words gts_fields_00b57c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 204) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4d0, text +0x00a350.
extern "C" __value_in_regs Words gts_fields_00b580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 208) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a4d4, text +0x00a354.
extern "C" __value_in_regs Words gts_fields_00b584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 212) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a520, text +0x00a3a0.
extern "C" __value_in_regs Words gts_fields_00a520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5ac, text +0x00a42c.
extern "C" __value_in_regs Words gts_fields_00b65c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5c0, text +0x00a440.
extern "C" __value_in_regs Words gts_fields_010c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5c4, text +0x00a444.
extern "C" __value_in_regs Words gts_fields_00a608(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 184) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5c8, text +0x00a448.
extern "C" __value_in_regs Words gts_fields_00a60c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5e0, text +0x00a460.
extern "C" __value_in_regs Words gts_fields_00a624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 160) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a698, text +0x00a518.
extern "C" __value_in_regs Words gts_fields_00a698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6d4, text +0x00a554.
extern "C" __value_in_regs Words gts_fields_00b788(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 472) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6d8, text +0x00a558.
extern "C" __value_in_regs Words gts_fields_00b78c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 476) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a6dc, text +0x00a55c.
extern "C" __value_in_regs Words gts_fields_00a6dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 480) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b0, text +0x00a630.
extern "C" __value_in_regs Words gts_fields_00b8e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 640) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b4, text +0x00a634.
extern "C" __value_in_regs Words gts_fields_00b8ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 644) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7b8, text +0x00a638.
extern "C" __value_in_regs Words gts_fields_00a7f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 648) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7d0, text +0x00a650.
extern "C" __value_in_regs Words gts_fields_00a810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 600) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a834, text +0x00a6b4.
extern "C" __value_in_regs Words gts_fields_00b8a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 620) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a838, text +0x00a6b8.
extern "C" __value_in_regs Words gts_fields_00a838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 624) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a83c, text +0x00a6bc.
extern "C" __value_in_regs Words gts_fields_00a83c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 628) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa48, text +0x00a8c8.
extern "C" __value_in_regs Words gts_fields_00baf0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved9 + (arg0 << 4);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b12c, text +0x00afac.
extern "C" __value_in_regs Words gts_fields_010278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b130, text +0x00afb0.
extern "C" __value_in_regs Words gts_fields_01027c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 1;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b34c, text +0x00b1cc.
extern "C" __value_in_regs Words gts_fields_00c94c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 260;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b448, text +0x00b2c8.
extern "C" void gts_fields_00b448_0(
    )
{
    unsigned frame[167];
    use_frame(frame);
}

// File 0x00b494, text +0x00b314.
extern "C" __value_in_regs Words gts_fields_00b494(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 628) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b5d0, text +0x00b450.
extern "C" __value_in_regs Words gts_fields_00b5d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 12;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b670, text +0x00b4f0.
extern "C" __value_in_regs Words gts_fields_010bec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 160) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b674, text +0x00b4f4.
extern "C" __value_in_regs Words gts_fields_010bf0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 164) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b678, text +0x00b4f8.
extern "C" __value_in_regs Words gts_fields_010bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 168) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b690, text +0x00b510.
extern "C" __value_in_regs Words gts_fields_00b6d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 172) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b748, text +0x00b5c8.
extern "C" __value_in_regs Words gts_fields_00b748(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b784, text +0x00b604.
extern "C" __value_in_regs Words gts_fields_00b784(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 468) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b860, text +0x00b6e0.
extern "C" __value_in_regs Words gts_fields_00b8a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 612) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b864, text +0x00b6e4.
extern "C" __value_in_regs Words gts_fields_00b8a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 616) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b880, text +0x00b700.
extern "C" __value_in_regs Words gts_fields_00b8c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 468) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8e4, text +0x00b764.
extern "C" __value_in_regs Words gts_fields_00b8e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 636) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c910, text +0x00c790.
extern "C" __value_in_regs Words gts_fields_00c910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 332) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c918, text +0x00c798.
extern "C" __value_in_regs Words gts_fields_00c918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c91c, text +0x00c79c.
extern "C" __value_in_regs Words gts_fields_00c91c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 324) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c928, text +0x00c7a8.
extern "C" __value_in_regs Words gts_fields_00c928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 328) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c980, text +0x00c800.
extern "C" __value_in_regs Words gts_fields_00c980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 88) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c984, text +0x00c804.
extern "C" __value_in_regs Words gts_fields_00c984(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb04, text +0x00c984.
extern "C" __value_in_regs Words gts_fields_00cb04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (static_cast<int>(arg3) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cb88, text +0x00ca08.
extern "C" __value_in_regs Words gts_fields_00cc24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cca4, text +0x00cb24.
extern "C" __value_in_regs Words gts_fields_00cca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 -= 8;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf08, text +0x00cd88.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d724, text +0x00d5a4.
extern "C" __value_in_regs Words gts_fields_00d724(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 68;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d940, text +0x00d7c0.
extern "C" __value_in_regs Words gts_fields_00d940(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 76;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e010, text +0x00de90.
extern "C" __value_in_regs Words gts_fields_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e040, text +0x00dec0.
extern "C" __value_in_regs Words gts_fields_00e420(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e928, text +0x00e7a8.
extern "C" __value_in_regs Words gts_fields_00e928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1c8, text +0x00f048.
extern "C" __value_in_regs Words gts_fields_00f1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 96;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f388, text +0x00f208.
extern "C" __value_in_regs Words gts_fields_00f388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f38c, text +0x00f20c.
extern "C" __value_in_regs Words gts_fields_00f38c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 -= 1;
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3a4, text +0x00f224.
extern "C" __value_in_regs Words gts_fields_00f3a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 2;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fdcc, text +0x00fc4c.
extern "C" __value_in_regs Words box_fields_01aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fdd0, text +0x00fc50.
extern "C" __value_in_regs Words gts_fields_00fdd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fdd8, text +0x00fc58.
extern "C" __value_in_regs Words gts_fields_00fdd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fddc, text +0x00fc5c.
extern "C" __value_in_regs Words gts_fields_00fddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe20, text +0x00fca0.
extern "C" __value_in_regs Words gts_fields_00fe20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned char *>(base + 7) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fe24, text +0x00fca4.
extern "C" __value_in_regs Words gts_fields_00fe24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 != arg3)
        *reinterpret_cast<volatile unsigned char *>(base + 7) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102a8, text +0x010128.
extern "C" __value_in_regs Words gts_fields_01036c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned char *>(saved9 + 0);
    saved9 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102b0, text +0x010130.
extern "C" __value_in_regs Words gts_fields_010374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(saved6 + 0) = arg0;
    saved6 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102bc, text +0x01013c.
extern "C" __value_in_regs Words gts_fields_0102bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - saved6;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010518, text +0x010398.
extern "C" __value_in_regs Words gts_fields_010518(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010520, text +0x0103a0.
extern "C" __value_in_regs Words gts_fields_010520(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010548, text +0x0103c8.
extern "C" __value_in_regs Words gts_fields_010548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned char *>(base + 8) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010560, text +0x0103e0.
extern "C" __value_in_regs Words gts_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 10) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01056c, text +0x0103ec.
extern "C" __value_in_regs Words gts_fields_01056c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 11) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105a8, text +0x010428.
extern "C" __value_in_regs Words gts_fields_010cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 41) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105b4, text +0x010434.
extern "C" __value_in_regs Words gts_fields_0105b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 42) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010634, text +0x0104b4.
extern "C" __value_in_regs Words gts_fields_010634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 98) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01065c, text +0x0104dc.
extern "C" __value_in_regs Words gts_fields_01065c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 136) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010668, text +0x0104e8.
extern "C" __value_in_regs Words gts_fields_010668(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 137) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01068c, text +0x01050c.
extern "C" __value_in_regs Words gts_fields_01068c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 138) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010698, text +0x010518.
extern "C" __value_in_regs Words gts_fields_010698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 139) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010810, text +0x010690.
extern "C" __value_in_regs Words gts_fields_010810(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 += 32;
    *reinterpret_cast<volatile unsigned *>(saved8 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010a30, text +0x0108b0.
extern "C" __value_in_regs Words gts_fields_010a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved7 + 0) = arg0;
    saved7 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c40, text +0x010ac0.
extern "C" __value_in_regs Words gts_fields_010c40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 172) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c44, text +0x010ac4.
extern "C" __value_in_regs Words gts_fields_010c44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ca0, text +0x010b20.
extern "C" __value_in_regs Words gts_fields_010ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 144) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ca4, text +0x010b24.
extern "C" __value_in_regs Words gts_fields_010ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 148) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cb0, text +0x010b30.
extern "C" __value_in_regs Words gts_fields_010cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 140) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cb4, text +0x010b34.
extern "C" __value_in_regs Words gts_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 146) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cd4, text +0x010b54.
extern "C" __value_in_regs Words gts_fields_010cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de0, text +0x010c60.
extern "C" __value_in_regs Words gts_fields_010de0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 61) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de4, text +0x010c64.
extern "C" __value_in_regs Words gts_fields_010de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 62) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010de8, text +0x010c68.
extern "C" __value_in_regs Words gts_fields_010de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 63) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010dec, text +0x010c6c.
extern "C" __value_in_regs Words gts_fields_010dec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 52) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010df8, text +0x010c78.
extern "C" __value_in_regs Words gts_fields_010df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 80) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e04, text +0x010c84.
extern "C" __value_in_regs Words gts_fields_010e04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e08, text +0x010c88.
extern "C" __value_in_regs Words gts_fields_010e08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 82) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e1c, text +0x010c9c.
extern "C" __value_in_regs Words gts_fields_010e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 53) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e2c, text +0x010cac.
extern "C" __value_in_regs Words gts_fields_010e2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 124;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f10, text +0x010d90.
extern "C" __value_in_regs Words gts_fields_010f10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg3 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110c0, text +0x010f40.
extern "C" __value_in_regs Words gts_fields_011184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110cc, text +0x010f4c.
extern "C" __value_in_regs Words gts_fields_0110cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg0 << 3);
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110f8, text +0x010f78.
extern "C" __value_in_regs Words gts_fields_0110f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 8;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01143c, text +0x0112bc.
extern "C" __value_in_regs Words gts_fields_017430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 44) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011510, text +0x011390.
extern "C" __value_in_regs Words gts_fields_0174f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0116e0, text +0x011560.
extern "C" __value_in_regs Words gts_fields_0116e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 52) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011778, text +0x0115f8.
extern "C" __value_in_regs Words gts_fields_011778(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 104) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011878, text +0x0116f8.
extern "C" __value_in_regs Words gts_fields_011878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 4;
    arg0 = *reinterpret_cast<volatile unsigned *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011aa4, text +0x011924.
extern "C" __value_in_regs Words gts_fields_011aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 28;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0120c0, text +0x011f40.
extern "C" __value_in_regs Words gts_fields_0120c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 536) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012de0, text +0x012c60.
extern "C" __value_in_regs Words gts_fields_012de0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + (arg2 << 2);
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133a4, text +0x013224.
extern "C" void gts_fields_0133a4_12(
    )
{
    unsigned frame[1101];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x013440, text +0x0132c0.
extern "C" __value_in_regs Words gts_fields_013440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013960, text +0x0137e0.
extern "C" __value_in_regs Words gts_fields_013960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 144;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a04, text +0x013884.
extern "C" __value_in_regs Words gts_fields_013a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 -= 32;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d34, text +0x013bb4.
extern "C" __value_in_regs Words gts_fields_013d34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved8;
    saved4 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d78, text +0x013bf8.
extern "C" __value_in_regs Words gts_fields_013d78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d7c, text +0x013bfc.
extern "C" __value_in_regs Words gts_fields_013d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 4;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d94, text +0x013c14.
extern "C" __value_in_regs Words gts_fields_013d94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d98, text +0x013c18.
extern "C" __value_in_regs Words gts_fields_013d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 8;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013e14, text +0x013c94.
extern "C" __value_in_regs Words gts_fields_013e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 136;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f20, text +0x013da0.
extern "C" __value_in_regs Words gts_fields_013f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013f64, text +0x013de4.
extern "C" __value_in_regs Words gts_fields_013f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 172;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013fd4, text +0x013e54.
extern "C" __value_in_regs Words gts_fields_013fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 -= 72;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014020, text +0x013ea0.
extern "C" void gts_fields_011efc_4(
    )
{
    unsigned frame[135];
    use_frame(frame);
}

// File 0x014100, text +0x013f80.
extern "C" __value_in_regs Words gts_fields_014100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp = *reinterpret_cast<volatile unsigned short *>(arg0 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    arg0 += 2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142a0, text +0x014120.
extern "C" __value_in_regs Words gts_fields_014bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 220;
    arg0 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dcc, text +0x014c4c.
extern "C" __value_in_regs Words gts_fields_014dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dd0, text +0x014c50.
extern "C" __value_in_regs Words gts_fields_014dd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dd4, text +0x014c54.
extern "C" __value_in_regs Words gts_fields_014dd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014dd8, text +0x014c58.
extern "C" __value_in_regs Words gts_fields_014dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ddc, text +0x014c5c.
extern "C" __value_in_regs Words gts_fields_014ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ff0, text +0x014e70.
extern "C" __value_in_regs Words gts_fields_014ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 176;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015528, text +0x0153a8.
extern "C" __value_in_regs Words gts_fields_015528_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved9 + (arg0 << 8);
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015d6c, text +0x015bec.
extern "C" __value_in_regs Words gts_fields_015d6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 220;
    arg0 = *reinterpret_cast<volatile unsigned *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01645c, text +0x0162dc.
extern "C" __value_in_regs Words gts_fields_016524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016484, text +0x016304.
extern "C" __value_in_regs Words gts_fields_01654c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 48;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0164f8, text +0x016378.
extern "C" __value_in_regs Words gts_fields_0164f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 88;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166bc, text +0x01653c.
extern "C" __value_in_regs Words gts_fields_0166bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 324) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166c0, text +0x016540.
extern "C" __value_in_regs Words gts_fields_0166c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166f0, text +0x016570.
extern "C" __value_in_regs Words gts_fields_0166f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 200) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016814, text +0x016694.
extern "C" __value_in_regs Words gts_fields_0168cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 292) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016818, text +0x016698.
extern "C" __value_in_regs Words gts_fields_0168c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 288) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016834, text +0x0166b4.
extern "C" __value_in_regs Words gts_fields_016834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 376) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016840, text +0x0166c0.
extern "C" __value_in_regs Words gts_fields_016840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 388) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168d0, text +0x016750.
extern "C" __value_in_regs Words gts_fields_0168d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168d4, text +0x016754.
extern "C" __value_in_regs Words gts_fields_0168d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168e8, text +0x016768.
extern "C" __value_in_regs Words gts_fields_0168e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 316) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016978, text +0x0167f8.
extern "C" __value_in_regs Words gts_fields_016978(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 196) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016980, text +0x016800.
extern "C" __value_in_regs Words gts_fields_016980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016aa4, text +0x016924.
extern "C" __value_in_regs Words gts_fields_016aa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e30, text +0x016cb0.
extern "C" __value_in_regs Words gts_fields_016e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 148) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016eb8, text +0x016d38.
extern "C" __value_in_regs Words gts_fields_016eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 40) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017114, text +0x016f94.
extern "C" __value_in_regs Words gts_fields_017114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 160) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017124, text +0x016fa4.
extern "C" __value_in_regs Words gts_fields_017124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 164) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171ac, text +0x01702c.
extern "C" __value_in_regs Words box_fields_0117c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0171c0, text +0x017040.
extern "C" __value_in_regs Words gts_fields_0171c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017234, text +0x0170b4.
extern "C" __value_in_regs Words gts_fields_017234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 188) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017274, text +0x0170f4.
extern "C" __value_in_regs Words gts_fields_017274(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 108) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017278, text +0x0170f8.
extern "C" __value_in_regs Words gts_fields_017278(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0183f8, text +0x018278.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018400, text +0x018280.
extern "C" __value_in_regs Words gts_fields_018400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    arg0 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018408, text +0x018288.
extern "C" __value_in_regs Words gts_fields_01a51c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 156;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018410, text +0x018290.
extern "C" __value_in_regs Words gts_fields_01a6fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    arg0 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a554, text +0x01a3d4.
extern "C" __value_in_regs Words gts_fields_01a554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 164;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b98, text +0x023a18.
extern "C" __value_in_regs Words gts_fields_023b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
