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
struct Local { unsigned first, second, third; };
extern "C" void apply_local(unsigned, Local *, unsigned);
extern "C" void accept(unsigned);

// File 0x00431c, text +0x00419c.
extern "C" void gts_local_argument_3_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    static Local record;
    record.first = arg1;
    apply_local(0, &record, arg0);
}
#endif
