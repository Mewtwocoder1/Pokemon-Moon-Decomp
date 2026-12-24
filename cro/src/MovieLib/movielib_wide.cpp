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

// File 0x001c34, text +0x001ab4.
extern "C" __value_in_regs Words movielib_wide_001c34_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(saved5)) * static_cast<unsigned>(arg0);
    result += (static_cast<unsigned long long>(arg3) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg3 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c38, text +0x001ab8.
extern "C" __value_in_regs Words sequenceplayer_wide_00fdb0_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg2);
    arg2 = static_cast<unsigned>(result);
    arg0 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c3c, text +0x001abc.
extern "C" __value_in_regs Words movielib_wide_001c3c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(saved5);
    arg1 = static_cast<unsigned>(result);
    saved5 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d8c, text +0x001c0c.
extern "C" __value_in_regs Words object_wide_005094_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg3)) * static_cast<unsigned>(arg0);
    result += (static_cast<unsigned long long>(arg1) << 32) | other;
    other = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001de0, text +0x001c60.
extern "C" __value_in_regs Words object_wide_0050e4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(saved9);
    arg3 = static_cast<unsigned>(result);
    saved7 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003854, text +0x0036d4.
extern "C" __value_in_regs Words movielib_wide_003854_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(arg2);
    saved10 = static_cast<unsigned>(result);
    saved11 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003860, text +0x0036e0.
extern "C" __value_in_regs Words movielib_wide_003860_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(saved8);
    saved11 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003874, text +0x0036f4.
extern "C" __value_in_regs Words movielib_wide_00391c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg2)) * static_cast<unsigned>(arg0);
    result += (static_cast<unsigned long long>(arg1) << 32) | temp;
    temp = static_cast<unsigned>(result);
    arg1 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003900, text +0x003780.
extern "C" __value_in_regs Words movielib_wide_003900_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg1)) * static_cast<unsigned>(saved8);
    saved7 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0062cc, text +0x00614c.
extern "C" __value_in_regs Words movielib_wide_0062cc_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg2);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00635c, text +0x0061dc.
extern "C" __value_in_regs Words movielib_wide_006414_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long result = static_cast<unsigned long long>(static_cast<unsigned>(arg0)) * static_cast<unsigned>(arg1);
    saved6 = static_cast<unsigned>(result >> 32);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
