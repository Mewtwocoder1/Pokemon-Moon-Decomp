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

// File 0x012fb0, text +0x012e30.
extern "C" __value_in_regs Words resort_extended_012fb0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<long long>(static_cast<int>(other)) * static_cast<int>(saved4);
    product += (static_cast<unsigned long long>(arg2) << 32) | arg3;
    arg3 = static_cast<unsigned>(product);
    arg2 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fb8, text +0x012e38.
extern "C" __value_in_regs Words resort_extended_012fb8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<long long>(static_cast<int>(other)) * static_cast<int>(saved4);
    product += (static_cast<unsigned long long>(arg0) << 32) | arg3;
    arg3 = static_cast<unsigned>(product);
    arg0 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = arg3;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012fdc, text +0x012e5c.
extern "C" __value_in_regs Words resort_extended_012fdc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<long long>(static_cast<int>(other)) * static_cast<int>(saved10);
    product += (static_cast<unsigned long long>(arg3) << 32) | arg1;
    arg1 = static_cast<unsigned>(product);
    arg3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0130b0, text +0x012f30.
extern "C" __value_in_regs Words resort_extended_0130b0_6_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned long long product = static_cast<long long>(static_cast<int>(arg1)) * static_cast<int>(saved4);
    product += (static_cast<unsigned long long>(arg3) << 32) | other;
    other = static_cast<unsigned>(product);
    arg3 = static_cast<unsigned>(product >> 32);
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015a00, text +0x015880.
extern "C" __value_in_regs Words overlay_borrow_8_0_4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned long long x = (static_cast<unsigned long long>(saved8) << 32) | arg0;
    x += arg3;
    arg0 = x;
    saved8 = x >> 32;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
