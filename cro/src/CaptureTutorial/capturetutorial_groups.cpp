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

// File 0x000730, text +0x0005b0.
extern "C" __value_in_regs Words gts_group_00cb2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001020, text +0x000ea0.
extern "C" __value_in_regs Words capturetutorial_group_0015b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00105c, text +0x000edc.
extern "C" __value_in_regs Words capturetutorial_group_00105c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = saved9;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001250, text +0x0010d0.
extern "C" void capturetutorial_group_001250_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[6];
    output[4] = arg2;
    output[5] = arg3;
    submit_words(output);
}

// File 0x0015f4, text +0x001474.
extern "C" __value_in_regs Words capturetutorial_group_0015f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001668, text +0x0014e8.
extern "C" void fieldmenu_group_00cc20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[4];
    output[2] = arg2;
    output[3] = arg3;
    submit_words(output);
}

// File 0x0019e4, text +0x001864.
extern "C" __value_in_regs Words gts_group_0168d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e94, text +0x002d14.
extern "C" __value_in_regs Words capturetutorial_group_003c08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved5;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f10, text +0x002d90.
extern "C" __value_in_regs Words capturetutorial_group_003c34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f3c, text +0x002dbc.
extern "C" __value_in_regs Words capturetutorial_group_003b88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = saved5;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fac, text +0x002e2c.
extern "C" __value_in_regs Words capturetutorial_group_002fac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fe0, text +0x002e60.
extern "C" __value_in_regs Words capturetutorial_group_002fe0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[3] = arg0;
    output[4] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0035a8, text +0x003428.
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

// File 0x0035b4, text +0x003434.
extern "C" __value_in_regs Words capturetutorial_group_0035b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved5 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0037c0, text +0x003640.
extern "C" __value_in_regs Words gts_group_0027a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e4c, text +0x003ccc.
extern "C" __value_in_regs Words connection_group_000f54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049cc, text +0x00484c.
extern "C" void nbr_group_001d50_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved5;
    output[1] = saved7;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
}

// File 0x004c28, text +0x004aa8.
extern "C" __value_in_regs Words capturetutorial_group_004c28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = saved4;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d98, text +0x004c18.
extern "C" __value_in_regs Words capturetutorial_group_004dec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
