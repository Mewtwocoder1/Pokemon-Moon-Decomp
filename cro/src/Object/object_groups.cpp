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

// File 0x000a70, text +0x0008f0.
extern "C" __value_in_regs Words object_group_000a78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[1];
    arg1 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d80, text +0x003c00.
extern "C" __value_in_regs Words object_group_003d80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[38];
    arg1 = output[39];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b94, text +0x004a14.
extern "C" void object_group_004b94_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved6;
    output[2] = saved9;
    submit_words(output);
}

// File 0x004d08, text +0x004b88.
extern "C" __value_in_regs Words object_group_004d08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[38];
    arg1 = output[39];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00697c, text +0x0067fc.
extern "C" __value_in_regs Words gts_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006f84, text +0x006e04.
extern "C" __value_in_regs Words gts_group_015318_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    saved6 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070d8, text +0x006f58.
extern "C" __value_in_regs Words resort_group_0068e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0073b4, text +0x007234.
extern "C" __value_in_regs Words object_group_0073b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    output[3] = temp;
    output[4] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0087c4, text +0x008644.
extern "C" __value_in_regs Words object_group_0087c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved7 = output[0];
    saved9 = output[1];
    saved11 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008848, text +0x0086c8.
extern "C" void resort_group_01cff8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved7;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
}

// File 0x0088dc, text +0x00875c.
extern "C" __value_in_regs Words box_group_023df8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00898c, text +0x00880c.
extern "C" void box_group_00ac04_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved5;
    submit_words(output);
}

// File 0x0089b4, text +0x008834.
extern "C" void resort_group_01da8c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[9];
    output[7] = arg2;
    output[8] = arg3;
    submit_words(output);
}

// File 0x008f08, text +0x008d88.
extern "C" __value_in_regs Words object_group_008f08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg3 = output[0];
    saved9 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008fb0, text +0x008e30.
extern "C" __value_in_regs Words object_group_008fb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved7 = output[0];
    saved9 = output[1];
    saved10 = output[2];
    saved11 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00900c, text +0x008e8c.
extern "C" __value_in_regs Words object_group_00900c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009634, text +0x0094b4.
extern "C" __value_in_regs Words object_group_009634_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    if (arg2 == arg3) {
        arg0 = output[0];
        arg1 = output[1];
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00972c, text +0x0095ac.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a114, text +0x009f94.
extern "C" __value_in_regs Words object_group_00a51c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a78c, text +0x00a60c.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a99c, text +0x00a81c.
extern "C" __value_in_regs Words object_group_00a99c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    saved7 = output[0];
    saved8 = output[1];
    saved9 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad70, text +0x00abf0.
extern "C" __value_in_regs Words object_group_00ad70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved6 = output[5];
    saved7 = output[6];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00db6c, text +0x00d9ec.
extern "C" __value_in_regs Words box_group_00fa50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[10];
    arg1 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00eb98, text +0x00ea18.
extern "C" __value_in_regs Words box_group_00fecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[13];
    arg1 = output[14];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
