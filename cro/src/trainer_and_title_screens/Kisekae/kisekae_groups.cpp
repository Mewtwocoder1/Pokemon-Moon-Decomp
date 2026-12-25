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

// File 0x001230, text +0x0010b0.
extern "C" __value_in_regs Words kisekae_group_001230_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[6];
    output[4] = saved8;
    output[5] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001244, text +0x0010c4.
extern "C" __value_in_regs Words box_group_0118f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001918, text +0x001798.
extern "C" __value_in_regs Words gts_group_006d3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002260, text +0x0020e0.
extern "C" __value_in_regs Words kisekae_group_002260_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg0;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b04, text +0x003984.
extern "C" __value_in_regs Words kisekae_group_003b04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d4c, text +0x003bcc.
extern "C" __value_in_regs Words kisekae_group_003d4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved5 = output[3];
    saved6 = output[4];
    saved7 = output[5];
    temp = output[6];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e28, text +0x003ca8.
extern "C" void resort_group_02052c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[20];
    output[18] = arg0;
    output[19] = arg1;
    submit_words(output);
}

// File 0x003ff0, text +0x003e70.
extern "C" __value_in_regs Words kisekae_group_004834_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[22];
    arg1 = output[23];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ff4, text +0x003e74.
extern "C" __value_in_regs Words kisekae_group_003ff4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[24] = arg0;
    output[25] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004120, text +0x003fa0.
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

// File 0x004638, text +0x0044b8.
extern "C" __value_in_regs Words kisekae_group_00a42c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[23];
    arg1 = output[24];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004838, text +0x0046b8.
extern "C" __value_in_regs Words battlespot_group_00dd84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[23] = arg0;
    output[24] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005714, text +0x005594.
extern "C" __value_in_regs Words kisekae_group_005714_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved6;
    output[5] = saved9;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005718, text +0x005598.
extern "C" __value_in_regs Words kisekae_group_006734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[18];
    arg1 = output[19];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00571c, text +0x00559c.
extern "C" void kisekae_group_005abc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[30];
    output[28] = arg0;
    output[29] = arg1;
    submit_words(output);
}

// File 0x005cdc, text +0x005b5c.
extern "C" __value_in_regs Words gts_group_00b9c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006738, text +0x0065b8.
extern "C" void resort_group_0204a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[10];
    output[8] = arg0;
    output[9] = arg1;
    submit_words(output);
}

// File 0x007180, text +0x007000.
extern "C" void kisekae_group_007180_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved8;
    output[2] = saved10;
    submit_words(output);
}

// File 0x0081e4, text +0x008064.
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

// File 0x00822c, text +0x0080ac.
extern "C" __value_in_regs Words mysterygift_group_00a9ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008518, text +0x008398.
extern "C" __value_in_regs Words kisekae_group_008518_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[36];
    arg1 = output[37];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00851c, text +0x00839c.
extern "C" void battlevideoplayer_group_001c20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[21];
    output[19] = arg0;
    output[20] = arg1;
    submit_words(output);
}

// File 0x008684, text +0x008504.
extern "C" __value_in_regs Words kawaigari_group_00d0d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved5;
    output[1] = saved7;
    output[2] = saved8;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009710, text +0x009590.
extern "C" __value_in_regs Words fieldmenu_group_00357c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
