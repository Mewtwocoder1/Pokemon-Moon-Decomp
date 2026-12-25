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

// File 0x000be8, text +0x000a68.
extern "C" void live_group_002ca4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved6;
    submit_words(output);
}

// File 0x001b18, text +0x001998.
extern "C" __value_in_regs Words joinfestasubscreen_group_001c34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[56];
    arg1 = output[57];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e8c, text +0x001d0c.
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

// File 0x002220, text +0x0020a0.
extern "C" void regulationselect_group_003128_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved6;
    submit_words(output);
}

// File 0x00225c, text +0x0020dc.
extern "C" __value_in_regs Words resort_group_003a9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002cb8, text +0x002b38.
extern "C" __value_in_regs Words gts_group_0181f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ccc, text +0x002b4c.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d24, text +0x002ba4.
extern "C" __value_in_regs Words gts_group_018264_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = saved4;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d60, text +0x002be0.
extern "C" __value_in_regs Words gts_group_0182a4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002d78, text +0x002bf8.
extern "C" __value_in_regs Words gts_group_0182b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ed8, text +0x002d58.
extern "C" __value_in_regs Words joinfestasubscreen_group_002f08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ef8, text +0x002d78.
extern "C" __value_in_regs Words joinfestasubscreen_group_002ef8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved7;
    output[1] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words resort_group_014074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031b0, text +0x003030.
extern "C" __value_in_regs Words sequenceplayer_group_00792c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031f0, text +0x003070.
extern "C" __value_in_regs Words joinfestasubscreen_group_0031f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved5;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003210, text +0x003090.
extern "C" __value_in_regs Words joinfestasubscreen_group_003230_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = saved7;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003218, text +0x003098.
extern "C" __value_in_regs Words battlespot_group_01346c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved6;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003250, text +0x0030d0.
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

// File 0x003268, text +0x0030e8.
extern "C" __value_in_regs Words resort_group_014e7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003368, text +0x0031e8.
extern "C" void kawaigari_group_00d514_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved7;
    submit_words(output);
}

// File 0x003998, text +0x003818.
extern "C" __value_in_regs Words joinfestasubscreen_group_003998_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003db4, text +0x003c34.
extern "C" __value_in_regs Words joinfestasubscreen_group_003db4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg3 = output[0];
    saved5 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc0, text +0x003c40.
extern "C" __value_in_regs Words nbr_group_001920_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved5;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003e00, text +0x003c80.
extern "C" __value_in_regs Words joinfestasubscreen_group_003e00_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005574, text +0x0053f4.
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

// File 0x005a08, text +0x005888.
extern "C" __value_in_regs Words joinfestasubscreen_group_005a08_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved5;
    output[1] = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a88, text +0x005908.
extern "C" __value_in_regs Words joinfestasubscreen_group_005c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a9c, text +0x00591c.
extern "C" __value_in_regs Words joinfestasubscreen_group_005c58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = saved5;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ad4, text +0x005954.
extern "C" __value_in_regs Words box_group_021d20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b0c, text +0x00598c.
extern "C" void battlevideoplayer_group_001c20_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[21];
    output[19] = arg0;
    output[20] = arg1;
    submit_words(output);
}

// File 0x005b30, text +0x0059b0.
extern "C" __value_in_regs Words joinfestasubscreen_group_005c94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved4;
    output[1] = saved5;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b44, text +0x0059c4.
extern "C" __value_in_regs Words joinfestasubscreen_group_005ca8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005c70, text +0x005af0.
extern "C" void kisekae_group_005abc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[30];
    output[28] = arg0;
    output[29] = arg1;
    submit_words(output);
}

// File 0x005d1c, text +0x005b9c.
extern "C" __value_in_regs Words joinfestasubscreen_group_005d1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005d24, text +0x005ba4.
extern "C" __value_in_regs Words joinfestasubscreen_group_005d24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
