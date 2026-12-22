#ifdef NON_MATCHING
// Capture successive values before sampling a second row. Keep
// the other values across the call that consumes the new sample.
// Only a scalar operation from each selection is placed.

// File 0x059a84, text +0x059904.
extern "C" void field_ro_scale_sample_component_at_059a84(
    float (*next)(), float *output, float *history,
    const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = next();
    const float p1 = next();
    const float p2 = next();
    const float p3 = next();
    const float p4 = next();
    const float p5 = next();
    const float p6 = next();
    const float p7 = next();
    const float p8 = next();
    const float p9 = next();
    const float p10 = next();
    const float p11 = next();
    const float p12 = next();
    const float p13 = next();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[0] = p0; history[1] = p1;
    const float result = v5 * p2;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = result; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
}
#endif
