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

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words battlevideoplayer_group_001618_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg2 = output[10];
    arg3 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001624, text +0x0014a4.
extern "C" void box_group_010418_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[17];
    output[15] = arg2;
    output[16] = arg3;
    submit_words(output);
}

// File 0x001948, text +0x0017c8.
extern "C" __value_in_regs Words box_group_01b75c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c20, text +0x001aa0.
extern "C" void battlevideoplayer_group_001c20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[21];
    output[19] = arg0;
    output[20] = arg1;
    submit_words(output);
}

// File 0x001c30, text +0x001ab0.
extern "C" __value_in_regs Words gts_group_00fbd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d74, text +0x001bf4.
extern "C" __value_in_regs Words battlevideoplayer_group_001d74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e3c, text +0x001cbc.
extern "C" __value_in_regs Words battlevideoplayer_group_001e3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002218, text +0x002098.
extern "C" __value_in_regs Words battlevideoplayer_group_0022cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002288, text +0x002108.
extern "C" __value_in_regs Words battlevideoplayer_group_002288_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[12];
    arg1 = output[13];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002518, text +0x002398.
extern "C" __value_in_regs Words battlevideoplayer_group_002518_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[7] = arg0;
    output[8] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003308, text +0x003188.
extern "C" __value_in_regs Words battlevideoplayer_group_008c84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg3;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003338, text +0x0031b8.
extern "C" __value_in_regs Words box_group_00abf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c70, text +0x004af0.
extern "C" __value_in_regs Words mysterygift_group_00a184_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg1;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c7c, text +0x004afc.
extern "C" __value_in_regs Words battlevideoplayer_group_004c7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c8c, text +0x004b0c.
extern "C" void resort_group_01da8c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[9];
    output[7] = arg2;
    output[8] = arg3;
    submit_words(output);
}

// File 0x004ce4, text +0x004b64.
extern "C" __value_in_regs Words battlevideoplayer_group_004ce4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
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

// File 0x004cf8, text +0x004b78.
extern "C" __value_in_regs Words battlevideoplayer_group_004cf8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved7;
    output[5] = saved8;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dbc, text +0x004c3c.
extern "C" __value_in_regs Words battlevideoplayer_group_004dbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved6 = output[3];
    saved7 = output[4];
    saved8 = output[5];
    saved11 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc0, text +0x004c40.
extern "C" __value_in_regs Words battlevideoplayer_group_004dc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved6;
    output[4] = saved7;
    output[5] = saved8;
    output[6] = saved11;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055b4, text +0x005434.
extern "C" __value_in_regs Words sequenceplayer_group_018da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006628, text +0x0064a8.
extern "C" __value_in_regs Words battlevideoplayer_group_006628_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    arg0 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0067e8, text +0x006668.
extern "C" __value_in_regs Words battlevideoplayer_group_0067e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[15] = arg2;
    output[16] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007124, text +0x006fa4.
extern "C" __value_in_regs Words battlevideoplayer_group_007124_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg2 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007510, text +0x007390.
extern "C" __value_in_regs Words box_group_023df8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d2c, text +0x007bac.
extern "C" __value_in_regs Words status_group_003fe0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008604, text +0x008484.
extern "C" __value_in_regs Words status_group_006aec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[24];
    arg3 = output[25];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c44, text +0x008ac4.
extern "C" __value_in_regs Words battlevideoplayer_group_008c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c54, text +0x008ad4.
extern "C" __value_in_regs Words battlevideoplayer_group_008c54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c60, text +0x008ae0.
extern "C" __value_in_regs Words battlevideoplayer_group_008c60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved6 = output[1];
    saved8 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c68, text +0x008ae8.
extern "C" __value_in_regs Words battlevideoplayer_group_008c68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg1;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c74, text +0x008af4.
extern "C" __value_in_regs Words battlevideoplayer_group_008c74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = saved4;
    output[1] = saved6;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e0c, text +0x008c8c.
extern "C" __value_in_regs Words battlevideoplayer_group_008e0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved4 = output[4];
    saved6 = output[5];
    saved10 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e1c, text +0x008c9c.
extern "C" __value_in_regs Words battlevideoplayer_group_008e1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved4;
    output[5] = saved6;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e30, text +0x008cb0.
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

// File 0x009894, text +0x009714.
extern "C" __value_in_regs Words gts_group_00f128_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[17];
    arg1 = output[18];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0098a0, text +0x009720.
extern "C" __value_in_regs Words box_group_016940_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[52];
    arg3 = output[53];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009e38, text +0x009cb8.
extern "C" __value_in_regs Words battlevideoplayer_group_009e38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[52] = arg0;
    output[53] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009f04, text +0x009d84.
extern "C" void mysterygift_group_002df0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved10;
    submit_words(output);
}

// File 0x00a914, text +0x00a794.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x00b150, text +0x00afd0.
extern "C" __value_in_regs Words battlevideoplayer_group_00b1d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[32] = arg2;
    output[33] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
