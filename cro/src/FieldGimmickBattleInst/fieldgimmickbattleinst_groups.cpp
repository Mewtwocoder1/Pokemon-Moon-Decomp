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

// File 0x00051c, text +0x00039c.
extern "C" __value_in_regs Words fieldgimmickbattleinst_group_00051c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved5;
    output[5] = saved6;
    output[6] = saved7;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000524, text +0x0003a4.
extern "C" void resort_group_02052c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[20];
    output[18] = arg0;
    output[19] = arg1;
    submit_words(output);
}

// File 0x00055c, text +0x0003dc.
extern "C" __value_in_regs Words fieldgimmickbattleinst_group_00055c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[28];
    arg1 = output[29];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000560, text +0x0003e0.
extern "C" void resort_group_0204a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[10];
    output[8] = arg0;
    output[9] = arg1;
    submit_words(output);
}

// File 0x0009d0, text +0x000850.
extern "C" __value_in_regs Words resort_group_010624_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001880, text +0x001700.
extern "C" __value_in_regs Words fieldgimmickbattleinst_group_001880_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved5 = output[4];
    saved6 = output[5];
    saved7 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001888, text +0x001708.
extern "C" __value_in_regs Words kisekae_group_006734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[18];
    arg1 = output[19];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018e4, text +0x001764.
extern "C" __value_in_regs Words fieldgimmickbattleinst_group_001944_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved7 = output[4];
    saved8 = output[5];
    saved10 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
