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

// File 0x005644, text +0x0054c4.
extern "C" __value_in_regs Words resort_compute_005644_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg2 + static_cast<unsigned char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f6c, text +0x005dec.
extern "C" __value_in_regs Words resort_compute_019754_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 + static_cast<unsigned char>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a7cc, text +0x00a64c.
extern "C" __value_in_regs Words resort_compute_00a7cc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = static_cast<short>(arg3) * static_cast<short>(arg2);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aaf4, text +0x00a974.
extern "C" __value_in_regs Words resort_compute_00aaf4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<short>(arg3) * static_cast<short>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c144, text +0x00bfc4.
extern "C" __value_in_regs Words resort_compute_00c204_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 - (static_cast<int>(other) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1b0, text +0x00e030.
extern "C" __value_in_regs Words resort_compute_00e1b0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg0 + static_cast<unsigned char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e1b8, text +0x00e038.
extern "C" __value_in_regs Words resort_compute_00e1b8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 + static_cast<unsigned char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb44, text +0x00e9c4.
extern "C" __value_in_regs Words resort_compute_01859c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 + static_cast<unsigned char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc6c, text +0x00faec.
extern "C" __value_in_regs Words resort_compute_00fc6c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 * temp + arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010978, text +0x0107f8.
extern "C" __value_in_regs Words resort_compute_010978_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = saved6 ^ (static_cast<int>(arg0) >> 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a70, text +0x0118f0.
extern "C" __value_in_regs Words resort_compute_017c1c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 + static_cast<unsigned char>(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012e94, text +0x012d14.
extern "C" __value_in_regs Words resort_compute_012e94_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = temp - (static_cast<int>(arg2) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130bc, text +0x012f3c.
extern "C" __value_in_regs Words resort_compute_0130bc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = *reinterpret_cast<volatile unsigned *>(saved8);
    temp = *reinterpret_cast<volatile unsigned *>(saved9);
    other = saved4 - (static_cast<int>(arg2) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved10) = other;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013124, text +0x012fa4.
extern "C" void overlay_optional_call_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    take_word(arg0);
    if (arg1 < 2u)
        take_word(arg0);
    take_word(arg0);
}

// File 0x014248, text +0x0140c8.
extern "C" __value_in_regs Words resort_compute_014248_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<short>(arg2) * static_cast<short>(saved8);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014294, text +0x014114.
extern "C" __value_in_regs Words resort_compute_014294_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg3 - (static_cast<int>(temp) >> 31);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142a4, text +0x014124.
extern "C" __value_in_regs Words resort_compute_0142a4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = saved5 - (static_cast<int>(temp) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0142c0, text +0x014140.
extern "C" __value_in_regs Words resort_compute_00c204_0_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg1 - (static_cast<int>(other) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved10) = arg1;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    *reinterpret_cast<volatile unsigned *>(saved7) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016af4, text +0x016974.
extern "C" __value_in_regs Words resort_compute_016af4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = temp + (static_cast<int>(arg0) >> 1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a48, text +0x0178c8.
extern "C" __value_in_regs Words resort_compute_018718_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg0 + static_cast<unsigned char>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017a50, text +0x0178d0.
extern "C" __value_in_regs Words resort_compute_018720_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 + static_cast<unsigned char>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017ae8, text +0x017968.
extern "C" __value_in_regs Words resort_compute_017ae8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg1 + static_cast<unsigned char>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017d88, text +0x017c08.
extern "C" __value_in_regs Words resort_compute_017d88_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg2 + static_cast<unsigned char>(arg1);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0182ac, text +0x01812c.
extern "C" __value_in_regs Words resort_compute_0182ac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg3 + static_cast<unsigned char>(arg2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019048, text +0x018ec8.
extern "C" __value_in_regs Words resort_compute_019048_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg2 + static_cast<unsigned char>(arg3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0194f0, text +0x019370.
extern "C" __value_in_regs Words resort_compute_0194f0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg0 + static_cast<unsigned char>(saved6);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01cfd4, text +0x01ce54.
extern "C" __value_in_regs Words resort_compute_01cfd4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = saved7 ^ (static_cast<int>(arg0) >> 1);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
