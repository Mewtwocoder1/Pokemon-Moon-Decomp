#ifdef NON_MATCHING
// Select between retained and incoming components. Only the
// operation controlled by the caller's comparison is placed.

// File 0x02fefc, text +0x02fd7c.
extern "C" void field_ro_negate_if_lower_at_02fefc(
    const float *, float *output, float *history,
    unsigned value, unsigned limit,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float), float (*next)())
{
    const float scale = factor();
    const float p0 = next();
    const float p1 = next();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0; history[1] = p1;
    const float result = value < limit ? -scale : scale;
    send(v0, v1, v2);
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x0753f0, text +0x075270.
extern "C" void field_ro_choose_greater_or_equal_at_0753f0(
    const float *prior, float *output, float *history,
    int value, int limit,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float))
{
    const float p0 = prior[0];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0;
    const float result = value >= limit ? v2 : scale;
    send(v0, v1, v2);
    output[0] = p0; output[1] = result;
}

// File 0x083000, text +0x082e80.
extern "C" void field_ro_choose_lower_or_same_at_083000(
    const float *, float *output, float *history,
    unsigned value, unsigned limit,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float), float (*next)())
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
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3];
    history[14] = p0; history[15] = p1; history[16] = p2; history[17] = p3;
    history[18] = p4; history[19] = p5; history[20] = p6; history[21] = p7;
    history[22] = p8; history[23] = p9; history[24] = p10; history[25] = p11;
    history[26] = p12; history[27] = p13;
    const float result = value <= limit ? scale : v3;
    send(v0, v1, v2, v3);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = result; output[12] = scale;
}

// File 0x08d798, text +0x08d618.
extern "C" void field_ro_add_if_lower_or_same_at_08d798(
    const float *prior, float *output, float *history,
    unsigned value, unsigned limit,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float))
{
    const float p0 = prior[0];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0;
    const float result = value <= limit ? v1 + v2 : scale;
    send(v0, v1, v2);
    output[0] = result;
}
#endif
