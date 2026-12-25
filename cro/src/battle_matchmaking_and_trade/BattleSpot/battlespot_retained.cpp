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
extern "C" void update();
extern "C" void write_word(unsigned);
extern "C" void pass_pair(unsigned, unsigned);

// File 0x002f38, text +0x002db8.
extern "C" __value_in_regs Words battlespot_retained_002f38_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = 260u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00322c, text +0x0030ac.
extern "C" __value_in_regs Words battlespot_retained_00322c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg1 + 31u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ed4, text +0x003d54.
extern "C" __value_in_regs Words battlespot_retained_003ed4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 168u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060a4, text +0x005f24.
extern "C" __value_in_regs Words battlespot_retained_0060a4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008210, text +0x008090.
extern "C" void overlay_guard_set_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != 0)
        return;
    update();
    update();
}

// File 0x00efc8, text +0x00ee48.
extern "C" __value_in_regs Words battlespot_retained_00efc8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 60u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010b74, text +0x0109f4.
extern "C" __value_in_regs Words gts_retained_00f1f4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 60u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011ac8, text +0x011948.
extern "C" __value_in_regs Words battlespot_retained_011ac8_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 52u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01605c, text +0x015edc.
extern "C" __value_in_regs Words battlespot_retained_01605c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = saved4 + 36u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
