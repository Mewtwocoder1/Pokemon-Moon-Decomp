#ifdef NON_MATCHING
// Subtract one sampled component from the scaled value of
// another. Only the matching multiply and subtract are placed.

// File 0x0203f8, text +0x020278.
extern "C" void field_ro_subtract_sample_from_product_at_0203f8(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    const float result = v0 * scale - v1;
    output[0] = v0; output[1] = result; output[2] = p0; output[3] = p1; output[4] = p2;
    output[5] = p3;
}

// File 0x0c9f94, text +0x0c9e14.
extern "C" void field_ro_send_product_difference_at_0c9f94(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0];
    history[0] = p0;
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[1] = p0;
    const float result = v0 * scale - v1;
    send(v0, result);
}
#endif
