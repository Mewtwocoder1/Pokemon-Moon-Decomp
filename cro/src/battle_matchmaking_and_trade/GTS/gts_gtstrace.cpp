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
extern "C" void finish_pair(unsigned);

// File 0x008154, text +0x007fd4.
extern "C" __value_in_regs Words gts_pair_chain_7_0_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned extra)
{
    unsigned *p = reinterpret_cast<unsigned *>(saved5);
    p[1] = arg0;
    p[2] = saved7;
    saved5 = reinterpret_cast<unsigned>(p + 2);
    *reinterpret_cast<volatile unsigned *>(saved11) = extra;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cc0c, text +0x00ca8c.
extern "C" __value_in_regs Words gts_pair_chain_8_0_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned extra)
{
    unsigned *p = reinterpret_cast<unsigned *>(saved5);
    p[1] = arg0;
    p[2] = saved8;
    saved5 = reinterpret_cast<unsigned>(p + 2);
    *reinterpret_cast<volatile unsigned *>(saved11) = extra;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ed4, text +0x023d54.
extern "C" __value_in_regs Words gts_trace_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned current = *reinterpret_cast<volatile unsigned *>(saved8);
    unsigned node = saved10;
    while (node) {
        current = node;
        node = reinterpret_cast<unsigned *>(node)[2];
    }
    *reinterpret_cast<volatile unsigned *>(saved9) = node;
    *reinterpret_cast<volatile unsigned *>(saved8) = current;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023ee0, text +0x023d60.
extern "C" __value_in_regs Words gts_live_cursor_4_0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned first = *reinterpret_cast<volatile unsigned *>(saved6);
    unsigned second = *reinterpret_cast<volatile unsigned *>(saved7);
    unsigned prior = saved10;
    saved10 = first;
    second = prior;
    *reinterpret_cast<volatile unsigned *>(saved9) = second;
    *reinterpret_cast<volatile unsigned *>(saved8) = first;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
