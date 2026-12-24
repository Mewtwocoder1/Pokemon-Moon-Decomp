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

// File 0x00090c, text +0x00078c.
extern "C" __value_in_regs Words box_group_014cf0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg3 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000914, text +0x000794.
extern "C" __value_in_regs Words battlevideoplayer_group_008c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00091c, text +0x00079c.
extern "C" __value_in_regs Words boxsearch_group_00091c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000924, text +0x0007a4.
extern "C" void gts_group_018264_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = saved4;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
}

// File 0x000a78, text +0x0008f8.
extern "C" __value_in_regs Words resort_group_01c578_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000b18, text +0x000998.
extern "C" __value_in_regs Words boxsearch_group_000b18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024cc, text +0x00234c.
extern "C" __value_in_regs Words regulationselect_group_0036bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[20];
    arg1 = output[21];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002688, text +0x002508.
extern "C" __value_in_regs Words boxsearch_group_002688_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[15];
    arg1 = output[16];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e24, text +0x002ca4.
extern "C" __value_in_regs Words kawaigari_group_01f7b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[33];
    arg1 = output[34];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003570, text +0x0033f0.
extern "C" __value_in_regs Words boxsearch_group_003570_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b0, text +0x003730.
extern "C" __value_in_regs Words boxsearch_group_0038b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg3 = output[0];
    saved6 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0038b8, text +0x003738.
extern "C" __value_in_regs Words boxsearch_group_0038b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg3;
    output[1] = saved6;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003904, text +0x003784.
extern "C" void sequenceplayer_group_016ae8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved6;
    submit_words(output);
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs Words boxsearch_group_003b28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = saved5;
    output[3] = saved6;
    output[4] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c54, text +0x003ad4.
extern "C" __value_in_regs Words boxsearch_group_003c54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg3 = output[0];
    saved6 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c5c, text +0x003adc.
extern "C" __value_in_regs Words boxsearch_group_003c5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg3;
    output[1] = saved6;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cac, text +0x003b2c.
extern "C" void box_group_010470_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved7;
    submit_words(output);
}

// File 0x0041c8, text +0x004048.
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

// File 0x004424, text +0x0042a4.
extern "C" __value_in_regs Words gts_group_006814_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg2;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e58, text +0x004cd8.
extern "C" __value_in_regs Words findermenu_group_00657c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0053f4, text +0x005274.
extern "C" __value_in_regs Words object_group_004888_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    temp = output[3];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005ea4, text +0x005d24.
extern "C" __value_in_regs Words boxsearch_group_005ea4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005eac, text +0x005d2c.
extern "C" __value_in_regs Words boxsearch_group_005eac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
