#ifdef NON_MATCHING
// Capture the scale separately from the preceding components.
// Keep the prefix across the call that consumes the sample.
// Only the scale operation is placed.

// File 0x03cdc0, text +0x03cc40.
extern "C" void field_ro_scale_current_component_at_03cdc0(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = v5 * scale;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x03e85c, text +0x03e6dc.
extern "C" void field_ro_scale_current_component_at_03e85c(
    const float *, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float), void (*fill)(float *))
{
    float row[11];
    fill(row);
    const float p0 = row[0], p1 = row[1], p2 = row[2];
    const float p3 = row[3], p4 = row[4], p5 = row[5];
    const float p6 = row[6], p7 = row[7], p8 = row[8];
    const float p9 = row[9], p10 = row[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = v4 * scale;
    send(v0, v1, v2, v3, v4);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = result;
}

// File 0x041848, text +0x0416c8.
extern "C" void field_ro_scale_current_component_at_041848(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = v5 * scale;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x0445bc, text +0x04443c.
extern "C" void field_ro_scale_current_component_at_0445bc(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = v5 * scale;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = result;
}

// File 0x056adc, text +0x05695c.
extern "C" void field_ro_scale_current_component_at_056adc(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    history[11] = p0; history[12] = p1; history[13] = p2; history[14] = p3;
    history[15] = p4; history[16] = p5; history[17] = p6; history[18] = p7;
    history[19] = p8; history[20] = p9; history[21] = p10;
    const float result = v5 * scale;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = result;
}
#endif
