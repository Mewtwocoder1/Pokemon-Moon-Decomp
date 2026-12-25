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

// File 0x001868, text +0x0016e8.
extern "C" __value_in_regs Words findermenu_fields_001adc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 12;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002b84, text +0x002a04.
extern "C" __value_in_regs Words staffroll_fields_002b84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved5 + (arg0 << 3);
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002de4, text +0x002c64.
extern "C" __value_in_regs Words staffroll_fields_002de4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 68;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f50, text +0x002dd0.
extern "C" __value_in_regs Words staffroll_fields_002f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f58, text +0x002dd8.
extern "C" __value_in_regs Words staffroll_fields_002f58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003990, text +0x003810.
extern "C" __value_in_regs Words staffroll_fields_003990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 80;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
