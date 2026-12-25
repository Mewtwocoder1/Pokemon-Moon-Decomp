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

// File 0x001834, text +0x0016b4.
extern "C" __value_in_regs Words battlevideoplayer_fields_001834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 128;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001844, text +0x0016c4.
extern "C" __value_in_regs Words box_fields_024ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d64, text +0x001be4.
extern "C" __value_in_regs Words battlevideoplayer_fields_001d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d94, text +0x001c14.
extern "C" __value_in_regs Words resort_fields_016abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 72) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f2c, text +0x001dac.
extern "C" __value_in_regs Words nbr_fields_00236c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 140;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00214c, text +0x001fcc.
extern "C" __value_in_regs Words battlevideoplayer_fields_00214c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 40;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words battlevideoplayer_fields_0025dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    arg2 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002760, text +0x0025e0.
extern "C" __value_in_regs Words battlevideoplayer_fields_002760(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 40;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003234, text +0x0030b4.
extern "C" __value_in_regs Words battlevideoplayer_fields_003234(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 148;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003490, text +0x003310.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037e4, text +0x003664.
extern "C" __value_in_regs Words fieldmenu_fields_00c954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 128;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bbc, text +0x003a3c.
extern "C" __value_in_regs Words battlevideoplayer_fields_003bbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004044, text +0x003ec4.
extern "C" __value_in_regs Words joinfesta_fields_0053e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004694, text +0x004514.
extern "C" __value_in_regs Words battlevideoplayer_fields_004694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 18) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004698, text +0x004518.
extern "C" __value_in_regs Words battlevideoplayer_fields_004698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a4, text +0x004524.
extern "C" __value_in_regs Words battlevideoplayer_fields_0046a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046a8, text +0x004528.
extern "C" __value_in_regs Words battlevideoplayer_fields_0046a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d8c, text +0x004c0c.
extern "C" __value_in_regs Words battlevideoplayer_fields_004d8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 184;
    *reinterpret_cast<volatile unsigned *>(saved7 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs Words battlevideoplayer_fields_004e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 280;
    *reinterpret_cast<volatile unsigned *>(saved7 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005454, text +0x0052d4.
extern "C" __value_in_regs Words battlevideoplayer_fields_005454(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 176;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00547c, text +0x0052fc.
extern "C" __value_in_regs Words battlevideoplayer_fields_00547c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 228;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005cec, text +0x005b6c.
extern "C" __value_in_regs Words battlevideoplayer_fields_005cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 88;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006348, text +0x0061c8.
extern "C" __value_in_regs Words battlevideoplayer_fields_0081b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 28;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a7c, text +0x0068fc.
extern "C" __value_in_regs Words battlespot_fields_00c29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 20;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007558, text +0x0073d8.
extern "C" __value_in_regs Words battlevideoplayer_fields_007558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00755c, text +0x0073dc.
extern "C" __value_in_regs Words battlevideoplayer_fields_00755c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a1c, text +0x00789c.
extern "C" __value_in_regs Words resort_fields_020b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008144, text +0x007fc4.
extern "C" __value_in_regs Words battlevideoplayer_fields_008144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp += 40;
    saved6 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008250, text +0x0080d0.
extern "C" __value_in_regs Words battlevideoplayer_fields_008250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 40;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008540, text +0x0083c0.
extern "C" __value_in_regs Words bag_fields_009da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 0u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008840, text +0x0086c0.
extern "C" __value_in_regs Words battlevideoplayer_fields_00895c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008844, text +0x0086c4.
extern "C" __value_in_regs Words battlevideoplayer_fields_008960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008850, text +0x0086d0.
extern "C" __value_in_regs Words battlevideoplayer_fields_00896c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008854, text +0x0086d4.
extern "C" __value_in_regs Words battlevideoplayer_fields_008970(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008858, text +0x0086d8.
extern "C" __value_in_regs Words battlevideoplayer_fields_008974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a30, text +0x0088b0.
extern "C" __value_in_regs Words battlevideoplayer_fields_008a30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved4 += 344;
    temp = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008eb8, text +0x008d38.
extern "C" __value_in_regs Words battlevideoplayer_fields_008eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 192;
    *reinterpret_cast<volatile unsigned *>(saved6 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00912c, text +0x008fac.
extern "C" __value_in_regs Words battlevideoplayer_fields_00912c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 184;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009154, text +0x008fd4.
extern "C" __value_in_regs Words battlevideoplayer_fields_009154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 36;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d9c, text +0x009c1c.
extern "C" __value_in_regs Words battlevideoplayer_fields_009d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009da0, text +0x009c20.
extern "C" __value_in_regs Words battlevideoplayer_fields_009da0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 34) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dac, text +0x009c2c.
extern "C" __value_in_regs Words battlevideoplayer_fields_009dac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 44) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009db0, text +0x009c30.
extern "C" __value_in_regs Words battlevideoplayer_fields_009db0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 54) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a3c8, text +0x00a248.
extern "C" __value_in_regs Words battlevideoplayer_fields_00a3c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 40;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a550, text +0x00a3d0.
extern "C" __value_in_regs Words status_fields_00910c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a554, text +0x00a3d4.
extern "C" __value_in_regs Words box_fields_026588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 88) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a944, text +0x00a7c4.
extern "C" __value_in_regs Words sequenceplayer_fields_002578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ab88, text +0x00aa08.
extern "C" __value_in_regs Words battlevideoplayer_fields_00ab88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 20;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
