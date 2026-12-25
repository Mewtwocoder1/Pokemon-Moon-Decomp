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

// File 0x0018ec, text +0x00176c.
extern "C" __value_in_regs Words resort_fields_00ab94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f0, text +0x001770.
extern "C" __value_in_regs Words resort_fields_00ab9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018f4, text +0x001774.
extern "C" __value_in_regs Words sequenceplayer_fields_0018f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001904, text +0x001784.
extern "C" __value_in_regs Words sequenceplayer_fields_001904(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b80, text +0x001a00.
extern "C" __value_in_regs Words gts_fields_013f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 8;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words box_fields_010c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 25) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002454, text +0x0022d4.
extern "C" __value_in_regs Words gts_fields_017430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 44) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002464, text +0x0022e4.
extern "C" __value_in_regs Words sequenceplayer_fields_002578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a0, text +0x002720.
extern "C" __value_in_regs Words sequenceplayer_fields_0028a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words kawaigari_fields_000e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words kawaigari_fields_000e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a88, text +0x002908.
extern "C" __value_in_regs Words kawaigari_fields_000e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac8, text +0x002948.
extern "C" __value_in_regs Words sequenceplayer_fields_002ac8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 0) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad0, text +0x002950.
extern "C" __value_in_regs Words sequenceplayer_fields_002ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ad4, text +0x002954.
extern "C" __value_in_regs Words box_fields_010558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002adc, text +0x00295c.
extern "C" __value_in_regs Words box_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ae0, text +0x002960.
extern "C" __value_in_regs Words sequenceplayer_fields_002ae0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 5) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b7c, text +0x0029fc.
extern "C" __value_in_regs Words kawaigari_fields_019170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b88, text +0x002a08.
extern "C" __value_in_regs Words sequenceplayer_fields_002b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 36) = base;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f0, text +0x003470.
extern "C" __value_in_regs Words sequenceplayer_fields_004f20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 14) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035f4, text +0x003474.
extern "C" __value_in_regs Words sequenceplayer_fields_0035f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 15) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003610, text +0x003490.
extern "C" __value_in_regs Words sequenceplayer_fields_003610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 14) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bb8, text +0x003a38.
extern "C" __value_in_regs Words strinput_fields_003e38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 - 0u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d44, text +0x004bc4.
extern "C" __value_in_regs Words sequenceplayer_fields_004d44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 1540;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f54, text +0x004dd4.
extern "C" __value_in_regs Words sequenceplayer_fields_004f54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 36) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f64, text +0x004de4.
extern "C" __value_in_regs Words sequenceplayer_fields_004f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f68, text +0x004de8.
extern "C" __value_in_regs Words sequenceplayer_fields_004f68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f70, text +0x004df0.
extern "C" __value_in_regs Words sequenceplayer_fields_004f70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 41) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f74, text +0x004df4.
extern "C" __value_in_regs Words resort_fields_020b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f78, text +0x004df8.
extern "C" __value_in_regs Words sequenceplayer_fields_004f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 39) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00504c, text +0x004ecc.
extern "C" __value_in_regs Words sequenceplayer_fields_00504c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (static_cast<int>(arg0) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00528c, text +0x00510c.
extern "C" __value_in_regs Words sequenceplayer_fields_00528c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 912;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved7 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005384, text +0x005204.
extern "C" __value_in_regs Words sequenceplayer_fields_00fc6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - arg2;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056dc, text +0x00555c.
extern "C" __value_in_regs Words kawaigari_fields_01a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00573c, text +0x0055bc.
extern "C" __value_in_regs Words kawaigari_fields_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005820, text +0x0056a0.
extern "C" __value_in_regs Words resort_fields_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 44;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00619c, text +0x00601c.
extern "C" __value_in_regs Words sequenceplayer_fields_006200(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 16) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00663c, text +0x0064bc.
extern "C" __value_in_regs Words sequenceplayer_fields_00663c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 728;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006688, text +0x006508.
extern "C" __value_in_regs Words sequenceplayer_fields_006688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 624;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b18, text +0x006998.
extern "C" __value_in_regs Words sequenceplayer_fields_006b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 1800;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086d8, text +0x008558.
extern "C" __value_in_regs Words sequenceplayer_fields_0086d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086dc, text +0x00855c.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086fc, text +0x00857c.
extern "C" __value_in_regs Words sequenceplayer_fields_0086fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 120) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00871c, text +0x00859c.
extern "C" __value_in_regs Words sequenceplayer_fields_00871c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088c8, text +0x008748.
extern "C" __value_in_regs Words sequenceplayer_fields_0088c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 68;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ab4, text +0x008934.
extern "C" __value_in_regs Words sequenceplayer_fields_008ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 68) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008abc, text +0x00893c.
extern "C" __value_in_regs Words sequenceplayer_fields_008abc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 76) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac4, text +0x008944.
extern "C" __value_in_regs Words resort_fields_016ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f38, text +0x008db8.
extern "C" __value_in_regs Words kawaigari_fields_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f48, text +0x008dc8.
extern "C" __value_in_regs Words kawaigari_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 184) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f50, text +0x008dd0.
extern "C" __value_in_regs Words kawaigari_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f58, text +0x008dd8.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fac, text +0x008e2c.
extern "C" __value_in_regs Words gts_fields_006310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096a4, text +0x009524.
extern "C" __value_in_regs Words sequenceplayer_fields_00c0e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 80) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096ac, text +0x00952c.
extern "C" __value_in_regs Words sequenceplayer_fields_00c0e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 84) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096b4, text +0x009534.
extern "C" __value_in_regs Words resort_fields_009b24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 88) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00996c, text +0x0097ec.
extern "C" __value_in_regs Words sequenceplayer_fields_00996c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009980, text +0x009800.
extern "C" __value_in_regs Words sequenceplayer_fields_009980(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 80) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00999c, text +0x00981c.
extern "C" __value_in_regs Words box_fields_01a90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 72) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a0, text +0x009820.
extern "C" __value_in_regs Words sequenceplayer_fields_0099a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099a4, text +0x009824.
extern "C" __value_in_regs Words sequenceplayer_fields_0099a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 82) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0099d0, text +0x009850.
extern "C" __value_in_regs Words sequenceplayer_fields_0099d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 68;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bfa8, text +0x00be28.
extern "C" __value_in_regs Words sequenceplayer_fields_018878(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 4;
    arg0 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c7e4, text +0x00c664.
extern "C" __value_in_regs Words sequenceplayer_fields_00c7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 1456;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ca74, text +0x00c8f4.
extern "C" __value_in_regs Words sequenceplayer_fields_00ca74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 31u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ebe0, text +0x00ea60.
extern "C" __value_in_regs Words sequenceplayer_fields_00ebe0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - arg2;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ebf0, text +0x00ea70.
extern "C" __value_in_regs Words sequenceplayer_fields_00ebf0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + arg2;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00edc0, text +0x00ec40.
extern "C" __value_in_regs Words sequenceplayer_fields_00edc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 64;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ee34, text +0x00ecb4.
extern "C" __value_in_regs Words sequenceplayer_fields_00ee34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 628;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00efb8, text +0x00ee38.
extern "C" __value_in_regs Words box_fields_01c2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 64;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f030, text +0x00eeb0.
extern "C" __value_in_regs Words sequenceplayer_fields_00f030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 628;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f31c, text +0x00f19c.
extern "C" __value_in_regs Words sequenceplayer_fields_00f31c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = arg0 - (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f320, text +0x00f1a0.
extern "C" __value_in_regs Words sequenceplayer_fields_00f320(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved11 = arg0 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f334, text +0x00f1b4.
extern "C" __value_in_regs Words sequenceplayer_fields_00f334(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 - (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f340, text +0x00f1c0.
extern "C" __value_in_regs Words sequenceplayer_fields_00f340(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = arg0 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f794, text +0x00f614.
extern "C" __value_in_regs Words sequenceplayer_fields_00f794(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 1648;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f870, text +0x00f6f0.
extern "C" __value_in_regs Words sequenceplayer_fields_00f870(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 68;
    saved7 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fdc4, text +0x00fc44.
extern "C" __value_in_regs Words sequenceplayer_fields_00fdc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + saved4;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0101c4, text +0x010044.
extern "C" __value_in_regs Words sequenceplayer_fields_0101c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 != arg3)
        *reinterpret_cast<volatile unsigned *>(base + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01078c, text +0x01060c.
extern "C" __value_in_regs Words sequenceplayer_fields_0162a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0124f8, text +0x012378.
extern "C" __value_in_regs Words sequenceplayer_fields_0124f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 17) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ed8, text +0x012d58.
extern "C" __value_in_regs Words kawaigari_fields_019a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014584, text +0x014404.
extern "C" __value_in_regs Words sequenceplayer_fields_014584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 60;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014680, text +0x014500.
extern "C" __value_in_regs Words sequenceplayer_fields_0146ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 436;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198b8, text +0x019738.
extern "C" __value_in_regs Words sequenceplayer_fields_0198b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 16) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
