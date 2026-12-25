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

// File 0x004784, text +0x004604.
extern "C" __value_in_regs Words object_cursor_004784_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + (arg1 << 4);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007448, text +0x0072c8.
extern "C" __value_in_regs Words object_cursor_007448_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 212u) = temp;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007450, text +0x0072d0.
extern "C" __value_in_regs Words object_cursor_007450_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 216u) = temp;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007458, text +0x0072d8.
extern "C" __value_in_regs Words object_cursor_007458_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 220u) = arg2;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074d8, text +0x007358.
extern "C" __value_in_regs Words object_cursor_0074d8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 292u) = arg2;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e0, text +0x007360.
extern "C" __value_in_regs Words object_cursor_0074e0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 296u) = arg2;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0074e8, text +0x007368.
extern "C" __value_in_regs Words object_cursor_0074e8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other + 300u) = arg2;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008794, text +0x008614.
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

// File 0x008bb4, text +0x008a34.
extern "C" __value_in_regs Words object_cursor_008bb4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = *reinterpret_cast<unsigned *>(saved4 + (temp << 2));
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c1c, text +0x008a9c.
extern "C" __value_in_regs Words object_cursor_008c1c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = arg0 + (temp << 5);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00914c, text +0x008fcc.
extern "C" __value_in_regs Words kawaigari_cursor_0197c4_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    arg0 = *reinterpret_cast<unsigned *>(other + 20u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009464, text +0x0092e4.
extern "C" __value_in_regs Words kawaigari_cursor_0197d4_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    arg0 = *reinterpret_cast<unsigned *>(other + 28u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0094c0, text +0x009340.
extern "C" __value_in_regs Words kawaigari_cursor_0197cc_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    arg0 = *reinterpret_cast<unsigned *>(other + 24u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
