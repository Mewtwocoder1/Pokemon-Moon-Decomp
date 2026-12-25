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

// File 0x001650, text +0x0014d0.
extern "C" __value_in_regs Words resort_fields_001650_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + arg1;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a54, text +0x0018d4.
extern "C" __value_in_regs Words resort_fields_001a54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    arg0 += 96;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a98, text +0x001918.
extern "C" __value_in_regs Words resort_fields_001a98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 - arg1;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003eb8, text +0x003d38.
extern "C" __value_in_regs Words resort_fields_003eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec0, text +0x003d40.
extern "C" __value_in_regs Words resort_fields_003ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 52) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec4, text +0x003d44.
extern "C" __value_in_regs Words resort_fields_0201b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ec8, text +0x003d48.
extern "C" __value_in_regs Words resort_fields_003ec8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ef4, text +0x003d74.
extern "C" __value_in_regs Words resort_fields_003ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 + (static_cast<int>(arg0) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00439c, text +0x00421c.
extern "C" __value_in_regs Words resort_fields_020e14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 << 4);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058dc, text +0x00575c.
extern "C" __value_in_regs Words resort_fields_0226a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 1452;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cd8, text +0x005b58.
extern "C" __value_in_regs Words resort_fields_005cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 40;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006318, text +0x006198.
extern "C" __value_in_regs Words resort_fields_017ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 24;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006654, text +0x0064d4.
extern "C" __value_in_regs Words resort_fields_006654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 740;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0068a4, text +0x006724.
extern "C" __value_in_regs Words resort_fields_0068a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 732;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b74, text +0x0069f4.
extern "C" __value_in_regs Words resort_fields_006c4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 16;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006e6c, text +0x006cec.
extern "C" __value_in_regs Words resort_fields_0201d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 20) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007568, text +0x0073e8.
extern "C" __value_in_regs Words resort_fields_007568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 184;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007bd0, text +0x007a50.
extern "C" __value_in_regs Words resort_fields_007bd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 84;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c00, text +0x007a80.
extern "C" __value_in_regs Words box_fields_025638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0082e0, text +0x008160.
extern "C" __value_in_regs Words resort_fields_009344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 112;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0083fc, text +0x00827c.
extern "C" __value_in_regs Words resort_fields_0083fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084e4, text +0x008364.
extern "C" __value_in_regs Words resort_fields_0084e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved5 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091e4, text +0x009064.
extern "C" __value_in_regs Words gts_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 10) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093fc, text +0x00927c.
extern "C" __value_in_regs Words resort_fields_0093fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 56;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b24, text +0x0099a4.
extern "C" __value_in_regs Words resort_fields_009b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 88) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b34, text +0x0099b4.
extern "C" __value_in_regs Words resort_fields_009b34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 96) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b3c, text +0x0099bc.
extern "C" __value_in_regs Words resort_fields_009b3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b4c, text +0x0099cc.
extern "C" __value_in_regs Words resort_fields_009b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 108) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b54, text +0x0099d4.
extern "C" __value_in_regs Words resort_fields_009b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab8c, text +0x00aa0c.
extern "C" __value_in_regs Words resort_fields_00ab8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab90, text +0x00aa10.
extern "C" __value_in_regs Words box_fields_010c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 26) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab94, text +0x00aa14.
extern "C" __value_in_regs Words resort_fields_00ab94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab98, text +0x00aa18.
extern "C" __value_in_regs Words resort_fields_00ab98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 27) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab9c, text +0x00aa1c.
extern "C" __value_in_regs Words resort_fields_00ab9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae38, text +0x00acb8.
extern "C" __value_in_regs Words resort_fields_00ae38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 172;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b260, text +0x00b0e0.
extern "C" __value_in_regs Words resort_fields_00b420_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + (arg2 << 4);
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b794, text +0x00b614.
extern "C" __value_in_regs Words gts_fields_013440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b804, text +0x00b684.
extern "C" __value_in_regs Words resort_fields_00b804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 > arg3)
        *reinterpret_cast<volatile unsigned *>(base + 76) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c134, text +0x00bfb4.
extern "C" __value_in_regs Words resort_fields_00c1f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (static_cast<int>(saved5) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c298, text +0x00c118.
extern "C" __value_in_regs Words resort_fields_00c298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 - (static_cast<int>(saved7) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2c0, text +0x00c140.
extern "C" __value_in_regs Words resort_fields_00c2c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 - (static_cast<int>(saved6) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d4fc, text +0x00d37c.
extern "C" __value_in_regs Words resort_fields_00d4fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 2752;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee88, text +0x00ed08.
extern "C" __value_in_regs Words resort_fields_00ee88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1716;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6c8, text +0x00f548.
extern "C" __value_in_regs Words resort_fields_021cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 164;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011dd8, text +0x011c58.
extern "C" __value_in_regs Words resort_fields_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 44;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0127c8, text +0x012648.
extern "C" __value_in_regs Words resort_fields_0127c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 12) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ac0, text +0x012940.
extern "C" __value_in_regs Words resort_fields_012ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 4) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d24, text +0x012ba4.
extern "C" __value_in_regs Words resort_fields_012d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d44, text +0x012bc4.
extern "C" __value_in_regs Words resort_fields_012ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (static_cast<int>(arg3) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ea0, text +0x012d20.
extern "C" __value_in_regs Words resort_fields_0130d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved10 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ecc, text +0x012d4c.
extern "C" __value_in_regs Words resort_fields_0130f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg3 - (static_cast<int>(saved4) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fd4, text +0x012e54.
extern "C" __value_in_regs Words resort_fields_012fd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg2 - (static_cast<int>(saved10) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013010, text +0x012e90.
extern "C" __value_in_regs Words resort_fields_013010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - (static_cast<int>(saved4) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0132bc, text +0x01313c.
extern "C" __value_in_regs Words resort_fields_0132bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg0 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d00, text +0x013b80.
extern "C" __value_in_regs Words box_fields_011f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dd0, text +0x013c50.
extern "C" __value_in_regs Words resort_fields_02169c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg2 << 4);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014008, text +0x013e88.
extern "C" __value_in_regs Words resort_fields_014008_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 161u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0141d0, text +0x014050.
extern "C" __value_in_regs Words resort_fields_0141d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp += 68;
    saved5 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146b0, text +0x014530.
extern "C" __value_in_regs Words resort_fields_0146b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - (static_cast<int>(saved8) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146dc, text +0x01455c.
extern "C" __value_in_regs Words resort_fields_0146dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - (static_cast<int>(saved8) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146ec, text +0x01456c.
extern "C" __value_in_regs Words resort_fields_0146ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 - (static_cast<int>(saved10) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015054, text +0x014ed4.
extern "C" __value_in_regs Words resort_fields_020604(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 164;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015778, text +0x0155f8.
extern "C" __value_in_regs Words resort_fields_015778_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg3 - arg0;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0157a0, text +0x015620.
extern "C" __value_in_regs Words resort_fields_015a04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - saved10;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0159fc, text +0x01587c.
extern "C" __value_in_regs Words resort_fields_0159fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 1u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015ae4, text +0x015964.
extern "C" __value_in_regs Words resort_fields_015ae4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved10 - 1u;
    if (saved10 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bfc, text +0x015a7c.
extern "C" __value_in_regs Words resort_fields_015bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015c00, text +0x015a80.
extern "C" __value_in_regs Words resort_fields_015c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ab0, text +0x016930.
extern "C" __value_in_regs Words resort_fields_016ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ab4, text +0x016934.
extern "C" __value_in_regs Words resort_fields_016ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ab8, text +0x016938.
extern "C" __value_in_regs Words resort_fields_016ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016abc, text +0x01693c.
extern "C" __value_in_regs Words resort_fields_016abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 72) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ac0, text +0x016940.
extern "C" __value_in_regs Words resort_fields_016ac0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016d54, text +0x016bd4.
extern "C" __value_in_regs Words resort_fields_020158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (static_cast<int>(arg2) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018090, text +0x017f10.
extern "C" __value_in_regs Words resort_fields_018090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 1684;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01883c, text +0x0186bc.
extern "C" __value_in_regs Words resort_fields_01883c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019f1c, text +0x019d9c.
extern "C" __value_in_regs Words resort_fields_019f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a618, text +0x01a498.
extern "C" __value_in_regs Words resort_fields_01a618(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 828;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a7e0, text +0x01a660.
extern "C" __value_in_regs Words resort_fields_01a7e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a7e4, text +0x01a664.
extern "C" __value_in_regs Words resort_fields_01a7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a7f0, text +0x01a670.
extern "C" __value_in_regs Words resort_fields_01a7f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b044, text +0x01aec4.
extern "C" __value_in_regs Words resort_fields_01b044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 808;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01bb48, text +0x01b9c8.
extern "C" __value_in_regs Words resort_fields_01bb48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 3176;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c064, text +0x01bee4.
extern "C" __value_in_regs Words box_fields_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c068, text +0x01bee8.
extern "C" __value_in_regs Words box_fields_010558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c06c, text +0x01beec.
extern "C" __value_in_regs Words box_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c078, text +0x01bef8.
extern "C" __value_in_regs Words resort_fields_01c078(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 0) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c588, text +0x01c408.
extern "C" __value_in_regs Words resort_fields_01c588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 804;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c5a4, text +0x01c424.
extern "C" __value_in_regs Words resort_fields_01c5a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 1724;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c918, text +0x01c798.
extern "C" __value_in_regs Words resort_fields_01c918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 456;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01da68, text +0x01d8e8.
extern "C" __value_in_regs Words resort_fields_01da68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e1bc, text +0x01e03c.
extern "C" __value_in_regs Words resort_fields_01e1bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = saved4 + (static_cast<int>(arg2) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0202e8, text +0x020168.
extern "C" __value_in_regs Words resort_fields_0202e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 10) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207ec, text +0x02066c.
extern "C" __value_in_regs Words resort_fields_0213a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0207f4, text +0x020674.
extern "C" __value_in_regs Words resort_fields_0213a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020820, text +0x0206a0.
extern "C" __value_in_regs Words resort_fields_02138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b3c, text +0x0209bc.
extern "C" __value_in_regs Words box_fields_0220a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 16) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b44, text +0x0209c4.
extern "C" __value_in_regs Words box_fields_0220ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 18) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b58, text +0x0209d8.
extern "C" __value_in_regs Words box_fields_0220b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b5c, text +0x0209dc.
extern "C" __value_in_regs Words box_fields_0220bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020b60, text +0x0209e0.
extern "C" __value_in_regs Words resort_fields_020b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
