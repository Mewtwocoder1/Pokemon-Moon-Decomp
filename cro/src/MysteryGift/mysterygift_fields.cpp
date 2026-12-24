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

// File 0x00193c, text +0x0017bc.
extern "C" __value_in_regs Words mysterygift_fields_00193c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 8;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de8, text +0x001c68.
extern "C" __value_in_regs Words mysterygift_fields_001de8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001eb0, text +0x001d30.
extern "C" __value_in_regs Words mysterygift_fields_001eb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fd0, text +0x001e50.
extern "C" __value_in_regs Words kawaigari_fields_01124c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00252c, text +0x0023ac.
extern "C" __value_in_regs Words mysterygift_fields_0106ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg2 + (arg0 << 4);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d5c, text +0x002bdc.
extern "C" __value_in_regs Words sequenceplayer_fields_0099a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fb0, text +0x002e30.
extern "C" __value_in_regs Words sequenceplayer_fields_004f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 40) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003378, text +0x0031f8.
extern "C" __value_in_regs Words kawaigari_fields_00163c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg3 + (arg0 << 4);
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs Words kawaigari_fields_001d98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00517c, text +0x004ffc.
extern "C" __value_in_regs Words mysterygift_fields_0109fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 + 1835008u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0051d8, text +0x005058.
extern "C" __value_in_regs Words bag_fields_009da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 0u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005238, text +0x0050b8.
extern "C" __value_in_regs Words mysterygift_fields_005238_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + (arg1 << 4);
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00556c, text +0x0053ec.
extern "C" __value_in_regs Words mysterygift_fields_005624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 8;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055e8, text +0x005468.
extern "C" __value_in_regs Words mysterygift_fields_0055e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 8;
    *reinterpret_cast<volatile unsigned *>(arg1 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ed0, text +0x005d50.
extern "C" __value_in_regs Words mysterygift_fields_005ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 40;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060bc, text +0x005f3c.
extern "C" __value_in_regs Words mysterygift_fields_0060bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 28;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062a0, text +0x006120.
extern "C" __value_in_regs Words mysterygift_fields_0062a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 88;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f68, text +0x007de8.
extern "C" __value_in_regs Words gts_fields_010ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 192) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007f78, text +0x007df8.
extern "C" __value_in_regs Words gts_fields_006310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 196) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fbc, text +0x007e3c.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007fcc, text +0x007e4c.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088d0, text +0x008750.
extern "C" __value_in_regs Words gts_fields_00b230(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg2;
    arg0 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a48, text +0x0088c8.
extern "C" __value_in_regs Words mysterygift_fields_008a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 8;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008f64, text +0x008de4.
extern "C" __value_in_regs Words mysterygift_fields_008f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 12;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a128, text +0x009fa8.
extern "C" __value_in_regs Words mysterygift_fields_00a128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 53) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf64, text +0x00bde4.
extern "C" __value_in_regs Words mysterygift_fields_00bf64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf6c, text +0x00bdec.
extern "C" __value_in_regs Words kawaigari_fields_000e64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 28) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf78, text +0x00bdf8.
extern "C" __value_in_regs Words mysterygift_fields_00bf78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 27) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bf7c, text +0x00bdfc.
extern "C" __value_in_regs Words kawaigari_fields_000e68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 29) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d820, text +0x00d6a0.
extern "C" __value_in_regs Words mysterygift_fields_00d820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 68) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d828, text +0x00d6a8.
extern "C" __value_in_regs Words gts_fields_013440(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e364, text +0x00e1e4.
extern "C" __value_in_regs Words mysterygift_fields_00e364(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fca8, text +0x00fb28.
extern "C" __value_in_regs Words mysterygift_fields_00fe3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    arg0 -= 36;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fce4, text +0x00fb64.
extern "C" __value_in_regs Words mysterygift_fields_00fe78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 36;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102a4, text +0x010124.
extern "C" __value_in_regs Words gts_fields_008a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102ac, text +0x01012c.
extern "C" __value_in_regs Words mysterygift_fields_0104a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 36;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0102e0, text +0x010160.
extern "C" __value_in_regs Words mysterygift_fields_0104dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 40;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
