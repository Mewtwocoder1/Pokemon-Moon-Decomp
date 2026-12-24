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

// File 0x000734, text +0x0005b4.
extern "C" __value_in_regs Words townmap_group_000734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[51];
    arg1 = output[52];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000738, text +0x0005b8.
extern "C" __value_in_regs Words townmap_group_000738_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg2 = output[54];
    arg3 = output[55];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000740, text +0x0005c0.
extern "C" void strinput_group_005ef8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[36];
    output[34] = arg2;
    output[35] = arg3;
    submit_words(output);
}

// File 0x00074c, text +0x0005cc.
extern "C" __value_in_regs Words townmap_group_00074c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001040, text +0x000ec0.
extern "C" __value_in_regs Words townmap_group_001040_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = saved5;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c4, text +0x001744.
extern "C" __value_in_regs Words townmap_group_001968_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[8];
    arg3 = output[9];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001928, text +0x0017a8.
extern "C" __value_in_regs Words boxsearch_group_002688_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[15];
    arg1 = output[16];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a08, text +0x001888.
extern "C" __value_in_regs Words gts_group_018634_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a0, text +0x002120.
extern "C" __value_in_regs Words townmap_group_0022a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[12];
    arg3 = output[13];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
