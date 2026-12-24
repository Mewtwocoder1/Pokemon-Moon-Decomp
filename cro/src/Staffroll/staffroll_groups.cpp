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

// File 0x0006c0, text +0x000540.
extern "C" __value_in_regs Words staffroll_group_0006c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    saved7 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d08, text +0x000b88.
extern "C" void kawaigari_group_00d514_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved7;
    submit_words(output);
}

// File 0x00111c, text +0x000f9c.
extern "C" __value_in_regs Words qrreader_group_004a0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[1] = saved6;
    output[2] = saved7;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012e4, text +0x001164.
extern "C" __value_in_regs Words live_group_005178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg1;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001744, text +0x0015c4.
extern "C" __value_in_regs Words kawaigari_group_00f0b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[4] = arg0;
    output[5] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002784, text +0x002604.
extern "C" __value_in_regs Words connection_group_001004_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[4];
    arg1 = output[5];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002824, text +0x0026a4.
extern "C" __value_in_regs Words staffroll_group_002abc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[4] = arg0;
    output[5] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ab8, text +0x002938.
extern "C" __value_in_regs Words staffroll_group_002ab8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[6];
    arg1 = output[7];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003630, text +0x0034b0.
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
