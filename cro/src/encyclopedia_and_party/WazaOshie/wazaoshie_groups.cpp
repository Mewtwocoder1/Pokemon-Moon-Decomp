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

// File 0x000be0, text +0x000a60.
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

// File 0x001284, text +0x001104.
extern "C" __value_in_regs Words box_group_0118f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012ac, text +0x00112c.
extern "C" __value_in_regs Words gts_group_00b9c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001610, text +0x001490.
extern "C" __value_in_regs Words wazaoshie_group_001610_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[11];
    output[9] = saved8;
    output[10] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016b8, text +0x001538.
extern "C" void wazaoshie_group_0016b8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[16];
    output[14] = arg0;
    output[15] = arg1;
    submit_words(output);
}

// File 0x002628, text +0x0024a8.
extern "C" __value_in_regs Words wazaoshie_group_002628_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    saved5 = output[0];
    saved6 = output[1];
    saved7 = output[2];
    saved8 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00262c, text +0x0024ac.
extern "C" __value_in_regs Words wazaoshie_group_00262c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002638, text +0x0024b8.
extern "C" __value_in_regs Words wazaoshie_group_002638_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    output[3] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002688, text +0x002508.
extern "C" void sequenceplayer_group_019f60_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved8;
    submit_words(output);
}

// File 0x00273c, text +0x0025bc.
extern "C" void wazaoshie_group_00273c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved8;
    submit_words(output);
}

// File 0x002f48, text +0x002dc8.
extern "C" __value_in_regs Words resort_group_0068e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002fb8, text +0x002e38.
extern "C" __value_in_regs Words joinfestasubscreen_group_002f08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003290, text +0x003110.
extern "C" __value_in_regs Words resort_group_014f04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00356c, text +0x0033ec.
extern "C" __value_in_regs Words wazaoshie_group_00356c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[8] = arg0;
    output[9] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a64, text +0x0038e4.
extern "C" __value_in_regs Words wazaoshie_group_003a64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003aac, text +0x00392c.
extern "C" __value_in_regs Words connection_group_000f54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c10, text +0x003a90.
extern "C" __value_in_regs Words battlespot_group_00effc_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00405c, text +0x003edc.
extern "C" __value_in_regs Words wazaoshie_group_00405c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[0];
    arg1 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040b4, text +0x003f34.
extern "C" __value_in_regs Words wazaoshie_group_0040b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0040c0, text +0x003f40.
extern "C" void resort_group_0204a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[10];
    output[8] = arg0;
    output[9] = arg1;
    submit_words(output);
}

// File 0x0043c8, text +0x004248.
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
