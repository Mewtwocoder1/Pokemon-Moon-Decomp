#ifdef NON_MATCHING
// Combine the saved components with the incoming sample and keep
// both rows live until the sample is forwarded. Each placement uses
// the arithmetic alone.

// File 0x0072d0, text +0x007150.
extern "C" void field_ro_combine_subtract_product_16_shift_14_with_4_3_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 - v3 * p14;
    const float q1 = p1 - v0 * p15;
    const float q2 = p2 - v1 * p0;
    const float q3 = p3 - v2 * p1;
    const float q4 = p4 - v3 * p2;
    const float q5 = p5 - v0 * p3;
    const float q6 = p6 - v1 * p4;
    const float q7 = p7 - v2 * p5;
    const float q8 = p8 - v3 * p6;
    const float q9 = p9 - v0 * p7;
    const float q10 = p10 - v1 * p8;
    const float q11 = p11 - v2 * p9;
    const float q12 = p12 - v3 * p10;
    const float q13 = p13 - v0 * p11;
    const float q14 = p14 - v1 * p12;
    const float q15 = p15 - v2 * p13;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x00772c, text +0x0075ac.
extern "C" void field_ro_combine_scale_16_shift_6_with_6_3_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float q0 = p6 * v3;
    const float q1 = p7 * v4;
    const float q2 = p8 * v5;
    const float q3 = p9 * v0;
    const float q4 = p10 * v1;
    const float q5 = p11 * v2;
    const float q6 = p12 * v3;
    const float q7 = p13 * v4;
    const float q8 = p14 * v5;
    const float q9 = p15 * v0;
    const float q10 = p0 * v1;
    const float q11 = p1 * v2;
    const float q12 = p2 * v3;
    const float q13 = p3 * v4;
    const float q14 = p4 * v5;
    const float q15 = p5 * v0;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x009d00, text +0x009b80.
extern "C" void field_ro_combine_subtract_16_shift_3_with_3_2_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float q0 = p3 - v2;
    const float q1 = p4 - v0;
    const float q2 = p5 - v1;
    const float q3 = p6 - v2;
    const float q4 = p7 - v0;
    const float q5 = p8 - v1;
    const float q6 = p9 - v2;
    const float q7 = p10 - v0;
    const float q8 = p11 - v1;
    const float q9 = p12 - v2;
    const float q10 = p13 - v0;
    const float q11 = p14 - v1;
    const float q12 = p15 - v2;
    const float q13 = p0 - v0;
    const float q14 = p1 - v1;
    const float q15 = p2 - v2;
    send(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x011660, text +0x0114e0.
extern "C" void field_ro_combine_accumulate_5_shift_1_with_3_1_reverse_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float q0 = p0 + v1 * p1;
    const float q1 = p1 + v2 * p2;
    const float q2 = p2 + v0 * p3;
    const float q3 = p3 + v1 * p4;
    const float q4 = p4 + v2 * p0;
    send(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
}

// File 0x011664, text +0x0114e4.
extern "C" void field_ro_combine_accumulate_4_shift_1_with_4_2_reverse_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 + v2 * p1;
    const float q1 = p1 + v3 * p2;
    const float q2 = p2 + v0 * p3;
    const float q3 = p3 + v1 * p0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3;
}

// File 0x019f6c, text +0x019dec.
extern "C" void field_ro_combine_accumulate_16_shift_11_with_4_1_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 + p11 * v1;
    const float q1 = p1 + p12 * v2;
    const float q2 = p2 + p13 * v3;
    const float q3 = p3 + p14 * v0;
    const float q4 = p4 + p15 * v1;
    const float q5 = p5 + p0 * v2;
    const float q6 = p6 + p1 * v3;
    const float q7 = p7 + p2 * v0;
    const float q8 = p8 + p3 * v1;
    const float q9 = p9 + p4 * v2;
    const float q10 = p10 + p5 * v3;
    const float q11 = p11 + p6 * v0;
    const float q12 = p12 + p7 * v1;
    const float q13 = p13 + p8 * v2;
    const float q14 = p14 + p9 * v3;
    const float q15 = p15 + p10 * v0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x019f70, text +0x019df0.
extern "C" void field_ro_combine_subtract_product_16_shift_9_with_2_0_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p0 - p9 * v0;
    const float q1 = p1 - p10 * v1;
    const float q2 = p2 - p11 * v0;
    const float q3 = p3 - p12 * v1;
    const float q4 = p4 - p13 * v0;
    const float q5 = p5 - p14 * v1;
    const float q6 = p6 - p15 * v0;
    const float q7 = p7 - p0 * v1;
    const float q8 = p8 - p1 * v0;
    const float q9 = p9 - p2 * v1;
    const float q10 = p10 - p3 * v0;
    const float q11 = p11 - p4 * v1;
    const float q12 = p12 - p5 * v0;
    const float q13 = p13 - p6 * v1;
    const float q14 = p14 - p7 * v0;
    const float q15 = p15 - p8 * v1;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x01a0f4, text +0x019f74.
extern "C" void field_ro_combine_scale_16_shift_4_with_3_2_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float q0 = v2 * p4;
    const float q1 = v0 * p5;
    const float q2 = v1 * p6;
    const float q3 = v2 * p7;
    const float q4 = v0 * p8;
    const float q5 = v1 * p9;
    const float q6 = v2 * p10;
    const float q7 = v0 * p11;
    const float q8 = v1 * p12;
    const float q9 = v2 * p13;
    const float q10 = v0 * p14;
    const float q11 = v1 * p15;
    const float q12 = v2 * p0;
    const float q13 = v0 * p1;
    const float q14 = v1 * p2;
    const float q15 = v2 * p3;
    send(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x01bf00, text +0x01bd80.
extern "C" void field_ro_combine_accumulate_16_shift_12_with_2_0_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p0 + v0 * p12;
    const float q1 = p1 + v1 * p13;
    const float q2 = p2 + v0 * p14;
    const float q3 = p3 + v1 * p15;
    const float q4 = p4 + v0 * p0;
    const float q5 = p5 + v1 * p1;
    const float q6 = p6 + v0 * p2;
    const float q7 = p7 + v1 * p3;
    const float q8 = p8 + v0 * p4;
    const float q9 = p9 + v1 * p5;
    const float q10 = p10 + v0 * p6;
    const float q11 = p11 + v1 * p7;
    const float q12 = p12 + v0 * p8;
    const float q13 = p13 + v1 * p9;
    const float q14 = p14 + v0 * p10;
    const float q15 = p15 + v1 * p11;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x037014, text +0x036e94.
extern "C" void field_ro_combine_accumulate_16_shift_11_with_2_1_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p0 + p11 * v1;
    const float q1 = p1 + p12 * v0;
    const float q2 = p2 + p13 * v1;
    const float q3 = p3 + p14 * v0;
    const float q4 = p4 + p15 * v1;
    const float q5 = p5 + p0 * v0;
    const float q6 = p6 + p1 * v1;
    const float q7 = p7 + p2 * v0;
    const float q8 = p8 + p3 * v1;
    const float q9 = p9 + p4 * v0;
    const float q10 = p10 + p5 * v1;
    const float q11 = p11 + p6 * v0;
    const float q12 = p12 + p7 * v1;
    const float q13 = p13 + p8 * v0;
    const float q14 = p14 + p9 * v1;
    const float q15 = p15 + p10 * v0;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x038db4, text +0x038c34.
extern "C" void field_ro_combine_scale_16_shift_1_with_3_2_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float q0 = p1 * v2;
    const float q1 = p2 * v0;
    const float q2 = p3 * v1;
    const float q3 = p4 * v2;
    const float q4 = p5 * v0;
    const float q5 = p6 * v1;
    const float q6 = p7 * v2;
    const float q7 = p8 * v0;
    const float q8 = p9 * v1;
    const float q9 = p10 * v2;
    const float q10 = p11 * v0;
    const float q11 = p12 * v1;
    const float q12 = p13 * v2;
    const float q13 = p14 * v0;
    const float q14 = p15 * v1;
    const float q15 = p0 * v2;
    send(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x038e98, text +0x038d18.
extern "C" void field_ro_combine_subtract_product_15_shift_1_with_2_1_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p0 - v1 * p1;
    const float q1 = p1 - v0 * p2;
    const float q2 = p2 - v1 * p3;
    const float q3 = p3 - v0 * p4;
    const float q4 = p4 - v1 * p5;
    const float q5 = p5 - v0 * p6;
    const float q6 = p6 - v1 * p7;
    const float q7 = p7 - v0 * p8;
    const float q8 = p8 - v1 * p9;
    const float q9 = p9 - v0 * p10;
    const float q10 = p10 - v1 * p11;
    const float q11 = p11 - v0 * p12;
    const float q12 = p12 - v1 * p13;
    const float q13 = p13 - v0 * p14;
    const float q14 = p14 - v1 * p0;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x03ccdc, text +0x03cb5c.
extern "C" void field_ro_combine_scale_16_shift_2_with_2_0_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p2 * v0;
    const float q1 = p3 * v1;
    const float q2 = p4 * v0;
    const float q3 = p5 * v1;
    const float q4 = p6 * v0;
    const float q5 = p7 * v1;
    const float q6 = p8 * v0;
    const float q7 = p9 * v1;
    const float q8 = p10 * v0;
    const float q9 = p11 * v1;
    const float q10 = p12 * v0;
    const float q11 = p13 * v1;
    const float q12 = p14 * v0;
    const float q13 = p15 * v1;
    const float q14 = p0 * v0;
    const float q15 = p1 * v1;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x03cce8, text +0x03cb68.
extern "C" void field_ro_combine_subtract_product_5_shift_1_with_4_3_reverse_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 - v3 * p1;
    const float q1 = p1 - v0 * p2;
    const float q2 = p2 - v1 * p3;
    const float q3 = p3 - v2 * p4;
    const float q4 = p4 - v3 * p0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
}

// File 0x03cd38, text +0x03cbb8.
extern "C" void field_ro_combine_scale_16_shift_1_with_4_1_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p1 * v1;
    const float q1 = p2 * v2;
    const float q2 = p3 * v3;
    const float q3 = p4 * v0;
    const float q4 = p5 * v1;
    const float q5 = p6 * v2;
    const float q6 = p7 * v3;
    const float q7 = p8 * v0;
    const float q8 = p9 * v1;
    const float q9 = p10 * v2;
    const float q10 = p11 * v3;
    const float q11 = p12 * v0;
    const float q12 = p13 * v1;
    const float q13 = p14 * v2;
    const float q14 = p15 * v3;
    const float q15 = p0 * v0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x04cd34, text +0x04cbb4.
extern "C" void field_ro_combine_accumulate_16_shift_13_with_1_0_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0];
    const float q0 = p0 + p13 * v0;
    const float q1 = p1 + p14 * v0;
    const float q2 = p2 + p15 * v0;
    const float q3 = p3 + p0 * v0;
    const float q4 = p4 + p1 * v0;
    const float q5 = p5 + p2 * v0;
    const float q6 = p6 + p3 * v0;
    const float q7 = p7 + p4 * v0;
    const float q8 = p8 + p5 * v0;
    const float q9 = p9 + p6 * v0;
    const float q10 = p10 + p7 * v0;
    const float q11 = p11 + p8 * v0;
    const float q12 = p12 + p9 * v0;
    const float q13 = p13 + p10 * v0;
    const float q14 = p14 + p11 * v0;
    const float q15 = p15 + p12 * v0;
    send(v0);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x04cd38, text +0x04cbb8.
extern "C" void field_ro_combine_subtract_product_16_shift_11_with_1_0_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0];
    const float q0 = p0 - p11 * v0;
    const float q1 = p1 - p12 * v0;
    const float q2 = p2 - p13 * v0;
    const float q3 = p3 - p14 * v0;
    const float q4 = p4 - p15 * v0;
    const float q5 = p5 - p0 * v0;
    const float q6 = p6 - p1 * v0;
    const float q7 = p7 - p2 * v0;
    const float q8 = p8 - p3 * v0;
    const float q9 = p9 - p4 * v0;
    const float q10 = p10 - p5 * v0;
    const float q11 = p11 - p6 * v0;
    const float q12 = p12 - p7 * v0;
    const float q13 = p13 - p8 * v0;
    const float q14 = p14 - p9 * v0;
    const float q15 = p15 - p10 * v0;
    send(v0);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x059878, text +0x0596f8.
extern "C" void field_ro_combine_accumulate_8_shift_5_with_4_1_current(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3;
    const float q0 = p0 + p5 * v1;
    const float q1 = p1 + p6 * v2;
    const float q2 = p2 + p7 * v3;
    const float q3 = p3 + p0 * v0;
    const float q4 = p4 + p1 * v1;
    const float q5 = p5 + p2 * v2;
    const float q6 = p6 + p3 * v3;
    const float q7 = p7 + p4 * v0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7;
}

// File 0x066f04, text +0x066d84.
extern "C" void field_ro_combine_subtract_product_16_shift_11_with_6_5_reverse_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float q0 = p0 - v5 * p11;
    const float q1 = p1 - v0 * p12;
    const float q2 = p2 - v1 * p13;
    const float q3 = p3 - v2 * p14;
    const float q4 = p4 - v3 * p15;
    const float q5 = p5 - v4 * p0;
    const float q6 = p6 - v5 * p1;
    const float q7 = p7 - v0 * p2;
    const float q8 = p8 - v1 * p3;
    const float q9 = p9 - v2 * p4;
    const float q10 = p10 - v3 * p5;
    const float q11 = p11 - v4 * p6;
    const float q12 = p12 - v5 * p7;
    const float q13 = p13 - v0 * p8;
    const float q14 = p14 - v1 * p9;
    const float q15 = p15 - v2 * p10;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x066f48, text +0x066dc8.
extern "C" void field_ro_combine_accumulate_16_shift_1_with_3_1_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float q0 = p0 + v1 * p1;
    const float q1 = p1 + v2 * p2;
    const float q2 = p2 + v0 * p3;
    const float q3 = p3 + v1 * p4;
    const float q4 = p4 + v2 * p5;
    const float q5 = p5 + v0 * p6;
    const float q6 = p6 + v1 * p7;
    const float q7 = p7 + v2 * p8;
    const float q8 = p8 + v0 * p9;
    const float q9 = p9 + v1 * p10;
    const float q10 = p10 + v2 * p11;
    const float q11 = p11 + v0 * p12;
    const float q12 = p12 + v1 * p13;
    const float q13 = p13 + v2 * p14;
    const float q14 = p14 + v0 * p15;
    const float q15 = p15 + v1 * p0;
    send(v0, v1, v2);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x066f70, text +0x066df0.
extern "C" void field_ro_combine_subtract_product_7_shift_2_with_6_5_reverse_both(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5;
    const float q0 = p0 - v5 * p2;
    const float q1 = p1 - v0 * p3;
    const float q2 = p2 - v1 * p4;
    const float q3 = p3 - v2 * p5;
    const float q4 = p4 - v3 * p6;
    const float q5 = p5 - v4 * p0;
    const float q6 = p6 - v5 * p1;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x066f98, text +0x066e18.
extern "C" void field_ro_combine_subtract_product_7_shift_2_with_4_3_reverse_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 - v3 * p2;
    const float q1 = p1 - v0 * p3;
    const float q2 = p2 - v1 * p4;
    const float q3 = p3 - v2 * p5;
    const float q4 = p4 - v3 * p6;
    const float q5 = p5 - v0 * p0;
    const float q6 = p6 - v1 * p1;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x066fa0, text +0x066e20.
extern "C" void field_ro_combine_subtract_product_10_shift_7_with_4_1_reverse_both(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    const float q0 = p0 - v1 * p7;
    const float q1 = p1 - v2 * p8;
    const float q2 = p2 - v3 * p9;
    const float q3 = p3 - v0 * p0;
    const float q4 = p4 - v1 * p1;
    const float q5 = p5 - v2 * p2;
    const float q6 = p6 - v3 * p3;
    const float q7 = p7 - v0 * p4;
    const float q8 = p8 - v1 * p5;
    const float q9 = p9 - v2 * p6;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
}

// File 0x066fe4, text +0x066e64.
extern "C" void field_ro_combine_scale_16_shift_13_with_4_1_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p13 * v1;
    const float q1 = p14 * v2;
    const float q2 = p15 * v3;
    const float q3 = p0 * v0;
    const float q4 = p1 * v1;
    const float q5 = p2 * v2;
    const float q6 = p3 * v3;
    const float q7 = p4 * v0;
    const float q8 = p5 * v1;
    const float q9 = p6 * v2;
    const float q10 = p7 * v3;
    const float q11 = p8 * v0;
    const float q12 = p9 * v1;
    const float q13 = p10 * v2;
    const float q14 = p11 * v3;
    const float q15 = p12 * v0;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x066ffc, text +0x066e7c.
extern "C" void field_ro_combine_subtract_product_7_shift_2_with_4_3_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p0 - v3 * p2;
    const float q1 = p1 - v0 * p3;
    const float q2 = p2 - v1 * p4;
    const float q3 = p3 - v2 * p5;
    const float q4 = p4 - v3 * p6;
    const float q5 = p5 - v0 * p0;
    const float q6 = p6 - v1 * p1;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x06ef20, text +0x06eda0.
extern "C" void field_ro_combine_accumulate_16_shift_13_with_2_0_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float q0 = p0 + p13 * v0;
    const float q1 = p1 + p14 * v1;
    const float q2 = p2 + p15 * v0;
    const float q3 = p3 + p0 * v1;
    const float q4 = p4 + p1 * v0;
    const float q5 = p5 + p2 * v1;
    const float q6 = p6 + p3 * v0;
    const float q7 = p7 + p4 * v1;
    const float q8 = p8 + p5 * v0;
    const float q9 = p9 + p6 * v1;
    const float q10 = p10 + p7 * v0;
    const float q11 = p11 + p8 * v1;
    const float q12 = p12 + p9 * v0;
    const float q13 = p13 + p10 * v1;
    const float q14 = p14 + p11 * v0;
    const float q15 = p15 + p12 * v1;
    send(v0, v1);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x070404, text +0x070284.
extern "C" void field_ro_combine_subtract_product_7_shift_2_with_6_5_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float q0 = p0 - p2 * v5;
    const float q1 = p1 - p3 * v0;
    const float q2 = p2 - p4 * v1;
    const float q3 = p3 - p5 * v2;
    const float q4 = p4 - p6 * v3;
    const float q5 = p5 - p0 * v4;
    const float q6 = p6 - p1 * v5;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6;
}

// File 0x087158, text +0x086fd8.
extern "C" void field_ro_combine_add_16_shift_2_with_4_0_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = p2 + v0;
    const float q1 = p3 + v1;
    const float q2 = p4 + v2;
    const float q3 = p5 + v3;
    const float q4 = p6 + v0;
    const float q5 = p7 + v1;
    const float q6 = p8 + v2;
    const float q7 = p9 + v3;
    const float q8 = p10 + v0;
    const float q9 = p11 + v1;
    const float q10 = p12 + v2;
    const float q11 = p13 + v3;
    const float q12 = p14 + v0;
    const float q13 = p15 + v1;
    const float q14 = p0 + v2;
    const float q15 = p1 + v3;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}

// File 0x087160, text +0x086fe0.
extern "C" void field_ro_combine_add_15_shift_2_with_4_1_save(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float),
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
    const float v3 = sample[3];
    const float q0 = p2 + v1;
    const float q1 = p3 + v2;
    const float q2 = p4 + v3;
    const float q3 = p5 + v0;
    const float q4 = p6 + v1;
    const float q5 = p7 + v2;
    const float q6 = p8 + v3;
    const float q7 = p9 + v0;
    const float q8 = p10 + v1;
    const float q9 = p11 + v2;
    const float q10 = p12 + v3;
    const float q11 = p13 + v0;
    const float q12 = p14 + v1;
    const float q13 = p0 + v2;
    const float q14 = p1 + v3;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14;
}

// File 0x08c78c, text +0x08c60c.
extern "C" void field_ro_combine_scale_16_shift_2_with_4_2_reverse_keep(
    const float *input, float *output, const float *(*next)(),
    void (*send)(float, float, float, float))
{
    const float p0 = input[0], p1 = input[1], p2 = input[2];
    const float p3 = input[3], p4 = input[4], p5 = input[5];
    const float p6 = input[6], p7 = input[7], p8 = input[8];
    const float p9 = input[9], p10 = input[10], p11 = input[11];
    const float p12 = input[12], p13 = input[13], p14 = input[14];
    const float p15 = input[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float q0 = v2 * p2;
    const float q1 = v3 * p3;
    const float q2 = v0 * p4;
    const float q3 = v1 * p5;
    const float q4 = v2 * p6;
    const float q5 = v3 * p7;
    const float q6 = v0 * p8;
    const float q7 = v1 * p9;
    const float q8 = v2 * p10;
    const float q9 = v3 * p11;
    const float q10 = v0 * p12;
    const float q11 = v1 * p13;
    const float q12 = v2 * p14;
    const float q13 = v3 * p15;
    const float q14 = v0 * p0;
    const float q15 = v1 * p1;
    send(v0, v1, v2, v3);
    output[0] = q0; output[1] = q1; output[2] = q2; output[3] = q3; output[4] = q4;
    output[5] = q5; output[6] = q6; output[7] = q7; output[8] = q8; output[9] = q9;
    output[10] = q10; output[11] = q11; output[12] = q12; output[13] = q13;
    output[14] = q14; output[15] = q15;
}
#endif
