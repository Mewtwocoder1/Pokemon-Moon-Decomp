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

// File 0x000924, text +0x0007a4.
extern "C" __value_in_regs Words dendoudemo_group_000924_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[3] = saved6;
    output[4] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000e98, text +0x000d18.
extern "C" __value_in_regs Words dendoudemo_group_000e98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[17] = arg0;
    output[18] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002028, text +0x001ea8.
extern "C" __value_in_regs Words capturetutorial_group_0035a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    temp = output[4];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002060, text +0x001ee0.
extern "C" __value_in_regs Words dendoudemo_group_002060_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg1;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002834, text +0x0026b4.
extern "C" __value_in_regs Words bag_group_0053f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bf0, text +0x002a70.
extern "C" __value_in_regs Words box_group_01e5e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[7];
    arg1 = output[8];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030ac, text +0x002f2c.
extern "C" __value_in_regs Words bag_group_012c84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[8];
    arg3 = output[9];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003144, text +0x002fc4.
extern "C" __value_in_regs Words dendoudemo_group_003144_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    saved4 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
