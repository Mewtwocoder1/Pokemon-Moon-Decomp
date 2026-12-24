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

// File 0x008020, text +0x007ea0.
extern "C" __value_in_regs Words gts_wide_008020_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(arg1) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008038, text +0x007eb8.
extern "C" __value_in_regs Words gts_wide_008038_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg2)) * static_cast<int>(arg0);
    result += (static_cast<unsigned long long>(arg3) << 32) | arg1;
    arg1 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a968, text +0x00a7e8.
extern "C" __value_in_regs Words gts_wide_00bc28_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved11)) * static_cast<int>(arg0);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cadc, text +0x00c95c.
extern "C" __value_in_regs Words gts_wide_008020_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(arg1) << 32) | arg3;
    arg3 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00caf4, text +0x00c974.
extern "C" __value_in_regs Words gts_wide_008038_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(arg2);
    result += (static_cast<unsigned long long>(arg3) << 32) | arg1;
    arg1 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d98, text +0x010c18.
extern "C" __value_in_regs Words gts_wide_010d98_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved9)) * static_cast<int>(arg2);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010efc, text +0x010d7c.
extern "C" __value_in_regs Words gts_wide_010efc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(arg2);
    arg3 = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010f08, text +0x010d88.
extern "C" __value_in_regs Words gts_wide_010f08_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(arg0)) * static_cast<int>(arg1);
    arg3 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0110b8, text +0x010f38.
extern "C" __value_in_regs Words gts_wide_011238_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<long long>(static_cast<int>(saved6)) * static_cast<int>(arg1);
    arg2 = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
