#ifdef NON_MATCHING
// Keep the saved values across the sample call and forward the
// bounded sixth component. Only the conditional move is placed.
extern "C" void advance_components();

// File 0x002c10, text +0x002a90.
extern "C" void field_ro_saved_distance_at_002c10_keep_6_send_after_7(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float value = p6 > v5 ? p6 : v5;
    send(v0, v1, v2, v3, v4, value);
    history[12] = p0; history[13] = p1; history[14] = p2; history[15] = p3;
    history[16] = p4; history[17] = p5; history[18] = p6;
}
#endif
