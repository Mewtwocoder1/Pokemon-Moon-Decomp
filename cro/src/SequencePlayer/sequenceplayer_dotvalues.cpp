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

// File 0x0058a8, text +0x005728.
extern "C" void resort_dot_5_2_6_0(
    const float *row, float v0, float v1, float v2, float v3, float v4)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v4 + row[2] * v3 + row[3] * v2 + row[4] * v1;
    float x1 = row[5] * v0 + row[6] * v4 + row[7] * v3 + row[8] * v2 + row[9] * v1;
    output_2(x0, x1);
}

// File 0x0058d0, text +0x005750.
extern "C" void resort_dot_8_2_5_0(
    const volatile float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[0] * v4 + row[1] * v3 + row[2] * v2 + row[3] * v1 + row[4] * v0 + row[5] * v7 + row[6] * v6 + row[7] * v5;
    float x1 = row[8] * v4 + row[9] * v3 + row[10] * v2 + row[11] * v1 + row[12] * v0 + row[13] * v7 + row[14] * v6 + row[15] * v5;
    output_2(x0, x1);
}

// File 0x016878, text +0x0166f8.
extern "C" void resort_dot_8_3_4_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[0] * v3 + row[1] * v2 + row[2] * v1 + row[3] * v0 + row[4] * v7 + row[5] * v6 + row[6] * v5 + row[7] * v4;
    float x1 = row[8] * v3 + row[9] * v2 + row[10] * v1 + row[11] * v0 + row[12] * v7 + row[13] * v6 + row[14] * v5 + row[15] * v4;
    float x2 = row[16] * v3 + row[17] * v2 + row[18] * v1 + row[19] * v0 + row[20] * v7 + row[21] * v6 + row[22] * v5 + row[23] * v4;
    output_3(x0, x1, x2);
}
#endif
