#ifdef NON_MATCHING
// Apply cyclic offsets to the retained components. Only the
// corresponding arithmetic is placed. All components remain live
// across the sample boundary.

// File 0x00c9ec, text +0x00c86c.
extern "C" void field_ro_subtract_offset_10_shift_4_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9];
    if (!advance())
        return;
    const float q0 = p4 - p2;
    const float q1 = p5 - p3;
    const float q2 = p6 - p4;
    const float q3 = p7 - p5;
    const float q4 = p8 - p6;
    const float q5 = p9 - p7;
    const float q6 = p0 - p8;
    const float q7 = p1 - p9;
    const float q8 = p2 - p0;
    const float q9 = p3 - p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
}

// File 0x02c7bc, text +0x02c63c.
extern "C" void field_ro_subtract_offset_7_shift_0_5_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    if (!advance())
        return;
    const float q0 = p0 - p5;
    const float q1 = p1 - p6;
    const float q2 = p2 - p0;
    const float q3 = p3 - p1;
    const float q4 = p4 - p2;
    const float q5 = p5 - p3;
    const float q6 = p6 - p4;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x03481c, text +0x03469c.
extern "C" void field_ro_subtract_product_offset_9_shift_8_2_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    if (!advance())
        return;
    const float q0 = p0 - p8 * p2;
    const float q1 = p1 - p0 * p3;
    const float q2 = p2 - p1 * p4;
    const float q3 = p3 - p2 * p5;
    const float q4 = p4 - p3 * p6;
    const float q5 = p5 - p4 * p7;
    const float q6 = p6 - p5 * p8;
    const float q7 = p7 - p6 * p0;
    const float q8 = p8 - p7 * p1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8;
}

// File 0x03701c, text +0x036e9c.
extern "C" void field_ro_subtract_product_offset_11_shift_6_7_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10];
    if (!advance())
        return;
    const float q0 = p0 - p6 * p7;
    const float q1 = p1 - p7 * p8;
    const float q2 = p2 - p8 * p9;
    const float q3 = p3 - p9 * p10;
    const float q4 = p4 - p10 * p0;
    const float q5 = p5 - p0 * p1;
    const float q6 = p6 - p1 * p2;
    const float q7 = p7 - p2 * p3;
    const float q8 = p8 - p3 * p4;
    const float q9 = p9 - p4 * p5;
    const float q10 = p10 - p5 * p6;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10;
}

// File 0x0873e8, text +0x087268.
extern "C" void field_ro_subtract_offset_14_shift_6_10_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13];
    if (!advance())
        return;
    const float q0 = p6 - p10;
    const float q1 = p7 - p11;
    const float q2 = p8 - p12;
    const float q3 = p9 - p13;
    const float q4 = p10 - p0;
    const float q5 = p11 - p1;
    const float q6 = p12 - p2;
    const float q7 = p13 - p3;
    const float q8 = p0 - p4;
    const float q9 = p1 - p5;
    const float q10 = p2 - p6;
    const float q11 = p3 - p7;
    const float q12 = p4 - p8;
    const float q13 = p5 - p9;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
}
#endif
