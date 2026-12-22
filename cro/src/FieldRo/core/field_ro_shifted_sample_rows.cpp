#ifdef NON_MATCHING
// Combine successive samples with a cyclic shift of the retained
// row. Only the matching scalar arithmetic is used by the caller.

// File 0x02a84c, text +0x02a6cc.
extern "C" void field_ro_shifted_scale_15_shift_0_with_6_4_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float q0 = p0 * v4;
    const float q1 = p1 * v5;
    const float q2 = p2 * v0;
    const float q3 = p3 * v1;
    const float q4 = p4 * v2;
    const float q5 = p5 * v3;
    const float q6 = p6 * v4;
    const float q7 = p7 * v5;
    const float q8 = p8 * v0;
    const float q9 = p9 * v1;
    const float q10 = p10 * v2;
    const float q11 = p11 * v3;
    const float q12 = p12 * v4;
    const float q13 = p13 * v5;
    const float q14 = p14 * v0;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}
#endif
