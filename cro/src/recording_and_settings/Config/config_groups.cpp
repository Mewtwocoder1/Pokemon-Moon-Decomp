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

// File 0x000ed0, text +0x000d50.
extern "C" __value_in_regs Words box_group_018444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved6 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001578, text +0x0013f8.
extern "C" __value_in_regs Words config_group_001578_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs Words config_group_00225c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002274, text +0x0020f4.
extern "C" void gts_group_008078_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[14];
    output[12] = arg0;
    output[13] = arg1;
    submit_words(output);
}

// File 0x00228c, text +0x00210c.
extern "C" __value_in_regs Words mysterygift_group_0018ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0022a4, text +0x002124.
extern "C" __value_in_regs Words resort_group_010724_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00391c, text +0x00379c.
extern "C" void box_group_010418_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[17];
    output[15] = arg2;
    output[16] = arg3;
    submit_words(output);
}

// File 0x00394c, text +0x0037cc.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003968, text +0x0037e8.
extern "C" __value_in_regs Words fieldmenu_group_00ca98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a04, text +0x003884.
extern "C" __value_in_regs Words resort_group_0054ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a0c, text +0x00388c.
extern "C" __value_in_regs Words config_group_003a0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[1] = saved4;
    output[2] = saved5;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc8, text +0x004c48.
extern "C" __value_in_regs Words config_group_004e8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg3;
    output[1] = saved4;
    output[2] = saved5;
    output[3] = saved6;
    output[4] = saved7;
    output[5] = temp;
    output[6] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
