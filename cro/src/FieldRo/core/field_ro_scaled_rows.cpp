#ifdef NON_MATCHING
// Accumulate a scaled row into the saved components. Keeping the
// complete row across the callback preserves the neighboring results.
// Only the selected multiply-adds and subtracts enter the image.

// File 0x00f57c, text +0x00f3fc.
extern "C" void field_ro_subtract_product_row_4_scale_14_start_10_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3];
    p0 -= v10 * v14;
    p1 -= v11 * v14;
    p2 -= v12 * v14;
    p3 -= v13 * v14;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x023684, text +0x023504.
extern "C" void field_ro_accumulate_row_3_scale_5_start_1_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 += v1 * v5;
    p1 += v2 * v5;
    p2 += v3 * v5;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x023690, text +0x023510.
extern "C" void field_ro_subtract_product_row_3_scale_7_start_7_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 -= v7 * v7;
    p1 -= v0 * v7;
    p2 -= v1 * v7;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x037f44, text +0x037dc4.
extern "C" void field_ro_accumulate_row_3_scale_1_start_0_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 += v0 * v1;
    p1 += v1 * v1;
    p2 += v2 * v1;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x051010, text +0x050e90.
extern "C" void field_ro_subtract_product_row_2_scale_9_start_10_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    float p0 = prior[0], p1 = prior[1];
    p0 -= v10 * v9;
    p1 -= v11 * v9;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x0570fc, text +0x056f7c.
extern "C" void field_ro_subtract_product_row_2_scale_15_start_2_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14,
    float v15)
{
    float p0 = prior[0], p1 = prior[1];
    p0 -= v2 * v15;
    p1 -= v3 * v15;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x057100, text +0x056f80.
extern "C" void field_ro_accumulate_row_2_scale_10_start_10_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    float p0 = prior[0], p1 = prior[1];
    p0 += v10 * v10;
    p1 += v11 * v10;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x0599a0, text +0x059820.
extern "C" void field_ro_subtract_product_row_3_scale_1_start_5_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 -= v5 * v1;
    p1 -= v6 * v1;
    p2 -= v7 * v1;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x062254, text +0x0620d4.
extern "C" void field_ro_subtract_product_row_2_scale_14_start_2_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14)
{
    float p0 = prior[0], p1 = prior[1];
    p0 -= v2 * v14;
    p1 -= v3 * v14;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x066eac, text +0x066d2c.
extern "C" void field_ro_subtract_product_row_7_scale_9_start_5_reverse_save(
    const float *prior, float *output, void (*advance)(), float *history,
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    p0 -= v9 * v5;
    p1 -= v9 * v6;
    p2 -= v9 * v7;
    p3 -= v9 * v8;
    p4 -= v9 * v9;
    p5 -= v9 * v10;
    p6 -= v9 * v0;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6;
}

// File 0x066ec0, text +0x066d40.
extern "C" void field_ro_subtract_product_row_14_scale_9_start_7_reverse_save(
    const float *prior, float *output, void (*advance)(), float *history,
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    p0 -= v9 * v7;
    p1 -= v9 * v8;
    p2 -= v9 * v9;
    p3 -= v9 * v10;
    p4 -= v9 * v11;
    p5 -= v9 * v12;
    p6 -= v9 * v13;
    p7 -= v9 * v0;
    p8 -= v9 * v1;
    p9 -= v9 * v2;
    p10 -= v9 * v3;
    p11 -= v9 * v4;
    p12 -= v9 * v5;
    p13 -= v9 * v6;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
}

// File 0x066ed0, text +0x066d50.
extern "C" void field_ro_subtract_product_row_4_scale_11_start_5_reverse_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3];
    p0 -= v11 * v5;
    p1 -= v11 * v6;
    p2 -= v11 * v7;
    p3 -= v11 * v8;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x066ef0, text +0x066d70.
extern "C" void field_ro_subtract_product_row_2_scale_8_start_14_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14,
    float v15)
{
    float p0 = prior[0], p1 = prior[1];
    p0 -= v14 * v8;
    p1 -= v15 * v8;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x066f00, text +0x066d80.
extern "C" void field_ro_subtract_product_row_3_scale_10_start_13_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14,
    float v15)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 -= v13 * v10;
    p1 -= v14 * v10;
    p2 -= v15 * v10;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x066f74, text +0x066df4.
extern "C" void field_ro_subtract_product_row_10_scale_7_start_3_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    p0 -= v3 * v7;
    p1 -= v4 * v7;
    p2 -= v5 * v7;
    p3 -= v6 * v7;
    p4 -= v7 * v7;
    p5 -= v8 * v7;
    p6 -= v9 * v7;
    p7 -= v10 * v7;
    p8 -= v11 * v7;
    p9 -= v0 * v7;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
}

// File 0x066f7c, text +0x066dfc.
extern "C" void field_ro_subtract_product_row_12_scale_7_start_4_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    p0 -= v4 * v7;
    p1 -= v5 * v7;
    p2 -= v6 * v7;
    p3 -= v7 * v7;
    p4 -= v8 * v7;
    p5 -= v9 * v7;
    p6 -= v10 * v7;
    p7 -= v11 * v7;
    p8 -= v12 * v7;
    p9 -= v13 * v7;
    p10 -= v14 * v7;
    p11 -= v0 * v7;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11;
}

// File 0x066f80, text +0x066e00.
extern "C" void field_ro_subtract_product_row_13_scale_7_start_11_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float, float, float, float, float, float,
        float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12];
    p0 -= v11 * v7;
    p1 -= v12 * v7;
    p2 -= v0 * v7;
    p3 -= v1 * v7;
    p4 -= v2 * v7;
    p5 -= v3 * v7;
    p6 -= v4 * v7;
    p7 -= v5 * v7;
    p8 -= v6 * v7;
    p9 -= v7 * v7;
    p10 -= v8 * v7;
    p11 -= v9 * v7;
    p12 -= v10 * v7;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12;
}

// File 0x066f88, text +0x066e08.
extern "C" void field_ro_subtract_product_row_12_scale_6_start_3_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float, float, float, float, float, float,
        float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    p0 -= v3 * v6;
    p1 -= v4 * v6;
    p2 -= v5 * v6;
    p3 -= v6 * v6;
    p4 -= v7 * v6;
    p5 -= v8 * v6;
    p6 -= v9 * v6;
    p7 -= v10 * v6;
    p8 -= v11 * v6;
    p9 -= v12 * v6;
    p10 -= v13 * v6;
    p11 -= v14 * v6;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11;
}

// File 0x066fc0, text +0x066e40.
extern "C" void field_ro_subtract_product_row_8_scale_9_start_1_reverse_save(
    const float *prior, float *output, void (*advance)(), float *history,
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    p0 -= v9 * v1;
    p1 -= v9 * v2;
    p2 -= v9 * v3;
    p3 -= v9 * v4;
    p4 -= v9 * v5;
    p5 -= v9 * v6;
    p6 -= v9 * v7;
    p7 -= v9 * v8;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7;
}

// File 0x06700c, text +0x066e8c.
extern "C" void field_ro_subtract_product_row_4_scale_2_start_5_reverse_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3];
    p0 -= v2 * v5;
    p1 -= v2 * v6;
    p2 -= v2 * v7;
    p3 -= v2 * v8;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x070a54, text +0x0708d4.
extern "C" void field_ro_accumulate_row_2_scale_1_start_0_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1)
{
    float p0 = prior[0], p1 = prior[1];
    p0 += v0 * v1;
    p1 += v1 * v1;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x070a60, text +0x0708e0.
extern "C" void field_ro_accumulate_row_2_scale_13_start_12_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13)
{
    float p0 = prior[0], p1 = prior[1];
    p0 += v12 * v13;
    p1 += v13 * v13;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x070a64, text +0x0708e4.
extern "C" void field_ro_accumulate_row_3_scale_14_start_12_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12, float v13, float v14)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    p0 += v12 * v14;
    p1 += v13 * v14;
    p2 += v14 * v14;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2;
}

// File 0x087f08, text +0x087d88.
extern "C" void field_ro_subtract_product_row_2_scale_9_start_11_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11, float v12)
{
    float p0 = prior[0], p1 = prior[1];
    p0 -= v11 * v9;
    p1 -= v12 * v9;
    advance();
    output[0] = p0; output[1] = p1;
}

// File 0x088888, text +0x088708.
extern "C" void field_ro_accumulate_row_8_scale_2_start_3_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    p0 += v3 * v2;
    p1 += v4 * v2;
    p2 += v5 * v2;
    p3 += v6 * v2;
    p4 += v7 * v2;
    p5 += v0 * v2;
    p6 += v1 * v2;
    p7 += v2 * v2;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7;
}

// File 0x088890, text +0x088710.
extern "C" void field_ro_accumulate_row_8_scale_0_start_1_reverse_keep(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    p0 += v0 * v1;
    p1 += v0 * v2;
    p2 += v0 * v3;
    p3 += v0 * v4;
    p4 += v0 * v5;
    p5 += v0 * v6;
    p6 += v0 * v7;
    p7 += v0 * v0;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7;
}
#endif
