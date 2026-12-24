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

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words gts_group_013fa0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved4 = output[0];
    saved5 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001fe8, text +0x001e68.
extern "C" __value_in_regs Words gts_group_001fe8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002044, text +0x001ec4.
extern "C" __value_in_regs Words gts_group_002044_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved4 = output[3];
    saved6 = output[4];
    saved8 = output[5];
    saved9 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002048, text +0x001ec8.
extern "C" __value_in_regs Words gts_group_002048_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved6;
    output[5] = saved8;
    output[6] = saved9;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002054, text +0x001ed4.
extern "C" __value_in_regs Words gts_group_002054_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    temp = output[3];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002718, text +0x002598.
extern "C" __value_in_regs Words gts_group_0070d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a4, text +0x002624.
extern "C" void gts_group_0027a4_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg3;
    output[1] = saved9;
    submit_words(output);
}

// File 0x0027d8, text +0x002658.
extern "C" __value_in_regs Words gts_group_0027d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027f8, text +0x002678.
extern "C" __value_in_regs Words gts_group_0071e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[40] = arg2;
    output[41] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002998, text +0x002818.
extern "C" __value_in_regs Words gts_group_002998_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = saved5;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dc8, text +0x002c48.
extern "C" __value_in_regs Words gts_group_0031c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003200, text +0x003080.
extern "C" __value_in_regs Words gts_group_0190cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003808, text +0x003688.
extern "C" __value_in_regs Words gts_group_01631c_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c3c, text +0x003abc.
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

// File 0x003c4c, text +0x003acc.
extern "C" __value_in_regs Words gts_group_003f8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[16] = saved4;
    output[17] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003c94, text +0x003b14.
extern "C" __value_in_regs Words gts_group_003fd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004954, text +0x0047d4.
extern "C" __value_in_regs Words gts_group_004954_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[14] = saved4;
    output[15] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c70, text +0x004af0.
extern "C" __value_in_regs Words gts_group_004c70_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c7c, text +0x004afc.
extern "C" __value_in_regs Words gts_group_004c7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005484, text +0x005304.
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

// File 0x006074, text +0x005ef4.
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

// File 0x006cfc, text +0x006b7c.
extern "C" __value_in_regs Words gts_group_006cfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d08, text +0x006b88.
extern "C" __value_in_regs Words gts_group_006d08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d3c, text +0x006bbc.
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

// File 0x006d6c, text +0x006bec.
extern "C" __value_in_regs Words gts_group_006d6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved4 = output[3];
    saved8 = output[4];
    saved9 = output[5];
    saved10 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d70, text +0x006bf0.
extern "C" __value_in_regs Words gts_group_006d70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved4;
    output[4] = saved8;
    output[5] = saved9;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d94, text +0x006c14.
extern "C" __value_in_regs Words box_group_00a5ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[19];
    arg1 = output[20];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007950, text +0x0077d0.
extern "C" __value_in_regs Words box_group_00fecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[13];
    arg1 = output[14];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a2c, text +0x0078ac.
extern "C" __value_in_regs Words gts_group_007a2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[14];
    arg1 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a84, text +0x007904.
extern "C" __value_in_regs Words gts_group_007a84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg2 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ab4, text +0x007934.
extern "C" __value_in_regs Words gts_group_007ab4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg1 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007ae4, text +0x007964.
extern "C" __value_in_regs Words gts_group_00c4e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg2 = output[0];
    arg3 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007be4, text +0x007a64.
extern "C" __value_in_regs Words gts_group_007be4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg3;
    output[1] = saved5;
    output[2] = saved6;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007d9c, text +0x007c1c.
extern "C" __value_in_regs Words gts_group_007d9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg0;
    output[1] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007e88, text +0x007d08.
extern "C" __value_in_regs Words gts_group_00c834_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[11];
    arg1 = output[12];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008074, text +0x007ef4.
extern "C" __value_in_regs Words gts_group_00cb2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008078, text +0x007ef8.
extern "C" void gts_group_008078_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[14];
    output[12] = arg0;
    output[13] = arg1;
    submit_words(output);
}

// File 0x0086ac, text +0x00852c.
extern "C" __value_in_regs Words gts_group_0086ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    arg3 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0086b0, text +0x008530.
extern "C" __value_in_regs Words gts_group_0086b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg3;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008874, text +0x0086f4.
extern "C" __value_in_regs Words gts_group_008df8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    arg0 = output[11];
    arg1 = output[12];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0088d0, text +0x008750.
extern "C" void gts_group_0088d0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[32];
    output[30] = arg0;
    output[31] = arg1;
    submit_words(output);
}

// File 0x0088ec, text +0x00876c.
extern "C" void gts_group_0088ec_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[30];
    output[28] = arg2;
    output[29] = arg3;
    submit_words(output);
}

// File 0x008908, text +0x008788.
extern "C" __value_in_regs Words gts_group_008908_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008c54, text +0x008ad4.
extern "C" __value_in_regs Words gts_group_008c54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[9] = arg0;
    output[10] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d34, text +0x008bb4.
extern "C" void gts_group_008d34_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[52];
    output[50] = arg2;
    output[51] = arg3;
    submit_words(output);
}

// File 0x008e90, text +0x008d10.
extern "C" __value_in_regs Words gts_group_008e90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    saved4 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008e98, text +0x008d18.
extern "C" __value_in_regs Words gts_group_008ee8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    saved4 = output[0];
    saved5 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092dc, text +0x00915c.
extern "C" __value_in_regs Words gts_group_0092dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092e4, text +0x009164.
extern "C" __value_in_regs Words gts_group_0092e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a848, text +0x00a6c8.
extern "C" __value_in_regs Words gts_group_00a848_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    saved4 = output[0];
    saved7 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a88c, text +0x00a70c.
extern "C" __value_in_regs Words gts_group_00b93c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[30] = arg0;
    output[31] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a910, text +0x00a790.
extern "C" __value_in_regs Words gts_group_00b9c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a918, text +0x00a798.
extern "C" __value_in_regs Words gts_group_00b9c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00aac4, text +0x00a944.
extern "C" __value_in_regs Words gts_group_00aac4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved4 = output[0];
    saved6 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac30, text +0x00aab0.
extern "C" __value_in_regs Words gts_group_00ac30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg2 = output[18];
    arg3 = output[19];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00acdc, text +0x00ab5c.
extern "C" __value_in_regs Words gts_group_00ad34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[11];
    arg1 = output[12];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00add4, text +0x00ac54.
extern "C" __value_in_regs Words gts_group_01a9bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[18] = saved4;
    output[19] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae70, text +0x00acf0.
extern "C" __value_in_regs Words gts_group_01aa58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[18] = arg0;
    output[19] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bcd0, text +0x00bb50.
extern "C" __value_in_regs Words gts_group_00bcd0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[18];
    arg3 = output[19];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c5dc, text +0x00c45c.
extern "C" __value_in_regs Words gts_group_00c5dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved5;
    output[3] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00c9ac, text +0x00c82c.
extern "C" __value_in_regs Words gts_group_00c9ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[14];
    arg1 = output[15];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf2c, text +0x00cdac.
extern "C" __value_in_regs Words box_group_019fcc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    arg1 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cf6c, text +0x00cdec.
extern "C" __value_in_regs Words gts_group_00cf6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[57];
    arg3 = output[58];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d290, text +0x00d110.
extern "C" __value_in_regs Words gts_group_00d290_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[1] = arg1;
    output[2] = arg2;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d7a0, text +0x00d620.
extern "C" __value_in_regs Words box_group_023bb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg2;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e25c, text +0x00e0dc.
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

// File 0x00e2c4, text +0x00e144.
extern "C" __value_in_regs Words gts_group_00e2c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e498, text +0x00e318.
extern "C" __value_in_regs Words gts_group_00e4f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f128, text +0x00efa8.
extern "C" __value_in_regs Words gts_group_00f128_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[17];
    arg1 = output[18];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f1a4, text +0x00f024.
extern "C" __value_in_regs Words gts_group_00f1a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f204, text +0x00f084.
extern "C" __value_in_regs Words gts_group_00f204_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = saved4;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f210, text +0x00f090.
extern "C" __value_in_regs Words gts_group_00f210_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[13] = arg2;
    output[14] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00f670, text +0x00f4f0.
extern "C" __value_in_regs Words gts_group_00f670_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg1 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbc4, text +0x00fa44.
extern "C" __value_in_regs Words box_group_018444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved6 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fbd8, text +0x00fa58.
extern "C" __value_in_regs Words gts_group_00fbd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc68, text +0x00fae8.
extern "C" __value_in_regs Words gts_group_00fc68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved4 = output[4];
    saved8 = output[5];
    saved10 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc70, text +0x00faf0.
extern "C" __value_in_regs Words gts_group_00fc70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved4;
    output[5] = saved8;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fc78, text +0x00faf8.
extern "C" __value_in_regs Words box_group_004ab8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    temp = output[4];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010454, text +0x0102d4.
extern "C" __value_in_regs Words gts_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0105d0, text +0x010450.
extern "C" __value_in_regs Words gts_group_0105d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved6;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01089c, text +0x01071c.
extern "C" __value_in_regs Words gts_group_01089c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010c54, text +0x010ad4.
extern "C" __value_in_regs Words gts_group_010c54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    saved4 = output[43];
    saved5 = output[44];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d0c, text +0x010b8c.
extern "C" __value_in_regs Words gts_group_011aac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[0] = arg0;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010d5c, text +0x010bdc.
extern "C" __value_in_regs Words gts_group_010d5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[30];
    saved7 = output[31];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010e88, text +0x010d08.
extern "C" __value_in_regs Words gts_group_010e88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[16];
    arg3 = output[17];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01112c, text +0x010fac.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0112a4, text +0x011124.
extern "C" __value_in_regs Words gts_group_0112a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[1] = arg0;
    output[2] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011380, text +0x011200.
extern "C" __value_in_regs Words gts_group_011380_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    saved6 = output[36];
    saved7 = output[37];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011444, text +0x0112c4.
extern "C" __value_in_regs Words gts_group_011444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0119b0, text +0x011830.
extern "C" __value_in_regs Words gts_group_0119b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg2 = output[9];
    arg3 = output[10];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011a64, text +0x0118e4.
extern "C" __value_in_regs Words gts_group_011a64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved4;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013410, text +0x013290.
extern "C" __value_in_regs Words gts_group_013420_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[52] = arg0;
    output[53] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013480, text +0x013300.
extern "C" void box_group_010470_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved7;
    submit_words(output);
}

// File 0x0135dc, text +0x01345c.
extern "C" __value_in_regs Words gts_group_0135dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01360c, text +0x01348c.
extern "C" __value_in_regs Words gts_group_01360c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013aac, text +0x01392c.
extern "C" __value_in_regs Words gts_group_013aac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    saved4 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0146e0, text +0x014560.
extern "C" __value_in_regs Words gts_group_0146e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    output[2] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014f20, text +0x014da0.
extern "C" __value_in_regs Words gts_group_01a474_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = saved4;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x014fe4, text +0x014e64.
extern "C" __value_in_regs Words gts_group_014fe4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = saved5;
    output[3] = saved6;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015318, text +0x015198.
extern "C" __value_in_regs Words gts_group_015318_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    saved6 = output[0];
    temp = output[1];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x015de0, text +0x015c60.
extern "C" __value_in_regs Words gts_group_018d5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[13] = saved4;
    output[14] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0166c4, text +0x016544.
extern "C" __value_in_regs Words gts_group_0166c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016734, text +0x0165b4.
extern "C" __value_in_regs Words gts_group_016734_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0168d8, text +0x016758.
extern "C" __value_in_regs Words gts_group_0168d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016e24, text +0x016ca4.
extern "C" void gts_group_016e24_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[42];
    output[40] = arg0;
    output[41] = arg1;
    submit_words(output);
}

// File 0x01711c, text +0x016f9c.
extern "C" void gts_group_01711c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[46];
    output[44] = arg0;
    output[45] = arg1;
    submit_words(output);
}

// File 0x017120, text +0x016fa0.
extern "C" void gts_group_017120_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[44];
    output[42] = arg2;
    output[43] = arg3;
    submit_words(output);
}

// File 0x0171b4, text +0x017034.
extern "C" __value_in_regs Words gts_group_0171b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01723c, text +0x0170bc.
extern "C" __value_in_regs Words gts_group_01723c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017284, text +0x017104.
extern "C" __value_in_regs Words box_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01742c, text +0x0172ac.
extern "C" void gts_group_01742c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[14];
    output[12] = arg2;
    output[13] = arg3;
    submit_words(output);
}

// File 0x0181f8, text +0x018078.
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

// File 0x018264, text +0x0180e4.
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

// File 0x0182a4, text +0x018124.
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

// File 0x0182b8, text +0x018138.
extern "C" __value_in_regs Words gts_group_0182b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved5;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018634, text +0x0184b4.
extern "C" __value_in_regs Words gts_group_018634_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
