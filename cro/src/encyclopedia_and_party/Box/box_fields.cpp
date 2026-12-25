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

// File 0x002228, text +0x0020a8.
extern "C" __value_in_regs Words box_fields_0282c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 44;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words box_fields_0279d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 172;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words box_fields_00385c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + saved6;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00586c, text +0x0056ec.
extern "C" void box_fields_00586c_0(
    )
{
    unsigned frame[171];
    use_frame(frame);
}

// File 0x0058b4, text +0x005734.
extern "C" __value_in_regs Words box_fields_0058b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 660) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058ec, text +0x00576c.
extern "C" __value_in_regs Words box_fields_0058ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 664) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00590c, text +0x00578c.
extern "C" __value_in_regs Words box_fields_00590c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 672) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006434, text +0x0062b4.
extern "C" __value_in_regs Words box_fields_006434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 324) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069b8, text +0x006838.
extern "C" __value_in_regs Words box_fields_0069b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009060, text +0x008ee0.
extern "C" __value_in_regs Words box_fields_009060_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 - 1u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009090, text +0x008f10.
extern "C" __value_in_regs Words box_fields_009090_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg2 + 1u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091d4, text +0x009054.
extern "C" __value_in_regs Words box_fields_015820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 76;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091f8, text +0x009078.
extern "C" __value_in_regs Words box_fields_0091f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - 1u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009330, text +0x0091b0.
extern "C" __value_in_regs Words box_fields_009330_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 + 1u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009664, text +0x0094e4.
extern "C" __value_in_regs Words box_fields_009664_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 - 1u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0096ac, text +0x00952c.
extern "C" __value_in_regs Words box_fields_0096ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + 1u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae3c, text +0x00acbc.
extern "C" __value_in_regs Words box_fields_00ae3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg0 += 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ddf4, text +0x00dc74.
extern "C" __value_in_regs Words box_fields_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fef4, text +0x00fd74.
extern "C" __value_in_regs Words box_fields_00fef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 72) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010554, text +0x0103d4.
extern "C" __value_in_regs Words box_fields_010554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010558, text +0x0103d8.
extern "C" __value_in_regs Words box_fields_010558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010560, text +0x0103e0.
extern "C" __value_in_regs Words box_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c54, text +0x010ad4.
extern "C" __value_in_regs Words box_fields_01aa20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c5c, text +0x010adc.
extern "C" __value_in_regs Words box_fields_010c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c60, text +0x010ae0.
extern "C" __value_in_regs Words box_fields_010c60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 5) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c64, text +0x010ae4.
extern "C" __value_in_regs Words box_fields_010c64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c7c, text +0x010afc.
extern "C" __value_in_regs Words box_fields_010c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 25) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c80, text +0x010b00.
extern "C" __value_in_regs Words box_fields_010c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 26) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c88, text +0x010b08.
extern "C" __value_in_regs Words box_fields_010cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010cb4, text +0x010b34.
extern "C" __value_in_regs Words box_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110b0, text +0x010f30.
extern "C" __value_in_regs Words box_fields_0110b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 984u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117bc, text +0x01163c.
extern "C" __value_in_regs Words box_fields_0117bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 16) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117c8, text +0x011648.
extern "C" __value_in_regs Words box_fields_0117c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117d0, text +0x011650.
extern "C" __value_in_regs Words box_fields_0117d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0117d4, text +0x011654.
extern "C" __value_in_regs Words box_fields_0117d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f1c, text +0x011d9c.
extern "C" __value_in_regs Words box_fields_011f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f24, text +0x011da4.
extern "C" __value_in_regs Words box_fields_011f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f28, text +0x011da8.
extern "C" __value_in_regs Words box_fields_011f28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f2c, text +0x011dac.
extern "C" __value_in_regs Words box_fields_011f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f30, text +0x011db0.
extern "C" __value_in_regs Words box_fields_011f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f44, text +0x011dc4.
extern "C" __value_in_regs Words box_fields_011f44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f48, text +0x011dc8.
extern "C" __value_in_regs Words box_fields_011f48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f50, text +0x011dd0.
extern "C" __value_in_regs Words box_fields_011f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011f80, text +0x011e00.
extern "C" __value_in_regs Words box_fields_011f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012914, text +0x012794.
extern "C" __value_in_regs Words box_fields_012914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01291c, text +0x01279c.
extern "C" __value_in_regs Words box_fields_01291c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012920, text +0x0127a0.
extern "C" __value_in_regs Words box_fields_012920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133b0, text +0x013230.
extern "C" __value_in_regs Words box_fields_0133b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg3 - (static_cast<int>(arg3) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c6c, text +0x013aec.
extern "C" __value_in_regs Words box_fields_013c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 76;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0143e8, text +0x014268.
extern "C" __value_in_regs Words box_fields_0143e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - (static_cast<int>(arg1) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0144bc, text +0x01433c.
extern "C" __value_in_regs Words box_fields_0144bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + (arg1 << 1);
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014630, text +0x0144b0.
extern "C" __value_in_regs Words box_fields_014630(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 984;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014634, text +0x0144b4.
extern "C" __value_in_regs Words box_fields_014634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01569c, text +0x01551c.
extern "C" __value_in_regs Words box_fields_01569c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 76;
    arg3 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016bac, text +0x016a2c.
extern "C" __value_in_regs Words box_fields_016bfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 84;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a90c, text +0x01a78c.
extern "C" __value_in_regs Words box_fields_01a90c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 72) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa24, text +0x01a8a4.
extern "C" __value_in_regs Words box_fields_01aa24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 4) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b4a4, text +0x01b324.
extern "C" __value_in_regs Words box_fields_01b4a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 140;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c0b8, text +0x01bf38.
extern "C" __value_in_regs Words box_fields_01c0b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 16;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01c2a4, text +0x01c124.
extern "C" __value_in_regs Words box_fields_01c2a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 64;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01dc64, text +0x01dae4.
extern "C" __value_in_regs Words box_fields_01dce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01faec, text +0x01f96c.
extern "C" __value_in_regs Words box_fields_01ffe4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 - 1u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01fb1c, text +0x01f99c.
extern "C" __value_in_regs Words box_fields_020014_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + 1u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0212f8, text +0x021178.
extern "C" __value_in_regs Words box_fields_0212f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 68;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220a4, text +0x021f24.
extern "C" __value_in_regs Words box_fields_0220a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 16) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220ac, text +0x021f2c.
extern "C" __value_in_regs Words box_fields_0220ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 18) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220b8, text +0x021f38.
extern "C" __value_in_regs Words box_fields_0220b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0220bc, text +0x021f3c.
extern "C" __value_in_regs Words box_fields_0220bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x022a6c, text +0x0228ec.
extern "C" __value_in_regs Words box_fields_022a6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 24;
    arg0 = *reinterpret_cast<volatile unsigned char *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023650, text +0x0234d0.
extern "C" __value_in_regs Words box_fields_023650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0236c4, text +0x023544.
extern "C" __value_in_regs Words box_fields_0236c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg0 += 56;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023b38, text +0x0239b8.
extern "C" __value_in_regs Words box_fields_023b38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 68;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024988, text +0x024808.
extern "C" void box_fields_024988_0(
    )
{
    unsigned frame[195];
    use_frame(frame);
}

// File 0x0249a4, text +0x024824.
extern "C" __value_in_regs Words box_fields_0249a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 748) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ab0, text +0x024930.
extern "C" __value_in_regs Words box_fields_024ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 4) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ab8, text +0x024938.
extern "C" __value_in_regs Words box_fields_024ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 748) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bac, text +0x024a2c.
extern "C" __value_in_regs Words box_fields_025638(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024bfc, text +0x024a7c.
extern "C" __value_in_regs Words box_fields_024bfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg1 + arg0;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024c70, text +0x024af0.
extern "C" void box_fields_024df8_0(
    )
{
    unsigned frame[199];
    use_frame(frame);
}

// File 0x024d30, text +0x024bb0.
extern "C" __value_in_regs Words box_fields_024d30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved7 - 1u;
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024e20, text +0x024ca0.
extern "C" void box_fields_024e20_0(
    )
{
    unsigned frame[125];
    use_frame(frame);
}

// File 0x024e3c, text +0x024cbc.
extern "C" __value_in_regs Words box_fields_024e3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 484) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ebc, text +0x024d3c.
extern "C" __value_in_regs Words box_fields_024ebc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved9 - 1u;
    if (saved9 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ec0, text +0x024d40.
extern "C" __value_in_regs Words box_fields_024ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x024ee4, text +0x024d64.
extern "C" __value_in_regs Words box_fields_024ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        *reinterpret_cast<volatile unsigned *>(base + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02506c, text +0x024eec.
extern "C" __value_in_regs Words box_fields_02506c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0250a0, text +0x024f20.
extern "C" __value_in_regs Words box_fields_0250a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + arg1;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0250e0, text +0x024f60.
extern "C" __value_in_regs Words box_fields_0250e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 496) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0251d4, text +0x025054.
extern "C" __value_in_regs Words box_fields_0251d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 464) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0253b8, text +0x025238.
extern "C" void box_fields_0253b8_0(
    )
{
    unsigned frame[161];
    use_frame(frame);
}

// File 0x0253e4, text +0x025264.
extern "C" __value_in_regs Words box_fields_0253e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 396) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0253e8, text +0x025268.
extern "C" __value_in_regs Words box_fields_0253e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 392) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025400, text +0x025280.
extern "C" __value_in_regs Words box_fields_025400(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 636) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025538, text +0x0253b8.
extern "C" __value_in_regs Words box_fields_025560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 636) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025890, text +0x025710.
extern "C" void box_fields_02589c_0(
    )
{
    unsigned frame[165];
    use_frame(frame);
}

// File 0x02597c, text +0x0257fc.
extern "C" __value_in_regs Words box_fields_02597c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 140) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0259dc, text +0x02585c.
extern "C" __value_in_regs Words box_fields_0259dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved11;
    arg0 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0259e0, text +0x025860.
extern "C" __value_in_regs Words box_fields_0259e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = saved11;
    arg1 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0259e4, text +0x025864.
extern "C" __value_in_regs Words box_fields_0259e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg2 + 0) = saved11;
    arg2 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0259e8, text +0x025868.
extern "C" __value_in_regs Words box_fields_0259e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 - 1u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0259ec, text +0x02586c.
extern "C" __value_in_regs Words box_fields_0259ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    *reinterpret_cast<volatile unsigned *>(arg3 + 0) = temp;
    arg3 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025a88, text +0x025908.
extern "C" __value_in_regs Words box_fields_025a88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 12) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026580, text +0x026400.
extern "C" __value_in_regs Words box_fields_026580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026584, text +0x026404.
extern "C" __value_in_regs Words box_fields_026584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026588, text +0x026408.
extern "C" __value_in_regs Words box_fields_026588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 88) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026640, text +0x0264c0.
extern "C" __value_in_regs Words box_fields_026640(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026644, text +0x0264c4.
extern "C" __value_in_regs Words box_fields_026644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026650, text +0x0264d0.
extern "C" __value_in_regs Words box_fields_026650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026654, text +0x0264d4.
extern "C" __value_in_regs Words box_fields_026654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x026658, text +0x0264d8.
extern "C" __value_in_regs Words box_fields_026658(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0272dc, text +0x02715c.
extern "C" __value_in_regs Words box_fields_0272dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 134u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x02745c, text +0x0272dc.
extern "C" __value_in_regs Words box_fields_02745c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 22u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
