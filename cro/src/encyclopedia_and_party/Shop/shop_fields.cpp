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

// File 0x000e80, text +0x000d00.
extern "C" __value_in_regs Words bag_fields_00260c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 140;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025c0, text +0x002440.
extern "C" __value_in_regs Words box_fields_0282c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 44;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ebc, text +0x002d3c.
extern "C" __value_in_regs Words shop_fields_002ebc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<volatile unsigned short *>(arg0 + 0);
    arg0 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed4, text +0x002d54.
extern "C" __value_in_regs Words shop_fields_002ed4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<volatile unsigned short *>(arg2 + 0);
    arg2 += 4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
