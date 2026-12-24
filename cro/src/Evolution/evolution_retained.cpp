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

// File 0x001a60, text +0x0018e0.
extern "C" void overlay_guard_set_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != 0)
        return;
    update();
    update();
}

// File 0x001ca8, text +0x001b28.
extern "C" __value_in_regs Words mysterygift_retained_006e8c_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 44u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs Words evolution_retained_001ce4_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved5);
    unsigned other = arg1;
    other = arg0 + 64u;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
