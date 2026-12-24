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

// File 0x000918, text +0x000798.
extern "C" __value_in_regs Words boxsearch_fields_000918(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 148) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a4, text +0x001f24.
extern "C" __value_in_regs Words boxsearch_fields_0020a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 92;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words boxsearch_fields_0020f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 112;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e38, text +0x002cb8.
extern "C" __value_in_regs Words boxsearch_fields_002e38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 132;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003564, text +0x0033e4.
extern "C" __value_in_regs Words joinfesta_fields_00258c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 128) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003568, text +0x0033e8.
extern "C" __value_in_regs Words boxsearch_fields_003568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038c4, text +0x003744.
extern "C" __value_in_regs Words live_fields_002a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f94, text +0x003e14.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dac, text +0x004c2c.
extern "C" __value_in_regs Words findermenu_fields_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004db0, text +0x004c30.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc8, text +0x004c48.
extern "C" __value_in_regs Words findermenu_fields_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dcc, text +0x004c4c.
extern "C" __value_in_regs Words findermenu_fields_0064f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd0, text +0x004c50.
extern "C" __value_in_regs Words findermenu_fields_0064f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 120) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005260, text +0x0050e0.
extern "C" __value_in_regs Words boxsearch_fields_005260(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 9) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00526c, text +0x0050ec.
extern "C" __value_in_regs Words gts_fields_010560(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 10) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005270, text +0x0050f0.
extern "C" __value_in_regs Words gts_fields_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005280, text +0x005100.
extern "C" __value_in_regs Words gts_fields_01056c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 11) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005290, text +0x005110.
extern "C" __value_in_regs Words boxsearch_fields_005290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00529c, text +0x00511c.
extern "C" __value_in_regs Words boxsearch_fields_00529c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00647c, text +0x0062fc.
extern "C" __value_in_regs Words boxsearch_fields_00647c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 32;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
