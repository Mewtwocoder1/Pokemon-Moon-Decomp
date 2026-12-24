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

// File 0x000e64, text +0x000ce4.
extern "C" __value_in_regs Words kawaigari_fields_000e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e68, text +0x000ce8.
extern "C" __value_in_regs Words kawaigari_fields_000e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e6c, text +0x000cec.
extern "C" __value_in_regs Words kawaigari_fields_000e6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e80, text +0x000d00.
extern "C" __value_in_regs Words kawaigari_fields_000e80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e98, text +0x000d18.
extern "C" __value_in_regs Words kawaigari_fields_000e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 8) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010c0, text +0x000f40.
extern "C" __value_in_regs Words kawaigari_fields_0010c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 8;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011fc, text +0x00107c.
extern "C" __value_in_regs Words kawaigari_fields_0011fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 8;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001374, text +0x0011f4.
extern "C" __value_in_regs Words kawaigari_fields_0013d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 26) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001578, text +0x0013f8.
extern "C" __value_in_regs Words kawaigari_fields_001578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 4) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00157c, text +0x0013fc.
extern "C" __value_in_regs Words kawaigari_fields_00157c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 5) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001580, text +0x001400.
extern "C" __value_in_regs Words kawaigari_fields_001580(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 6) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00158c, text +0x00140c.
extern "C" __value_in_regs Words kawaigari_fields_00158c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 7) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c8, text +0x001448.
extern "C" __value_in_regs Words kawaigari_fields_0112f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015fc, text +0x00147c.
extern "C" __value_in_regs Words kawaigari_fields_0015fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg2 + (arg0 << 4);
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00161c, text +0x00149c.
extern "C" __value_in_regs Words kawaigari_fields_00163c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + (arg0 << 4);
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017bc, text +0x00163c.
extern "C" __value_in_regs Words kawaigari_fields_0017bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 2584;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001950, text +0x0017d0.
extern "C" __value_in_regs Words kawaigari_fields_011248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001954, text +0x0017d4.
extern "C" __value_in_regs Words kawaigari_fields_01124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d58, text +0x001bd8.
extern "C" __value_in_regs Words box_fields_011f80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d5c, text +0x001bdc.
extern "C" __value_in_regs Words kawaigari_fields_001d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d70, text +0x001bf0.
extern "C" __value_in_regs Words kawaigari_fields_001d70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d98, text +0x001c18.
extern "C" __value_in_regs Words kawaigari_fields_001d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d9c, text +0x001c1c.
extern "C" __value_in_regs Words kawaigari_fields_001d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 30) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001da8, text +0x001c28.
extern "C" __value_in_regs Words kawaigari_fields_001da8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dac, text +0x001c2c.
extern "C" __value_in_regs Words resort_fields_0213a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db4, text +0x001c34.
extern "C" __value_in_regs Words kawaigari_fields_001db4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002384, text +0x002204.
extern "C" __value_in_regs Words kawaigari_fields_002384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 376) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002394, text +0x002214.
extern "C" __value_in_regs Words kawaigari_fields_002394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 380) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00239c, text +0x00221c.
extern "C" __value_in_regs Words kawaigari_fields_00239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 384) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023bc, text +0x00223c.
extern "C" __value_in_regs Words kawaigari_fields_014d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 400) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023cc, text +0x00224c.
extern "C" __value_in_regs Words kawaigari_fields_014d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 408) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023dc, text +0x00225c.
extern "C" __value_in_regs Words kawaigari_fields_0023dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 416) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e4, text +0x002264.
extern "C" __value_in_regs Words kawaigari_fields_0023e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 420) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a4, text +0x002324.
extern "C" __value_in_regs Words kawaigari_fields_0024a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 364) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024b0, text +0x002330.
extern "C" __value_in_regs Words kawaigari_fields_0024b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 368) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002504, text +0x002384.
extern "C" __value_in_regs Words kawaigari_fields_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00250c, text +0x00238c.
extern "C" __value_in_regs Words kawaigari_fields_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002514, text +0x002394.
extern "C" __value_in_regs Words kawaigari_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 184) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00251c, text +0x00239c.
extern "C" __value_in_regs Words kawaigari_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002524, text +0x0023a4.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00252c, text +0x0023ac.
extern "C" __value_in_regs Words gts_fields_006310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d0, text +0x002550.
extern "C" __value_in_regs Words kawaigari_fields_014ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 280) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d8, text +0x002558.
extern "C" __value_in_regs Words kawaigari_fields_0026d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 284) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e0, text +0x002560.
extern "C" __value_in_regs Words kawaigari_fields_014ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 288) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e8, text +0x002568.
extern "C" __value_in_regs Words kawaigari_fields_014edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 292) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words kawaigari_fields_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 312) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026fc, text +0x00257c.
extern "C" __value_in_regs Words kawaigari_fields_0026fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 316) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002704, text +0x002584.
extern "C" __value_in_regs Words gts_fields_0092d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00270c, text +0x00258c.
extern "C" __value_in_regs Words kawaigari_fields_00270c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 324) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002714, text +0x002594.
extern "C" __value_in_regs Words kawaigari_fields_002714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 344) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00271c, text +0x00259c.
extern "C" __value_in_regs Words kawaigari_fields_00271c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 348) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00272c, text +0x0025ac.
extern "C" __value_in_regs Words kawaigari_fields_015034(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 352) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002738, text +0x0025b8.
extern "C" __value_in_regs Words kawaigari_fields_015044(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 356) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb4, text +0x002a34.
extern "C" void kawaigari_fields_016458_0(
    )
{
    unsigned frame[75];
    use_frame(frame);
}

// File 0x002ffc, text +0x002e7c.
extern "C" __value_in_regs Words kawaigari_fields_002ffc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 2804;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved7 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003084, text +0x002f04.
extern "C" __value_in_regs Words kawaigari_fields_003084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 3164;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved7 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004494, text +0x004314.
extern "C" __value_in_regs Words kawaigari_fields_00bef8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 231u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bf8, text +0x004a78.
extern "C" __value_in_regs Words kawaigari_fields_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006644, text +0x0064c4.
extern "C" __value_in_regs Words kawaigari_fields_006644_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (arg1 << 1);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007304, text +0x007184.
extern "C" __value_in_regs Words kawaigari_fields_007304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 108;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ac8, text +0x008948.
extern "C" __value_in_regs Words gts_fields_00e928(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009bcc, text +0x009a4c.
extern "C" __value_in_regs Words kawaigari_fields_009bcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg1 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009d08, text +0x009b88.
extern "C" __value_in_regs Words kawaigari_fields_009d08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == arg1 && arg3 == 1u)
        saved11 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a178, text +0x009ff8.
extern "C" __value_in_regs Words kawaigari_fields_00a178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - saved6;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b02c, text +0x00aeac.
extern "C" __value_in_regs Words kawaigari_fields_00b040(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (static_cast<int>(arg1) >> 4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b0ec, text +0x00af6c.
extern "C" __value_in_regs Words kawaigari_fields_00b100(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + (static_cast<int>(arg1) >> 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0ec, text +0x00cf6c.
extern "C" __value_in_regs Words kawaigari_fields_00d0ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 16;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d44c, text +0x00d2cc.
extern "C" __value_in_regs Words kawaigari_fields_00d44c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 120) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e040, text +0x00dec0.
extern "C" __value_in_regs Words resort_fields_001650_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + arg1;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f6f8, text +0x00f578.
extern "C" void kawaigari_fields_00f6f8_0(
    )
{
    unsigned frame[97];
    use_frame(frame);
}

// File 0x011454, text +0x0112d4.
extern "C" __value_in_regs Words kawaigari_fields_011454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 31u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012c94, text +0x012b14.
extern "C" __value_in_regs Words kawaigari_fields_012c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 1976;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013554, text +0x0133d4.
extern "C" __value_in_regs Words kawaigari_fields_013554_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 85u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013580, text +0x013400.
extern "C" __value_in_regs Words kawaigari_fields_013580_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 + (arg0 << 1);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cc8, text +0x014b48.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014cd0, text +0x014b50.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e8c, text +0x014d0c.
extern "C" __value_in_regs Words gts_fields_0171c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014e9c, text +0x014d1c.
extern "C" __value_in_regs Words kawaigari_fields_014e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 276) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014ee4, text +0x014d64.
extern "C" __value_in_regs Words kawaigari_fields_014ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f0c, text +0x014d8c.
extern "C" __value_in_regs Words kawaigari_fields_014f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 304) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01502c, text +0x014eac.
extern "C" __value_in_regs Words gts_fields_00c920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 336) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01503c, text +0x014ebc.
extern "C" __value_in_regs Words kawaigari_fields_01503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 340) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01504c, text +0x014ecc.
extern "C" __value_in_regs Words gts_fields_01671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 344) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015054, text +0x014ed4.
extern "C" __value_in_regs Words kawaigari_fields_015054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 360) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01505c, text +0x014edc.
extern "C" __value_in_regs Words kawaigari_fields_01505c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 348) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015064, text +0x014ee4.
extern "C" __value_in_regs Words kawaigari_fields_015064(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 364) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01506c, text +0x014eec.
extern "C" __value_in_regs Words kawaigari_fields_01506c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 384) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015074, text +0x014ef4.
extern "C" __value_in_regs Words kawaigari_fields_015074(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 388) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015084, text +0x014f04.
extern "C" __value_in_regs Words kawaigari_fields_015084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 392) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015090, text +0x014f10.
extern "C" __value_in_regs Words kawaigari_fields_015090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 396) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015cbc, text +0x015b3c.
extern "C" void battlespot_fields_00afdc_12(
    )
{
    unsigned frame[98];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x015f14, text +0x015d94.
extern "C" __value_in_regs Words kawaigari_fields_01623c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 280) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f20, text +0x015da0.
extern "C" __value_in_regs Words kawaigari_fields_016248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 284) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f28, text +0x015da8.
extern "C" __value_in_regs Words kawaigari_fields_016250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 288) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f30, text +0x015db0.
extern "C" __value_in_regs Words kawaigari_fields_016258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 292) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f38, text +0x015db8.
extern "C" __value_in_regs Words gts_fields_0168d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f40, text +0x015dc0.
extern "C" __value_in_regs Words gts_fields_0168d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f50, text +0x015dd0.
extern "C" __value_in_regs Words kawaigari_fields_016270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 304) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015f60, text +0x015de0.
extern "C" __value_in_regs Words kawaigari_fields_016280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 308) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017210, text +0x017090.
extern "C" __value_in_regs Words kawaigari_fields_01724c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 376;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018004, text +0x017e84.
extern "C" __value_in_regs Words kawaigari_fields_0182b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018834, text +0x0186b4.
extern "C" __value_in_regs Words kawaigari_fields_0190d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018838, text +0x0186b8.
extern "C" __value_in_regs Words kawaigari_fields_018838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01904c, text +0x018ecc.
extern "C" __value_in_regs Words kawaigari_fields_01904c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 71u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01905c, text +0x018edc.
extern "C" __value_in_regs Words kawaigari_fields_01905c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 171u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190e4, text +0x018f64.
extern "C" __value_in_regs Words kawaigari_fields_0190e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 33) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190f0, text +0x018f70.
extern "C" __value_in_regs Words box_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0190f8, text +0x018f78.
extern "C" __value_in_regs Words kawaigari_fields_0190f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 34) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019104, text +0x018f84.
extern "C" __value_in_regs Words kawaigari_fields_019170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01915c, text +0x018fdc.
extern "C" __value_in_regs Words kawaigari_fields_01915c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01917c, text +0x018ffc.
extern "C" __value_in_regs Words resort_fields_016ab0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01918c, text +0x01900c.
extern "C" __value_in_regs Words resort_fields_016ab4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019230, text +0x0190b0.
extern "C" __value_in_regs Words box_fields_026588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 88) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019238, text +0x0190b8.
extern "C" __value_in_regs Words kawaigari_fields_019238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 104) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019244, text +0x0190c4.
extern "C" __value_in_regs Words kawaigari_fields_019244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019248, text +0x0190c8.
extern "C" __value_in_regs Words kawaigari_fields_019248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01924c, text +0x0190cc.
extern "C" __value_in_regs Words kawaigari_fields_01924c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 84) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0198d8, text +0x019758.
extern "C" void gts_fields_00c8b0_4(
    )
{
    unsigned frame[85];
    use_frame(frame);
}

// File 0x019a2c, text +0x0198ac.
extern "C" __value_in_regs Words kawaigari_fields_019a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a3c4, text +0x01a244.
extern "C" __value_in_regs Words kawaigari_fields_01a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01a504, text +0x01a384.
extern "C" __value_in_regs Words resort_fields_011dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 44;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01abac, text +0x01aa2c.
extern "C" __value_in_regs Words kawaigari_fields_01abac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 28) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d2e8, text +0x01d168.
extern "C" __value_in_regs Words kawaigari_fields_01d2e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 - arg1;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e354, text +0x01e1d4.
extern "C" __value_in_regs Words kawaigari_fields_01e354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 76;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6ac, text +0x01e52c.
extern "C" __value_in_regs Words kawaigari_fields_01e6ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    saved4 += 32;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6b4, text +0x01e534.
extern "C" __value_in_regs Words kawaigari_fields_01e6b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    saved4 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01f4d8, text +0x01f358.
extern "C" __value_in_regs Words kawaigari_fields_01f4d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 12;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x020f7c, text +0x020dfc.
extern "C" __value_in_regs Words kawaigari_fields_021144(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 24;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021780, text +0x021600.
extern "C" __value_in_regs Words kawaigari_fields_021780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 13) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
