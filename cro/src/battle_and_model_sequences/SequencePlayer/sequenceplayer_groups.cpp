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

// File 0x0014b8, text +0x001338.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words sequenceplayer_group_001638_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = saved4;
    output[1] = saved9;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001704, text +0x001584.
extern "C" __value_in_regs Words kawaigari_group_00f0b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[4] = arg0;
    output[5] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017a8, text +0x001628.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x001a78, text +0x0018f8.
extern "C" __value_in_regs Words resort_group_0068e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved7;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027d0, text +0x002650.
extern "C" __value_in_regs Words sequenceplayer_group_0027d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[37] = saved4;
    output[38] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003378, text +0x0031f8.
extern "C" __value_in_regs Words sequenceplayer_group_003378_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039f0, text +0x003870.
extern "C" __value_in_regs Words gts_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047f8, text +0x004678.
extern "C" void sequenceplayer_group_0189d4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved9;
    submit_words(output);
}

// File 0x004994, text +0x004814.
extern "C" __value_in_regs Words sequenceplayer_group_004994_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f80, text +0x004e00.
extern "C" __value_in_regs Words sequenceplayer_group_004f80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[51] = saved6;
    output[52] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005014, text +0x004e94.
extern "C" __value_in_regs Words sequenceplayer_group_005014_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005380, text +0x005200.
extern "C" __value_in_regs Words box_group_01d66c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[4];
    arg3 = output[5];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054f0, text +0x005370.
extern "C" __value_in_regs Words sequenceplayer_group_0054f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005a7c, text +0x0058fc.
extern "C" __value_in_regs Words sequenceplayer_group_005a7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg2 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006888, text +0x006708.
extern "C" __value_in_regs Words sequenceplayer_group_006888_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg3;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006b44, text +0x0069c4.
extern "C" __value_in_regs Words sequenceplayer_group_01505c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg0 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007564, text +0x0073e4.
extern "C" void box_group_00ac04_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved5;
    submit_words(output);
}

// File 0x007c6c, text +0x007aec.
extern "C" void sequenceplayer_group_014d44_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved6;
    output[2] = saved11;
    submit_words(output);
}

// File 0x0080c8, text +0x007f48.
extern "C" __value_in_regs Words sequenceplayer_group_0174f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086e0, text +0x008560.
extern "C" __value_in_regs Words kawaigari_group_0187fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved8;
    output[1] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009408, text +0x009288.
extern "C" __value_in_regs Words sequenceplayer_group_01851c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg1 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009860, text +0x0096e0.
extern "C" __value_in_regs Words sequenceplayer_group_009860_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[3];
    arg1 = output[4];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009964, text +0x0097e4.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c214, text +0x00c094.
extern "C" __value_in_regs Words sequenceplayer_group_015ea4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg2 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5a8, text +0x00c428.
extern "C" __value_in_regs Words sequenceplayer_group_017654_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c694, text +0x00c514.
extern "C" __value_in_regs Words sequenceplayer_group_011f50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg0 = output[0];
    arg1 = output[1];
    saved5 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010270, text +0x0100f0.
extern "C" void resort_group_01da88_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg2;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}

// File 0x010d1c, text +0x010b9c.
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

// File 0x010d28, text +0x010ba8.
extern "C" __value_in_regs Words sequenceplayer_group_011b68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01145c, text +0x0112dc.
extern "C" __value_in_regs Words sequenceplayer_group_01145c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved8 = output[40];
    saved9 = output[41];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011980, text +0x011800.
extern "C" __value_in_regs Words sequenceplayer_group_011980_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved5;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012584, text +0x012404.
extern "C" __value_in_regs Words sequenceplayer_group_012584_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01453c, text +0x0143bc.
extern "C" void resort_group_0201dc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}

// File 0x015710, text +0x015590.
extern "C" __value_in_regs Words sequenceplayer_group_015710_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015718, text +0x015598.
extern "C" __value_in_regs Words sequenceplayer_group_015728_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015720, text +0x0155a0.
extern "C" __value_in_regs Words sequenceplayer_group_015720_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016ae8, text +0x016968.
extern "C" void sequenceplayer_group_016ae8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved6;
    submit_words(output);
}

// File 0x018da8, text +0x018c28.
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

// File 0x019690, text +0x019510.
extern "C" void sequenceplayer_group_019690_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg1;
    output[1] = saved7;
    output[2] = saved9;
    submit_words(output);
}

// File 0x019758, text +0x0195d8.
extern "C" __value_in_regs Words sequenceplayer_group_019758_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg3;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0199dc, text +0x01985c.
extern "C" __value_in_regs Words sequenceplayer_group_0199dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg1 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x019e70, text +0x019cf0.
extern "C" void sequenceplayer_group_019f60_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved8;
    submit_words(output);
}

// File 0x01c204, text +0x01c084.
extern "C" __value_in_regs Words box_group_00fa50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[10];
    arg1 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01ca80, text +0x01c900.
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
