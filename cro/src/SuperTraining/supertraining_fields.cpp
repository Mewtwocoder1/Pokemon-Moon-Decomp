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

// File 0x0010e8, text +0x000f68.
extern "C" void box_fields_00586c_12(
    )
{
    unsigned frame[168];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x001134, text +0x000fb4.
extern "C" __value_in_regs Words supertraining_fields_001134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 192;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b8, text +0x001038.
extern "C" __value_in_regs Words supertraining_fields_0011b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 648) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00125c, text +0x0010dc.
extern "C" __value_in_regs Words supertraining_fields_00125c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 292) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001260, text +0x0010e0.
extern "C" __value_in_regs Words gts_fields_0168d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001264, text +0x0010e4.
extern "C" __value_in_regs Words supertraining_fields_001264(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 308) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001268, text +0x0010e8.
extern "C" __value_in_regs Words supertraining_fields_001268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 316) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00127c, text +0x0010fc.
extern "C" __value_in_regs Words supertraining_fields_00127c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 324) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001284, text +0x001104.
extern "C" __value_in_regs Words kawaigari_fields_01505c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 348) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00128c, text +0x00110c.
extern "C" __value_in_regs Words supertraining_fields_00128c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 332) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001290, text +0x001110.
extern "C" __value_in_regs Words supertraining_fields_001290(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 340) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001298, text +0x001118.
extern "C" __value_in_regs Words kawaigari_fields_014ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 288) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012a8, text +0x001128.
extern "C" __value_in_regs Words kawaigari_fields_014ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b8, text +0x001138.
extern "C" __value_in_regs Words kawaigari_fields_014f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 304) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012c8, text +0x001148.
extern "C" __value_in_regs Words gts_fields_008e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 312) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012d8, text +0x001158.
extern "C" __value_in_regs Words kisekae_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e8, text +0x001168.
extern "C" __value_in_regs Words kisekae_fields_00252c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 328) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f8, text +0x001178.
extern "C" __value_in_regs Words gts_fields_00c920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 336) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001308, text +0x001188.
extern "C" __value_in_regs Words gts_fields_01671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 344) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001378, text +0x0011f8.
extern "C" __value_in_regs Words kisekae_fields_002610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 432) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words kisekae_fields_00264c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 464) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001398, text +0x001218.
extern "C" __value_in_regs Words kisekae_fields_002660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 468) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ac, text +0x00122c.
extern "C" __value_in_regs Words kisekae_fields_0026a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 500) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013b8, text +0x001238.
extern "C" __value_in_regs Words kisekae_fields_0026b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 504) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013cc, text +0x00124c.
extern "C" __value_in_regs Words gts_fields_0120c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 536) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013d8, text +0x001258.
extern "C" __value_in_regs Words supertraining_fields_0013d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 540) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013ec, text +0x00126c.
extern "C" __value_in_regs Words supertraining_fields_0013ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 572) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013f8, text +0x001278.
extern "C" __value_in_regs Words supertraining_fields_0013f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 576) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00140c, text +0x00128c.
extern "C" __value_in_regs Words supertraining_fields_00140c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 608) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00141c, text +0x00129c.
extern "C" __value_in_regs Words supertraining_fields_00141c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 612) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001540, text +0x0013c0.
extern "C" __value_in_regs Words kawaigari_fields_0026d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 284) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001548, text +0x0013c8.
extern "C" __value_in_regs Words supertraining_fields_001548(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 668) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001714, text +0x001594.
extern "C" __value_in_regs Words gts_fields_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 160;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00210c, text +0x001f8c.
extern "C" __value_in_regs Words box_fields_010cb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 24) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
