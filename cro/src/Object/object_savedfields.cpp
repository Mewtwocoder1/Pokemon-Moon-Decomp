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

// File 0x004378, text +0x0041f8.
extern "C" void object_member_004378_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[49];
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
    step_components();
    array[48] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x00437c, text +0x0041fc.
extern "C" void object_member_00437c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[50];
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
    step_components();
    array[49] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004380, text +0x004200.
extern "C" void object_member_004380_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[51];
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
    step_components();
    array[50] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004384, text +0x004204.
extern "C" void object_member_004384_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[52];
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
    step_components();
    array[51] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004388, text +0x004208.
extern "C" void object_member_004388_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[53];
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
    step_components();
    array[52] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x00438c, text +0x00420c.
extern "C" void object_member_00438c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[54];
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
    step_components();
    array[53] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004390, text +0x004210.
extern "C" void object_member_004390_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[55];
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
    step_components();
    array[54] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004394, text +0x004214.
extern "C" void object_member_004394_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[56];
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
    step_components();
    array[55] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x004398, text +0x004218.
extern "C" void object_member_004398_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[57];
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
    step_components();
    array[56] = v10;
    read_components(array);
    output_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x0045d4, text +0x004454.
extern "C" void object_member_0045d4_1_0_0(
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
    float v12 = reinterpret_cast<float *>(arg0)[0];
    float v13 = reinterpret_cast<float *>(arg0)[1];
    float v14 = reinterpret_cast<float *>(arg0)[2];
    float v15 = reinterpret_cast<float *>(saved11)[15];
    step_components();
    output_16(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0057f4, text +0x005674.
extern "C" void object_member_0057f4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved6)[64];
    step_components();
    output_5(v0, v1, v2, v3, v4);
}

// File 0x0057f8, text +0x005678.
extern "C" void object_member_0057f8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved6)[65];
    step_components();
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0057fc, text +0x00567c.
extern "C" void object_member_0057fc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved6)[66];
    step_components();
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x005ed8, text +0x005d58.
extern "C" void object_member_005ed8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved4)[80];
    step_components();
    output_2(v0, v1);
}

// File 0x005f0c, text +0x005d8c.
extern "C" void object_member_005f0c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved4)[72];
    step_components();
    output_4(v0, v1, v2, v3);
}

// File 0x005f40, text +0x005dc0.
extern "C" void object_member_005f40_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    float v6 = reinterpret_cast<float *>(saved4)[73];
    step_components();
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x005f74, text +0x005df4.
extern "C" void object_member_005f74_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved4)[74];
    step_components();
    output_5(v0, v1, v2, v3, v4);
}

// File 0x005fd0, text +0x005e50.
extern "C" void object_member_005fd0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    reinterpret_cast<float *>(saved5)[12] = v5;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x007fec, text +0x007e6c.
extern "C" void object_member_0080dc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[2];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    array[1] = v5;
    read_components(array);
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00a820, text +0x00a6a0.
extern "C" void object_member_00a820_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[2];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[0] = v2;
    array[1] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}
#endif
