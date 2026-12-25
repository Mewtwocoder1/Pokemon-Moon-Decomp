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

// File 0x002bc4, text +0x002a44.
extern "C" __value_in_regs Words gts_cursor_0071cc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 184u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bcc, text +0x002a4c.
extern "C" __value_in_regs Words gts_cursor_0071d4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 124u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs Words gts_cursor_0071d8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 160u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003308, text +0x003188.
extern "C" __value_in_regs Words regulationselect_cursor_007a70_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 152u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003310, text +0x003190.
extern "C" __value_in_regs Words battlespot_cursor_00878c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 112u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003314, text +0x003194.
extern "C" __value_in_regs Words regulationselect_cursor_007a7c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 132u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003bcc, text +0x003a4c.
extern "C" __value_in_regs Words resort_cursor_0190f4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = *reinterpret_cast<unsigned *>(temp + 4u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c44, text +0x003ac4.
extern "C" __value_in_regs Words regulationselect_cursor_003c44_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = *reinterpret_cast<unsigned *>(temp + 16u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
