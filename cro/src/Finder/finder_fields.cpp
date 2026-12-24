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

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words finder_fields_000a40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 24;
    saved10 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b80, text +0x000a00.
extern "C" __value_in_regs Words box_fields_010cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b84, text +0x000a04.
extern "C" __value_in_regs Words box_fields_026584(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b88, text +0x000a08.
extern "C" __value_in_regs Words finder_fields_000b88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 116) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c9c, text +0x000b1c.
extern "C" __value_in_regs Words fieldmenu_fields_0059b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002208, text +0x002088.
extern "C" __value_in_regs Words kawaigari_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 184) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002228, text +0x0020a8.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004134, text +0x003fb4.
extern "C" __value_in_regs Words finder_fields_0042f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    arg0 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004144, text +0x003fc4.
extern "C" __value_in_regs Words finder_fields_004244(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0041a4, text +0x004024.
extern "C" __value_in_regs Words finder_fields_0042a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned char *>(arg0 + 0);
    arg0 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004308, text +0x004188.
extern "C" __value_in_regs Words finder_fields_004308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    arg0 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c5c, text +0x004adc.
extern "C" void finder_fields_004c5c_0(
    )
{
    unsigned frame[255];
    use_frame(frame);
}

// File 0x004c88, text +0x004b08.
extern "C" __value_in_regs Words finder_fields_004c88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1016) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca8, text +0x004b28.
extern "C" __value_in_regs Words finder_fields_004ca8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1008) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004cb0, text +0x004b30.
extern "C" __value_in_regs Words finder_fields_004cb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1012) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d90, text +0x004c10.
extern "C" __value_in_regs Words kawaigari_fields_0024b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 368) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da0, text +0x004c20.
extern "C" __value_in_regs Words kawaigari_fields_002394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 380) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004da8, text +0x004c28.
extern "C" __value_in_regs Words kawaigari_fields_00239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 384) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd8, text +0x004c58.
extern "C" __value_in_regs Words kawaigari_fields_014d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 408) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dec, text +0x004c6c.
extern "C" __value_in_regs Words kawaigari_fields_0023dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 416) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e04, text +0x004c84.
extern "C" __value_in_regs Words kisekae_fields_002610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 432) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f60, text +0x004de0.
extern "C" __value_in_regs Words finder_fields_005224(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 552) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f6c, text +0x004dec.
extern "C" __value_in_regs Words finder_fields_005230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 556) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f74, text +0x004df4.
extern "C" __value_in_regs Words finder_fields_005238(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 560) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f7c, text +0x004dfc.
extern "C" __value_in_regs Words finder_fields_005240(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 564) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a58, text +0x0058d8.
extern "C" __value_in_regs Words resort_fields_015c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a5c, text +0x0058dc.
extern "C" __value_in_regs Words battlespot_fields_0070e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 4) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a60, text +0x0058e0.
extern "C" __value_in_regs Words finder_fields_005a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a64, text +0x0058e4.
extern "C" __value_in_regs Words finder_fields_005a64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 5) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea4, text +0x005d24.
extern "C" __value_in_regs Words finder_fields_005ea4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    arg3 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006470, text +0x0062f0.
extern "C" __value_in_regs Words finder_fields_006470(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 2088;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006710, text +0x006590.
extern "C" __value_in_regs Words finder_fields_006710(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 12) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006714, text +0x006594.
extern "C" __value_in_regs Words finder_fields_006714(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 14) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00671c, text +0x00659c.
extern "C" __value_in_regs Words finder_fields_00671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 15) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006720, text +0x0065a0.
extern "C" __value_in_regs Words finder_fields_006720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 17) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00672c, text +0x0065ac.
extern "C" __value_in_regs Words finder_fields_00672c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 12) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006734, text +0x0065b4.
extern "C" __value_in_regs Words finder_fields_006734(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 14) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00673c, text +0x0065bc.
extern "C" __value_in_regs Words sequenceplayer_fields_00871c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006740, text +0x0065c0.
extern "C" __value_in_regs Words finder_fields_006740(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 37) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006744, text +0x0065c4.
extern "C" __value_in_regs Words finder_fields_006744(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 15) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006754, text +0x0065d4.
extern "C" __value_in_regs Words qrreader_fields_0072ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 38) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00676c, text +0x0065ec.
extern "C" __value_in_regs Words finder_fields_00676c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00774c, text +0x0075cc.
extern "C" __value_in_regs Words finder_fields_00774c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved7 + arg1;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a1c, text +0x00889c.
extern "C" __value_in_regs Words finder_fields_008a1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
