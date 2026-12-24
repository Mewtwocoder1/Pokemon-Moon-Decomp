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
extern "C" void use_value(unsigned);

// File 0x007b18, text +0x007998.
extern "C" __value_in_regs Words gts_condition_00c574_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = static_cast<int>(arg0) >> 4u;
    if (arg0 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008028, text +0x007ea8.
extern "C" __value_in_regs Words gts_condition_00cae4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = arg3 - (static_cast<int>(arg1) >> 31);
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0084d0, text +0x008350.
extern "C" __value_in_regs Words gts_condition_0084d0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<int>(arg3) >> 1u;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008540, text +0x0083c0.
extern "C" __value_in_regs Words gts_condition_0102ec_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = static_cast<int>(arg2) >> 1u;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0089c0, text +0x008840.
extern "C" __value_in_regs Words gts_condition_0089c0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    if (saved10 == (static_cast<int>(arg2) >> 2))
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a18, text +0x008898.
extern "C" __value_in_regs Words gts_condition_008a18_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg2 << 29u;
    if (arg3 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a28, text +0x0088a8.
extern "C" __value_in_regs Words gts_condition_013d80_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<int>(arg2) >> 3u;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a74, text +0x0088f4.
extern "C" __value_in_regs Words gts_condition_008a74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = static_cast<int>(arg1) >> 3u;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b00, text +0x008980.
extern "C" __value_in_regs Words gts_condition_008b00_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = saved8 - (static_cast<int>(arg3) >> 2);
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008b64, text +0x0089e4.
extern "C" __value_in_regs Words gts_condition_008b64_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = static_cast<int>(arg3) >> 3u;
    if (arg1 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00902c, text +0x008eac.
extern "C" __value_in_regs Words gts_condition_00902c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = arg1;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009064, text +0x008ee4.
extern "C" __value_in_regs Words gts_condition_0084d0_0_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<int>(arg3) >> 1u;
    if (arg2 != 0)
        use_value(arg0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0090d4, text +0x008f54.
extern "C" __value_in_regs Words gts_condition_0090d4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = static_cast<int>(arg1) >> 1u;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0091b4, text +0x009034.
extern "C" __value_in_regs Words gts_condition_009520_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg2;
    if (arg3 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093d8, text +0x009258.
extern "C" __value_in_regs Words gts_condition_0093d8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = static_cast<int>(arg3) >> 1u;
    if (arg0 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009418, text +0x009298.
extern "C" __value_in_regs Words gts_condition_009418_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<int>(saved10) >> 1u;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae18, text +0x00ac98.
extern "C" __value_in_regs Words gts_condition_01aa00_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = arg1 - (static_cast<int>(arg0) >> 31);
    if (arg0 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f3d0, text +0x00f250.
extern "C" __value_in_regs Words gts_condition_00f3d0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = static_cast<int>(saved6) >> 1u;
    if (arg2 != 0)
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012cbc, text +0x012b3c.
extern "C" __value_in_regs Words gts_condition_012cbc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    saved10 = arg3 - 0u;
    if (static_cast<int>(saved10) >= 0)
        arg3 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013a74, text +0x0138f4.
extern "C" __value_in_regs Words gts_condition_013a74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    if (arg0 == (static_cast<int>(arg2) >> 3))
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013b48, text +0x0139c8.
extern "C" __value_in_regs Words gts_condition_013b48_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    if (arg2 == (static_cast<int>(arg1) >> 3))
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d58, text +0x013bd8.
extern "C" __value_in_regs Words gts_condition_013d58_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    if (saved8 == (static_cast<int>(arg2) >> 2))
        saved4 = 0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d6c, text +0x013bec.
extern "C" __value_in_regs Words gts_condition_013d6c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    temp = arg2 << 29u;
    if (temp != 0)
        saved4 = 0;
    *reinterpret_cast<volatile unsigned *>(saved8) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
