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

// File 0x00ee60, text +0x00ece0.
extern "C" void resort_row_products_6_4_1_0(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5)
{
    step_components();
    float x0 = row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[11] * v5 + row[10] * v4 + row[9] * v3 + row[8] * v2 + row[7] * v1 + row[6] * v0;
    float x2 = row[17] * v5 + row[16] * v4 + row[15] * v3 + row[14] * v2 + row[13] * v1 + row[12] * v0;
    float x3 = row[23] * v5 + row[22] * v4 + row[21] * v3 + row[20] * v2 + row[19] * v1 + row[18] * v0;
    output_4(x0, x1, x2, x3);
}

// File 0x00ee70, text +0x00ecf0.
extern "C" void resort_row_products_4_4_0_0(
    float *row, float v0, float v1, float v2, float v3)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3;
    float x1 = row[4] * v0 + row[5] * v1 + row[6] * v2 + row[7] * v3;
    float x2 = row[8] * v0 + row[9] * v1 + row[10] * v2 + row[11] * v3;
    float x3 = row[12] * v0 + row[13] * v1 + row[14] * v2 + row[15] * v3;
    output_4(x0, x1, x2, x3);
}

// File 0x00ee80, text +0x00ed00.
extern "C" void resort_row_products_5_4_0_3(
    float *row, float v0, float v1, float v2, float v3, float v4)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3 + row[4] * v4;
    float x1 = row[5] * v0 + row[6] * v1 + row[7] * v2 + row[8] * v3 + row[9] * v4;
    float x2 = row[10] * v0 + row[11] * v1 + row[12] * v2 + row[13] * v3 + row[14] * v4;
    float x3 = row[15] * v0 + row[16] * v1 + row[17] * v2 + row[18] * v3 + row[19] * v4;
    output_4(x3, x0, x1, x2);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x00ee84, text +0x00ed04.
extern "C" void resort_row_products_6_4_1_4(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5)
{
    step_components();
    float x0 = row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[11] * v5 + row[10] * v4 + row[9] * v3 + row[8] * v2 + row[7] * v1 + row[6] * v0;
    float x2 = row[17] * v5 + row[16] * v4 + row[15] * v3 + row[14] * v2 + row[13] * v1 + row[12] * v0;
    float x3 = row[23] * v5 + row[22] * v4 + row[21] * v3 + row[20] * v2 + row[19] * v1 + row[18] * v0;
    row[0] = x0;
    row[1] = x1;
    row[2] = x2;
    row[3] = x3;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00fe60, text +0x00fce0.
extern "C" void resort_row_products_4_3_0_0(
    float *row, float v0, float v1, float v2, float v3)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3;
    float x1 = row[4] * v0 + row[5] * v1 + row[6] * v2 + row[7] * v3;
    float x2 = row[8] * v0 + row[9] * v1 + row[10] * v2 + row[11] * v3;
    output_3(x0, x1, x2);
}

// File 0x0156dc, text +0x01555c.
extern "C" void resort_row_products_8_2_1_2(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[7] * v7 + row[6] * v6 + row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[15] * v7 + row[14] * v6 + row[13] * v5 + row[12] * v4 + row[11] * v3 + row[10] * v2 + row[9] * v1 + row[8] * v0;
    output_2(x0, x1);
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x0156ec, text +0x01556c.
extern "C" void resort_row_products_5_3_0_0(
    float *row, float v0, float v1, float v2, float v3, float v4)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3 + row[4] * v4;
    float x1 = row[5] * v0 + row[6] * v1 + row[7] * v2 + row[8] * v3 + row[9] * v4;
    float x2 = row[10] * v0 + row[11] * v1 + row[12] * v2 + row[13] * v3 + row[14] * v4;
    output_3(x0, x1, x2);
}

// File 0x0156f0, text +0x015570.
extern "C" void resort_row_products_8_2_1_1(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    float x0 = row[7] * v7 + row[6] * v6 + row[5] * v5 + row[4] * v4 + row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[15] * v7 + row[14] * v6 + row[13] * v5 + row[12] * v4 + row[11] * v3 + row[10] * v2 + row[9] * v1 + row[8] * v0;
    output_2(x1, x0);
}

// File 0x0156fc, text +0x01557c.
extern "C" void resort_row_products_4_3_0_3(
    float *row, float v0, float v1, float v2, float v3)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3;
    float x1 = row[4] * v0 + row[5] * v1 + row[6] * v2 + row[7] * v3;
    float x2 = row[8] * v0 + row[9] * v1 + row[10] * v2 + row[11] * v3;
    output_3(x0, x1, x2);
    output_4(v0, v1, v2, v3);
}

// File 0x015700, text +0x015580.
extern "C" void resort_row_products_4_4_1_3(
    float *row, float v0, float v1, float v2, float v3)
{
    step_components();
    float x0 = row[3] * v3 + row[2] * v2 + row[1] * v1 + row[0] * v0;
    float x1 = row[7] * v3 + row[6] * v2 + row[5] * v1 + row[4] * v0;
    float x2 = row[11] * v3 + row[10] * v2 + row[9] * v1 + row[8] * v0;
    float x3 = row[15] * v3 + row[14] * v2 + row[13] * v1 + row[12] * v0;
    output_4(x3, x0, x1, x2);
    output_4(v0, v1, v2, v3);
}

// File 0x01a5a4, text +0x01a424.
extern "C" void resort_row_products_6_3_0_0(
    float *row, float v0, float v1, float v2, float v3, float v4, float v5)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3 + row[4] * v4 + row[5] * v5;
    float x1 = row[6] * v0 + row[7] * v1 + row[8] * v2 + row[9] * v3 + row[10] * v4 + row[11] * v5;
    float x2 = row[12] * v0 + row[13] * v1 + row[14] * v2 + row[15] * v3 + row[16] * v4 + row[17] * v5;
    output_3(x0, x1, x2);
}

// File 0x01a5c8, text +0x01a448.
extern "C" void resort_row_products_4_2_0_2(
    float *row, float v0, float v1, float v2, float v3)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3;
    float x1 = row[4] * v0 + row[5] * v1 + row[6] * v2 + row[7] * v3;
    output_2(x0, x1);
    output_4(v0, v1, v2, v3);
}

// File 0x01a5d0, text +0x01a450.
extern "C" void resort_row_products_5_3_0_2(
    float *row, float v0, float v1, float v2, float v3, float v4)
{
    step_components();
    float x0 = row[0] * v0 + row[1] * v1 + row[2] * v2 + row[3] * v3 + row[4] * v4;
    float x1 = row[5] * v0 + row[6] * v1 + row[7] * v2 + row[8] * v3 + row[9] * v4;
    float x2 = row[10] * v0 + row[11] * v1 + row[12] * v2 + row[13] * v3 + row[14] * v4;
    output_3(x2, x0, x1);
    output_5(v0, v1, v2, v3, v4);
}
#endif
