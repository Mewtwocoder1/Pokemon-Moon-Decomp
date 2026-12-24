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

// File 0x000890, text +0x000710.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words heroselect_fields_001858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 32) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00185c, text +0x0016dc.
extern "C" __value_in_regs Words status_fields_005bf4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 36) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001868, text +0x0016e8.
extern "C" __value_in_regs Words heroselect_fields_001868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 34) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001870, text +0x0016f0.
extern "C" __value_in_regs Words gts_fields_016eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 40) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001908, text +0x001788.
extern "C" __value_in_regs Words heroselect_fields_001908(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 91) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001968, text +0x0017e8.
extern "C" __value_in_regs Words box_fields_0250a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = arg0 + arg1;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ac, text +0x00272c.
extern "C" __value_in_regs Words findermenu_fields_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c8, text +0x002748.
extern "C" __value_in_regs Words findermenu_fields_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028cc, text +0x00274c.
extern "C" __value_in_regs Words findermenu_fields_0064f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028d0, text +0x002750.
extern "C" __value_in_regs Words findermenu_fields_0064f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 120) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
