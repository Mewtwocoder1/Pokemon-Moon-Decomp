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

// File 0x0031e4, text +0x003064.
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

// File 0x008b08, text +0x008988.
extern "C" __value_in_regs Words gts_saturating_step_2_1_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg2;
    if (temp)
        --temp;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae2c, text +0x00acac.
extern "C" void gts_assign_static_0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    static Record item;
    item.a = arg1;
    commit(arg0, &item);
}

// File 0x0120d8, text +0x011f58.
extern "C" __value_in_regs Words gts_saturating_step_1_1_3(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = arg0;
    if (static_cast<int>(arg0) >= 0)
        temp = arg1;
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023f48, text +0x023dc8.
extern "C" __value_in_regs Words gts_saved_locals_3_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned extra, unsigned second)
{
    unsigned x = extra;
    unsigned y = *reinterpret_cast<volatile unsigned *>(saved8);
    if (x != 0 && y != 0)
        saved11 = x;
    *reinterpret_cast<volatile unsigned *>(saved9) = x;
    *reinterpret_cast<volatile unsigned *>(saved8) = y;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
