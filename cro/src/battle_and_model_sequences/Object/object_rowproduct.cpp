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

// File 0x002e6c, text +0x002cec.
extern "C" void resort_row_products_8_3_1_1(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[7] * v7 + row[6] * v6 + row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[15] * v7 + row[14] * v6 + row[13] * v5 + row[12] * v4 + row[11] * v3 + row[10] * v2 + row[9] * v1 + row[8] * v0;
    float x2 = row[23] * v7 + row[22] * v6 + row[21] * v5 + row[20] * v4 + row[19] * v3 + row[18] * v2 + row[17] * v1 + row[16] * v0;
    output_3(x1, x2, x0);
}

// File 0x002e70, text +0x002cf0.
extern "C" void resort_row_products_8_2_1_0(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[7] * v7 + row[6] * v6 + row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[15] * v7 + row[14] * v6 + row[13] * v5 + row[12] * v4 + row[11] * v3 + row[10] * v2 + row[9] * v1 + row[8] * v0;
    output_2(x0, x1);
}
#endif
