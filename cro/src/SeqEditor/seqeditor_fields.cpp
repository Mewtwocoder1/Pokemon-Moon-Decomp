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

// File 0x000264, text +0x0000e4.
extern "C" __value_in_regs Words resort_fields_01a7e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 21) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00056c, text +0x0003ec.
extern "C" __value_in_regs Words kawaigari_fields_021780(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 13) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000804, text +0x000684.
extern "C" __value_in_regs Words seqeditor_fields_000804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved5 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    temp += 4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00080c, text +0x00068c.
extern "C" __value_in_regs Words seqeditor_fields_00080c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved6 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    temp += 4;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000814, text +0x000694.
extern "C" __value_in_regs Words seqeditor_fields_000814(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved4 = *reinterpret_cast<volatile unsigned short *>(temp + 0);
    temp += 2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000828, text +0x0006a8.
extern "C" __value_in_regs Words seqeditor_fields_000828(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg2 = *reinterpret_cast<volatile unsigned short *>(temp + 0);
    temp += 2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000838, text +0x0006b8.
extern "C" __value_in_regs Words seqeditor_fields_000838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg3 = *reinterpret_cast<volatile unsigned short *>(temp + 0);
    temp += 2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000840, text +0x0006c0.
extern "C" __value_in_regs Words seqeditor_fields_000840(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    saved8 = *reinterpret_cast<volatile unsigned short *>(temp + 0);
    temp += 2;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
