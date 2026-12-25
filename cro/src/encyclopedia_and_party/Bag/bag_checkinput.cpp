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
extern "C" void visit(unsigned, unsigned);
extern "C" void reset();
extern "C" __value_in_regs Words read_words();

// File 0x0060b0, text +0x005f30.
extern "C" void box_checked_input_1_5(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    int value = static_cast<int>(arg1);
    if (static_cast<int>(value) <= 0)
        reset();
    visit(arg0, value);
}
#endif
