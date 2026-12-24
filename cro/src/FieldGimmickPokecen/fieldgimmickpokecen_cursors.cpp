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

// File 0x00071c, text +0x00059c.
extern "C" __value_in_regs Words resort_cursor_0190f4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = *reinterpret_cast<unsigned *>(temp + 4u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000724, text +0x0005a4.
extern "C" __value_in_regs Words resort_cursor_0190fc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = *reinterpret_cast<unsigned *>(temp + 8u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00072c, text +0x0005ac.
extern "C" __value_in_regs Words kawaigari_cursor_0196b8_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    arg0 = *reinterpret_cast<unsigned *>(other + 12u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
