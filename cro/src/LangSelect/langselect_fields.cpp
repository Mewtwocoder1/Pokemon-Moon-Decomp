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

// File 0x000904, text +0x000784.
extern "C" __value_in_regs Words status_fields_0060b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017d4, text +0x001654.
extern "C" __value_in_regs Words resort_fields_0083fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 160;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c84, text +0x002b04.
extern "C" __value_in_regs Words langselect_fields_002c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 += 16;
    saved8 = *reinterpret_cast<volatile unsigned char *>(arg3 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cac, text +0x002b2c.
extern "C" __value_in_regs Words langselect_fields_002cac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 - 1u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f80, text +0x002e00.
extern "C" void wazaoshie_fields_0034d0_0(
    )
{
    unsigned frame[157];
    use_frame(frame);
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words findermenu_fields_0064d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 96) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ab0, text +0x003930.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ac8, text +0x003948.
extern "C" __value_in_regs Words findermenu_fields_0064ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 112) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003acc, text +0x00394c.
extern "C" __value_in_regs Words findermenu_fields_0064f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 116) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad0, text +0x003950.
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
