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

// File 0x0031c4, text +0x003044.
extern "C" __value_in_regs Words joinfestasubscreen_wide_0031c4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(arg1) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031c8, text +0x003048.
extern "C" __value_in_regs Words joinfestasubscreen_wide_0031c8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(saved8);
    result += (static_cast<unsigned long long>(saved8) << 32) | saved6;
    saved6 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038ac, text +0x00372c.
extern "C" __value_in_regs Words joinfestasubscreen_wide_0038ac_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(saved5);
    arg3 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e48, text +0x004cc8.
extern "C" __value_in_regs Words joinfestasubscreen_wide_004e48_2_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(temp)) * static_cast<unsigned>(arg0);
    arg0 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e5c, text +0x004cdc.
extern "C" __value_in_regs Words joinfestasubscreen_wide_004e5c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(temp)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(arg2) << 32) | saved6;
    saved6 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e6c, text +0x004cec.
extern "C" __value_in_regs Words joinfestasubscreen_wide_004e6c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(temp)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(saved6) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
