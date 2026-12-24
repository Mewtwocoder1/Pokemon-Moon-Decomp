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

// File 0x000f3c, text +0x000dbc.
extern "C" __value_in_regs Words battlespot_group_0016a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[0];
    saved7 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fd0, text +0x000e50.
extern "C" __value_in_regs Words joinfesta_group_000fd0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002934, text +0x0027b4.
extern "C" __value_in_regs Words joinfesta_group_002934_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    saved4 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00560c, text +0x00548c.
extern "C" __value_in_regs Words joinfesta_group_00560c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[17];
    arg1 = output[18];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005adc, text +0x00595c.
extern "C" __value_in_regs Words joinfesta_group_005adc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    saved6 = output[0];
    saved7 = output[1];
    saved8 = output[2];
    saved9 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005f18, text +0x005d98.
extern "C" __value_in_regs Words joinfesta_group_005f18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    saved4 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006bac, text +0x006a2c.
extern "C" __value_in_regs Words joinfesta_group_006bac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[3];
    arg3 = output[4];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0072fc, text +0x00717c.
extern "C" __value_in_regs Words joinfesta_group_0072fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved6 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007360, text +0x0071e0.
extern "C" __value_in_regs Words joinfesta_group_007360_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved8;
    output[1] = saved9;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00736c, text +0x0071ec.
extern "C" __value_in_regs Words joinfesta_group_00736c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved4;
    output[1] = saved6;
    output[2] = saved7;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c78, text +0x007af8.
extern "C" __value_in_regs Words box_group_018b14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ecc, text +0x007d4c.
extern "C" __value_in_regs Words box_group_021cc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ea0, text +0x008d20.
extern "C" __value_in_regs Words joinfesta_group_009100_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[2];
    arg3 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009a38, text +0x0098b8.
extern "C" __value_in_regs Words joinfesta_group_009a38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[14] = arg0;
    output[15] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a8cc, text +0x00a74c.
extern "C" __value_in_regs Words joinfesta_group_00a8cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac88, text +0x00ab08.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac90, text +0x00ab10.
extern "C" __value_in_regs Words joinfesta_group_00ac90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3dc, text +0x00b25c.
extern "C" __value_in_regs Words joinfesta_group_00b3dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b3ec, text +0x00b26c.
extern "C" __value_in_regs Words joinfesta_group_00b3ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg3;
    output[1] = saved8;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b8fc, text +0x00b77c.
extern "C" __value_in_regs Words joinfesta_group_00b8fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00be48, text +0x00bcc8.
extern "C" __value_in_regs Words joinfesta_group_00be48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved4;
    output[5] = saved6;
    output[6] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00da00, text +0x00d880.
extern "C" __value_in_regs Words gts_group_00e4f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
