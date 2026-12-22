#ifdef NON_MATCHING
// Keep recent samples across calls. Individual placements move a
// component between live registers as the history advances. The loop
// and the input and output arrays belong to the surrounding routine.

// File 0x006f18, text +0x006d98.
extern "C" void field_ro_prepend_3_of_8_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    while (count--) {
        const float *sample = next();
        p7 = p4;
        p6 = p3;
        p5 = p2;
        p4 = p1;
        p3 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
}

// File 0x007068, text +0x006ee8.
extern "C" void field_ro_prepend_1_of_6_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    while (ready()) {
        const float *sample = next();
        p5 = p4;
        p4 = p3;
        p3 = p2;
        p2 = p1;
        p1 = p0;
        p0 = sample[0];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x007088, text +0x006f08.
extern "C" void field_ro_append_4_of_16(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (count--) {
        const float *sample = next();
        p0 = p4;
        p1 = p5;
        p2 = p6;
        p3 = p7;
        p4 = p8;
        p5 = p9;
        p6 = p10;
        p7 = p11;
        p8 = p12;
        p9 = p13;
        p10 = p14;
        p11 = p15;
        p12 = sample[0];
        p13 = sample[1];
        p14 = sample[2];
        p15 = sample[3];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x007094, text +0x006f14.
extern "C" void field_ro_prepend_2_of_11_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10];
    while (count--) {
        const float *sample = next();
        p10 = p8;
        p9 = p7;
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
        *output++ = p9;
        *output++ = p10;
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
    output[9] = p9;
    output[10] = p10;
}

// File 0x0071b0, text +0x007030.
extern "C" void field_ro_prepend_5_of_16_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (ready()) {
        const float *sample = next();
        p15 = p10;
        p14 = p9;
        p13 = p8;
        p12 = p7;
        p11 = p6;
        p10 = p5;
        p9 = p4;
        p8 = p3;
        p7 = p2;
        p6 = p1;
        p5 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
        p4 = sample[4];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x00728c, text +0x00710c.
extern "C" void field_ro_prepend_2_of_16_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (ready()) {
        const float *sample = next();
        p15 = p13;
        p14 = p12;
        p13 = p11;
        p12 = p10;
        p11 = p9;
        p10 = p8;
        p9 = p7;
        p8 = p6;
        p7 = p5;
        p6 = p4;
        p5 = p3;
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
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x0072e4, text +0x007164.
extern "C" void field_ro_prepend_1_of_14(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13];
    while (count--) {
        const float *sample = next();
        p13 = p12;
        p12 = p11;
        p11 = p10;
        p10 = p9;
        p9 = p8;
        p8 = p7;
        p7 = p6;
        p6 = p5;
        p5 = p4;
        p4 = p3;
        p3 = p2;
        p2 = p1;
        p1 = p0;
        p0 = sample[0];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
}

// File 0x0072f0, text +0x007170.
extern "C" void field_ro_append_1_of_14(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13];
    while (count--) {
        const float *sample = next();
        p0 = p1;
        p1 = p2;
        p2 = p3;
        p3 = p4;
        p4 = p5;
        p5 = p6;
        p6 = p7;
        p7 = p8;
        p8 = p9;
        p9 = p10;
        p10 = p11;
        p11 = p12;
        p12 = p13;
        p13 = sample[0];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
}

// File 0x007578, text +0x0073f8.
extern "C" void field_ro_append_3_of_13_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12];
    while (count--) {
        const float *sample = next();
        p0 = p3;
        p1 = p4;
        p2 = p5;
        p3 = p6;
        p4 = p7;
        p5 = p8;
        p6 = p9;
        p7 = p10;
        p8 = p11;
        p9 = p12;
        p10 = sample[0];
        p11 = sample[1];
        p12 = sample[2];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
}

// File 0x0075f8, text +0x007478.
extern "C" void field_ro_prepend_1_of_9_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    while (count--) {
        const float *sample = next();
        p8 = p7;
        p7 = p6;
        p6 = p5;
        p5 = p4;
        p4 = p3;
        p3 = p2;
        p2 = p1;
        p1 = p0;
        p0 = sample[0];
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

// File 0x007824, text +0x0076a4.
extern "C" void field_ro_prepend_4_of_15_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p14 = p10;
        p13 = p9;
        p12 = p8;
        p11 = p7;
        p10 = p6;
        p9 = p5;
        p8 = p4;
        p7 = p3;
        p6 = p2;
        p5 = p1;
        p4 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
        *output++ = p14;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x007874, text +0x0076f4.
extern "C" void field_ro_prepend_5_of_15_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p14 = p9;
        p13 = p8;
        p12 = p7;
        p11 = p6;
        p10 = p5;
        p9 = p4;
        p8 = p3;
        p7 = p2;
        p6 = p1;
        p5 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
        p4 = sample[4];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
        *output++ = p14;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x00a118, text +0x009f98.
extern "C" void field_ro_append_4_of_15(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p0 = p4;
        p1 = p5;
        p2 = p6;
        p3 = p7;
        p4 = p8;
        p5 = p9;
        p6 = p10;
        p7 = p11;
        p8 = p12;
        p9 = p13;
        p10 = p14;
        p11 = sample[0];
        p12 = sample[1];
        p13 = sample[2];
        p14 = sample[3];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x00f4e0, text +0x00f360.
extern "C" void field_ro_append_1_of_2_while_ready(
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

// File 0x01bc98, text +0x01bb18.
extern "C" void field_ro_prepend_5_of_16_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (count--) {
        const float *sample = next();
        p15 = p10;
        p14 = p9;
        p13 = p8;
        p12 = p7;
        p11 = p6;
        p10 = p5;
        p9 = p4;
        p8 = p3;
        p7 = p2;
        p6 = p1;
        p5 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
        p4 = sample[4];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
        *output++ = p14;
        *output++ = p15;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x020500, text +0x020380.
extern "C" void field_ro_append_3_of_10_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    while (count--) {
        const float *sample = next();
        p0 = p3;
        p1 = p4;
        p2 = p5;
        p3 = p6;
        p4 = p7;
        p5 = p8;
        p6 = p9;
        p7 = sample[0];
        p8 = sample[1];
        p9 = sample[2];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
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
    output[9] = p9;
}

// File 0x020b70, text +0x0209f0.
extern "C" void field_ro_prepend_1_of_16(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (count--) {
        const float *sample = next();
        p15 = p14;
        p14 = p13;
        p13 = p12;
        p12 = p11;
        p11 = p10;
        p10 = p9;
        p9 = p8;
        p8 = p7;
        p7 = p6;
        p6 = p5;
        p5 = p4;
        p4 = p3;
        p3 = p2;
        p2 = p1;
        p1 = p0;
        p0 = sample[0];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x021348, text +0x0211c8.
extern "C" void field_ro_append_1_of_3_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    while (ready()) {
        const float *sample = next();
        p0 = p1;
        p1 = p2;
        p2 = sample[0];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
}

// File 0x0233f4, text +0x023274.
extern "C" void field_ro_append_1_of_15(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p0 = p1;
        p1 = p2;
        p2 = p3;
        p3 = p4;
        p4 = p5;
        p5 = p6;
        p6 = p7;
        p7 = p8;
        p8 = p9;
        p9 = p10;
        p10 = p11;
        p11 = p12;
        p12 = p13;
        p13 = p14;
        p14 = sample[0];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x02c2e8, text +0x02c168.
extern "C" void field_ro_append_3_of_5(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    while (count--) {
        const float *sample = next();
        p0 = p3;
        p1 = p4;
        p2 = sample[0];
        p3 = sample[1];
        p4 = sample[2];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
}

// File 0x02c670, text +0x02c4f0.
extern "C" void field_ro_append_3_of_15(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p0 = p3;
        p1 = p4;
        p2 = p5;
        p3 = p6;
        p4 = p7;
        p5 = p8;
        p6 = p9;
        p7 = p10;
        p8 = p11;
        p9 = p12;
        p10 = p13;
        p11 = p14;
        p12 = sample[0];
        p13 = sample[1];
        p14 = sample[2];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x02c678, text +0x02c4f8.
extern "C" void field_ro_append_2_of_15_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p0 = p2;
        p1 = p3;
        p2 = p4;
        p3 = p5;
        p4 = p6;
        p5 = p7;
        p6 = p8;
        p7 = p9;
        p8 = p10;
        p9 = p11;
        p10 = p12;
        p11 = p13;
        p12 = p14;
        p13 = sample[0];
        p14 = sample[1];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
        *output++ = p14;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
}

// File 0x038d28, text +0x038ba8.
extern "C" void field_ro_append_2_of_16_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (ready()) {
        const float *sample = next();
        p0 = p2;
        p1 = p3;
        p2 = p4;
        p3 = p5;
        p4 = p6;
        p5 = p7;
        p6 = p8;
        p7 = p9;
        p8 = p10;
        p9 = p11;
        p10 = p12;
        p11 = p13;
        p12 = p14;
        p13 = p15;
        p14 = sample[0];
        p15 = sample[1];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x038d2c, text +0x038bac.
extern "C" void field_ro_append_1_of_16_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (count--) {
        const float *sample = next();
        p0 = p1;
        p1 = p2;
        p2 = p3;
        p3 = p4;
        p4 = p5;
        p5 = p6;
        p6 = p7;
        p7 = p8;
        p8 = p9;
        p9 = p10;
        p10 = p11;
        p11 = p12;
        p12 = p13;
        p13 = p14;
        p14 = p15;
        p15 = sample[0];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
        *output++ = p14;
        *output++ = p15;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x038d7c, text +0x038bfc.
extern "C" void field_ro_append_3_of_9_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    while (ready()) {
        const float *sample = next();
        p0 = p3;
        p1 = p4;
        p2 = p5;
        p3 = p6;
        p4 = p7;
        p5 = p8;
        p6 = sample[0];
        p7 = sample[1];
        p8 = sample[2];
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

// File 0x03e804, text +0x03e684.
extern "C" void field_ro_append_4_of_7(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6];
    while (count--) {
        const float *sample = next();
        p0 = p4;
        p1 = p5;
        p2 = p6;
        p3 = sample[0];
        p4 = sample[1];
        p5 = sample[2];
        p6 = sample[3];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
}

// File 0x047fc4, text +0x047e44.
extern "C" void field_ro_append_2_of_5_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    while (ready()) {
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

// File 0x04f4a4, text +0x04f324.
extern "C" void field_ro_append_4_of_9_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    while (ready()) {
        const float *sample = next();
        p0 = p4;
        p1 = p5;
        p2 = p6;
        p3 = p7;
        p4 = p8;
        p5 = sample[0];
        p6 = sample[1];
        p7 = sample[2];
        p8 = sample[3];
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

// File 0x04f97c, text +0x04f7fc.
extern "C" void field_ro_prepend_8_of_16(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (count--) {
        const float *sample = next();
        p15 = p7;
        p14 = p6;
        p13 = p5;
        p12 = p4;
        p11 = p3;
        p10 = p2;
        p9 = p1;
        p8 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
        p4 = sample[4];
        p5 = sample[5];
        p6 = sample[6];
        p7 = sample[7];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x059b70, text +0x0599f0.
extern "C" void field_ro_prepend_2_of_13_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12];
    while (ready()) {
        const float *sample = next();
        p12 = p10;
        p11 = p9;
        p10 = p8;
        p9 = p7;
        p8 = p6;
        p7 = p5;
        p6 = p4;
        p5 = p3;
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
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
}

// File 0x06916c, text +0x068fec.
extern "C" void field_ro_append_6_of_11_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10];
    while (count--) {
        const float *sample = next();
        p0 = p6;
        p1 = p7;
        p2 = p8;
        p3 = p9;
        p4 = p10;
        p5 = sample[0];
        p6 = sample[1];
        p7 = sample[2];
        p8 = sample[3];
        p9 = sample[4];
        p10 = sample[5];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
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
    output[9] = p9;
    output[10] = p10;
}

// File 0x06976c, text +0x0695ec.
extern "C" void field_ro_append_2_of_6_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    while (count--) {
        const float *sample = next();
        p0 = p2;
        p1 = p3;
        p2 = p4;
        p3 = p5;
        p4 = sample[0];
        p5 = sample[1];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x06ef18, text +0x06ed98.
extern "C" void field_ro_prepend_4_of_16_while_ready(
    const float *prior, const float *(*next)(), float *output, bool (*ready)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    float p15 = prior[15];
    while (ready()) {
        const float *sample = next();
        p15 = p11;
        p14 = p10;
        p13 = p9;
        p12 = p8;
        p11 = p7;
        p10 = p6;
        p9 = p5;
        p8 = p4;
        p7 = p3;
        p6 = p2;
        p5 = p1;
        p4 = p0;
        p0 = sample[0];
        p1 = sample[1];
        p2 = sample[2];
        p3 = sample[3];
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
}

// File 0x08ae4c, text +0x08accc.
extern "C" void field_ro_append_5_of_14_and_save(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13];
    while (count--) {
        const float *sample = next();
        p0 = p5;
        p1 = p6;
        p2 = p7;
        p3 = p8;
        p4 = p9;
        p5 = p10;
        p6 = p11;
        p7 = p12;
        p8 = p13;
        p9 = sample[0];
        p10 = sample[1];
        p11 = sample[2];
        p12 = sample[3];
        p13 = sample[4];
        *output++ = p0;
        *output++ = p1;
        *output++ = p2;
        *output++ = p3;
        *output++ = p4;
        *output++ = p5;
        *output++ = p6;
        *output++ = p7;
        *output++ = p8;
        *output++ = p9;
        *output++ = p10;
        *output++ = p11;
        *output++ = p12;
        *output++ = p13;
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
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
}
#endif
