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

// File 0x000fa0, text +0x000e20.
extern "C" __value_in_regs Words regulationselect_fields_000fa0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 112;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a5c, text +0x0028dc.
extern "C" __value_in_regs Words regulationselect_fields_002a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 228;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d7c, text +0x002bfc.
extern "C" __value_in_regs Words regulationselect_fields_002d7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 164;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00435c, text +0x0041dc.
extern "C" void gts_fields_011efc_12(
    )
{
    unsigned frame[133];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x004690, text +0x004510.
extern "C" __value_in_regs Words regulationselect_fields_004690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 128;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004708, text +0x004588.
extern "C" __value_in_regs Words regulationselect_fields_004820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b4c, text +0x0049cc.
extern "C" __value_in_regs Words regulationselect_fields_004b4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 36;
    saved5 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b54, text +0x0049d4.
extern "C" __value_in_regs Words regulationselect_fields_004b54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 112;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f8c, text +0x004e0c.
extern "C" __value_in_regs Words regulationselect_fields_004f8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 += 112;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved7 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005864, text +0x0056e4.
extern "C" __value_in_regs Words regulationselect_fields_005864(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 152;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005dcc, text +0x005c4c.
extern "C" __value_in_regs Words regulationselect_fields_005dcc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    saved4 += 56;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e4c, text +0x005ccc.
extern "C" __value_in_regs Words regulationselect_fields_005e4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 -= 56;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006a78, text +0x0068f8.
extern "C" __value_in_regs Words regulationselect_fields_006a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 56;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074ec, text +0x00736c.
extern "C" __value_in_regs Words regulationselect_fields_0074ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 96;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007b64, text +0x0079e4.
extern "C" __value_in_regs Words regulationselect_fields_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 4;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
