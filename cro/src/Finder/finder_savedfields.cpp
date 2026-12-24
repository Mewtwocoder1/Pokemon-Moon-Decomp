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

// File 0x004cec, text +0x004b6c.
extern "C" void finder_member_004cec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[79];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[78] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x004cf0, text +0x004b70.
extern "C" void finder_member_004cf0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[80];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[79] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x004d04, text +0x004b84.
extern "C" void finder_member_004d04_0_0_0(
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
    float v7 = reinterpret_cast<float *>(saved11)[7];
    float v8 = reinterpret_cast<float *>(saved11)[8];
    float v9 = reinterpret_cast<float *>(saved11)[9];
    float v10 = reinterpret_cast<float *>(saved11)[10];
    float v11 = reinterpret_cast<float *>(saved11)[11];
    float v12 = reinterpret_cast<float *>(saved11)[12];
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[82] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x004d08, text +0x004b88.
extern "C" void finder_member_004d08_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[84];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[83] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x004d1c, text +0x004b9c.
extern "C" void finder_member_004d1c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[79];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = array[78];
    step_components();
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x004d20, text +0x004ba0.
extern "C" void finder_member_004d20_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[80];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = array[79];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x004d28, text +0x004ba8.
extern "C" void finder_member_004d28_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[83];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = array[82];
    step_components();
    output_5(v0, v1, v2, v3, v4);
}

// File 0x004d2c, text +0x004bac.
extern "C" void finder_member_004d2c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[84];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = array[83];
    step_components();
    output_4(v0, v1, v2, v3);
}

// File 0x004d30, text +0x004bb0.
extern "C" void finder_member_004d30_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[85];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = array[84];
    step_components();
    output_2(v0, v1);
}

// File 0x004d44, text +0x004bc4.
extern "C" void finder_member_004d44_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[23];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    array[22] = v5;
    read_components(array);
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x004d50, text +0x004bd0.
extern "C" void finder_member_004d50_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[87];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    array[86] = v5;
    read_components(array);
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x004d54, text +0x004bd4.
extern "C" void finder_member_004d54_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[88];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[87] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x004d80, text +0x004c00.
extern "C" void finder_member_004d80_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[92];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[91] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x004d94, text +0x004c14.
extern "C" void finder_member_004d94_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[94];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[93] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x004dbc, text +0x004c3c.
extern "C" void finder_member_004dbc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[99];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    array[98] = v4;
    read_components(array);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x004dc0, text +0x004c40.
extern "C" void finder_member_004dc0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[100];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    array[99] = v2;
    read_components(array);
    output_3(v0, v1, v2);
}

// File 0x004ddc, text +0x004c5c.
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

// File 0x004df0, text +0x004c70.
extern "C" void finder_member_004df0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[106];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[105] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x004e08, text +0x004c88.
extern "C" void finder_member_004e08_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[110];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    array[109] = v1;
    read_components(array);
    output_2(v0, v1);
}

// File 0x004e7c, text +0x004cfc.
extern "C" void finder_member_004e7c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    reinterpret_cast<float *>(arg0)[12] = v13;
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x004e80, text +0x004d00.
extern "C" void finder_member_004e80_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    reinterpret_cast<float *>(arg0)[13] = v13;
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x005050, text +0x004ed0.
extern "C" void finder_member_0051e0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[1];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[0] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x005054, text +0x004ed4.
extern "C" void finder_member_0051e4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[2];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[1] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x005058, text +0x004ed8.
extern "C" void finder_member_0051e8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[3];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[2] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x00505c, text +0x004edc.
extern "C" void finder_member_0051ec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[4];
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    array[3] = v13;
    read_components(array);
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x005060, text +0x004ee0.
extern "C" void finder_member_005060_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    reinterpret_cast<float *>(saved6)[12] = v13;
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x0051f0, text +0x005070.
extern "C" void finder_member_0051f0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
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
    float v13 = reinterpret_cast<float *>(saved11)[13];
    step_components();
    reinterpret_cast<float *>(saved6)[28] = v13;
    output_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x0055b8, text +0x005438.
extern "C" void finder_member_0055b8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[75];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = array[74];
    step_components();
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x0055c0, text +0x005440.
extern "C" void finder_member_0055c0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[74];
    read_components(array);
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = array[73];
    step_components();
    output_3(v0, v1, v2);
}
#endif
