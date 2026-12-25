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

// File 0x001504, text +0x001384.
extern "C" void overlay_guard_set_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 != 0)
        return;
    update();
    update();
}

// File 0x0058d4, text +0x005754.
extern "C" void overlay_pass_pair_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    const unsigned *p = reinterpret_cast<const unsigned *>(arg0 + 4);
    pass_pair(p[0], p[1]);
}
#endif
