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

// File 0x00142c, text +0x0012ac.
extern "C" __value_in_regs Words box_group_01d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0016a0, text +0x001520.
extern "C" __value_in_regs Words battlespot_group_0016a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[0];
    saved7 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df8, text +0x001c78.
extern "C" __value_in_regs Words gts_group_00e4f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028b0, text +0x002730.
extern "C" __value_in_regs Words battlespot_group_0028b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg3;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002bd0, text +0x002a50.
extern "C" __value_in_regs Words battlespot_group_002bd0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg3;
    output[1] = saved11;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f54, text +0x002dd4.
extern "C" __value_in_regs Words battlespot_group_002f54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved7;
    output[1] = other;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003584, text +0x003404.
extern "C" __value_in_regs Words battlespot_group_003584_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg2;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00385c, text +0x0036dc.
extern "C" __value_in_regs Words battlespot_group_003884_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved5;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b14, text +0x003994.
extern "C" __value_in_regs Words resort_group_0068e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e18, text +0x004c98.
extern "C" void kawaigari_group_00c08c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned output[4];
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = temp;
    submit_words(output);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
}

// File 0x005ed8, text +0x005d58.
extern "C" __value_in_regs Words battlespot_group_00dd84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[23] = arg0;
    output[24] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060c8, text +0x005f48.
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

// File 0x0060d0, text +0x005f50.
extern "C" __value_in_regs Words battlespot_group_0060d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved6;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0060e0, text +0x005f60.
extern "C" __value_in_regs Words battlespot_group_0060e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[15] = arg0;
    output[16] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0078f0, text +0x007770.
extern "C" __value_in_regs Words battlespot_group_0078f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007c44, text +0x007ac4.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x008018, text +0x007e98.
extern "C" __value_in_regs Words battlespot_group_008018_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    arg3 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00842c, text +0x0082ac.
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

// File 0x00857c, text +0x0083fc.
extern "C" __value_in_regs Words battlespot_group_013d54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = saved4;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008794, text +0x008614.
extern "C" __value_in_regs Words battlespot_group_008794_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b2ec, text +0x00b16c.
extern "C" __value_in_regs Words resort_group_01416c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved9;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c02c, text +0x00beac.
extern "C" __value_in_regs Words battlespot_group_00c02c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg3 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdec, text +0x00cc6c.
extern "C" __value_in_regs Words battlespot_group_00cdec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[32] = arg2;
    output[33] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d980, text +0x00d800.
extern "C" __value_in_regs Words battlespot_group_00d980_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = saved9;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d984, text +0x00d804.
extern "C" __value_in_regs Words battlespot_group_00d984_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved7;
    output[1] = saved8;
    output[2] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dabc, text +0x00d93c.
extern "C" __value_in_regs Words battlespot_group_00dabc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved6;
    output[1] = saved7;
    output[2] = saved9;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e99c, text +0x00e81c.
extern "C" __value_in_regs Words battlespot_group_00edcc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[25] = arg0;
    output[26] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e9f4, text +0x00e874.
extern "C" __value_in_regs Words battlespot_group_00e9f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved9 = output[0];
    saved10 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f004, text +0x00ee84.
extern "C" __value_in_regs Words battlespot_group_00f004_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved7;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f640, text +0x00f4c0.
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

// File 0x00f658, text +0x00f4d8.
extern "C" __value_in_regs Words box_group_013318_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved7;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f668, text +0x00f4e8.
extern "C" __value_in_regs Words battlespot_group_0129a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg0;
    output[1] = saved11;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fa70, text +0x00f8f0.
extern "C" void battlespot_group_012d38_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved7;
    submit_words(output);
}

// File 0x00fb5c, text +0x00f9dc.
extern "C" __value_in_regs Words battlespot_group_012e24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg3 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01029c, text +0x01011c.
extern "C" void battlespot_group_01357c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved5;
    submit_words(output);
}

// File 0x0107d4, text +0x010654.
extern "C" __value_in_regs Words battlespot_group_0107d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg2;
    output[1] = saved5;
    output[2] = saved8;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010ba8, text +0x010a28.
extern "C" __value_in_regs Words resort_group_0201dc_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010bb4, text +0x010a34.
extern "C" __value_in_regs Words battlespot_group_013f94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved6;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d8c, text +0x010c0c.
extern "C" __value_in_regs Words battlespot_group_010d8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[13];
    arg3 = output[14];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012350, text +0x0121d0.
extern "C" __value_in_regs Words gts_group_003f7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012f64, text +0x012de4.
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

// File 0x013ac4, text +0x013944.
extern "C" __value_in_regs Words battlespot_group_013ac4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[0];
    arg1 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013ae4, text +0x013964.
extern "C" __value_in_regs Words battlespot_group_013ae4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015bb0, text +0x015a30.
extern "C" __value_in_regs Words battlespot_group_0165c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved4;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01606c, text +0x015eec.
extern "C" __value_in_regs Words battlespot_group_01606c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
