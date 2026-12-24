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

// File 0x000994, text +0x000814.
extern "C" __value_in_regs Words config_fields_000994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001be8, text +0x001a68.
extern "C" __value_in_regs Words config_fields_001d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 316) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bec, text +0x001a6c.
extern "C" __value_in_regs Words kawaigari_fields_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 312) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bfc, text +0x001a7c.
extern "C" __value_in_regs Words config_fields_001db0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 + 20u;
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ef4, text +0x001d74.
extern "C" __value_in_regs Words config_fields_001ef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 308) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002230, text +0x0020b0.
extern "C" void config_fields_002230_0(
    )
{
    unsigned frame[183];
    use_frame(frame);
}

// File 0x0022d4, text +0x002154.
extern "C" __value_in_regs Words config_fields_0022d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 728) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a0, text +0x002820.
extern "C" __value_in_regs Words kawaigari_fields_011248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029cc, text +0x00284c.
extern "C" __value_in_regs Words config_fields_0029cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003694, text +0x003514.
extern "C" __value_in_regs Words config_fields_003694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 128;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003790, text +0x003610.
extern "C" __value_in_regs Words object_fields_005528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 148;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037a0, text +0x003620.
extern "C" __value_in_regs Words config_fields_0037a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 20;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037b8, text +0x003638.
extern "C" __value_in_regs Words config_fields_0037b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 308;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
