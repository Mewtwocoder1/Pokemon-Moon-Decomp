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

// File 0x002160, text +0x001fe0.
extern "C" __value_in_regs Words bag_group_002160_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00216c, text +0x001fec.
extern "C" __value_in_regs Words bag_group_00216c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved6;
    output[1] = saved7;
    output[2] = saved8;
    output[3] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002670, text +0x0024f0.
extern "C" __value_in_regs Words bag_group_002670_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved4 = output[1];
    saved5 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002674, text +0x0024f4.
extern "C" __value_in_regs Words gts_group_006074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00268c, text +0x00250c.
extern "C" __value_in_regs Words bag_group_00268c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg3;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a8, text +0x002528.
extern "C" __value_in_regs Words bag_group_0026a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c0, text +0x002540.
extern "C" __value_in_regs Words bag_group_0026c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved10;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002974, text +0x0027f4.
extern "C" __value_in_regs Words bag_group_002974_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = saved5;
    output[1] = saved7;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ee4, text +0x002d64.
extern "C" __value_in_regs Words bag_group_002ee4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[41];
    arg1 = output[42];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003074, text +0x002ef4.
extern "C" __value_in_regs Words bag_group_003074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[33];
    arg3 = output[34];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a0, text +0x002f20.
extern "C" __value_in_regs Words bag_group_0030a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg2 = output[0];
    arg3 = output[1];
    saved4 = output[2];
    saved6 = output[3];
    saved7 = output[4];
    saved8 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0030a4, text +0x002f24.
extern "C" __value_in_regs Words bag_group_0030a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved4;
    output[3] = saved6;
    output[4] = saved7;
    output[5] = saved8;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003930, text +0x0037b0.
extern "C" __value_in_regs Words bag_group_003930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[19];
    arg3 = output[20];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004060, text +0x003ee0.
extern "C" __value_in_regs Words bag_group_004060_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004074, text +0x003ef4.
extern "C" __value_in_regs Words bag_group_004074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00518c, text +0x00500c.
extern "C" __value_in_regs Words bag_group_00518c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg3 = output[0];
    saved5 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f8, text +0x005278.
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

// File 0x005408, text +0x005288.
extern "C" __value_in_regs Words bag_group_005408_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved8;
    output[1] = saved9;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008090, text +0x007f10.
extern "C" __value_in_regs Words gts_group_00b9c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009060, text +0x008ee0.
extern "C" __value_in_regs Words box_group_005e74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved6;
    output[1] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00931c, text +0x00919c.
extern "C" __value_in_regs Words box_group_0033a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0097ac, text +0x00962c.
extern "C" __value_in_regs Words box_group_01e6c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved5;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b31c, text +0x00b19c.
extern "C" __value_in_regs Words box_group_018280_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[7] = arg2;
    output[8] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bafc, text +0x00b97c.
extern "C" void bag_group_00bafc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved7;
    output[2] = saved10;
    submit_words(output);
}

// File 0x00beb8, text +0x00bd38.
extern "C" __value_in_regs Words bag_group_00beb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved6 = output[28];
    saved7 = output[29];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d05c, text +0x00cedc.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x00ea34, text +0x00e8b4.
extern "C" void bag_group_00ea34_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved5;
    submit_words(output);
}

// File 0x00f1d0, text +0x00f050.
extern "C" void bag_group_00f1d0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved6;
    output[2] = saved10;
    submit_words(output);
}

// File 0x00fe44, text +0x00fcc4.
extern "C" void bag_group_00fe44_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved8;
    output[2] = saved9;
    submit_words(output);
}

// File 0x00fec4, text +0x00fd44.
extern "C" void sequenceplayer_group_019690_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved7;
    output[2] = saved9;
    submit_words(output);
}

// File 0x011740, text +0x0115c0.
extern "C" void bag_group_011740_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved6;
    output[2] = saved8;
    submit_words(output);
}

// File 0x01251c, text +0x01239c.
extern "C" void box_group_00dfcc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[1] = arg2;
    output[2] = arg3;
    submit_words(output);
}

// File 0x012c84, text +0x012b04.
extern "C" __value_in_regs Words bag_group_012c84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[8];
    arg3 = output[9];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012d2c, text +0x012bac.
extern "C" __value_in_regs Words box_group_0057f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
