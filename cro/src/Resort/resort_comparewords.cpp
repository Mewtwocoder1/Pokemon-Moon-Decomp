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

// File 0x006b5c, text +0x0069dc.
extern "C" __value_in_regs Words overlay_bound_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned extra)
{
    unsigned value = extra;
    if (value >= 9 && (value = arg1 - arg2) >= 10)
        arg3 = 1;
    *reinterpret_cast<volatile unsigned *>(saved4) = value;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c2b4, text +0x00c134.
extern "C" __value_in_regs Words overlay_scale_word_prior_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned value)
{
    unsigned factor = value;
    arg3 = saved7 - (static_cast<int>(factor) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved9) = factor;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ec0, text +0x012d40.
extern "C" __value_in_regs Words overlay_scale_word_second_0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned value)
{
    unsigned factor = value;
    arg1 = arg2 - (static_cast<int>(factor) >> 31);
    *reinterpret_cast<volatile unsigned *>(saved9) = factor;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01577c, text +0x0155fc.
extern "C" void overlay_unsigned_pair_0_3_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long first = (static_cast<unsigned long long>(0u) << 32) | saved7;
    unsigned long long second = (static_cast<unsigned long long>(arg1) << 32) | saved10;
    if (first < second)
        saved4 = 1;
}

// File 0x0157a4, text +0x015624.
extern "C" void overlay_unsigned_pair_0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long first = (static_cast<unsigned long long>(saved7) << 32) | saved7;
    unsigned long long second = (static_cast<unsigned long long>(saved9) << 32) | saved10;
    if (first < second)
        saved4 = 1;
}

// File 0x015a08, text +0x015888.
extern "C" void overlay_unsigned_pair_0_1_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long first = (static_cast<unsigned long long>(saved8) << 32) | saved7;
    unsigned long long second = (static_cast<unsigned long long>(saved9) << 32) | saved10;
    if (first < second)
        saved4 = 1;
}
#endif
