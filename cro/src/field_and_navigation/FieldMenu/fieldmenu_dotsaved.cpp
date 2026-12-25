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

// File 0x006ea8, text +0x006d28.
extern "C" void resort_dot_12_3_11_1(
    const volatile float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    step_components();
    float x0 = row[0] * v8 + row[1] * v9 + row[2] * v10 + row[3] * v7 + row[4] * v6 + row[5] * v5 + row[6] * v4 + row[7] * v3 + row[8] * v2 + row[9] * v1 + row[10] * v0 + row[11] * v11;
    float x1 = row[12] * v8 + row[13] * v9 + row[14] * v10 + row[15] * v7 + row[16] * v6 + row[17] * v5 + row[18] * v4 + row[19] * v3 + row[20] * v2 + row[21] * v1 + row[22] * v0 + row[23] * v11;
    float x2 = row[24] * v8 + row[25] * v9 + row[26] * v10 + row[27] * v7 + row[28] * v6 + row[29] * v5 + row[30] * v4 + row[31] * v3 + row[32] * v2 + row[33] * v1 + row[34] * v0 + row[35] * v11;
    output_3(x0, x1, x2);
    output_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}
#endif
