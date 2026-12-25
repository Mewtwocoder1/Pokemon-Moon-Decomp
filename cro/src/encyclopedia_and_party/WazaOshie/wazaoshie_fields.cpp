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

// File 0x000ac0, text +0x000940.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words wazaoshie_fields_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 96;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d78, text +0x001bf8.
extern "C" __value_in_regs Words box_fields_0117c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 20) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d7c, text +0x001bfc.
extern "C" __value_in_regs Words box_fields_0117d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d80, text +0x001c00.
extern "C" __value_in_regs Words wazaoshie_fields_001d80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words wazaoshie_fields_001d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003028, text +0x002ea8.
extern "C" __value_in_regs Words gts_fields_00e010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 22) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003030, text +0x002eb0.
extern "C" __value_in_regs Words status_fields_0094e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 23) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034d0, text +0x003350.
extern "C" void wazaoshie_fields_0034d0_0(
    )
{
    unsigned frame[157];
    use_frame(frame);
}

// File 0x004620, text +0x0044a0.
extern "C" __value_in_regs Words findermenu_fields_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004624, text +0x0044a4.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00463c, text +0x0044bc.
extern "C" __value_in_regs Words findermenu_fields_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004640, text +0x0044c0.
extern "C" __value_in_regs Words findermenu_fields_0064f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004644, text +0x0044c4.
extern "C" __value_in_regs Words findermenu_fields_0064f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 120) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004710, text +0x004590.
extern "C" __value_in_regs Words status_fields_009218(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 -= 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
