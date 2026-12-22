#ifdef NON_MATCHING
// Apply the two row offsets cyclically. Keep the input and output
// across the calls. Only the placed operation runs at the target.

// File 0x019f74, text +0x019df4.
extern "C" void field_ro_subtract_product_rotated_12_shift_2_4_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 - p2 * p4;
    const float q1 = p1 - p3 * p5;
    const float q2 = p2 - p4 * p6;
    const float q3 = p3 - p5 * p7;
    const float q4 = p4 - p6 * p8;
    const float q5 = p5 - p7 * p9;
    const float q6 = p6 - p8 * p10;
    const float q7 = p7 - p9 * p11;
    const float q8 = p8 - p10 * p0;
    const float q9 = p9 - p11 * p1;
    const float q10 = p10 - p0 * p2;
    const float q11 = p11 - p1 * p3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x019f78, text +0x019df8.
extern "C" void field_ro_accumulate_rotated_12_shift_11_1_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 + p11 * p1;
    const float q1 = p1 + p0 * p2;
    const float q2 = p2 + p1 * p3;
    const float q3 = p3 + p2 * p4;
    const float q4 = p4 + p3 * p5;
    const float q5 = p5 + p4 * p6;
    const float q6 = p6 + p5 * p7;
    const float q7 = p7 + p6 * p8;
    const float q8 = p8 + p7 * p9;
    const float q9 = p9 + p8 * p10;
    const float q10 = p10 + p9 * p11;
    const float q11 = p11 + p10 * p0;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x034820, text +0x0346a0.
extern "C" void field_ro_accumulate_rotated_8_shift_5_7_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    if (!advance())
        return;
    const float q0 = p0 + p5 * p7;
    const float q1 = p1 + p6 * p0;
    const float q2 = p2 + p7 * p1;
    const float q3 = p3 + p0 * p2;
    const float q4 = p4 + p1 * p3;
    const float q5 = p5 + p2 * p4;
    const float q6 = p6 + p3 * p5;
    const float q7 = p7 + p4 * p6;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x0381e0, text +0x038060.
extern "C" void field_ro_scale_rotated_8_shift_6_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    if (!advance())
        return;
    const float q0 = p6 * p2;
    const float q1 = p7 * p3;
    const float q2 = p0 * p4;
    const float q3 = p1 * p5;
    const float q4 = p2 * p6;
    const float q5 = p3 * p7;
    const float q6 = p4 * p0;
    const float q7 = p5 * p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x04cd3c, text +0x04cbbc.
extern "C" void field_ro_scale_rotated_12_shift_3_5_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p3 * p5;
    const float q1 = p4 * p6;
    const float q2 = p5 * p7;
    const float q3 = p6 * p8;
    const float q4 = p7 * p9;
    const float q5 = p8 * p10;
    const float q6 = p9 * p11;
    const float q7 = p10 * p0;
    const float q8 = p11 * p1;
    const float q9 = p0 * p2;
    const float q10 = p1 * p3;
    const float q11 = p2 * p4;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x059870, text +0x0596f0.
extern "C" void field_ro_subtract_product_rotated_12_shift_3_8_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 - p3 * p8;
    const float q1 = p1 - p4 * p9;
    const float q2 = p2 - p5 * p10;
    const float q3 = p3 - p6 * p11;
    const float q4 = p4 - p7 * p0;
    const float q5 = p5 - p8 * p1;
    const float q6 = p6 - p9 * p2;
    const float q7 = p7 - p10 * p3;
    const float q8 = p8 - p11 * p4;
    const float q9 = p9 - p0 * p5;
    const float q10 = p10 - p1 * p6;
    const float q11 = p11 - p2 * p7;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x06effc, text +0x06ee7c.
extern "C" void field_ro_scale_rotated_8_shift_1_3_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    if (!advance())
        return;
    const float q0 = p1 * p3;
    const float q1 = p2 * p4;
    const float q2 = p3 * p5;
    const float q3 = p4 * p6;
    const float q4 = p5 * p7;
    const float q5 = p6 * p0;
    const float q6 = p7 * p1;
    const float q7 = p0 * p2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x070408, text +0x070288.
extern "C" void field_ro_subtract_product_rotated_16_shift_0_7_keep(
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
    const float q0 = p0 - p0 * p7;
    const float q1 = p1 - p1 * p8;
    const float q2 = p2 - p2 * p9;
    const float q3 = p3 - p3 * p10;
    const float q4 = p4 - p4 * p11;
    const float q5 = p5 - p5 * p12;
    const float q6 = p6 - p6 * p13;
    const float q7 = p7 - p7 * p14;
    const float q8 = p8 - p8 * p15;
    const float q9 = p9 - p9 * p0;
    const float q10 = p10 - p10 * p1;
    const float q11 = p11 - p11 * p2;
    const float q12 = p12 - p12 * p3;
    const float q13 = p13 - p13 * p4;
    const float q14 = p14 - p14 * p5;
    const float q15 = p15 - p15 * p6;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x07040c, text +0x07028c.
extern "C" void field_ro_accumulate_rotated_16_shift_12_4_keep(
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
    const float q0 = p0 + p12 * p4;
    const float q1 = p1 + p13 * p5;
    const float q2 = p2 + p14 * p6;
    const float q3 = p3 + p15 * p7;
    const float q4 = p4 + p0 * p8;
    const float q5 = p5 + p1 * p9;
    const float q6 = p6 + p2 * p10;
    const float q7 = p7 + p3 * p11;
    const float q8 = p8 + p4 * p12;
    const float q9 = p9 + p5 * p13;
    const float q10 = p10 + p6 * p14;
    const float q11 = p11 + p7 * p15;
    const float q12 = p12 + p8 * p0;
    const float q13 = p13 + p9 * p1;
    const float q14 = p14 + p10 * p2;
    const float q15 = p15 + p11 * p3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x070410, text +0x070290.
extern "C" void field_ro_scale_rotated_12_shift_0_7_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    if (!advance())
        return;
    const float q0 = p0 * p7;
    const float q1 = p1 * p8;
    const float q2 = p2 * p9;
    const float q3 = p3 * p10;
    const float q4 = p4 * p11;
    const float q5 = p5 * p0;
    const float q6 = p6 * p1;
    const float q7 = p7 * p2;
    const float q8 = p8 * p3;
    const float q9 = p9 * p4;
    const float q10 = p10 * p5;
    const float q11 = p11 * p6;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}
#endif
