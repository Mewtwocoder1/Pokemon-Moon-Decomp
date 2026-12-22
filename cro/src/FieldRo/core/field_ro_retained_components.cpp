#ifdef NON_MATCHING
// Capture both inputs before applying the selected operation.
// Only the arithmetic is placed. The enclosing routine owns the
// sample boundary and the other components that remain live.

// File 0x00f714, text +0x00f594.
extern "C" void field_ro_scale_retained_at_00f714_3_1_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0;
    if (history[0] == 0.0f)
        return;
    const float value = p1 * v0;
    next();
    send(p0, p1, value);
}

// File 0x01fc7c, text +0x01fafc.
extern "C" void field_ro_scale_retained_at_01fc7c_3_1_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0;
    if (history[0] == 0.0f)
        return;
    const float value = v0 * p1;
    next();
    send(p0, p1, value);
}

// File 0x036210, text +0x036090.
extern "C" void field_ro_add_retained_at_036210_3_1_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0;
    if (history[0] == 0.0f)
        return;
    const float value = v0 + p1;
    next();
    send(p0, p1, value);
}

// File 0x03f0b8, text +0x03ef38.
extern "C" void field_ro_subtract_retained_at_03f0b8_3_0_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    if (history[0] == 0.0f)
        return;
    const float value = p1 - p2;
    next();
    send(p0, p1, value);
}

// File 0x059840, text +0x0596c0.
extern "C" void field_ro_scale_retained_at_059840_15_0_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14;
    if (history[0] == 0.0f)
        return;
    const float value = p1 * p2;
    next();
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, value);
}

// File 0x08ae54, text +0x08acd4.
extern "C" void field_ro_add_retained_at_08ae54_2_16_forwarded_when_nonzero(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = v0; history[3] = v1; history[4] = v2;
    history[5] = v3; history[6] = v4; history[7] = v5; history[8] = v6; history[9] = v7;
    history[10] = v8; history[11] = v9; history[12] = v10; history[13] = v11;
    history[14] = v12; history[15] = v13; history[16] = v14; history[17] = v15;
    if (history[0] == 0.0f)
        return;
    const float value = p1 + v15;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, value);
}
#endif
