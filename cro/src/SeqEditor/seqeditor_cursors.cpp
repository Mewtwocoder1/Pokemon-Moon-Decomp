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

// File 0x0008d4, text +0x000754.
extern "C" __value_in_regs Words resort_cursor_0190f4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = *reinterpret_cast<unsigned *>(temp + 4u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008e8, text +0x000768.
extern "C" __value_in_regs Words gts_cursor_023c98_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    if (other == arg1)
        arg3 = 1;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0008f4, text +0x000774.
extern "C" __value_in_regs Words seqeditor_cursor_0008f4_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = *reinterpret_cast<volatile unsigned *>(saved6);
    if (arg0 == other)
        arg3 = 1;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000908, text +0x000788.
extern "C" __value_in_regs Words seqeditor_cursor_000908_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(other) = saved5;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000920, text +0x0007a0.
extern "C" __value_in_regs Words seqeditor_cursor_000920_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<unsigned *>(arg2 + 16u) = other;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
