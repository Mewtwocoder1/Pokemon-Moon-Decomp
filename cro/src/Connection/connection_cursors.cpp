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
extern "C" void transfer_words(unsigned *);

// File 0x000edc, text +0x000d5c.
extern "C" __value_in_regs Words connection_cursor_000edc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 176u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ee8, text +0x000d68.
extern "C" __value_in_regs Words battlespot_cursor_00978c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 120u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000eec, text +0x000d6c.
extern "C" __value_in_regs Words live_cursor_00467c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 156u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f2c, text +0x001dac.
extern "C" __value_in_regs Words joinfestaglobalattraction_cursor_004994_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 128u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f30, text +0x001db0.
extern "C" __value_in_regs Words findermenu_cursor_00320c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 144u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001f44, text +0x001dc4.
extern "C" __value_in_regs Words joinfestaglobalattraction_cursor_001d48_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 184u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fa4, text +0x001e24.
extern "C" __value_in_regs Words mysterygift_cursor_004864_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 56u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fb8, text +0x001e38.
extern "C" __value_in_regs Words joinfestaglobalattraction_cursor_0049e4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 16u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ff8, text +0x001e78.
extern "C" __value_in_regs Words battlespot_cursor_011ad4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 20u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002000, text +0x001e80.
extern "C" __value_in_regs Words mysterygift_cursor_00b084_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 40u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
