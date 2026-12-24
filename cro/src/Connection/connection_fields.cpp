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

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words kawaigari_fields_0090d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 20;
    *reinterpret_cast<volatile unsigned *>(saved4 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a00, text +0x001880.
extern "C" __value_in_regs Words connection_fields_001a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 72;
    arg3 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d88, text +0x001c08.
extern "C" __value_in_regs Words connection_fields_001e08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 - 183u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f60, text +0x001de0.
extern "C" __value_in_regs Words connection_fields_001f60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 76;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021ac, text +0x00202c.
extern "C" __value_in_regs Words connection_fields_0021ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 60;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021d8, text +0x002058.
extern "C" __value_in_regs Words gts_fields_00180c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 48;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0021e0, text +0x002060.
extern "C" __value_in_regs Words joinfestasubscreen_fields_003ae4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 16;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f84, text +0x002e04.
extern "C" __value_in_regs Words connection_fields_002f84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 48;
    arg1 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fd8, text +0x002e58.
extern "C" __value_in_regs Words connection_fields_002fd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 48;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a8, text +0x003428.
extern "C" __value_in_regs Words connection_fields_003678_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg1 - 183u;
    if (arg1 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0036e0, text +0x003560.
extern "C" __value_in_regs Words connection_fields_0036f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 -= 64;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
