#ifdef NON_MATCHING
// Keep both operands and the rest of the row across calls.
// Only the arithmetic on retained components is placed.

// File 0x03482c, text +0x0346ac.
extern "C" void field_ro_negate_retained_row_8_by_6_keep(
    const float *input, float *output,
    bool (*advance)())
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    if (!advance())
        return;
    const float q0 = -p0;
    const float q1 = -p1;
    const float q2 = -p2;
    const float q3 = -p3;
    const float q4 = -p4;
    const float q5 = -p5;
    const float q6 = -p6;
    const float q7 = -p7;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x059844, text +0x0596c4.
extern "C" void field_ro_scale_retained_row_13_by_1_carry_reverse(
    const float *input, float *output,
    bool (*advance)(), float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    if (!advance())
        return;
    history[13] = p0; history[14] = p1; history[15] = p2; history[16] = p3;
    history[17] = p4; history[18] = p5; history[19] = p6; history[20] = p7;
    history[21] = p8; history[22] = p9; history[23] = p10; history[24] = p11;
    history[25] = p12;
    const float q0 = p1 * p0;
    const float q1 = p1 * p1;
    const float q2 = p1 * p2;
    const float q3 = p1 * p3;
    const float q4 = p1 * p4;
    const float q5 = p1 * p5;
    const float q6 = p1 * p6;
    const float q7 = p1 * p7;
    const float q8 = p1 * p8;
    const float q9 = p1 * p9;
    const float q10 = p1 * p10;
    const float q11 = p1 * p11;
    const float q12 = p1 * p12;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12;
}
#endif
