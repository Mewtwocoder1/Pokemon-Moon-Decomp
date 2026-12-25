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

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words joinfestaopenlist_fields_000e14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 136;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ec4, text +0x000d44.
extern "C" __value_in_regs Words gts_fields_00f1c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 96;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef0, text +0x000d70.
extern "C" __value_in_regs Words gts_fields_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ef8, text +0x000d78.
extern "C" __value_in_regs Words joinfestaopenlist_fields_000f24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 56;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001108, text +0x000f88.
extern "C" __value_in_regs Words gamesync_fields_002530(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
