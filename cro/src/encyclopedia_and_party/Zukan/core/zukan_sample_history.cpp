#ifdef NON_MATCHING
// Keep recent samples across calls. Individual placements move a
// component between live registers as the history advances. The loop
// and the input and output arrays belong to the surrounding routine.

// File 0x00f9a8, text +0x00f828.
extern "C" void zukan_append_2_of_5(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    while (count--) {
        const float *sample = next();
        p0 = p2;
        p1 = p3;
        p2 = p4;
        p3 = sample[0];
        p4 = sample[1];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
}

// File 0x00f9b4, text +0x00f834.
extern "C" void zukan_append_1_of_2_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1];
    while (ready()) {
        const float *sample = next();
        p0 = p1;
        p1 = sample[0];
    }
    output[0] = p0;
    output[1] = p1;
}

// File 0x015010, text +0x014e90.
extern "C" void zukan_append_1_of_3(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    while (count--) {
        const float *sample = next();
        p0 = p1;
        p1 = p2;
        p2 = sample[0];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
}

// File 0x0193fc, text +0x01927c.
extern "C" void zukan_prepend_2_of_9_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    while (count--) {
        const float *sample = next();
        p8 = p6;
        p7 = p5;
        p6 = p4;
        p5 = p3;
        p4 = p2;
        p3 = p1;
        p2 = p0;
        p0 = sample[0];
        p1 = sample[1];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
}

// File 0x019668, text +0x0194e8.
extern "C" void zukan_prepend_2_of_5_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    while (ready()) {
        const float *sample = next();
        p4 = p2;
        p3 = p1;
        p2 = p0;
        p0 = sample[0];
        p1 = sample[1];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
}
#endif
