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

// File 0x005400, text +0x005280.
extern "C" __value_in_regs Words battlespot_wide_005400_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved8);
    saved10 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005418, text +0x005298.
extern "C" __value_in_regs Words battlespot_wide_005418_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved9);
    result += (static_cast<unsigned long long>(saved6) << 32) | saved10;
    saved10 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs Words battlespot_wide_00543c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved8);
    saved11 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005448, text +0x0052c8.
extern "C" __value_in_regs Words battlespot_wide_005448_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved9);
    result += (static_cast<unsigned long long>(saved8) << 32) | saved11;
    saved11 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005de4, text +0x005c64.
extern "C" __value_in_regs Words battlespot_wide_005de4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved9);
    result += (static_cast<unsigned long long>(saved8) << 32) | saved7;
    saved7 = static_cast<unsigned>(result);
    saved8 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e04, text +0x005c84.
extern "C" __value_in_regs Words battlespot_wide_010438_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved6);
    saved11 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e10, text +0x005c90.
extern "C" __value_in_regs Words battlespot_wide_005e10_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(saved9);
    result += (static_cast<unsigned long long>(saved6) << 32) | saved11;
    saved11 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010414, text +0x010294.
extern "C" __value_in_regs Words battlespot_wide_010414_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg1);
    result += (static_cast<unsigned long long>(saved9) << 32) | saved8;
    saved8 = static_cast<unsigned>(result);
    saved9 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010448, text +0x0102c8.
extern "C" __value_in_regs Words battlespot_wide_010448_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg1);
    result += (static_cast<unsigned long long>(saved6) << 32) | saved11;
    saved11 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0107b4, text +0x010634.
extern "C" __value_in_regs Words battlespot_wide_0107b4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved6)) * static_cast<unsigned>(saved5);
    saved5 = static_cast<unsigned>(result);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118b8, text +0x011738.
extern "C" __value_in_regs Words battlespot_wide_0164ec_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(temp)) * static_cast<unsigned>(arg2);
    temp = static_cast<unsigned>(result);
    arg2 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ac0, text +0x013940.
extern "C" __value_in_regs Words battlespot_wide_013ac0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg0);
    arg0 = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
