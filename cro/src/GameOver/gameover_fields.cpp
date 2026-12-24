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

// File 0x00063c, text +0x0004bc.
extern "C" __value_in_regs Words box_fields_010cc0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000dd0, text +0x000c50.
extern "C" __value_in_regs Words bag_fields_00e818(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 4;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010bc, text +0x000f3c.
extern "C" __value_in_regs Words box_fields_010c7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 25) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d0, text +0x000f50.
extern "C" __value_in_regs Words kawaigari_fields_0013d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 26) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs Words gts_fields_017430(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 44) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001198, text +0x001018.
extern "C" __value_in_regs Words sequenceplayer_fields_002578(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 56) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001280, text +0x001100.
extern "C" __value_in_regs Words gameover_fields_001280(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 16) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
