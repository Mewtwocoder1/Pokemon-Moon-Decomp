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
struct Record { unsigned a, b, c; };
extern "C" void store_record(unsigned, Record *, unsigned);
extern "C" void commit(unsigned, Record *);
extern "C" void finish(unsigned, unsigned);

// File 0x001118, text +0x000f98.
extern "C" __value_in_regs Words gts_group_update_0_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *src = reinterpret_cast<unsigned *>(saved5);
    unsigned a = src[0], b = src[1];
    arg0 = a;
    saved5 = b;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
