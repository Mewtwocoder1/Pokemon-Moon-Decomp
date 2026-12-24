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

// File 0x0016cc, text +0x00154c.
extern "C" __value_in_regs Words battlespot_fields_0016cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = saved4 + 1u;
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016d4, text +0x001554.
extern "C" __value_in_regs Words battlespot_fields_0016d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 - 64u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dcc, text +0x001c4c.
extern "C" __value_in_regs Words battlespot_fields_001dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 332;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e0c, text +0x001c8c.
extern "C" __value_in_regs Words battlespot_fields_001e0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 720;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024bc, text +0x00233c.
extern "C" __value_in_regs Words kawaigari_fields_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024cc, text +0x00234c.
extern "C" __value_in_regs Words kawaigari_fields_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00261c, text +0x00249c.
extern "C" __value_in_regs Words gts_fields_006310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002624, text +0x0024a4.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs Words kawaigari_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 184) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words kawaigari_fields_00251c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 188) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002864, text +0x0026e4.
extern "C" __value_in_regs Words battlespot_fields_003240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 276) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002878, text +0x0026f8.
extern "C" __value_in_regs Words battlespot_fields_003248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 240) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002890, text +0x002710.
extern "C" __value_in_regs Words battlespot_fields_002890(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 236) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002894, text +0x002714.
extern "C" __value_in_regs Words battlespot_fields_003568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a4, text +0x002724.
extern "C" __value_in_regs Words battlespot_fields_0028a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a8, text +0x002728.
extern "C" __value_in_regs Words battlespot_fields_003574(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 200) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb4, text +0x002a34.
extern "C" __value_in_regs Words battlespot_fields_002bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 236) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bb8, text +0x002a38.
extern "C" __value_in_regs Words battlespot_fields_002f40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc4, text +0x002a44.
extern "C" __value_in_regs Words battlespot_fields_002f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 96) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bc8, text +0x002a48.
extern "C" __value_in_regs Words battlespot_fields_002f2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f04, text +0x002d84.
extern "C" __value_in_regs Words battlespot_fields_003554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 276) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f1c, text +0x002d9c.
extern "C" __value_in_regs Words battlespot_fields_002f1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 236) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words battlespot_fields_00324c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 164) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f3c, text +0x002dbc.
extern "C" __value_in_regs Words battlespot_fields_002f3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 168) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003250, text +0x0030d0.
extern "C" __value_in_regs Words battlespot_fields_003250(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 236) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003254, text +0x0030d4.
extern "C" __value_in_regs Words battlespot_fields_003254(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00326c, text +0x0030ec.
extern "C" __value_in_regs Words battlespot_fields_00326c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 96) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003270, text +0x0030f0.
extern "C" __value_in_regs Words battlespot_fields_003270(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003564, text +0x0033e4.
extern "C" __value_in_regs Words battlespot_fields_003564(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 236) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003570, text +0x0033f0.
extern "C" __value_in_regs Words battlespot_fields_003570(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 204) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ddc, text +0x004c5c.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005260, text +0x0050e0.
extern "C" __value_in_regs Words battlespot_fields_005260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 64;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005368, text +0x0051e8.
extern "C" __value_in_regs Words battlespot_fields_01594c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 64;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005420, text +0x0052a0.
extern "C" __value_in_regs Words battlespot_fields_005420_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved10;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00544c, text +0x0052cc.
extern "C" __value_in_regs Words battlespot_fields_00544c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + saved11;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005454, text +0x0052d4.
extern "C" __value_in_regs Words battlespot_fields_005454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 - arg1;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs Words kawaigari_fields_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dec, text +0x005c6c.
extern "C" __value_in_regs Words battlespot_fields_005dec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + saved5;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e14, text +0x005c94.
extern "C" __value_in_regs Words battlespot_fields_010450_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved5 + saved11;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e1c, text +0x005c9c.
extern "C" __value_in_regs Words battlespot_fields_005e1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved7 - saved5;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea0, text +0x005d20.
extern "C" __value_in_regs Words battlespot_fields_005ea0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 - saved7;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070e0, text +0x006f60.
extern "C" __value_in_regs Words battlespot_fields_0070e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00800c, text +0x007e8c.
extern "C" __value_in_regs Words battlespot_fields_012ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 17) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008340, text +0x0081c0.
extern "C" __value_in_regs Words kawaigari_fields_01e354(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 76;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087bc, text +0x00863c.
extern "C" __value_in_regs Words battlespot_fields_0087bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 80;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089ac, text +0x00882c.
extern "C" __value_in_regs Words battlespot_fields_0089ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 116;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008bd0, text +0x008a50.
extern "C" __value_in_regs Words battlespot_fields_016268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 72;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c0, text +0x009140.
extern "C" __value_in_regs Words battlespot_fields_01665c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 178u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a50, text +0x0098d0.
extern "C" __value_in_regs Words battlespot_fields_009a50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg1 + arg3;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009b2c, text +0x0099ac.
extern "C" __value_in_regs Words gts_fields_00cdc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg1 - (static_cast<int>(arg0) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a82c, text +0x00a6ac.
extern "C" void battlespot_fields_00afdc_12(
    )
{
    unsigned frame[98];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x00afdc, text +0x00ae5c.
extern "C" void battlespot_fields_00afdc_0(
    )
{
    unsigned frame[101];
    use_frame(frame);
}

// File 0x00aff8, text +0x00ae78.
extern "C" __value_in_regs Words kawaigari_fields_014d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 400) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b258, text +0x00b0d8.
extern "C" __value_in_regs Words battlespot_fields_00b258(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 352) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c29c, text +0x00c11c.
extern "C" __value_in_regs Words battlespot_fields_00c29c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 20;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c690, text +0x00c510.
extern "C" __value_in_regs Words battlespot_fields_00c690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 212) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c694, text +0x00c514.
extern "C" __value_in_regs Words battlespot_fields_00c694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 52) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd24, text +0x00dba4.
extern "C" __value_in_regs Words battlespot_fields_00dd24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 64;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e93c, text +0x00e7bc.
extern "C" __value_in_regs Words battlespot_fields_00e93c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 72;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa2c, text +0x00f8ac.
extern "C" __value_in_regs Words battlespot_fields_012cf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fb50, text +0x00f9d0.
extern "C" __value_in_regs Words battlespot_fields_012e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 17) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010094, text +0x00ff14.
extern "C" __value_in_regs Words battlespot_fields_013374(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 88;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010220, text +0x0100a0.
extern "C" __value_in_regs Words box_fields_0220bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010234, text +0x0100b4.
extern "C" __value_in_regs Words gts_fields_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01023c, text +0x0100bc.
extern "C" __value_in_regs Words battlespot_fields_01351c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01041c, text +0x01029c.
extern "C" __value_in_regs Words battlespot_fields_01041c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + saved5;
    if (saved8 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01078c, text +0x01060c.
extern "C" __value_in_regs Words battlespot_fields_01078c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg0 += 64;
    temp = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bdc, text +0x010a5c.
extern "C" __value_in_regs Words battlespot_fields_013fbc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 1988;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011618, text +0x011498.
extern "C" __value_in_regs Words battlespot_fields_0164a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 80;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011b20, text +0x0119a0.
extern "C" __value_in_regs Words battlespot_fields_011b20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 1976;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0136f0, text +0x013570.
extern "C" __value_in_regs Words battlespot_fields_0136f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 1u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013730, text +0x0135b0.
extern "C" __value_in_regs Words battlespot_fields_013730(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (static_cast<int>(arg1) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ab8, text +0x013938.
extern "C" __value_in_regs Words battlespot_fields_013ab8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 32;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013bc0, text +0x013a40.
extern "C" __value_in_regs Words battlespot_fields_013bc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + 1u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
