#ifdef NON_MATCHING
// Compute the row before using its intermediate components in
// subsequent expressions. The caller provides those intermediates.
// Only the selected arithmetic is placed.

// File 0x0703f0, text +0x070270.
extern "C" void field_ro_scale_result_at_0703f0_direct_late(
    const float *prior, float *output, void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float q14 = p14 * v2;
    const float q13 = p13 * v1;
    const float q12 = p12 * v0;
    const float q11 = p11 * v5;
    const float q10 = p10 * v4;
    const float q9 = p9 * v3;
    const float q7 = p7 * v1;
    const float q6 = p6 * v0;
    const float q5 = p5 * v5;
    const float q4 = p4 * v4;
    const float q3 = p3 * v3;
    const float q2 = p2 * v2;
    const float q1 = p1 * v1;
    const float q0 = p0 * v0;
    const float q8 = q14 * v5;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}
#endif
