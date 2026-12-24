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

// File 0x0013cc, text +0x00124c.
extern "C" __value_in_regs Words townmapparts_fields_0013cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 200;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a8, text +0x001628.
extern "C" __value_in_regs Words townmapparts_fields_0017a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    arg1 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017b8, text +0x001638.
extern "C" __value_in_regs Words townmapparts_fields_0017b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<volatile unsigned *>(arg3 + 0);
    arg3 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words townmapparts_fields_0017c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved7 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    temp += 16;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017cc, text +0x00164c.
extern "C" __value_in_regs Words townmapparts_fields_0017cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    saved5 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004068, text +0x003ee8.
extern "C" __value_in_regs Words townmapparts_fields_004068_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg2 - 39u;
    if (arg2 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
