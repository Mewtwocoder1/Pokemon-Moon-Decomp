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

// File 0x011808, text +0x011688.
extern "C" void resort_dot_9_4_8_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    step_components();
    float x0 = row[0] * v5 + row[1] * v6 + row[2] * v7 + row[3] * v4 + row[4] * v3 + row[5] * v2 + row[6] * v1 + row[7] * v0 + row[8] * v8;
    float x1 = row[9] * v5 + row[10] * v6 + row[11] * v7 + row[12] * v4 + row[13] * v3 + row[14] * v2 + row[15] * v1 + row[16] * v0 + row[17] * v8;
    float x2 = row[18] * v5 + row[19] * v6 + row[20] * v7 + row[21] * v4 + row[22] * v3 + row[23] * v2 + row[24] * v1 + row[25] * v0 + row[26] * v8;
    float x3 = row[27] * v5 + row[28] * v6 + row[29] * v7 + row[30] * v4 + row[31] * v3 + row[32] * v2 + row[33] * v1 + row[34] * v0 + row[35] * v8;
    output_4(x0, x1, x2, x3);
}

// File 0x0156e0, text +0x015560.
extern "C" void resort_dot_10_5_12_1(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    step_components();
    float x0 = row[0] * v4 + row[1] * v3 + row[2] * v2 + row[3] * v5 + row[4] * v6 + row[5] * v7 + row[6] * v8 + row[7] * v9 + row[8] * v0 + row[9] * v1;
    float x1 = row[10] * v4 + row[11] * v3 + row[12] * v2 + row[13] * v5 + row[14] * v6 + row[15] * v7 + row[16] * v8 + row[17] * v9 + row[18] * v0 + row[19] * v1;
    float x2 = row[20] * v4 + row[21] * v3 + row[22] * v2 + row[23] * v5 + row[24] * v6 + row[25] * v7 + row[26] * v8 + row[27] * v9 + row[28] * v0 + row[29] * v1;
    float x3 = row[30] * v4 + row[31] * v3 + row[32] * v2 + row[33] * v5 + row[34] * v6 + row[35] * v7 + row[36] * v8 + row[37] * v9 + row[38] * v0 + row[39] * v1;
    float x4 = row[40] * v4 + row[41] * v3 + row[42] * v2 + row[43] * v5 + row[44] * v6 + row[45] * v7 + row[46] * v8 + row[47] * v9 + row[48] * v0 + row[49] * v1;
    output_5(x0, x1, x2, x3, x4);
    output_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x01a5b4, text +0x01a434.
extern "C" void resort_dot_11_3_8_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    step_components();
    float x0 = row[0] * v5 + row[1] * v6 + row[2] * v7 + row[3] * v4 + row[4] * v3 + row[5] * v2 + row[6] * v1 + row[7] * v0 + row[8] * v10 + row[9] * v9 + row[10] * v8;
    float x1 = row[11] * v5 + row[12] * v6 + row[13] * v7 + row[14] * v4 + row[15] * v3 + row[16] * v2 + row[17] * v1 + row[18] * v0 + row[19] * v10 + row[20] * v9 + row[21] * v8;
    float x2 = row[22] * v5 + row[23] * v6 + row[24] * v7 + row[25] * v4 + row[26] * v3 + row[27] * v2 + row[28] * v1 + row[29] * v0 + row[30] * v10 + row[31] * v9 + row[32] * v8;
    output_3(x0, x1, x2);
}

// File 0x021f0c, text +0x021d8c.
extern "C" void resort_dot_9_4_10_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    step_components();
    float x0 = row[0] * v7 + row[1] * v8 + row[2] * v0 + row[3] * v6 + row[4] * v5 + row[5] * v4 + row[6] * v3 + row[7] * v2 + row[8] * v1;
    float x1 = row[9] * v7 + row[10] * v8 + row[11] * v0 + row[12] * v6 + row[13] * v5 + row[14] * v4 + row[15] * v3 + row[16] * v2 + row[17] * v1;
    float x2 = row[18] * v7 + row[19] * v8 + row[20] * v0 + row[21] * v6 + row[22] * v5 + row[23] * v4 + row[24] * v3 + row[25] * v2 + row[26] * v1;
    float x3 = row[27] * v7 + row[28] * v8 + row[29] * v0 + row[30] * v6 + row[31] * v5 + row[32] * v4 + row[33] * v3 + row[34] * v2 + row[35] * v1;
    output_4(x0, x1, x2, x3);
}
#endif
