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

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words box_group_001568_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[32] = saved6;
    output[33] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001690, text +0x001510.
extern "C" __value_in_regs Words box_group_001690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved8 = output[44];
    saved9 = output[45];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d74, text +0x001bf4.
extern "C" __value_in_regs Words box_group_001d74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    saved5 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0031fc, text +0x00307c.
extern "C" __value_in_regs Words box_group_0031fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    if (arg2 != arg3) {
        output[63] = arg0;
        output[64] = arg1;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0033a0, text +0x003220.
extern "C" void box_group_0033a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg1;
    output[1] = saved8;
    submit_words(output);
}

// File 0x003c2c, text +0x003aac.
extern "C" void box_group_003c2c_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved4;
    submit_words(output);
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words box_group_004a48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved4 = output[4];
    saved8 = output[5];
    saved11 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a4c, text +0x0048cc.
extern "C" __value_in_regs Words box_group_004a4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved4;
    output[5] = saved8;
    output[6] = saved11;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a5c, text +0x0048dc.
extern "C" __value_in_regs Words box_group_004a5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    arg0 = output[25];
    arg1 = output[26];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ab8, text +0x004938.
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

// File 0x0053c8, text +0x005248.
extern "C" __value_in_regs Words box_group_0053c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0057f0, text +0x005670.
extern "C" __value_in_regs Words box_group_0057f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005898, text +0x005718.
extern "C" __value_in_regs Words box_group_005898_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved5 = output[3];
    saved7 = output[4];
    saved9 = output[5];
    saved10 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00589c, text +0x00571c.
extern "C" __value_in_regs Words box_group_00589c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved5;
    output[4] = saved7;
    output[5] = saved9;
    output[6] = saved10;
    output[7] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e08, text +0x005c88.
extern "C" __value_in_regs Words box_group_005e08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[63];
    arg1 = output[64];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005e74, text +0x005cf4.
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

// File 0x006430, text +0x0062b0.
extern "C" __value_in_regs Words box_group_006430_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    saved5 = output[0];
    saved6 = output[1];
    saved8 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006448, text +0x0062c8.
extern "C" __value_in_regs Words box_group_006448_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0069c0, text +0x006840.
extern "C" __value_in_regs Words box_group_0069c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg3;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007138, text +0x006fb8.
extern "C" __value_in_regs Words box_group_01d66c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[4];
    arg3 = output[5];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007814, text +0x007694.
extern "C" __value_in_regs Words box_group_007814_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg1;
    output[1] = arg3;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007820, text +0x0076a0.
extern "C" __value_in_regs Words box_group_007820_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = saved5;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd0, text +0x007c50.
extern "C" __value_in_regs Words box_group_01d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg3;
    output[1] = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007de0, text +0x007c60.
extern "C" __value_in_regs Words box_group_016940_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[52];
    arg3 = output[53];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009dbc, text +0x009c3c.
extern "C" __value_in_regs Words box_group_009dbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[51];
    arg1 = output[52];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a590, text +0x00a410.
extern "C" __value_in_regs Words box_group_00a590_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = arg3;
    output[2] = saved8;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5c4, text +0x00a444.
extern "C" __value_in_regs Words box_group_00a5c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a5ec, text +0x00a46c.
extern "C" __value_in_regs Words box_group_00a5ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned *output = frame.slots;
    arg0 = output[19];
    arg1 = output[20];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a64c, text +0x00a4cc.
extern "C" __value_in_regs Words box_group_00a64c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00abf4, text +0x00aa74.
extern "C" __value_in_regs Words box_group_00abf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg2;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ac04, text +0x00aa84.
extern "C" void box_group_00ac04_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved5;
    submit_words(output);
}

// File 0x00ac0c, text +0x00aa8c.
extern "C" __value_in_regs Words box_group_00ac0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(temp);
    output[0] = arg0;
    output[1] = saved5;
    output[2] = saved7;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ad74, text +0x00abf4.
extern "C" __value_in_regs Words box_group_00ad74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[35] = saved4;
    output[36] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00ae24, text +0x00aca4.
extern "C" __value_in_regs Words box_group_00ae24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[36] = arg2;
    output[37] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00cdfc, text +0x00cc7c.
extern "C" __value_in_regs Words box_group_00cf5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[40];
    arg3 = output[41];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dd80, text +0x00dc00.
extern "C" __value_in_regs Words box_group_00f780_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[0];
    arg2 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfc0, text +0x00de40.
extern "C" __value_in_regs Words box_group_00dfc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[10];
    arg3 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00dfcc, text +0x00de4c.
extern "C" void box_group_00dfcc_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[1] = arg2;
    output[2] = arg3;
    submit_words(output);
}

// File 0x00e078, text +0x00def8.
extern "C" __value_in_regs Words box_group_00fa50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[10];
    arg1 = output[11];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e664, text +0x00e4e4.
extern "C" __value_in_regs Words box_group_00e820_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[42];
    arg3 = output[43];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00fecc, text +0x00fd4c.
extern "C" __value_in_regs Words box_group_00fecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg0 = output[13];
    arg1 = output[14];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010418, text +0x010298.
extern "C" void box_group_010418_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[17];
    output[15] = arg2;
    output[16] = arg3;
    submit_words(output);
}

// File 0x010454, text +0x0102d4.
extern "C" __value_in_regs Words box_group_010454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = arg0;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x010470, text +0x0102f0.
extern "C" void box_group_010470_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = arg2;
    output[1] = saved7;
    submit_words(output);
}

// File 0x010474, text +0x0102f4.
extern "C" __value_in_regs Words box_group_010474_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    output[0] = arg1;
    output[1] = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x011484, text +0x011304.
extern "C" __value_in_regs Words box_group_011484_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg1 = output[0];
    arg2 = output[1];
    arg3 = output[2];
    saved5 = output[3];
    saved6 = output[4];
    saved7 = output[5];
    saved8 = output[6];
    temp = output[7];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0118f0, text +0x011770.
extern "C" __value_in_regs Words box_group_0118f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved9;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012184, text +0x012004.
extern "C" __value_in_regs Words box_group_022dd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    output[45] = arg0;
    output[46] = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013250, text +0x0130d0.
extern "C" __value_in_regs Words box_group_01e3e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[13];
    arg1 = output[14];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013318, text +0x013198.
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

// File 0x01331c, text +0x01319c.
extern "C" __value_in_regs Words box_group_021644_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved8;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0138d4, text +0x013754.
extern "C" __value_in_regs Words box_group_0138d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c78, text +0x013af8.
extern "C" __value_in_regs Words box_group_013c78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved5;
    output[1] = saved6;
    output[2] = saved7;
    output[3] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013c98, text +0x013b18.
extern "C" __value_in_regs Words box_group_013c98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    saved5 = output[0];
    saved9 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013d48, text +0x013bc8.
extern "C" __value_in_regs Words box_group_013d48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved6;
    output[1] = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013de8, text +0x013c68.
extern "C" __value_in_regs Words box_group_01a29c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    arg0 = output[0];
    arg1 = output[1];
    arg3 = output[2];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x013dec, text +0x013c6c.
extern "C" void box_group_01a2a0_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[3];
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg3;
    submit_words(output);
}

// File 0x014cf0, text +0x014b70.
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

// File 0x0150fc, text +0x014f7c.
extern "C" __value_in_regs Words box_group_01e5e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved5);
    arg0 = output[7];
    arg1 = output[8];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0151bc, text +0x01503c.
extern "C" __value_in_regs Words box_group_0151bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved10);
    output[0] = saved7;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x016824, text +0x0166a4.
extern "C" __value_in_regs Words box_group_016824_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[5] = arg2;
    output[6] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x017830, text +0x0176b0.
extern "C" __value_in_regs Words box_group_01798c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved8);
    output[0] = arg1;
    output[1] = arg2;
    output[2] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018280, text +0x018100.
extern "C" __value_in_regs Words box_group_018280_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[7] = arg2;
    output[8] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018444, text +0x0182c4.
extern "C" __value_in_regs Words box_group_018444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    saved6 = output[0];
    saved8 = output[1];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x018b14, text +0x018994.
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

// File 0x019fcc, text +0x019e4c.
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

// File 0x01a968, text +0x01a7e8.
extern "C" __value_in_regs Words box_group_01a968_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg0;
    output[1] = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01aa60, text +0x01a8e0.
extern "C" __value_in_regs Words box_group_01aa60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    if (arg2 != arg3) {
        output[37] = arg0;
        output[38] = arg1;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b230, text +0x01b0b0.
extern "C" void box_group_01b230_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[28];
    output[26] = arg0;
    output[27] = arg1;
    submit_words(output);
}

// File 0x01b6c8, text +0x01b548.
extern "C" __value_in_regs Words box_group_01b6c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[37];
    arg3 = output[38];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01b75c, text +0x01b5dc.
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

// File 0x01d4d4, text +0x01d354.
extern "C" __value_in_regs Words box_group_01d4d4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg3;
    output[1] = saved5;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d4e4, text +0x01d364.
extern "C" __value_in_regs Words box_group_01d4e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg2;
    output[1] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d68c, text +0x01d50c.
extern "C" __value_in_regs Words box_group_01d68c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved6);
    output[0] = arg1;
    output[1] = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d738, text +0x01d5b8.
extern "C" __value_in_regs Words box_group_01d738_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    saved4 = output[0];
    saved5 = output[1];
    temp = output[2];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d73c, text +0x01d5bc.
extern "C" __value_in_regs Words box_group_01d73c_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    *reinterpret_cast<volatile unsigned *>(saved11) = temp;
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved7;
    output[2] = saved8;
    output[3] = saved9;
    output[4] = saved10;
    output[5] = saved11;
    output[6] = other;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01d750, text +0x01d5d0.
extern "C" __value_in_regs Words box_group_01d750_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved4;
    output[1] = saved5;
    output[2] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e048, text +0x01dec8.
extern "C" __value_in_regs Words box_group_01e048_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved4);
    arg2 = output[0];
    arg3 = output[1];
    saved5 = output[2];
    saved6 = output[3];
    saved7 = output[4];
    saved8 = output[5];
    temp = output[6];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e054, text +0x01ded4.
extern "C" __value_in_regs Words box_group_01e054_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = arg2;
    output[1] = arg3;
    output[2] = saved5;
    output[3] = saved6;
    output[4] = saved7;
    output[5] = saved8;
    output[6] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e2f8, text +0x01e178.
extern "C" void box_group_01e2f8_2(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[19];
    output[17] = arg0;
    output[18] = arg1;
    submit_words(output);
}

// File 0x01e4dc, text +0x01e35c.
extern "C" __value_in_regs Words box_group_01e4dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg2);
    output[0] = saved5;
    output[1] = saved9;
    output[2] = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6c4, text +0x01e544.
extern "C" __value_in_regs Words box_group_01e6c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned output[2];
    output[0] = saved5;
    output[1] = saved10;
    submit_words(output);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x01e6d0, text +0x01e550.
extern "C" __value_in_regs Words box_group_01e6d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    output[0] = saved7;
    output[1] = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021cc0, text +0x021b40.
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

// File 0x021cf4, text +0x021b74.
extern "C" __value_in_regs Words box_group_021cf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg1);
    output[0] = saved5;
    output[1] = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021d20, text +0x021ba0.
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

// File 0x022448, text +0x0222c8.
extern "C" __value_in_regs Words box_group_022448_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    temp = output[4];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0224cc, text +0x02234c.
extern "C" __value_in_regs Words box_group_0224cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved11);
    arg0 = output[0];
    arg1 = output[1];
    arg2 = output[2];
    arg3 = output[3];
    saved5 = output[4];
    temp = output[5];
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0224d0, text +0x022350.
extern "C" __value_in_regs Words box_group_0224d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(other);
    output[0] = arg0;
    output[1] = arg1;
    output[2] = arg2;
    output[3] = arg3;
    output[4] = saved5;
    output[5] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    *reinterpret_cast<volatile unsigned *>(saved9) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023bb0, text +0x023a30.
extern "C" __value_in_regs Words box_group_023bb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved9);
    output[0] = arg2;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x023df8, text +0x023c78.
extern "C" __value_in_regs Words box_group_023df8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg0);
    output[0] = saved6;
    output[1] = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0253dc, text +0x02525c.
extern "C" __value_in_regs Words box_group_0253dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned *output = reinterpret_cast<unsigned *>(arg3);
    arg0 = output[2];
    arg1 = output[3];
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x025980, text +0x025800.
extern "C" __value_in_regs Words box_group_025980_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    unsigned *output = reinterpret_cast<unsigned *>(saved7);
    output[0] = arg0;
    output[1] = arg2;
    output[2] = arg3;
    output[3] = temp;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
