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

// File 0x000a40, text +0x0008c0.
extern "C" __value_in_regs Words heroselect_group_000a40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000c80, text +0x000b00.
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

// File 0x001100, text +0x000f80.
extern "C" __value_in_regs Words titlemenu_group_001338_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[11];
    arg3 = output[12];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001140, text +0x000fc0.
extern "C" __value_in_regs Words heroselect_group_001140_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[15];
    arg3 = output[16];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011fc, text +0x00107c.
extern "C" __value_in_regs Words heroselect_group_0011fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[35] = arg2;
    output[36] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001234, text +0x0010b4.
extern "C" __value_in_regs Words heroselect_group_001234_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[0];
    saved6 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001238, text +0x0010b8.
extern "C" __value_in_regs Words status_group_004580_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = saved6;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001294, text +0x001114.
extern "C" void box_group_00ac04_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved5;
    submit_words(output);
}

// File 0x001580, text +0x001400.
extern "C" __value_in_regs Words gts_group_00e2c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    saved5 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001584, text +0x001404.
extern "C" __value_in_regs Words langselect_group_001ef4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ac, text +0x00142c.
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

// File 0x001944, text +0x0017c4.
extern "C" __value_in_regs Words mysterygift_group_002ab4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00204c, text +0x001ecc.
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

// File 0x002218, text +0x002098.
extern "C" __value_in_regs Words gts_group_00b9c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002490, text +0x002310.
extern "C" __value_in_regs Words fieldmenu_group_00bcec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a8, text +0x002328.
extern "C" __value_in_regs Words box_group_01d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002640, text +0x0024c0.
extern "C" __value_in_regs Words fieldmenu_group_00357c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002994, text +0x002814.
extern "C" __value_in_regs Words findermenu_group_00657c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
