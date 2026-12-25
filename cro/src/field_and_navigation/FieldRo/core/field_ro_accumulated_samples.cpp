#ifdef NON_MATCHING
// Accumulate the product of a saved component and a sample.
// Keeping the earlier components through the call preserves their
// register order. Only the matching arithmetic is placed.

// File 0x072548, text +0x0723c8.
extern "C" void field_ro_accumulate_sample_at_072548(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[9] = p0; history[10] = p1; history[11] = p2; history[12] = p3;
    history[13] = p4; history[14] = p5; history[15] = p6; history[16] = p7;
    history[17] = p8;
    const float result = p0 + scale * v5;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = result;
}

// File 0x087f20, text +0x087da0.
extern "C" void field_ro_accumulate_sample_at_087f20(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0; history[1] = p1;
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    history[2] = p0; history[3] = p1;
    const float result = p0 + v11 * scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
    output[0] = result;
}
#endif
