#ifdef NON_MATCHING
// Update a group of components across samples. Only the scalar
// floating-point arithmetic is placed. The outer iteration, values
// retained across calls and final stores provide the live context.

// File 0x007754, text +0x0075d4.
extern "C" void field_ro_multiply_add_5_by_4_reversed(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    while (count--) {
        const float *sample = next();
        p0 = sample[4] + sample[0] * p0;
        p1 = sample[5] + sample[1] * p1;
        p2 = sample[6] + sample[2] * p2;
        p3 = sample[7] + sample[3] * p3;
        p4 = sample[4] + sample[0] * p4;
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
}

// File 0x007774, text +0x0075f4.
extern "C" void field_ro_multiply_add_13_by_4(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12];
    while (count--) {
        const float *sample = next();
        p0 = sample[4] + p0 * sample[0];
        p1 = sample[5] + p1 * sample[1];
        p2 = sample[6] + p2 * sample[2];
        p3 = sample[7] + p3 * sample[3];
        p4 = sample[4] + p4 * sample[0];
        p5 = sample[5] + p5 * sample[1];
        p6 = sample[6] + p6 * sample[2];
        p7 = sample[7] + p7 * sample[3];
        p8 = sample[4] + p8 * sample[0];
        p9 = sample[5] + p9 * sample[1];
        p10 = sample[6] + p10 * sample[2];
        p11 = sample[7] + p11 * sample[3];
        p12 = sample[4] + p12 * sample[0];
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

// File 0x007858, text +0x0076d8.
extern "C" void field_ro_multiply_add_10_by_3(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    while (count--) {
        const float *sample = next();
        p0 = sample[3] + p0 * sample[0];
        p1 = sample[4] + p1 * sample[1];
        p2 = sample[5] + p2 * sample[2];
        p3 = sample[3] + p3 * sample[0];
        p4 = sample[4] + p4 * sample[1];
        p5 = sample[5] + p5 * sample[2];
        p6 = sample[3] + p6 * sample[0];
        p7 = sample[4] + p7 * sample[1];
        p8 = sample[5] + p8 * sample[2];
        p9 = sample[3] + p9 * sample[0];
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

// File 0x00f578, text +0x00f3f8.
extern "C" void field_ro_multiply_subtract_9_by_9(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    while (count--) {
        const float *sample = next();
        p0 = sample[9] - p0 * sample[0];
        p1 = sample[10] - p1 * sample[1];
        p2 = sample[11] - p2 * sample[2];
        p3 = sample[12] - p3 * sample[3];
        p4 = sample[13] - p4 * sample[4];
        p5 = sample[14] - p5 * sample[5];
        p6 = sample[15] - p6 * sample[6];
        p7 = sample[16] - p7 * sample[7];
        p8 = sample[17] - p8 * sample[8];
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

// File 0x00f594, text +0x00f414.
extern "C" void field_ro_multiply_subtract_7_by_7(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6];
    while (count--) {
        const float *sample = next();
        p0 = sample[7] - p0 * sample[0];
        p1 = sample[8] - p1 * sample[1];
        p2 = sample[9] - p2 * sample[2];
        p3 = sample[10] - p3 * sample[3];
        p4 = sample[11] - p4 * sample[4];
        p5 = sample[12] - p5 * sample[5];
        p6 = sample[13] - p6 * sample[6];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
}

// File 0x01bf4c, text +0x01bdcc.
extern "C" void field_ro_multiply_add_14_by_14_reversed(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13];
    while (count--) {
        const float *sample = next();
        p0 = sample[14] + sample[0] * p0;
        p1 = sample[15] + sample[1] * p1;
        p2 = sample[16] + sample[2] * p2;
        p3 = sample[17] + sample[3] * p3;
        p4 = sample[18] + sample[4] * p4;
        p5 = sample[19] + sample[5] * p5;
        p6 = sample[20] + sample[6] * p6;
        p7 = sample[21] + sample[7] * p7;
        p8 = sample[22] + sample[8] * p8;
        p9 = sample[23] + sample[9] * p9;
        p10 = sample[24] + sample[10] * p10;
        p11 = sample[25] + sample[11] * p11;
        p12 = sample[26] + sample[12] * p12;
        p13 = sample[27] + sample[13] * p13;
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

// File 0x01bf50, text +0x01bdd0.
extern "C" void field_ro_multiply_add_13_by_13_reversed(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12];
    while (count--) {
        const float *sample = next();
        p0 = sample[13] + sample[0] * p0;
        p1 = sample[14] + sample[1] * p1;
        p2 = sample[15] + sample[2] * p2;
        p3 = sample[16] + sample[3] * p3;
        p4 = sample[17] + sample[4] * p4;
        p5 = sample[18] + sample[5] * p5;
        p6 = sample[19] + sample[6] * p6;
        p7 = sample[20] + sample[7] * p7;
        p8 = sample[21] + sample[8] * p8;
        p9 = sample[22] + sample[9] * p9;
        p10 = sample[23] + sample[10] * p10;
        p11 = sample[24] + sample[11] * p11;
        p12 = sample[25] + sample[12] * p12;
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

// File 0x02c7f4, text +0x02c674.
extern "C" void field_ro_quotient_16_by_4(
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
        p0 = p0 / sample[0];
        p1 = p1 / sample[1];
        p2 = p2 / sample[2];
        p3 = p3 / sample[3];
        p4 = p4 / sample[0];
        p5 = p5 / sample[1];
        p6 = p6 / sample[2];
        p7 = p7 / sample[3];
        p8 = p8 / sample[0];
        p9 = p9 / sample[1];
        p10 = p10 / sample[2];
        p11 = p11 / sample[3];
        p12 = p12 / sample[0];
        p13 = p13 / sample[1];
        p14 = p14 / sample[2];
        p15 = p15 / sample[3];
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

// File 0x03ccf0, text +0x03cb70.
extern "C" void field_ro_multiply_subtract_10_by_4_reversed(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    while (count--) {
        const float *sample = next();
        p0 = sample[4] - sample[0] * p0;
        p1 = sample[5] - sample[1] * p1;
        p2 = sample[6] - sample[2] * p2;
        p3 = sample[7] - sample[3] * p3;
        p4 = sample[4] - sample[0] * p4;
        p5 = sample[5] - sample[1] * p5;
        p6 = sample[6] - sample[2] * p6;
        p7 = sample[7] - sample[3] * p7;
        p8 = sample[4] - sample[0] * p8;
        p9 = sample[5] - sample[1] * p9;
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

// File 0x059aa8, text +0x059928.
extern "C" void field_ro_multiply_subtract_15_by_2_reversed(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    while (count--) {
        const float *sample = next();
        p0 = sample[2] - sample[0] * p0;
        p1 = sample[3] - sample[1] * p1;
        p2 = sample[2] - sample[0] * p2;
        p3 = sample[3] - sample[1] * p3;
        p4 = sample[2] - sample[0] * p4;
        p5 = sample[3] - sample[1] * p5;
        p6 = sample[2] - sample[0] * p6;
        p7 = sample[3] - sample[1] * p7;
        p8 = sample[2] - sample[0] * p8;
        p9 = sample[3] - sample[1] * p9;
        p10 = sample[2] - sample[0] * p10;
        p11 = sample[3] - sample[1] * p11;
        p12 = sample[2] - sample[0] * p12;
        p13 = sample[3] - sample[1] * p13;
        p14 = sample[2] - sample[0] * p14;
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

// File 0x067000, text +0x066e80.
extern "C" void field_ro_subtract_scaled_8_by_8(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    while (count--) {
        const float *sample = next();
        p0 = p0 - sample[0] * sample[8];
        p1 = p1 - sample[1] * sample[9];
        p2 = p2 - sample[2] * sample[10];
        p3 = p3 - sample[3] * sample[11];
        p4 = p4 - sample[4] * sample[12];
        p5 = p5 - sample[5] * sample[13];
        p6 = p6 - sample[6] * sample[14];
        p7 = p7 - sample[7] * sample[15];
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

// File 0x067010, text +0x066e90.
extern "C" void field_ro_add_scaled_7_by_7(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6];
    while (count--) {
        const float *sample = next();
        p0 = p0 + sample[0] * sample[7];
        p1 = p1 + sample[1] * sample[8];
        p2 = p2 + sample[2] * sample[9];
        p3 = p3 + sample[3] * sample[10];
        p4 = p4 + sample[4] * sample[11];
        p5 = p5 + sample[5] * sample[12];
        p6 = p6 + sample[6] * sample[13];
    }
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
}

// File 0x086de0, text +0x086c60.
extern "C" void field_ro_multiply_subtract_8_by_4(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    while (count--) {
        const float *sample = next();
        p0 = sample[4] - p0 * sample[0];
        p1 = sample[5] - p1 * sample[1];
        p2 = sample[6] - p2 * sample[2];
        p3 = sample[7] - p3 * sample[3];
        p4 = sample[4] - p4 * sample[0];
        p5 = sample[5] - p5 * sample[1];
        p6 = sample[6] - p6 * sample[2];
        p7 = sample[7] - p7 * sample[3];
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

// File 0x087f04, text +0x087d84.
extern "C" void field_ro_subtract_scaled_8_by_4(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    while (count--) {
        const float *sample = next();
        p0 = p0 - sample[0] * sample[4];
        p1 = p1 - sample[1] * sample[5];
        p2 = p2 - sample[2] * sample[6];
        p3 = p3 - sample[3] * sample[7];
        p4 = p4 - sample[0] * sample[4];
        p5 = p5 - sample[1] * sample[5];
        p6 = p6 - sample[2] * sample[6];
        p7 = p7 - sample[3] * sample[7];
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

// File 0x0c9fbc, text +0x0c9e3c.
extern "C" void field_ro_multiply_subtract_10_by_4(
    const float *prior, const float *(*next)(), float *output, unsigned count)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    while (count--) {
        const float *sample = next();
        p0 = sample[4] - p0 * sample[0];
        p1 = sample[5] - p1 * sample[1];
        p2 = sample[6] - p2 * sample[2];
        p3 = sample[7] - p3 * sample[3];
        p4 = sample[4] - p4 * sample[0];
        p5 = sample[5] - p5 * sample[1];
        p6 = sample[6] - p6 * sample[2];
        p7 = sample[7] - p7 * sample[3];
        p8 = sample[4] - p8 * sample[0];
        p9 = sample[5] - p9 * sample[1];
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
#endif
