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
extern "C" void submit_words(unsigned *);

// File 0x000834, text +0x0006b4.
extern "C" __value_in_regs Words supertraining_group_002944_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[43];
    arg1 = output[44];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd0, text +0x000a50.
extern "C" __value_in_regs Words supertraining_group_000e1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved6 = output[3];
    saved7 = output[4];
    saved8 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd8, text +0x000a58.
extern "C" __value_in_regs Words supertraining_group_000e24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved6;
    output[4] = saved7;
    output[5] = saved8;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001494, text +0x001314.
extern "C" __value_in_regs Words supertraining_group_001524_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved4 = output[4];
    saved7 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00149c, text +0x00131c.
extern "C" __value_in_regs Words supertraining_group_00152c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved4;
    output[5] = saved7;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e3c, text +0x002cbc.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
