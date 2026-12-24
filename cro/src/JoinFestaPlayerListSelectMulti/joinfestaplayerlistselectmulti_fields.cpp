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

// File 0x000a7c, text +0x0008fc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_fields_002054_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg3 + (arg0 << 3);
    if (saved4 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00113c, text +0x000fbc.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_fields_00113c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 52;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00119c, text +0x00101c.
extern "C" __value_in_regs Words joinfestaplayerlistselectmulti_fields_00119c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00410c, text +0x003f8c.
extern "C" __value_in_regs Words box_fields_023650(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
