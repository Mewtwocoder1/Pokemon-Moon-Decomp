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

// File 0x0012bc, text +0x00113c.
extern "C" __value_in_regs Words regulationselect_fields_007b64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 4;
    *reinterpret_cast<volatile unsigned *>(saved5 + 0) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00138c, text +0x00120c.
extern "C" __value_in_regs Words joinfestaprofile_fields_00138c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 188;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024cc, text +0x00234c.
extern "C" __value_in_regs Words gamesync_fields_002530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0032f8, text +0x003178.
extern "C" __value_in_regs Words joinfestaprofile_fields_0032f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 += 60;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
