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

// File 0x00159c, text +0x00141c.
extern "C" __value_in_regs Words qrreader_fields_00159c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a0, text +0x001420.
extern "C" __value_in_regs Words qrreader_fields_0015a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words qrreader_fields_0015a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words battlespot_fields_01351c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b4, text +0x001434.
extern "C" __value_in_regs Words qrreader_fields_0015b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 25) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words gts_fields_014dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba4, text +0x001a24.
extern "C" __value_in_regs Words status_fields_005c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 44) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ba8, text +0x001a28.
extern "C" __value_in_regs Words joinfesta_fields_00b3f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb4, text +0x001a34.
extern "C" __value_in_regs Words qrreader_fields_001c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 30) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bb8, text +0x001a38.
extern "C" __value_in_regs Words qrreader_fields_001c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 32) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc0, text +0x001a40.
extern "C" __value_in_regs Words qrreader_fields_001c8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 34) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc4, text +0x001a44.
extern "C" __value_in_regs Words qrreader_fields_001bc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bc8, text +0x001a48.
extern "C" __value_in_regs Words qrreader_fields_001c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 48) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bcc, text +0x001a4c.
extern "C" __value_in_regs Words qrreader_fields_001c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 49) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd0, text +0x001a50.
extern "C" __value_in_regs Words qrreader_fields_001ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 52) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bd8, text +0x001a58.
extern "C" __value_in_regs Words gts_fields_010cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bdc, text +0x001a5c.
extern "C" __value_in_regs Words qrreader_fields_001bdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 50) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be0, text +0x001a60.
extern "C" __value_in_regs Words qrreader_fields_001cb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 53) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be4, text +0x001a64.
extern "C" __value_in_regs Words qrreader_fields_0072f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 42) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be8, text +0x001a68.
extern "C" __value_in_regs Words qrreader_fields_001be8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 51) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bec, text +0x001a6c.
extern "C" __value_in_regs Words qrreader_fields_001cc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 54) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf4, text +0x001a74.
extern "C" __value_in_regs Words qrreader_fields_001c98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 46) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf8, text +0x001a78.
extern "C" __value_in_regs Words qrreader_fields_001bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 55) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bfc, text +0x001a7c.
extern "C" __value_in_regs Words box_fields_026584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c04, text +0x001a84.
extern "C" __value_in_regs Words qrreader_fields_001c04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 47) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c08, text +0x001a88.
extern "C" __value_in_regs Words qrreader_fields_001c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 57) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c0c, text +0x001a8c.
extern "C" __value_in_regs Words qrreader_fields_001c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 61) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c10, text +0x001a90.
extern "C" __value_in_regs Words qrreader_fields_001cd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 68) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c14, text +0x001a94.
extern "C" __value_in_regs Words qrreader_fields_001ccc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 58) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c18, text +0x001a98.
extern "C" __value_in_regs Words qrreader_fields_001c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 62) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c1c, text +0x001a9c.
extern "C" __value_in_regs Words qrreader_fields_001cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 69) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c20, text +0x001aa0.
extern "C" __value_in_regs Words qrreader_fields_0073f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 64) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs Words qrreader_fields_001c28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 59) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c2c, text +0x001aac.
extern "C" __value_in_regs Words qrreader_fields_007400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 63) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c30, text +0x001ab0.
extern "C" __value_in_regs Words qrreader_fields_007404(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 66) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c60, text +0x001ae0.
extern "C" __value_in_regs Words qrreader_fields_001c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c70, text +0x001af0.
extern "C" __value_in_regs Words qrreader_fields_007384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c9c, text +0x001b1c.
extern "C" __value_in_regs Words qrreader_fields_001c9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 50) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ca4, text +0x001b24.
extern "C" __value_in_regs Words qrreader_fields_001ca4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 56) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb0, text +0x001b30.
extern "C" __value_in_regs Words qrreader_fields_001cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 47) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cb4, text +0x001b34.
extern "C" __value_in_regs Words qrreader_fields_001cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 51) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cbc, text +0x001b3c.
extern "C" __value_in_regs Words qrreader_fields_001cbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 57) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cc0, text +0x001b40.
extern "C" __value_in_regs Words qrreader_fields_001cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 61) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cd0, text +0x001b50.
extern "C" __value_in_regs Words qrreader_fields_007330(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 62) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cd4, text +0x001b54.
extern "C" __value_in_regs Words qrreader_fields_001cd4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 64) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001cdc, text +0x001b5c.
extern "C" __value_in_regs Words qrreader_fields_001cdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 55) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce0, text +0x001b60.
extern "C" __value_in_regs Words qrreader_fields_001ce0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 59) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs Words qrreader_fields_001ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 63) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce8, text +0x001b68.
extern "C" __value_in_regs Words qrreader_fields_001ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 66) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad0, text +0x002950.
extern "C" __value_in_regs Words box_fields_0117c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f24, text +0x002da4.
extern "C" __value_in_regs Words qrreader_fields_002f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003020, text +0x002ea0.
extern "C" __value_in_regs Words kawaigari_fields_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003030, text +0x002eb0.
extern "C" __value_in_regs Words kawaigari_fields_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032ec, text +0x00316c.
extern "C" __value_in_regs Words qrreader_fields_0032ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved9 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d1c, text +0x003b9c.
extern "C" __value_in_regs Words qrreader_fields_007ea0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 8) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d24, text +0x003ba4.
extern "C" __value_in_regs Words qrreader_fields_007ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 10) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d30, text +0x003bb0.
extern "C" __value_in_regs Words qrreader_fields_007eac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 11) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004840, text +0x0046c0.
extern "C" __value_in_regs Words qrreader_fields_004840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004acc, text +0x00494c.
extern "C" __value_in_regs Words qrreader_fields_004acc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 92;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d44, text +0x004bc4.
extern "C" __value_in_regs Words qrreader_fields_004d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 68;
    *reinterpret_cast<volatile unsigned char *>(saved5 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005afc, text +0x00597c.
extern "C" __value_in_regs Words qrreader_fields_005c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 82u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b0c, text +0x00598c.
extern "C" __value_in_regs Words qrreader_fields_005c54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 852u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b1c, text +0x00599c.
extern "C" __value_in_regs Words qrreader_fields_005c64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 856u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dc8, text +0x005c48.
extern "C" __value_in_regs Words box_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006298, text +0x006118.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d4, text +0x007154.
extern "C" __value_in_regs Words qrreader_fields_007370(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 32) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072d8, text +0x007158.
extern "C" __value_in_regs Words qrreader_fields_0072d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 36) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072dc, text +0x00715c.
extern "C" __value_in_regs Words qrreader_fields_0073b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072e8, text +0x007168.
extern "C" __value_in_regs Words qrreader_fields_007374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 34) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072ec, text +0x00716c.
extern "C" __value_in_regs Words qrreader_fields_0072ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072fc, text +0x00717c.
extern "C" __value_in_regs Words qrreader_fields_007398(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 46) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007300, text +0x007180.
extern "C" __value_in_regs Words qrreader_fields_0073bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 50) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007308, text +0x007188.
extern "C" __value_in_regs Words qrreader_fields_0073c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 56) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00730c, text +0x00718c.
extern "C" __value_in_regs Words kawaigari_fields_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007310, text +0x007190.
extern "C" __value_in_regs Words qrreader_fields_007310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 47) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007314, text +0x007194.
extern "C" __value_in_regs Words qrreader_fields_0073d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 51) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007318, text +0x007198.
extern "C" __value_in_regs Words qrreader_fields_0073d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 53) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00731c, text +0x00719c.
extern "C" __value_in_regs Words qrreader_fields_00731c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 57) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007320, text +0x0071a0.
extern "C" __value_in_regs Words qrreader_fields_007320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 61) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007328, text +0x0071a8.
extern "C" __value_in_regs Words qrreader_fields_0073e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 54) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00732c, text +0x0071ac.
extern "C" __value_in_regs Words qrreader_fields_0073e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 58) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007338, text +0x0071b8.
extern "C" __value_in_regs Words qrreader_fields_007338(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 64) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007340, text +0x0071c0.
extern "C" __value_in_regs Words qrreader_fields_0073f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 55) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007344, text +0x0071c4.
extern "C" __value_in_regs Words qrreader_fields_007344(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 59) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007348, text +0x0071c8.
extern "C" __value_in_regs Words qrreader_fields_007348(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 63) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00734c, text +0x0071cc.
extern "C" __value_in_regs Words qrreader_fields_007408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 69) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007350, text +0x0071d0.
extern "C" __value_in_regs Words qrreader_fields_007350(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 66) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007394, text +0x007214.
extern "C" __value_in_regs Words status_fields_005bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 36) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073a4, text +0x007224.
extern "C" __value_in_regs Words qrreader_fields_0073a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 47) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073a8, text +0x007228.
extern "C" __value_in_regs Words qrreader_fields_0073a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073d8, text +0x007258.
extern "C" __value_in_regs Words qrreader_fields_0073d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 57) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073ec, text +0x00726c.
extern "C" __value_in_regs Words qrreader_fields_0073ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 62) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073fc, text +0x00727c.
extern "C" __value_in_regs Words qrreader_fields_0073fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 59) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007440, text +0x0072c0.
extern "C" __value_in_regs Words qrreader_fields_007440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 6) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007458, text +0x0072d8.
extern "C" __value_in_regs Words box_fields_01aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00745c, text +0x0072dc.
extern "C" __value_in_regs Words qrreader_fields_00745c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 6) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007570, text +0x0073f0.
extern "C" __value_in_regs Words fieldmenu_fields_0059b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007578, text +0x0073f8.
extern "C" __value_in_regs Words nbr_fields_0078b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008020, text +0x007ea0.
extern "C" __value_in_regs Words qrreader_fields_008680_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 82u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008030, text +0x007eb0.
extern "C" __value_in_regs Words qrreader_fields_008690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 852u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008040, text +0x007ec0.
extern "C" __value_in_regs Words qrreader_fields_0086a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 856u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008280, text +0x008100.
extern "C" __value_in_regs Words battlevideoplayer_fields_0081b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 28;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008494, text +0x008314.
extern "C" __value_in_regs Words qrreader_fields_00853c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 852u;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084a4, text +0x008324.
extern "C" __value_in_regs Words qrreader_fields_00854c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = arg3 - 856u;
    if (arg3 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00892c, text +0x0087ac.
extern "C" __value_in_regs Words qrreader_fields_00892c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008950, text +0x0087d0.
extern "C" __value_in_regs Words qrreader_fields_008950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 14) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008990, text +0x008810.
extern "C" __value_in_regs Words qrreader_fields_008990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008eb0, text +0x008d30.
extern "C" __value_in_regs Words qrreader_fields_008eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
