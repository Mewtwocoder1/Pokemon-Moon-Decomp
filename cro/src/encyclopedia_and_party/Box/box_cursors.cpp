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

// File 0x00ad5c, text +0x00abdc.
extern "C" __value_in_regs Words box_cursor_00ad5c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 152u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133cc, text +0x01324c.
extern "C" __value_in_regs Words box_cursor_0133cc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + (saved6 << 1);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0133e8, text +0x013268.
extern "C" __value_in_regs Words box_cursor_0133e8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp - 30u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014404, text +0x014284.
extern "C" __value_in_regs Words box_cursor_014404_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    other = arg3 + (saved6 << 1);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014408, text +0x014288.
extern "C" __value_in_regs Words box_cursor_01441c_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    if (saved11 == other)
        arg3 = 1;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01442c, text +0x0142ac.
extern "C" __value_in_regs Words box_cursor_01442c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved9 = other - saved11;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014458, text +0x0142d8.
extern "C" __value_in_regs Words box_cursor_014458_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp - 30u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168a8, text +0x016728.
extern "C" __value_in_regs Words box_cursor_0168a8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = *reinterpret_cast<unsigned char *>(temp);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0187ac, text +0x01862c.
extern "C" __value_in_regs Words box_cursor_0187ac_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = *reinterpret_cast<unsigned *>(temp + 192u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d6c4, text +0x01d544.
extern "C" __value_in_regs Words box_cursor_01d6c4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = (temp << 3) - temp;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
