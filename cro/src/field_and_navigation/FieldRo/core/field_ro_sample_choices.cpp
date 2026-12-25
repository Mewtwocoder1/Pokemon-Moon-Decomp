#ifdef NON_MATCHING
// Select or adjust a sample component using the caller's flags.
// Only the conditional floating-point operation is placed. The
// snapshot preserves the incoming values before selection.

// File 0x03467c, text +0x0344fc.
extern "C" void field_ro_select_at_03467c_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3;
    float value = v3;
    if (left >= right)
        value = v1 + v3;
    else
        value = v1 - v3;
    send(v0, v1, v2, value);
}

// File 0x034b38, text +0x0349b8.
extern "C" void field_ro_select_at_034b38_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = v0; history[1] = v1; history[2] = v2;
    float value = v2;
    if (left >= right)
        value = v1 + v2;
    else
        value = v1 - v2;
    send(v0, v1, value);
}

// File 0x0360d8, text +0x035f58.
extern "C" void field_ro_select_at_0360d8_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = v0; history[1] = v1;
    float value = v1;
    if (left >= right)
        value = v0 + v1;
    else
        value = v0 - v1;
    send(v0, value);
}

// File 0x03c63c, text +0x03c4bc.
extern "C" void field_ro_select_at_03c63c_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history, int left, int right)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = v0; history[2] = v1; history[3] = v2; history[4] = v3;
    float value = v3;
    if (left >= right)
        value = p0;
    send(v0, v1, v2, value);
}

// File 0x04fbc0, text +0x04fa40.
extern "C" void field_ro_select_at_04fbc0_record(
    const float *prior, const float *(*next)(), float *output,
    float *history, int left, int right)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = v0;
    float value = v0;
    if (left >= right)
        value = p0 + v0;
    else
        value = p0 - v0;
    output[0] = value;
}

// File 0x070280, text +0x070100.
extern "C" void field_ro_select_at_070280_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    float value = v0;
    if (left < right)
        value = v0 + v4 * v1;
    send(value, v1, v2, v3, v4);
}

// File 0x0874b0, text +0x087330.
extern "C" void field_ro_select_at_0874b0_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history, int left, int right)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = v0; history[3] = v1; history[4] = v2;
    float value = p1;
    if (left >= right)
        value = v2;
    next();
    send(p0, value);
}

// File 0x08a14c, text +0x089fcc.
extern "C" void field_ro_select_at_08a14c_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history, unsigned left, unsigned right)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = v0; history[2] = v1;
    float value = v1;
    if (left <= right)
        value = p0 + v1;
    else
        value = p0 - v1;
    send(v0, value);
}

// File 0x08a33c, text +0x08a1bc.
extern "C" void field_ro_select_at_08a33c_record(
    const float *prior, const float *(*next)(), float *output,
    float *history, unsigned left, unsigned right)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = v0;
    float value = v0;
    if (left <= right)
        value = p0 + v0;
    else
        value = p0 - v0;
    output[0] = value;
}

// File 0x0c9dac, text +0x0c9c2c.
extern "C" void field_ro_select_at_0c9dac_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    history[5] = v5; history[6] = v6; history[7] = v7; history[8] = v8; history[9] = v9;
    history[10] = v10;
    float value = v2;
    if (left < right)
        value = v2 - v0 * v10;
    send(v0, v1, value, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x0c9db4, text +0x0c9c34.
extern "C" void field_ro_select_at_0c9db4_forward(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history, int left, int right)
{
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    history[5] = v5; history[6] = v6; history[7] = v7; history[8] = v8; history[9] = v9;
    history[10] = v10; history[11] = v11; history[12] = v12;
    float value = v2;
    if (left >= right)
        value = v2 - v0 * v12;
    send(v0, v1, value, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}
#endif
