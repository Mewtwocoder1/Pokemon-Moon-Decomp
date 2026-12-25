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

// File 0x000d04, text +0x000b84.
extern "C" __value_in_regs Words battlevideoplayer_fields_001834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 128;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d14, text +0x000b94.
extern "C" __value_in_regs Words box_fields_024ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001028, text +0x000ea8.
extern "C" __value_in_regs Words nbr_fields_00236c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 140;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words battlevideorecording_fields_001588(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 28;
    saved11 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001998, text +0x001818.
extern "C" __value_in_regs Words battlevideorecording_fields_001998(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 28;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f70, text +0x001df0.
extern "C" __value_in_regs Words status_fields_00910c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
