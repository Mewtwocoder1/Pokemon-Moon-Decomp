#ifdef NON_MATCHING
// Carry the updated components through successive samples. The
// caller provides the live values and loop control. Only the scalar
// update is placed.

// File 0x051020, text +0x050ea0.
extern "C" void field_ro_repeat_scale_at_051020_forward(
    const float *prior, float *output, unsigned count,
    const float *(*next)(),
    void (*send)(float, float, float, float))
{
    float p0 = prior[0], p1 = prior[1];
    while (count--) {
        const float *sample = next();
        const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
        const float v3 = sample[3];
        p0 = p1 * v3;
        send(v0, v1, v2, v3);
    }
    output[0] = p0; output[1] = p1;
}

// File 0x066efc, text +0x066d7c.
extern "C" void field_ro_repeat_scale_at_066efc_forward(
    const float *prior, float *output, unsigned count,
    const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float))
{
    float p0 = prior[0], p1 = prior[1];
    while (count--) {
        const float *sample = next();
        const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
        const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
        const float v6 = sample[6];
        p0 = p1 * v6;
        send(v0, v1, v2, v3, v4, v5, v6);
    }
    output[0] = p0; output[1] = p1;
}

// File 0x087f18, text +0x087d98.
extern "C" void field_ro_repeat_scale_at_087f18_forward(
    const float *prior, float *output, unsigned count,
    const float *(*next)(),
    void (*send)(float, float, float, float, float))
{
    float p0 = prior[0], p1 = prior[1];
    while (count--) {
        const float *sample = next();
        const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
        const float v3 = sample[3], v4 = sample[4];
        p0 = p1 * v4;
        send(v0, v1, v2, v3, v4);
    }
    output[0] = p0; output[1] = p1;
}
#endif
