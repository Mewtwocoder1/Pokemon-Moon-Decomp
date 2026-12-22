#ifdef NON_MATCHING
// Keep row components across the callback and apply the current
// sample to the saved row. Only the specified arithmetic is placed.

// File 0x0072e0, text +0x007160.
extern "C" void field_ro_accumulate_row_at_0072e0_pair(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p15 * v11;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p8 * v8;
    const float q9 = p9 + p9 * v9;
    const float q10 = p10 + p10 * v10;
    const float q11 = p11 + p11 * v11;
    const float q12 = p12 + p12 * v0;
    const float q13 = p13 + p13 * v1;
    const float q14 = p14 + p14 * v2;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = p15;
}

// File 0x0072f4, text +0x007174.
extern "C" void field_ro_accumulate_row_at_0072f4_direct(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p15 * v11;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p8 * v8;
    const float q9 = p9 + p9 * v9;
    const float q10 = p10 + p10 * v10;
    const float q11 = p11 + p11 * v11;
    const float q12 = p12 + p12 * v0;
    const float q13 = p13 + p13 * v1;
    const float q14 = p14 + p14 * v2;
    const float q15 = p15 + p15 * v3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x0072f8, text +0x007178.
extern "C" void field_ro_accumulate_row_at_0072f8_direct_inverted(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float q0 = p0 + v0 * p0;
    const float q1 = p1 + v1 * p1;
    const float q2 = p2 + v11 * p14;
    const float q3 = p3 + v3 * p3;
    const float q4 = p4 + v4 * p4;
    const float q5 = p5 + v5 * p5;
    const float q6 = p6 + v6 * p6;
    const float q7 = p7 + v7 * p7;
    const float q8 = p8 + v8 * p8;
    const float q9 = p9 + v9 * p9;
    const float q10 = p10 + v10 * p10;
    const float q11 = p11 + v11 * p11;
    const float q12 = p12 + v0 * p12;
    const float q13 = p13 + v1 * p13;
    const float q14 = p14 + v2 * p14;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x007790, text +0x007610.
extern "C" void field_ro_subtract_product_row_at_007790_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float q0 = p0 - p0 * v0;
    const float q1 = p1 - p1 * v1;
    const float q2 = p2 - p2 * v2;
    const float q3 = p3 - p3 * v3;
    const float q4 = p4 - p4 * v0;
    const float q5 = p5 - p5 * v1;
    const float q6 = p6 - p6 * v2;
    const float q7 = p7 - p7 * v3;
    const float q8 = p8 - p8 * v0;
    const float q9 = p9 - v3 * p11;
    advance(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = p10; output[11] = p11;
}

// File 0x007870, text +0x0076f0.
extern "C" void field_ro_subtract_product_row_at_007870_direct(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float q0 = p0 - p0 * v0;
    const float q1 = p1 - p1 * v1;
    const float q2 = p2 - p2 * v0;
    const float q3 = p3 - p3 * v1;
    const float q4 = p4 - p4 * v0;
    const float q5 = p5 - p5 * v1;
    const float q6 = p6 - p6 * v0;
    const float q7 = p7 - p7 * v1;
    const float q8 = p8 - p8 * v0;
    const float q9 = p9 - p9 * v1;
    const float q10 = p10 - p10 * v0;
    const float q11 = p11 - p11 * v1;
    const float q12 = p12 - p12 * v0;
    const float q13 = p13 - p13 * v1;
    const float q14 = p14 - v1 * p0;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x01a01c, text +0x019e9c.
extern "C" void field_ro_scale_row_at_01a01c_pair_inverted(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float q0 = v0 * p0;
    const float q1 = v1 * p1;
    const float q2 = v2 * p2;
    const float q3 = v3 * p3;
    const float q5 = v1 * p5;
    const float q6 = v2 * p6;
    const float q7 = v3 * p7;
    const float q8 = v0 * p8;
    const float q9 = v1 * p9;
    const float q10 = v2 * p10;
    const float q11 = v3 * p11;
    const float q12 = v0 * p12;
    const float q13 = v1 * p13;
    const float q14 = v3 * p4;
    advance(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = p4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x01bf0c, text +0x01bd8c.
extern "C" void field_ro_accumulate_row_at_01bf0c_snapshot(
    const float *prior, float *output, float *history,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p5 * v5;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p15 * v11;
    const float q9 = p9 + p9 * v9;
    const float q10 = p10 + p10 * v10;
    const float q11 = p11 + p11 * v11;
    const float q12 = p12 + p12 * v0;
    const float q13 = p13 + p13 * v1;
    const float q14 = p14 + p14 * v2;
    const float q15 = p15 + p15 * v3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x01bf64, text +0x01bde4.
extern "C" void field_ro_accumulate_row_at_01bf64_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p15 * v11;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = p14; output[15] = p15;
}

// File 0x01bf7c, text +0x01bdfc.
extern "C" void field_ro_accumulate_row_at_01bf7c_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p14 * v11;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = p14;
}

// File 0x01bf80, text +0x01be00.
extern "C" void field_ro_accumulate_row_at_01bf80_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p5 * v5;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p15 * v11;
    advance(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = p14; output[15] = p15;
}

// File 0x0347fc, text +0x03467c.
extern "C" void field_ro_scale_row_at_0347fc_before(
    const float *prior, float *output, float *history,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0; history[12] = v1; history[13] = v2;
    history[14] = v3; history[15] = v4;
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v3;
    const float q4 = v4 * p11;
    const float q5 = p5 * v0;
    const float q6 = p6 * v1;
    const float q7 = p7 * v2;
    const float q8 = p8 * v3;
    const float q9 = p9 * v4;
    const float q10 = p10 * v0;
    const float q11 = p11 * v1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x03700c, text +0x036e8c.
extern "C" void field_ro_scale_row_at_03700c_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v3;
    const float q4 = p4 * v0;
    const float q5 = p5 * v1;
    const float q6 = p6 * v2;
    const float q7 = p7 * v3;
    const float q8 = p8 * v0;
    const float q9 = p9 * v1;
    const float q10 = p10 * v2;
    const float q11 = p11 * v3;
    const float q12 = p12 * v0;
    const float q13 = p13 * v1;
    const float q14 = p14 * v2;
    const float q15 = p5 * v3;
    advance(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x03cd40, text +0x03cbc0.
extern "C" void field_ro_scale_row_at_03cd40_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p4 * v1;
    advance(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = p3; output[4] = p4;
}

// File 0x04fd80, text +0x04fc00.
extern "C" void field_ro_scale_row_at_04fd80_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v0;
    const float q3 = p5 * v1;
    advance(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = p4;
    output[5] = p5;
}

// File 0x051000, text +0x050e80.
extern "C" void field_ro_accumulate_row_at_051000_before(
    const float *prior, float *output, float *history,
    void (*advance)(),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2; history[9] = v3;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v0;
    const float q5 = p5 + p5 * v1;
    const float q6 = p6 + p6 * v2;
    const float q7 = p7 + v3 * p6;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x059a30, text +0x0598b0.
extern "C" void field_ro_accumulate_row_at_059a30_adjust(
    const float *prior, float *output, float *history,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p5 * v5;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p15 * v11;
    const float q9 = p9 + p9 * v9;
    const float q10 = p10 + p10 * v10;
    const float q11 = p11 + p11 * v11;
    const float q12 = p12 + p12 * v0;
    const float q13 = p13 + p13 * v1;
    const float q14 = p14 + p14 * v2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = p15;
}

// File 0x066eec, text +0x066d6c.
extern "C" void field_ro_accumulate_row_at_066eec_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    const float q0 = p0 + v7 * p2;
    advance(v0, v1, v2, v3, v4, v5, v6, v7);
    output[0] = q0; output[1] = p1; output[2] = p2;
}

// File 0x066f08, text +0x066d88.
extern "C" void field_ro_subtract_product_row_at_066f08_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float q0 = p0 - v4 * p3;
    advance(v0, v1, v2, v3, v4);
    output[0] = q0; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x066f0c, text +0x066d8c.
extern "C" void field_ro_subtract_product_row_at_066f0c_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    const float q0 = p0 - v7 * p2;
    advance(v0, v1, v2, v3, v4, v5, v6, v7);
    output[0] = q0; output[1] = p1; output[2] = p2;
}

// File 0x066f40, text +0x066dc0.
extern "C" void field_ro_accumulate_row_at_066f40_snapshot(
    const float *prior, float *output, float *history,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6, float v7, float v8, float v9,
    float v10, float v11)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p14 * v11;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v4;
    const float q5 = p5 + p5 * v5;
    const float q6 = p6 + p6 * v6;
    const float q7 = p7 + p7 * v7;
    const float q8 = p8 + p8 * v8;
    const float q9 = p9 + p9 * v9;
    const float q10 = p10 + p10 * v10;
    const float q11 = p11 + p11 * v11;
    const float q12 = p12 + p12 * v0;
    const float q13 = p13 + p13 * v1;
    const float q14 = p14 + p14 * v2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x066fd8, text +0x066e58.
extern "C" void field_ro_accumulate_row_at_066fd8_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    const float q0 = p0 + p0 * v0;
    const float q1 = p1 + p1 * v1;
    const float q2 = p2 + p2 * v2;
    const float q3 = p3 + p3 * v3;
    const float q4 = p4 + p4 * v0;
    const float q5 = p5 + p5 * v1;
    const float q6 = p6 + p6 * v2;
    const float q7 = p7 + p7 * v3;
    const float q8 = p8 + p8 * v0;
    const float q9 = p9 + v3 * p13;
    advance(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
}

// File 0x066fe8, text +0x066e68.
extern "C" void field_ro_subtract_product_row_at_066fe8_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11;
    const float q0 = p0 - p0 * v0;
    const float q1 = p1 - p1 * v1;
    const float q2 = p2 - p2 * v0;
    const float q3 = p3 - p3 * v1;
    const float q4 = p4 - p4 * v0;
    const float q5 = p5 - p5 * v1;
    const float q6 = p6 - p6 * v0;
    const float q7 = p7 - p7 * v1;
    const float q8 = p8 - p8 * v0;
    const float q9 = p9 - v1 * p12;
    advance(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = p10; output[11] = p11; output[12] = p12;
}

// File 0x072514, text +0x072394.
extern "C" void field_ro_accumulate_row_at_072514_after(
    const float *prior, float *output, float *history,
    void (*advance)(float, float, float, float, float),
    float v0, float v1, float v2, float v3, float v4)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float q0 = p0 + p3 * v4;
    advance(v0, v1, v2, v3, v4);
    output[0] = q0; output[1] = p1; output[2] = p2; output[3] = p3;
}
#endif
