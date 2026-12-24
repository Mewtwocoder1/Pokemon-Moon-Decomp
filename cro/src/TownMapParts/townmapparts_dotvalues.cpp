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

// File 0x002e78, text +0x002cf8.
extern "C" void resort_dot_10_3_4_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    step_components();
    float x0 = row[0] * v3 + row[1] * v2 + row[2] * v1 + row[3] * v0 + row[4] * v9 + row[5] * v8 + row[6] * v7 + row[7] * v6 + row[8] * v5 + row[9] * v4;
    float x1 = row[10] * v3 + row[11] * v2 + row[12] * v1 + row[13] * v0 + row[14] * v9 + row[15] * v8 + row[16] * v7 + row[17] * v6 + row[18] * v5 + row[19] * v4;
    float x2 = row[20] * v3 + row[21] * v2 + row[22] * v1 + row[23] * v0 + row[24] * v9 + row[25] * v8 + row[26] * v7 + row[27] * v6 + row[28] * v5 + row[29] * v4;
    output_3(x0, x1, x2);
}

// File 0x002f38, text +0x002db8.
extern "C" void resort_dot_10_3_1_0(
    const volatile float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    step_components();
    float x0 = row[0] * v1 + row[1] * v2 + row[2] * v3 + row[3] * v4 + row[4] * v5 + row[5] * v6 + row[6] * v7 + row[7] * v8 + row[8] * v9 + row[9] * v0;
    float x1 = row[10] * v1 + row[11] * v2 + row[12] * v3 + row[13] * v4 + row[14] * v5 + row[15] * v6 + row[16] * v7 + row[17] * v8 + row[18] * v9 + row[19] * v0;
    float x2 = row[20] * v1 + row[21] * v2 + row[22] * v3 + row[23] * v4 + row[24] * v5 + row[25] * v6 + row[26] * v7 + row[27] * v8 + row[28] * v9 + row[29] * v0;
    output_3(x0, x1, x2);
}
#endif
