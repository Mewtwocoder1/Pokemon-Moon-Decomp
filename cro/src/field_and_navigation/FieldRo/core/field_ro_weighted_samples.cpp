#ifdef NON_MATCHING
// Keep a weight and preceding components across a sample call.
// Scale only the indicated part of the new sample. The placements
// supply scalar products, with all inputs live at the use site.

// File 0x002934, text +0x0027b4.
extern "C" void field_ro_weight_8_sample_10_from_9_to_9_in_place(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    const float result9 = v9 * p8;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = v0;
    output[9] = v1;
    output[10] = v2;
    output[11] = v3;
    output[12] = v4;
    output[13] = v5;
    output[14] = v6;
    output[15] = v7;
    output[16] = v8;
    output[17] = result9;
}

// File 0x01bf40, text +0x01bdc0.
extern "C" void field_ro_weight_6_sample_10_from_9_to_9_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    const float result9 = p6 * v9;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = v0;
    output[7] = v1;
    output[8] = v2;
    output[9] = v3;
    output[10] = v4;
    output[11] = v5;
    output[12] = v6;
    output[13] = v7;
    output[14] = v8;
    output[15] = v9;
    output[16] = result9;
}

// File 0x04fe30, text +0x04fcb0.
extern "C" void field_ro_weight_14_sample_3_from_2_to_2_in_place(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float result2 = v2 * p14;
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
    output[14] = v0;
    output[15] = v1;
    output[16] = result2;
}

// File 0x06efc0, text +0x06ee40.
extern "C" void field_ro_weight_7_sample_11_from_10_to_10_in_place(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    const float result10 = v10 * p7;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = v0;
    output[8] = v1;
    output[9] = v2;
    output[10] = v3;
    output[11] = v4;
    output[12] = v5;
    output[13] = v6;
    output[14] = v7;
    output[15] = v8;
    output[16] = v9;
    output[17] = result10;
}

// File 0x06efc4, text +0x06ee44.
extern "C" void field_ro_weight_7_sample_16_from_15_to_15_in_place(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    const float result15 = v15 * p7;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = v0;
    output[8] = v1;
    output[9] = v2;
    output[10] = v3;
    output[11] = v4;
    output[12] = v5;
    output[13] = v6;
    output[14] = v7;
    output[15] = v8;
    output[16] = v9;
    output[17] = v10;
    output[18] = v11;
    output[19] = v12;
    output[20] = v13;
    output[21] = v14;
    output[22] = result15;
}

// File 0x082fe8, text +0x082e68.
extern "C" void field_ro_weight_13_sample_4_from_3_to_3_in_place(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float result3 = v3 * p13;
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
    output[13] = v0;
    output[14] = v1;
    output[15] = v2;
    output[16] = result3;
}
#endif
