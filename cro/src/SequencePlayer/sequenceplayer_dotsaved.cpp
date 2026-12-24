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

// File 0x0058d8, text +0x005758.
extern "C" void resort_dot_11_3_8_0(
    const float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    step_components();
    float x0 = row[0] * v5 + row[1] * v6 + row[2] * v7 + row[3] * v4 + row[4] * v3 + row[5] * v2 + row[6] * v1 + row[7] * v0 + row[8] * v10 + row[9] * v9 + row[10] * v8;
    float x1 = row[11] * v5 + row[12] * v6 + row[13] * v7 + row[14] * v4 + row[15] * v3 + row[16] * v2 + row[17] * v1 + row[18] * v0 + row[19] * v10 + row[20] * v9 + row[21] * v8;
    float x2 = row[22] * v5 + row[23] * v6 + row[24] * v7 + row[25] * v4 + row[26] * v3 + row[27] * v2 + row[28] * v1 + row[29] * v0 + row[30] * v10 + row[31] * v9 + row[32] * v8;
    output_3(x0, x1, x2);
}
#endif
