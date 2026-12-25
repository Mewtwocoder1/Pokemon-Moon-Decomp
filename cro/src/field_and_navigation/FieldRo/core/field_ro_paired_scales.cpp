#ifdef NON_MATCHING
// Keep both sets of row components live at the same time.
// The enclosing routine supplies the first set. Only the follow-up
// scale or arithmetic operation is placed.

// File 0x019f54, text +0x019dd4.
extern "C" void field_ro_pair_scale_at_019f54_span_6_fold_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float),
    float v0, float v1, float v2)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v0;
    const float q4 = p4 * v1;
    const float q5 = p5 * v2;
    const float q11 = q0 * v2;
    const float q10 = q1 * v2;
    const float q9 = q2 * v2;
    const float q8 = q3 * v2;
    const float q7 = q4 * v2;
    const float q6 = q5 * v2;
    advance(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x019f5c, text +0x019ddc.
extern "C" void field_ro_pair_scale_at_019f5c_span_6_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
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
    const float q15 = q0 * v3;
    const float q14 = q1 * v3;
    const float q13 = q2 * v3;
    const float q12 = q3 * v3;
    const float q11 = q4 * v3;
    const float q10 = q5 * v3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x034808, text +0x034688.
extern "C" void field_ro_pair_scale_at_034808_span_6_mirror_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float),
    float v0, float v1, float v2)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v0;
    const float q4 = p4 * v1;
    const float q5 = p5 * v2;
    const float q6 = q5 * v2;
    const float q7 = q4 * v2;
    const float q8 = q3 * v2;
    const float q9 = q2 * v2;
    const float q10 = q1 * v2;
    const float q11 = q0 * v2;
    advance(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x034810, text +0x034690.
extern "C" void field_ro_pair_scale_at_034810_span_4_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2, float v3)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v3;
    const float q4 = p4 * v0;
    const float q5 = p5 * v1;
    const float q6 = p6 * v2;
    const float q10 = q0 * v3;
    const float q9 = q1 * v3;
    const float q8 = q2 * v3;
    const float q7 = q3 * v3;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10;
}

// File 0x036ffc, text +0x036e7c.
extern "C" void field_ro_pair_scale_at_036ffc_span_6_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v0;
    const float q3 = p3 * v1;
    const float q4 = p4 * v0;
    const float q5 = p5 * v1;
    const float q6 = p6 * v0;
    const float q12 = q0 * v1;
    const float q11 = q1 * v1;
    const float q10 = q2 * v1;
    const float q9 = q3 * v1;
    const float q8 = q4 * v1;
    const float q7 = q5 * v1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12;
}

// File 0x04cd20, text +0x04cba0.
extern "C" void field_ro_pair_scale_at_04cd20_span_6_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v0;
    const float q4 = p4 * v1;
    const float q5 = p5 * v2;
    const float q11 = q0 * v2;
    const float q10 = q1 * v2;
    const float q9 = q2 * v2;
    const float q8 = q3 * v2;
    const float q7 = q4 * v2;
    const float q6 = q5 * v2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11;
}

// File 0x04cd24, text +0x04cba4.
extern "C" void field_ro_pair_scale_at_04cd24_span_4_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v0;
    const float q3 = p3 * v1;
    const float q7 = q0 * v1;
    const float q6 = q1 * v1;
    const float q5 = q2 * v1;
    const float q4 = q3 * v1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x04cd28, text +0x04cba8.
extern "C" void field_ro_pair_scale_at_04cd28_span_6_reverse_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v0;
    const float q3 = p3 * v1;
    const float q4 = p4 * v0;
    const float q5 = p5 * v1;
    const float q6 = p6 * v0;
    const float q12 = q5 * v1;
    const float q11 = q4 * v1;
    const float q10 = q3 * v1;
    const float q9 = q2 * v1;
    const float q8 = q1 * v1;
    const float q7 = q0 * v1;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12;
}

// File 0x066f24, text +0x066da4.
extern "C" void field_ro_pair_scale_at_066f24_span_3_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2, float v3, float v4,
    float v5)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v3;
    const float q6 = q0 * v5;
    const float q5 = q1 * v5;
    const float q4 = q2 * v5;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x066f50, text +0x066dd0.
extern "C" void field_ro_pair_scale_at_066f50_span_5_reverse_pass(
    const float *prior, float *output,
    void (*advance)(float, float, float),
    float v0, float v1, float v2)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v0;
    const float q4 = p4 * v1;
    const float q9 = q4 * v2;
    const float q8 = q3 * v2;
    const float q7 = q2 * v2;
    const float q6 = q1 * v2;
    const float q5 = q0 * v2;
    advance(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
}

// File 0x0703f4, text +0x070274.
extern "C" void field_ro_pair_scale_at_0703f4_span_3_fold_save(
    const float *prior, float *output,
    void (*advance)(),
    float v0, float v1, float v2)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float q0 = p0 * v0;
    const float q1 = p1 * v1;
    const float q2 = p2 * v2;
    const float q3 = p3 * v0;
    const float q6 = q0 * v2;
    const float q5 = q1 * v2;
    const float q4 = q2 * v2;
    advance();
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}
#endif
