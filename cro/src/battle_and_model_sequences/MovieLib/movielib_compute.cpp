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
extern "C" void take_word(unsigned);

// File 0x001c28, text +0x001aa8.
extern "C" __value_in_regs Words sequenceplayer_compute_00fda4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = saved5 * arg2 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c2c, text +0x001aac.
extern "C" __value_in_regs Words movielib_compute_001c2c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg1 * arg3 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d80, text +0x001c00.
extern "C" __value_in_regs Words object_compute_005084_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = saved6 * arg2 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words object_compute_00508c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * temp + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001da4, text +0x001c24.
extern "C" __value_in_regs Words object_compute_0050ac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = arg3 * temp + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db0, text +0x001c30.
extern "C" __value_in_regs Words movielib_compute_001db0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg2 * temp + saved10;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001db4, text +0x001c34.
extern "C" __value_in_regs Words movielib_compute_001db4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved7 = arg0 * saved5 + saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dbc, text +0x001c3c.
extern "C" __value_in_regs Words movielib_compute_001dbc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved5 = arg1 * arg3 + temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dd4, text +0x001c54.
extern "C" __value_in_regs Words movielib_compute_001dd4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg3 * other + saved7;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de8, text +0x001c68.
extern "C" __value_in_regs Words movielib_compute_001de8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg2 * other + saved7;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df0, text +0x001c70.
extern "C" __value_in_regs Words movielib_compute_001df0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = arg1 * saved9 + arg2;
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs Words movielib_compute_003868_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = *reinterpret_cast<volatile unsigned *>(saved8);
    temp = *reinterpret_cast<volatile unsigned *>(saved9);
    other = other * saved8 + saved11;
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003870, text +0x0036f0.
extern "C" __value_in_regs Words movielib_compute_003870_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * saved11 + other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003908, text +0x003788.
extern "C" __value_in_regs Words movielib_compute_003908_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = *reinterpret_cast<volatile unsigned *>(saved8);
    temp = *reinterpret_cast<volatile unsigned *>(saved9);
    other = other * saved8 + saved7;
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003910, text +0x003790.
extern "C" __value_in_regs Words movielib_compute_003910_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * arg3 + other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d0, text +0x006150.
extern "C" __value_in_regs Words movielib_compute_0062d0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg3 * arg2 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062d4, text +0x006154.
extern "C" __value_in_regs Words movielib_compute_0062d4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 * arg1 + arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006360, text +0x0061e0.
extern "C" __value_in_regs Words movielib_compute_006418_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg3 * arg1 + saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
