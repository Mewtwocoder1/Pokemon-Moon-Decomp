#ifdef NON_MATCHING
// Only the individual tests or selections are placed. The caller
// provides the saved values (p) and the current components (v).
// Saving a snapshot keeps the surrounding components live.

// File 0x01c014, text +0x01be94.
extern "C" void field_ro_both_past_saved_record_both(
    const float *prior, const float *(*next)(), float *history,
    float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2;
    if (v1 >= p5 && v2 >= p5) {
        output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
        output[5] = p5; output[6] = v0; output[7] = v1; output[8] = v2;
    }
}
#endif
