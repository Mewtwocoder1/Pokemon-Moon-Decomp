#ifdef NON_MATCHING
// Combine neighboring elements using a fixed offset in the row.
// Keep the operands and results across the two calls. Only the
// matching scalar operations are placed.

// File 0x0075e4, text +0x007464.
extern "C" void field_ro_scale_across_10_shift_4_0_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9];
    if (!advance())
        return;
    const float q0 = p4 * p0;
    const float q1 = p5 * p1;
    const float q2 = p6 * p2;
    const float q3 = p7 * p3;
    const float q4 = p8 * p4;
    const float q5 = p9 * p5;
    const float q6 = p0 * p6;
    const float q7 = p1 * p7;
    const float q8 = p2 * p8;
    const float q9 = p3 * p9;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
}

// File 0x00c9f0, text +0x00c870.
extern "C" void field_ro_subtract_across_8_shift_6_3_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    if (!advance())
        return;
    const float q0 = p6 - p3;
    const float q1 = p7 - p4;
    const float q2 = p0 - p5;
    const float q3 = p1 - p6;
    const float q4 = p2 - p7;
    const float q5 = p3 - p0;
    const float q6 = p4 - p1;
    const float q7 = p5 - p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x019f80, text +0x019e00.
extern "C" void field_ro_scale_across_9_shift_0_3_review(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    advance();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    if (!advance())
        return;
    const float q0 = p0 * p3;
    const float q1 = p1 * p4;
    const float q2 = p2 * p5;
    const float q3 = p3 * p6;
    const float q4 = p4 * p7;
    const float q5 = p5 * p8;
    const float q6 = p6 * p0;
    const float q7 = p7 * p1;
    const float q8 = p8 * p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8;
}

// File 0x01bef0, text +0x01bd70.
extern "C" void field_ro_scale_across_9_shift_0_3_save(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    if (!advance())
        return;
    const float q0 = p0 * p3;
    const float q1 = p1 * p4;
    const float q2 = p2 * p5;
    const float q3 = p3 * p6;
    const float q4 = p4 * p7;
    const float q5 = p5 * p8;
    const float q6 = p6 * p0;
    const float q7 = p7 * p1;
    const float q8 = p8 * p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8;
}

// File 0x01bef8, text +0x01bd78.
extern "C" void field_ro_scale_across_11_shift_0_1_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10];
    if (!advance())
        return;
    const float q0 = p0 * p1;
    const float q1 = p1 * p2;
    const float q2 = p2 * p3;
    const float q3 = p3 * p4;
    const float q4 = p4 * p5;
    const float q5 = p5 * p6;
    const float q6 = p6 * p7;
    const float q7 = p7 * p8;
    const float q8 = p8 * p9;
    const float q9 = p9 * p10;
    const float q10 = p10 * p0;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10;
}

// File 0x036fe8, text +0x036e68.
extern "C" void field_ro_scale_across_7_shift_5_1_carry(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    if (!advance())
        return;
    history[7] = p0; history[8] = p1; history[9] = p2; history[10] = p3; history[11] = p4;
    history[12] = p5; history[13] = p6;
    const float q0 = p5 * p1;
    const float q1 = p6 * p2;
    const float q2 = p0 * p3;
    const float q3 = p1 * p4;
    const float q4 = p2 * p5;
    const float q5 = p3 * p6;
    const float q6 = p4 * p0;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x04cd2c, text +0x04cbac.
extern "C" void field_ro_subtract_product_across_13_shift_8_3_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12];
    if (!advance())
        return;
    const float q0 = p0 - p8 * p3;
    const float q1 = p1 - p9 * p4;
    const float q2 = p2 - p10 * p5;
    const float q3 = p3 - p11 * p6;
    const float q4 = p4 - p12 * p7;
    const float q5 = p5 - p0 * p8;
    const float q6 = p6 - p1 * p9;
    const float q7 = p7 - p2 * p10;
    const float q8 = p8 - p3 * p11;
    const float q9 = p9 - p4 * p12;
    const float q10 = p10 - p5 * p0;
    const float q11 = p11 - p6 * p1;
    const float q12 = p12 - p7 * p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12;
}

// File 0x04cd30, text +0x04cbb0.
extern "C" void field_ro_accumulate_across_13_shift_5_1_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12];
    if (!advance())
        return;
    const float q0 = p0 + p5 * p1;
    const float q1 = p1 + p6 * p2;
    const float q2 = p2 + p7 * p3;
    const float q3 = p3 + p8 * p4;
    const float q4 = p4 + p9 * p5;
    const float q5 = p5 + p10 * p6;
    const float q6 = p6 + p11 * p7;
    const float q7 = p7 + p12 * p8;
    const float q8 = p8 + p0 * p9;
    const float q9 = p9 + p1 * p10;
    const float q10 = p10 + p2 * p11;
    const float q11 = p11 + p3 * p12;
    const float q12 = p12 + p4 * p0;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12;
}

// File 0x04f050, text +0x04eed0.
extern "C" void field_ro_accumulate_across_16_shift_3_3_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    if (!advance())
        return;
    const float q0 = p0 + p3 * p3;
    const float q1 = p1 + p4 * p4;
    const float q2 = p2 + p5 * p5;
    const float q3 = p3 + p6 * p6;
    const float q4 = p4 + p7 * p7;
    const float q5 = p5 + p8 * p8;
    const float q6 = p6 + p9 * p9;
    const float q7 = p7 + p10 * p10;
    const float q8 = p8 + p11 * p11;
    const float q9 = p9 + p12 * p12;
    const float q10 = p10 + p13 * p13;
    const float q11 = p11 + p14 * p14;
    const float q12 = p12 + p15 * p15;
    const float q13 = p13 + p0 * p0;
    const float q14 = p14 + p1 * p1;
    const float q15 = p15 + p2 * p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x04fd88, text +0x04fc08.
extern "C" void field_ro_subtract_product_across_12_shift_7_4_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 - p7 * p4;
    const float q1 = p1 - p8 * p5;
    const float q2 = p2 - p9 * p6;
    const float q3 = p3 - p10 * p7;
    const float q4 = p4 - p11 * p8;
    const float q5 = p5 - p0 * p9;
    const float q6 = p6 - p1 * p10;
    const float q7 = p7 - p2 * p11;
    const float q8 = p8 - p3 * p0;
    const float q9 = p9 - p4 * p1;
    const float q10 = p10 - p5 * p2;
    const float q11 = p11 - p6 * p3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x04fd8c, text +0x04fc0c.
extern "C" void field_ro_accumulate_across_12_shift_4_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 + p4 * p2;
    const float q1 = p1 + p5 * p3;
    const float q2 = p2 + p6 * p4;
    const float q3 = p3 + p7 * p5;
    const float q4 = p4 + p8 * p6;
    const float q5 = p5 + p9 * p7;
    const float q6 = p6 + p10 * p8;
    const float q7 = p7 + p11 * p9;
    const float q8 = p8 + p0 * p10;
    const float q9 = p9 + p1 * p11;
    const float q10 = p10 + p2 * p0;
    const float q11 = p11 + p3 * p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x04fd9c, text +0x04fc1c.
extern "C" void field_ro_scale_across_6_shift_0_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    if (!advance())
        return;
    const float q0 = p0 * p2;
    const float q1 = p1 * p3;
    const float q2 = p2 * p4;
    const float q3 = p3 * p5;
    const float q4 = p4 * p0;
    const float q5 = p5 * p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5;
}

// File 0x059874, text +0x0596f4.
extern "C" void field_ro_accumulate_across_8_shift_2_6_save(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    if (!advance())
        return;
    const float q0 = p0 + p2 * p6;
    const float q1 = p1 + p3 * p7;
    const float q2 = p2 + p4 * p0;
    const float q3 = p3 + p5 * p1;
    const float q4 = p4 + p6 * p2;
    const float q5 = p5 + p7 * p3;
    const float q6 = p6 + p0 * p4;
    const float q7 = p7 + p1 * p5;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x06e210, text +0x06e090.
extern "C" void field_ro_accumulate_across_11_shift_2_5_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10];
    if (!advance())
        return;
    const float q0 = p0 + p2 * p5;
    const float q1 = p1 + p3 * p6;
    const float q2 = p2 + p4 * p7;
    const float q3 = p3 + p5 * p8;
    const float q4 = p4 + p6 * p9;
    const float q5 = p5 + p7 * p10;
    const float q6 = p6 + p8 * p0;
    const float q7 = p7 + p9 * p1;
    const float q8 = p8 + p10 * p2;
    const float q9 = p9 + p0 * p3;
    const float q10 = p10 + p1 * p4;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10;
}

// File 0x06e214, text +0x06e094.
extern "C" void field_ro_subtract_product_across_8_shift_3_5_review(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    advance();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    if (!advance())
        return;
    const float q0 = p0 - p3 * p5;
    const float q1 = p1 - p4 * p6;
    const float q2 = p2 - p5 * p7;
    const float q3 = p3 - p6 * p0;
    const float q4 = p4 - p7 * p1;
    const float q5 = p5 - p0 * p2;
    const float q6 = p6 - p1 * p3;
    const float q7 = p7 - p2 * p4;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x06e218, text +0x06e098.
extern "C" void field_ro_scale_across_6_shift_0_4_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    if (!advance())
        return;
    const float q0 = p0 * p4;
    const float q1 = p1 * p5;
    const float q2 = p2 * p0;
    const float q3 = p3 * p1;
    const float q4 = p4 * p2;
    const float q5 = p5 * p3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5;
}

// File 0x0886f8, text +0x088578.
extern "C" void field_ro_accumulate_across_3_shift_2_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    if (!advance())
        return;
    const float q0 = p0 + p2 * p2;
    const float q1 = p1 + p0 * p0;
    const float q2 = p2 + p1 * p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2;
}
#endif
