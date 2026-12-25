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

// File 0x0019f8, text +0x001878.
extern "C" __value_in_regs Words object_fields_0019f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 276u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b94, text +0x002a14.
extern "C" void gts_fields_00c8b0_4(
    )
{
    unsigned frame[85];
    use_frame(frame);
}

// File 0x003b18, text +0x003998.
extern "C" __value_in_regs Words object_fields_003b18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 560;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e14, text +0x004c94.
extern "C" __value_in_regs Words kawaigari_fields_021780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 13) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005100, text +0x004f80.
extern "C" __value_in_regs Words object_fields_005114_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + arg3;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f0, text +0x005370.
extern "C" __value_in_regs Words object_fields_0054f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    arg0 -= 148;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005528, text +0x0053a8.
extern "C" __value_in_regs Words object_fields_005528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 148;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006958, text +0x0067d8.
extern "C" __value_in_regs Words object_fields_006994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 56;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f50, text +0x006dd0.
extern "C" __value_in_regs Words object_fields_006f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved4 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007228, text +0x0070a8.
extern "C" __value_in_regs Words object_fields_007228(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 148;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007764, text +0x0075e4.
extern "C" __value_in_regs Words object_fields_007764(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 152;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007768, text +0x0075e8.
extern "C" __value_in_regs Words object_fields_007768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    arg0 += 28;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008624, text +0x0084a4.
extern "C" __value_in_regs Words object_fields_008624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 192;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008924, text +0x0087a4.
extern "C" __value_in_regs Words object_fields_008924_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg1 << 4);
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089c0, text +0x008840.
extern "C" __value_in_regs Words object_fields_0089c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 44) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a08, text +0x008888.
extern "C" __value_in_regs Words object_fields_008a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned *>(base + 40) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a18, text +0x008898.
extern "C" __value_in_regs Words object_fields_008a18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned char *>(base + 44) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091bc, text +0x00903c.
extern "C" __value_in_regs Words object_fields_0091bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 12) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091f0, text +0x009070.
extern "C" __value_in_regs Words gts_fields_017430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 44) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091fc, text +0x00907c.
extern "C" __value_in_regs Words sequenceplayer_fields_002578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009248, text +0x0090c8.
extern "C" __value_in_regs Words object_fields_009248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 == arg3)
        *reinterpret_cast<volatile unsigned char *>(base + 44) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa68, text +0x00a8e8.
extern "C" __value_in_regs Words object_fields_00aa68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg3;
    arg0 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aa6c, text +0x00a8ec.
extern "C" __value_in_regs Words object_fields_00aa6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 += 1;
    arg3 = *reinterpret_cast<volatile unsigned char *>(saved6 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad9c, text +0x00ac1c.
extern "C" __value_in_regs Words object_fields_00ad9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg1 + 0) = saved8;
    arg1 += 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ada0, text +0x00ac20.
extern "C" __value_in_regs Words object_fields_00ada0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 1;
    saved8 = *reinterpret_cast<volatile unsigned char *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
