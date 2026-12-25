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

// File 0x00a2a4, text +0x00a124.
extern "C" void joinfesta_member_00a2a4_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(saved7)[4] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00a2b8, text +0x00a138.
extern "C" void joinfesta_member_00a2b8_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(saved7)[7] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00a2cc, text +0x00a14c.
extern "C" void joinfesta_member_00a2cc_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(saved7)[10] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00a2f8, text +0x00a178.
extern "C" void joinfesta_member_00a2f8_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(arg0)[16] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00a30c, text +0x00a18c.
extern "C" void joinfesta_member_00a30c_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(saved7)[19] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00a580, text +0x00a400.
extern "C" void joinfesta_member_00a580_0_0_0(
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
    reinterpret_cast<float *>(saved4)[62] = v6;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x00a5a4, text +0x00a424.
extern "C" void joinfesta_member_00a5a4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved4)[63] = v1;
    output_2(v0, v1);
}

// File 0x00a5b0, text +0x00a430.
extern "C" void joinfesta_member_00a5b0_0_0_0(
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
    step_components();
    reinterpret_cast<float *>(saved4)[66] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00abd4, text +0x00aa54.
extern "C" void joinfesta_member_00abd4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[3];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[0] = v1;
    array[1] = v2;
    array[2] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x00e1fc, text +0x00e07c.
extern "C" void joinfesta_member_00e1fc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved4)[12];
    step_components();
    output_4(v0, v1, v2, v3);
}
#endif
