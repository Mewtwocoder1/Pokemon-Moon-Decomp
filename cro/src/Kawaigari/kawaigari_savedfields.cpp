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
extern "C" void step_components();
extern "C" void read_components(float *);
extern "C" float next_value();
extern "C" float *current_row();
extern "C" void output_1(float);
extern "C" void output_2(float, float);
extern "C" void output_3(float, float, float);
extern "C" void output_4(float, float, float, float);
extern "C" void output_5(float, float, float, float, float);
extern "C" void output_6(float, float, float, float, float, float);
extern "C" void output_7(float, float, float, float, float, float, float);
extern "C" void output_8(float, float, float, float, float, float, float, float);
extern "C" void output_9(float, float, float, float, float, float, float, float, float);
extern "C" void output_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void output_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0024b4, text +0x002334.
extern "C" void kawaigari_member_0024b4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[94];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[93] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x002554, text +0x0023d4.
extern "C" void kawaigari_member_019c2c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[84];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[83] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x002558, text +0x0023d8.
extern "C" void kawaigari_member_0025d8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[85];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[84] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x00255c, text +0x0023dc.
extern "C" void kawaigari_member_0025dc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[86];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[85] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x0025d4, text +0x002454.
extern "C" void kawaigari_member_0025d4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[84];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    array[83] = v4;
    read_components(array);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x00a4a4, text +0x00a324.
extern "C" void kawaigari_member_00bfec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved4)[33] = v1;
    output_2(v0, v1);
}

// File 0x00b774, text +0x00b5f4.
extern "C" void kawaigari_member_00b7f4_0_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved8)[0];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00b778, text +0x00b5f8.
extern "C" void kawaigari_member_00b778_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved8)[2];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00b7f4, text +0x00b674.
extern "C" void kawaigari_member_00b7f4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved8)[0];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00cf78, text +0x00cdf8.
extern "C" void kawaigari_member_00cf78_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[8];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = array[7];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00f9d8, text +0x00f858.
extern "C" void kawaigari_member_01abc4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[5];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[4] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x011790, text +0x011610.
extern "C" void kawaigari_member_011790_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    reinterpret_cast<float *>(saved8)[1] = v2;
    output_3(v0, v1, v2);
}

// File 0x0117a4, text +0x011624.
extern "C" void kawaigari_member_0117a4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved8)[2] = v1;
    output_2(v0, v1);
}

// File 0x014c2c, text +0x014aac.
extern "C" void kawaigari_member_014c2c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[41];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[40] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014c30, text +0x014ab0.
extern "C" void kawaigari_member_014c30_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[42];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[41] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014c34, text +0x014ab4.
extern "C" void kawaigari_member_014c34_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[43];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[42] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014c48, text +0x014ac8.
extern "C" void kawaigari_member_014c48_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[94];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[93] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014c50, text +0x014ad0.
extern "C" void kawaigari_member_014c50_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[95];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[94] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014d78, text +0x014bf8.
extern "C" void kawaigari_member_014d78_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[104];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[103] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x014d7c, text +0x014bfc.
extern "C" void kawaigari_member_01612c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[81];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[80] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014d80, text +0x014c00.
extern "C" void kawaigari_member_014d80_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[82];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[81] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014d84, text +0x014c04.
extern "C" void kawaigari_member_014d84_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[83];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[82] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014d88, text +0x014c08.
extern "C" void kawaigari_member_014d88_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[84];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[83] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x014ea8, text +0x014d28.
extern "C" void kawaigari_member_014ea8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[72];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[71] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014ee8, text +0x014d68.
extern "C" void kawaigari_member_014ee8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[76];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[75] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014ef0, text +0x014d70.
extern "C" void kawaigari_member_014ef0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[110];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    array[109] = v4;
    read_components(array);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x014f34, text +0x014db4.
extern "C" void kawaigari_member_014f34_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[48];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[47] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x014f4c, text +0x014dcc.
extern "C" void kawaigari_member_014f4c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[52];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[51] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x0152a0, text +0x015120.
extern "C" void kawaigari_member_0152a0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved7)[1] = v1;
    output_2(v0, v1);
}

// File 0x01576c, text +0x0155ec.
extern "C" void kawaigari_member_01576c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[86];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    float v8 = reinterpret_cast<float *>(saved11)[8];
    float v9 = reinterpret_cast<float *>(saved11)[9];
    float v10 = reinterpret_cast<float *>(saved11)[10];
    float v11 = reinterpret_cast<float *>(saved11)[11];
    float v12 = reinterpret_cast<float *>(saved11)[12];
    step_components();
    array[85] = v12;
    read_components(array);
    output_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x01577c, text +0x0155fc.
extern "C" void kawaigari_member_01577c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[90];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    float v8 = reinterpret_cast<float *>(saved11)[8];
    float v9 = reinterpret_cast<float *>(saved11)[9];
    float v10 = reinterpret_cast<float *>(saved11)[10];
    float v11 = reinterpret_cast<float *>(saved11)[11];
    float v12 = reinterpret_cast<float *>(saved11)[12];
    step_components();
    array[89] = v12;
    read_components(array);
    output_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x015d74, text +0x015bf4.
extern "C" void kawaigari_member_01609c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[79];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[78] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x015e00, text +0x015c80.
extern "C" void kawaigari_member_016128_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[80];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    array[79] = v4;
    read_components(array);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x015f7c, text +0x015dfc.
extern "C" void kawaigari_member_0162a0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved5)[0] = v0;
    output_1(v0);
}

// File 0x015f80, text +0x015e00.
extern "C" void kawaigari_member_0162a4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved5)[1] = v0;
    output_1(v0);
}

// File 0x015f84, text +0x015e04.
extern "C" void kawaigari_member_0162a8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved5)[2] = v0;
    output_1(v0);
}

// File 0x019960, text +0x0197e0.
extern "C" void kawaigari_member_019960_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[19];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[18] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x019b68, text +0x0199e8.
extern "C" void kawaigari_member_019b68_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    step_components();
    reinterpret_cast<float *>(arg0)[34] = v6;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x019b78, text +0x0199f8.
extern "C" void kawaigari_member_019b78_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    step_components();
    reinterpret_cast<float *>(arg0)[38] = v6;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x019c10, text +0x019a90.
extern "C" void kawaigari_member_019c10_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[81];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[80] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x019c1c, text +0x019a9c.
extern "C" void kawaigari_member_019c1c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[60];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[59] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x019c24, text +0x019aa4.
extern "C" void kawaigari_member_019c24_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[82];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[81] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x019c28, text +0x019aa8.
extern "C" void kawaigari_member_019c28_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[83];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    step_components();
    array[82] = v6;
    read_components(array);
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x01a2fc, text +0x01a17c.
extern "C" void resort_member_011d3c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(arg3)[0];
    float v2 = reinterpret_cast<float *>(arg3)[1];
    float v3 = reinterpret_cast<float *>(arg3)[2];
    step_components();
    output_4(v0, v1, v2, v3);
}

// File 0x01aa64, text +0x01a8e4.
extern "C" void kawaigari_member_01acd8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[9];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[8] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01aa68, text +0x01a8e8.
extern "C" void kawaigari_member_01acdc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[10];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[9] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01abc8, text +0x01aa48.
extern "C" void kawaigari_member_01abc8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[6];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[5] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01ace4, text +0x01ab64.
extern "C" void kawaigari_member_01ace4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[15];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[14] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01ace8, text +0x01ab68.
extern "C" void kawaigari_member_01ace8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[16];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[15] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01acf0, text +0x01ab70.
extern "C" void kawaigari_member_01acf0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[18];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[17] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01acf4, text +0x01ab74.
extern "C" void kawaigari_member_01acf4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[19];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[18] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01acf8, text +0x01ab78.
extern "C" void kawaigari_member_01acf8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[20];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(saved11)[7];
    step_components();
    array[19] = v7;
    read_components(array);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x021e14, text +0x021c94.
extern "C" void kawaigari_member_021e14_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved11)[6];
    float v7 = reinterpret_cast<float *>(arg1)[0];
    step_components();
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}
#endif
